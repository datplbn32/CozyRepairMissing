using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using Newtonsoft.Json.Linq;
using UnityEngine;
using UnityEngine.Networking;

namespace CozyRepair
{
    /// <summary>Loads a level, handles touch and shows a minimal placeholder UI.</summary>
    public sealed class GameController : MonoBehaviour
    {
        public int levelIndex;
        public LevelState State { get; private set; }
        public bool Ready { get; private set; }
        public string Error { get; private set; }

        JArray plan; readonly List<int> playable = new List<int>();
        Transform root; Camera cam; Bounds bounds; float yaw, pitch, zoom = 1; Bench bench; Quaternion baseTurn; Vector3 camHome; readonly Dictionary<string, Transform> homeParent = new Dictionary<string, Transform>(); int screwsOut, partsOut;
        readonly Dictionary<string, Transform> view = new Dictionary<string, Transform>();
        readonly Dictionary<string, Vector3> home = new Dictionary<string, Vector3>(); readonly Dictionary<string, Quaternion> homeRot = new Dictionary<string, Quaternion>(); readonly Dictionary<string, MatLayout.Spot> laid = new Dictionary<string, MatLayout.Spot>();
        readonly Dictionary<Collider, PartInfo> hit = new Dictionary<Collider, PartInfo>();
        readonly List<Object> made = new List<Object>();
        TaskInfo repair; MiniGame mini; string sticker = "heart"; int stickerPage; JObject paintPlan; readonly Dictionary<TaskInfo, CellSurface> surfaces = new Dictionary<TaskInfo, CellSurface>(); Texture2D[] art; Vector3 lastMouse; bool dragging; string toast; float toastUntil; TaskInfo scrubbing;

        IEnumerator Start()
        {
            cam = Camera.main; plan = LevelState.LoadPlan(); bench = new Bench(cam); camHome = cam.transform.position; camRot = cam.transform.rotation; counter = new Counter(bench);
            levelIndex = PlayerPrefs.GetInt("level", levelIndex); art = Resources.LoadAll<Texture2D>("Stickers"); Sfx.Music();
            yield return LoadLevel(levelIndex);
        }

        static IEnumerator ReadFile(string rel, System.Action<byte[]> done)
        {
            string path = Path.Combine(Application.streamingAssetsPath, rel);
            if (!path.Contains("://")) { done(File.Exists(path) ? File.ReadAllBytes(path) : null); yield break; }
            using (var q = UnityWebRequest.Get(path)) { yield return q.SendWebRequest(); done(q.result == UnityWebRequest.Result.Success ? q.downloadHandler.data : null); }
        }

        public IEnumerator LoadLevel(int index)
        {
            Ready = false; Error = null; photo = null; paintPick = -1; yaw = pitch = 0; screwsOut = partsOut = 0; bench.ResetPack(); homeParent.Clear(); laid.Clear(); repair = null; mini = null; scrubbing = null; zoom = 1; foreach (var s in surfaces.Values) s.Dispose(); surfaces.Clear(); Sfx.Loop(null); if (plan == null) plan = LevelState.LoadPlan();
            levelIndex = Mathf.Clamp(index, 0, plan.Count - 1);
            if (root) Destroy(root.gameObject); foreach (var t in view.Values) if (t) Destroy(t.gameObject);
            foreach (var o in made) Destroy(o);
            made.Clear(); view.Clear(); home.Clear(); hit.Clear();
            var entry = (JObject)plan[levelIndex]; string key = (string)entry["key"]; byte[] model = null, recipe = null, device = null;
            yield return ReadFile("Models/" + key + ".ypm", b => model = b);
            yield return ReadFile("Recipes/devices/" + key + ".txt", b => recipe = b);
            if (model == null || recipe == null) { Error = "Level " + (levelIndex + 1) + " (" + key + ") has no data in the APK"; yield break; }
            yield return ReadFile("Models/" + key + ".json", b => device = b);
            State = LevelState.Load(entry, System.Text.Encoding.UTF8.GetString(recipe));
            root = new GameObject("Device").transform;
            var top = YpmModel.Load(model).Build(root);
            foreach (var mf in top.GetComponentsInChildren<MeshFilter>(true)) made.Add(mf.sharedMesh);
            foreach (var mr in top.GetComponentsInChildren<MeshRenderer>(true)) foreach (var m in mr.sharedMaterials) { if (!m) continue; made.Add(m); if (m.mainTexture) made.Add(m.mainTexture); }
            var children = new Dictionary<string, Transform>();
            foreach (Transform t in top) children[t.name] = t;
            if (children.TryGetValue(key, out var inner)) foreach (Transform t in inner) children[t.name] = t; // some models nest one level deeper
            foreach (var p in State.parts.Values.ToList())
            {
                Transform t; if (!children.TryGetValue(p.id, out t)) children.TryGetValue(p.pieces.FirstOrDefault() ?? "", out t);
                if (!t) t = top.GetComponentsInChildren<Transform>(true).FirstOrDefault(x => !view.ContainsValue(x) && (string.Equals(x.name, p.id, System.StringComparison.OrdinalIgnoreCase) || p.id.Contains("_") && string.Equals(x.name, p.id.Substring(p.id.IndexOf('_') + 1), System.StringComparison.OrdinalIgnoreCase) || p.pieces.Any(q => string.Equals(x.name, q, System.StringComparison.OrdinalIgnoreCase))));
                if (!t) { noMesh.Add(p.id + " (" + string.Join(",", p.pieces) + ")"); State.DropPart(p.id); continue; } // merged into another mesh: cannot be touched
                view[p.id] = t;
            }
            foreach (var p in State.parts.Values)
                foreach (var q in p.pieces) if (!State.parts.ContainsKey(q) && view.TryGetValue(p.id, out var t) && children.TryGetValue(q, out var c) && c != t) c.SetParent(t, true);
            foreach (var kv in view)
                foreach (var mf in kv.Value.GetComponentsInChildren<MeshFilter>())
                {
                    var col = mf.gameObject.AddComponent<MeshCollider>(); col.sharedMesh = mf.sharedMesh; hit[col] = State.parts[kv.Key];
                }
            var rs = root.GetComponentsInChildren<Renderer>(); bounds = rs[0].bounds; foreach (var r in rs) bounds.Encapsulate(r.bounds);
            // place the device as BenchWorld does: centred on the anchor, sized to the bench radius, its front turned to the camera
            top.localPosition -= bounds.center; root.localScale = Vector3.one * (bench.radius / Mathf.Max(1e-4f, bounds.extents.magnitude)); root.position = bench.anchor;
            baseTurn = device != null && (bool?)JObject.Parse(System.Text.Encoding.UTF8.GetString(device).TrimStart((char)0xFEFF))["showFront"] == true ? Quaternion.Euler(0, 0, 180) : Quaternion.identity; root.rotation = baseTurn; // the original keeps the model as stored: its main face looks up at the camera
            foreach (var kv in view) { home[kv.Key] = kv.Value.localPosition; homeRot[kv.Key] = kv.Value.localRotation; homeParent[kv.Key] = kv.Value.parent; }
            Physics.SyncTransforms(); bounds = rs[0].bounds; foreach (var r in rs) bounds.Encapsulate(r.bounds);
            if (paintPlan == null) paintPlan = JObject.Parse(Resources.Load<TextAsset>("paintplan").text);
            if (device != null) State.AddStyle(entry, JObject.Parse(System.Text.Encoding.UTF8.GetString(device).TrimStart((char)0xFEFF)), paintPlan);
            Physics.SyncTransforms();
            foreach (var t in State.tasks) if (!t.IsRepair && !t.IsSticker) MakeSurface(t);
            PlayerPrefs.SetInt("level", levelIndex); levelStart = Time.time; Ready = true; Frame();
        }

        public Transform ViewOf(string id) => view.TryGetValue(id, out var t) ? t : null;

        public void TestScrubbing(TaskInfo t) => scrubbing = t;
        // ---- screen points for the automatic test, which then touches them through Pointer ----
        public Vector2 ScreenOfPart(string id) => cam.WorldToScreenPoint(PartBounds(view[id]).center);
        public Vector2 ScreenOfHome(string id) => cam.WorldToScreenPoint(homeParent[id].TransformPoint(home[id]) + (PartBounds(view[id]).center - view[id].position));
        public Vector2 ScreenOfDriver => cam.WorldToScreenPoint(bench.screwdriver.position);
        public Vector2 TipOffset => new Vector2(-58, 118) * Px;
        public bool Seen(string id) => ScrewSeen(State.parts[id], view[id]);
        public bool DriverDocked => !driverBusy;
        public float Yaw => yaw;
        public string PartAt(Vector2 at) { var r = cam.ScreenPointToRay(at); return Physics.Raycast(r, out var h, 1e5f) && hit.TryGetValue(h.collider, out var p) ? p.id : null; }
        public bool OverHomeNow(string id) => OverHome(State.parts[id], view[id], false);
        public Vector2 ScreenOfDevice => cam.WorldToScreenPoint(bounds.center);
        public Vector2 OutScreen(string id) => OutOnScreen(State.parts[id]) ?? Vector2.up;
        public void TestRepair(TaskInfo t) { if (t == null) { repair = null; mini = null; } else BeginRepair(t); }
        public void Frame()
        {
            if (!cam || !root || handover > 0) return;   // the camera stays where bench.json puts it; dragging turns the device
            root.rotation = Quaternion.AngleAxis(yaw, -cam.transform.up) * Quaternion.AngleAxis(pitch, cam.transform.right) * baseTurn;
            cam.transform.position = bench.anchor + (camHome - bench.anchor) * zoom; Bench.Shift(cam);
        }

        public readonly List<string> noMesh = new List<string>();
        void Say(string s) { toast = s; toastUntil = Time.time + 2; }

        // ---- player actions, also used by the automatic test ----
        public bool TakeOut(string id, bool drive = true)
        {
            var p = State.parts[id]; if (!State.Remove(p)) return false;
            Sfx.Play(p.screwHolds != null ? "SFX_Screwdiver_Ratchet" : "unclip");
            if (view.TryGetValue(id, out var t)) { var to = TrayPos(p, t, out var turn); t.SetParent(null, true); if (p.screwHolds != null && drive) StartCoroutine(DriveThenMove(t, to)); else StartCoroutine(Move(t, to, false, turn)); }
            return true;
        }
        public bool PutBack(string id)
        {
            var p = State.parts[id]; if (!State.Return(p)) return false;
            Sfx.Play(p.screwHolds != null ? "SFX_Screwdiver_Ratchet" : "SFX_Plastic_Install"); if (State.result == LevelResult.Won) Sfx.Play("win");
            if (view.TryGetValue(id, out var t)) { laid.Remove(id); t.SetParent(homeParent[id], true); StartCoroutine(Move(t, home[id], true, homeRot.TryGetValue(id, out var hr) ? hr : t.localRotation)); }
            return true;
        }
        public void DoWork(TaskInfo t, float amount)
        {
            State.Work(t, amount); if (!t.done) return; Sfx.Loop(null);
            if (surfaces.TryGetValue(t, out var s)) { s.FillAll(t.IsPaint ? 1 : 0); s.Push(); if (!t.IsPaint) foreach (var c in s.covers) c.SetActive(false); }
            Sfx.Play(State.result == LevelResult.Won ? "win" : t.IsRepair ? "complete" : "sparkle");
        }
        public CellSurface SurfaceOf(TaskInfo t) => surfaces.TryGetValue(t, out var s) ? s : null;

        // the data is right-handed, so x is mirrored
        static readonly Dictionary<string, Vector3> Sides = new Dictionary<string, Vector3> { { "+x", Vector3.left }, { "-x", Vector3.right }, { "+y", Vector3.up }, { "-y", Vector3.down }, { "+z", Vector3.forward }, { "-z", Vector3.back } };
        void MakeSurface(TaskInfo t)
        {
            if (!view.TryGetValue(t.part, out var v)) return;
            var filters = v.GetComponentsInChildren<MeshFilter>().Where(f => f.name != "cover"); Material m; float amount;
            if (t.IsPaint) { m = new Material(Shader.Find("Cozy/Coat")); ColorUtility.TryParseHtmlString(t.color, out var c); m.SetColor("_Color", c); m.SetFloat("_Cutoff", .5f); amount = 0; }
            else { m = DirtLook.Make(DirtLook.Picture(t.tool, t.tex, t.look), t.texRand, t.part); amount = Mathf.Clamp(.55f + t.strength * .2f, .6f, 1); }
            var s = new CellSurface(v, filters, m, amount); if (t.IsPaint) s.start = 1; else DirtLook.SetScale(m, s.size, t.texScale); surfaces[t] = s;
            var dirs = (t.faces ?? (t.face != null ? new[] { t.face } : null))?.Where(Sides.ContainsKey).Select(f => Sides[f]).ToArray(); System.Func<Vector3, bool> side = null; if (dirs != null && dirs.Length > 0) side = n => dirs.Any(d => Vector3.Dot(v.TransformDirection(n), d) > .3f);
            var own = t.IsPaint ? null : new HashSet<Collider>(v.GetComponentsInChildren<Collider>()); float far = bounds.size.magnitude;
            s.FindReach(r => { foreach (var h in Physics.RaycastAll(r, far)) if (own == null || own.Contains(h.collider)) return true; return false; }, side);
            if (s.total == 0) s.FindReach(_ => false);
            s.Push();
        }

        /// <summary>Cleans or paints around a point on the surface. Used by touch and by the automatic test.</summary>
        public void Scrub(TaskInfo t, Vector3 at, Vector3 normal, float radius)
        {
            if (!surfaces.TryGetValue(t, out var s) || !State.CanWork(t)) return; scrubAt = at; scrubNormal = normal; scrubSeen = Time.time;
            s.Stamp(at, radius, t.IsPaint ? 1 : 0, t.IsPaint ? 1 : .62f, normal); // .62, .97 and .94 are the numbers in the APK
            float p = t.IsPaint ? s.Covered() : 1 - s.Left(), need = t.IsPaint ? .97f : .94f;
            t.progress = Mathf.Clamp(p / need, 0, .99f); if (p >= need && (!t.IsPaint || autoFinish)) DoWork(t, 1); else if (p >= need) t.progress = .99f;
        }

        /// <summary>As Level.StickerWorldSize: 16% of the part's diagonal, between 0.5 and 6 units.</summary>
        static float StickerSize(Transform v)
        {
            var b = new Bounds(); bool first = true;
            foreach (var f in v.GetComponentsInChildren<MeshFilter>())
            {
                if (f.name == "cover" || f.name == "sticker") continue; var m = v.worldToLocalMatrix * f.transform.localToWorldMatrix; var q = f.sharedMesh.bounds;
                for (int i = 0; i < 8; i++) { var p = m.MultiplyPoint3x4(q.center + Vector3.Scale(q.extents, new Vector3((i & 1) * 2 - 1, (i & 2) - 1, (i >> 1 & 2) - 1))); if (first) { b = new Bounds(p, Vector3.zero); first = false; } else b.Encapsulate(p); }
            }
            return v.lossyScale.x * Mathf.Clamp(b.size.magnitude * .16f, .5f, 6);
        }
        /// <summary>Stickers may be added freely; the player ends the step with Done (one is enough).</summary>
        public bool FinishStickers(TaskInfo t) { if (t.placed < 1 || !State.CanWork(t)) return false; DoWork(t, 1); return true; }

        public bool PlaceSticker(TaskInfo t, string id, Vector3 at, Vector3 normal)
        {
            if (!State.CanWork(t) || !view.TryGetValue(t.part, out var v)) return false; var tex = Resources.Load<Texture2D>("Stickers/" + id); if (!tex) return false;
            float half = StickerSize(v) / 2; var inv = Matrix4x4.TRS(at, Quaternion.LookRotation(-normal, Mathf.Abs(Vector3.Dot(normal, cam.transform.up)) > .95f ? cam.transform.right : cam.transform.up), Vector3.one).inverse;
            var vs = new List<Vector3>(); var uv = new List<Vector2>(); var ix = new List<int>();
            foreach (var f in v.GetComponentsInChildren<MeshFilter>())
            {
                if (f.name == "cover" || f.name == "sticker") continue; var w = f.transform.localToWorldMatrix; var mv = f.sharedMesh.vertices; var tr = f.sharedMesh.triangles;
                for (int i = 0; i + 2 < tr.Length; i += 3)
                {
                    Vector3 a = w.MultiplyPoint3x4(mv[tr[i]]), b = w.MultiplyPoint3x4(mv[tr[i + 1]]), c = w.MultiplyPoint3x4(mv[tr[i + 2]]); if (Vector3.Dot(Vector3.Cross(b - a, c - a).normalized, normal) < .2f) continue;
                    Vector3 p = inv.MultiplyPoint3x4(a), q = inv.MultiplyPoint3x4(b), r = inv.MultiplyPoint3x4(c); var lo = Vector3.Min(p, Vector3.Min(q, r)); var hi = Vector3.Max(p, Vector3.Max(q, r));
                    if (lo.x > half || hi.x < -half || lo.y > half || hi.y < -half || lo.z > half * .6f || hi.z < -half * .6f) continue;
                    foreach (var (x, l) in new[] { (a, p), (b, q), (c, r) }) { ix.Add(vs.Count); vs.Add(v.InverseTransformPoint(x + normal * half * .004f)); uv.Add(new Vector2(l.x / half * .5f + .5f, l.y / half * .5f + .5f)); }
                }
            }
            if (vs.Count == 0)
            {   // open frames and recessed panels leave nothing under the touch: use a flat sticker instead of blocking the level
                foreach (var (x, y) in new[] { (-1f, -1f), (-1f, 1f), (1f, 1f), (1f, -1f) }) { vs.Add(v.InverseTransformPoint(inv.inverse.MultiplyPoint3x4(new Vector3(x * half, y * half, 0)) + normal * half * .02f)); uv.Add(new Vector2(x * .5f + .5f, y * .5f + .5f)); }
                ix.AddRange(new[] { 0, 1, 2, 0, 2, 3 });
            }
            var mesh = new Mesh { indexFormat = UnityEngine.Rendering.IndexFormat.UInt32 }; mesh.SetVertices(vs); mesh.SetUVs(0, uv); mesh.SetTriangles(ix, 0); var mat = new Material(Shader.Find("Cozy/Sticker")) { mainTexture = tex }; made.Add(mesh); made.Add(mat);
            var g = new GameObject("sticker"); g.transform.SetParent(v, false); g.AddComponent<MeshFilter>().sharedMesh = mesh; g.AddComponent<MeshRenderer>().sharedMaterial = mat; Sfx.Play("sticker"); t.placed++; return true;
        }

        /// <summary>Screws go to the screw dish; other parts get a free spot on the mat from MatLayout (the original's LayoutSpot), turned by its angle.
        /// turn is the world rotation the part ends with.</summary>
        Vector3 TrayPos(PartInfo p, Transform t, out Quaternion turn)
        {
            var b = PartBounds(t); turn = t.rotation;
            if (p.screwHolds != null) return t.position - b.center + bench.ScrewSpot(screwsOut++);
            if (MatLayout.Find(cam, b.extents.x, b.extents.z, b.size.y, laid.Values, DeviceStageBox(t), bench.dishRadius > 0 ? bench.dishCenter : (Vector3?)null, out var s))
            {
                if (Pointer.Simulating) Debug.Log("PLAY mat " + p.id + " spot " + s.x.ToString("0.00") + "," + s.z.ToString("0.00") + " ang " + s.angle.ToString("0.00") + " ext " + s.ex.ToString("0.00") + "," + s.ey.ToString("0.00") + " h " + s.h.ToString("0.00") + " box " + MatLayout.Box(cam, s));
                laid[p.id] = s; var q =Quaternion.AngleAxis(s.angle * Mathf.Rad2Deg, Vector3.up); turn = q * t.rotation;
                return new Vector3(s.x, MatLayout.MatY + b.extents.y, s.z) + q * (t.position - b.center);
            }
            if (Pointer.Simulating) Debug.Log("PLAY mat " + p.id + " no spot, size " + b.size + " device " + DeviceStageBox(t));
            return t.position - b.center + bench.Pack(b.size);   // TidyRowSpot / PackedSpot / DropSpot are not translated yet
        }
        /// <summary>LayDeviceBox: the stage box of what is still on the device.</summary>
        Rect? DeviceStageBox(Transform skip)
        {
            bool any = false; float x0 = float.MaxValue, y0 = float.MaxValue, x1 = float.MinValue, y1 = float.MinValue;
            foreach (var r in root.GetComponentsInChildren<Renderer>())
            {
                if (!r.enabled || r.transform.IsChildOf(skip)) continue; var bb = r.bounds;
                for (int i = 0; i < 8; i++)
                {
                    var c = MatLayout.Stage(cam, new Vector3((i & 1) == 0 ? bb.min.x : bb.max.x, (i & 2) == 0 ? bb.min.y : bb.max.y, (i & 4) == 0 ? bb.min.z : bb.max.z));
                    x0 = Mathf.Min(x0, c.x); y0 = Mathf.Min(y0, c.y); x1 = Mathf.Max(x1, c.x); y1 = Mathf.Max(y1, c.y); any = true;
                }
            }
            return any ? Rect.MinMaxRect(x0, y0, x1, y1) : (Rect?)null;
        }
        IEnumerator DriveThenMove(Transform t, Vector3 to) { if (bench.screwdriver && !driverBusy) { StartCoroutine(Drive(t.position)); yield return new WaitForSeconds(.45f); } yield return Move(t, to); }
        IEnumerator Move(Transform t, Vector3 to, bool local = false, Quaternion? turn = null)
        {
            var from = local ? t.localPosition : t.position; var r0 = local ? t.localRotation : t.rotation; var r1 = turn ?? r0;
            for (float k = 0; k < 1; k += Time.deltaTime / .35f)
            {
                if (!t) yield break; float u = Mathf.SmoothStep(0, 1, k); var at = Vector3.Lerp(from, to, u) + (local ? Vector3.zero : Vector3.up * Mathf.Sin(k * Mathf.PI) * 2); var rot = Quaternion.Slerp(r0, r1, u);
                if (local) { t.localPosition = at; t.localRotation = rot; } else { t.position = at; t.rotation = rot; }
                yield return null;
            }
            if (t) { if (local) { t.localPosition = to; t.localRotation = r1; } else { t.position = to; t.rotation = r1; } }
        }

        // ---- 3D tools from the APK prefabs: the screwdriver turns each screw out, the sponge or brush follows the finger ----
        Transform sponge, brush; Vector3 scrubAt, scrubNormal; float scrubSeen; bool driverBusy;
        IEnumerator Drive(Vector3 at)
        {
            var d = bench.screwdriver; if (!d || driverBusy) yield break; driverBusy = true;
            var up = (cam.transform.position - at).normalized; var stand = Quaternion.FromToRotation(bench.dockAxis, Vector3.Lerp(up, Vector3.up, .5f).normalized);
            Vector3 p0 = d.position; Quaternion r0 = d.rotation;
            for (float k = 0; k < 1; k += Time.deltaTime / .18f) { d.position = Vector3.Lerp(p0, at, k) + Vector3.up * Mathf.Sin(k * Mathf.PI) * 1.5f; d.rotation = Quaternion.Slerp(r0, stand, k); yield return null; }
            for (float k = 0; k < 1; k += Time.deltaTime / .3f) { d.position = at + up * k * .4f; d.rotation = Quaternion.AngleAxis(-720 * k, stand * bench.dockAxis) * stand; yield return null; }
            p0 = d.position; r0 = d.rotation;
            for (float k = 0; k < 1; k += Time.deltaTime / .25f) { d.position = Vector3.Lerp(p0, bench.dockTip, Mathf.SmoothStep(0, 1, k)) + Vector3.up * Mathf.Sin(k * Mathf.PI); d.rotation = Quaternion.Slerp(r0, Quaternion.identity, k); yield return null; }
            d.position = bench.dockTip; d.rotation = Quaternion.identity; driverBusy = false;
        }
        void HandTool()
        {
            if (!sponge) { sponge = Tool("sponge"); brush = Tool("paintbrush"); }
            bool on = scrubbing != null && !scrubbing.done && Time.time - scrubSeen < .6f;
            foreach (var (t, paint) in new[] { (sponge, false), (brush, true) })
            {
                if (!t) continue; bool show = on && scrubbing.IsPaint == paint; if (t.gameObject.activeSelf != show) t.gameObject.SetActive(show); if (!show) continue;
                float s = bench.radius * (paint ? .5f : .38f) / 2.6f; t.localScale = Vector3.one * s;
                var target = scrubAt + scrubNormal * .05f; t.position = Vector3.Lerp(t.position, target, (t.position - target).sqrMagnitude > 25 ? 1 : .5f);
                t.rotation = Quaternion.LookRotation(Vector3.ProjectOnPlane(cam.transform.up, scrubNormal).normalized, scrubNormal) * Quaternion.Euler(0, Mathf.Sin(Time.time * 9) * 8, 0);
            }
        }
        Transform Tool(string n) { var p = Resources.Load<GameObject>("Original/Tools/" + n); if (!p) return null; var t = Instantiate(p).transform; t.name = n; t.gameObject.SetActive(false); return t; }

        void Update()
        {
            Pointer.BeginFrame();
            if (!Ready) return;
            HandTool(); TickDriverRig();
            foreach (var s in surfaces.Values) s.Push();
            if (State.result != LevelResult.Playing) return;
            if (repair != null || menu) return;
            float wheel = Input.mouseScrollDelta.y * .08f;
            if (Input.touchCount == 2)
            {
                Touch a = Input.GetTouch(0), b = Input.GetTouch(1); dragging = true; lastMouse = Pointer.Position;
                wheel = ((a.position - b.position).magnitude - (a.position - a.deltaPosition - b.position + b.deltaPosition).magnitude) / Screen.height * 2;
            }
            if (wheel != 0) { zoom = Mathf.Clamp(zoom - wheel, .45f, 1.2f); Frame(); }
            if (Input.touchCount == 2) return;
            TickHold();
            if (Pointer.Down) Down();
            else if (Pointer.Held) Drag();
            if (Pointer.Up) Up();
        }

        // ---- ToolRig.Down / Move / Up: one finger is a tap, a double tap (flip), a hold on a screw (unscrew),
        // a swipe on a part (pull it out), a drag of a loose part (put it back) or a drag on the rest (turn the device) ----
        enum Touch1 { None, Pressed, Turning, Scrub, Dragging, Holding, Tool }
        Touch1 mode; Vector2 downAt; float downTime, lastTapUp = -9; Vector2 lastTapAt; PartInfo downPart; RaycastHit downHit;
        Transform held; PartInfo heldPart; Vector3 heldFrom, heldAxis; Quaternion heldRot; float holdSince, holdK; float heldLen;
        Transform carried; PartInfo carriedPart; Plane carryPlane; Vector3 carryOff;
        float Ms => Time.unscaledTime * 1000;
        static float Px => Bench.Stage(0, 0, 1, 1).width;   // the original measures touches in stage pixels (475 x 844)

        void Down()
        {
            lastMouse = Pointer.Position; dragging = false; scrubbing = null; downAt = Pointer.Position; downTime = Ms; mode = Touch1.Pressed; downPart = null;
            if (GrabDriver(downAt)) return;
            if (OverUi() || !PickAt(out var p, out var h)) return;
            downPart = p; downHit = h;
            scrubbing = State.tasks.FirstOrDefault(t => t.part == p.id && !t.IsRepair && !t.IsSticker && State.CanWork(t));
            if (scrubbing != null) { mode = Touch1.Scrub; Sfx.Loop(scrubbing.IsPaint ? "SFX_Spray" : DirtLook.Sound(scrubbing.tool)); return; }
            // HOLD the mouse on a screw: Level.Hold starts turning after 200 ms (TickHold)
            if (p.screwHolds != null && !p.removed && State.CanRemove(p) && view.TryGetValue(p.id, out var st)) StartHold(p, st, false);
        }

        /// <summary>Level.Hold: by finger it waits 200 ms before turning; from the screwdriver it turns at once (Hold+0x24 set).</summary>
        void StartHold(PartInfo p, Transform t, bool byDriver)
        {
            if (!byDriver) mode = Touch1.Holding; held = t; heldPart = p; heldFrom = t.position; heldRot = t.rotation; holdK = 0; holdSince = byDriver ? Ms - 200 : Ms;
            heldAxis = WorldAxis(p); heldLen = p.outDist;
        }
        /// <summary>ToolRig.WorldAxis: the part's way out (recipe "out") turned into world space by its parent.</summary>
        Vector3 WorldAxis(PartInfo p) { var d = homeParent.TryGetValue(p.id, out var hp) && hp ? hp.TransformDirection(p.outDir) : root.TransformDirection(p.outDir); return d.sqrMagnitude > 1e-10f ? d.normalized : Vector3.up; }
        Vector3 Rise(PartInfo p, float k) => homeParent.TryGetValue(p.id, out var hp) && hp ? hp.TransformVector(p.outDir * p.outDist * k) : p.outDir * p.outDist * k;
        void CancelHold() { if (held && holdK < 1) { held.position = heldFrom; held.rotation = heldRot; } held = null; heldPart = null; holdK = 0; if (mode == Touch1.Holding) mode = Touch1.None; }

        /// <summary>Level.ToolRig.TickHold: progress grows by min(dt, 0.2) and is done at 0.55 s. The screw moves out a quarter of its
        /// recipe distance ("dist") along its axis and turns -720 degrees, with a buzz at each quarter; then Remove.</summary>
        void TickHold()
        {
            if (mode != Touch1.Holding && mode != Touch1.Tool || !held) return;
            if (Ms - holdSince < 200) return;
            float was = holdK; holdK = Mathf.Min(1, holdK + Mathf.Min(Time.deltaTime, .2f) / .55f);
            if (was == 0) Sfx.Play("SFX_Screwdiver_Ratchet");
            held.position = heldFrom + Rise(heldPart, .25f * holdK);
            held.rotation = Quaternion.AngleAxis(-720 * holdK, heldAxis) * heldRot;
            if ((int)(holdK * 4) > (int)(was * 4) && holdK < 1) Sfx.Play("mg_tap");
            if (holdK < 1) return;
            var p = heldPart; held = null; heldPart = null; if (mode == Touch1.Holding) mode = Touch1.None; TakeOut(p.id, false);
        }

        void Drag()
        {
            Vector2 at = Pointer.Position; var d = (Vector3)at - lastMouse; float far = (at - downAt).magnitude;
            if (mode == Touch1.Tool) { TickTool(at); lastMouse = at; dragging = true; return; }
            if (mode == Touch1.Holding) { if (far <= 8 * Px) return; CancelHold(); mode = Touch1.Turning; } // moving more than 8 px turns the device instead
            if (mode == Touch1.Pressed && far > 8 * Px)
            {
                var p = downPart;
                // a quick swipe (under 160 ms) on a part that can come off pulls it out, if the swipe does not go against its way out
                if (p != null && !p.removed && p.screwHolds == null && Ms - downTime < 160 && State.CanRemove(p) && SlidesOut(p, at - downAt)) { TakeOut(p.id); mode = Touch1.None; }
                else if (p != null && p.removed && p.screwHolds == null && view.TryGetValue(p.id, out var t)) StartCarry(p, t);
                else mode = Touch1.Turning;
            }
            dragging = mode != Touch1.Pressed; lastMouse = at;
            if (mode == Touch1.Scrub && scrubbing != null && far > 6) { if (PickAt(out var q, out var h) && q.id == scrubbing.part) { Scrub(scrubbing, h.point, h.normal, bounds.extents.magnitude * .17f); if (scrubbing.done) { Say("Clean!"); scrubbing = null; } } }
            else if (mode == Touch1.Turning) { yaw += d.x * .3f; pitch = Mathf.Clamp(pitch + d.y * .3f, -85, 85); Frame(); }
            else if (mode == Touch1.Dragging && carried) { var r = cam.ScreenPointToRay(at); if (carryPlane.Raycast(r, out var e)) carried.position = r.GetPoint(e) + carryOff; }
        }

        /// <summary>ToolRig.SlidesOut: no way out on screen, or the swipe is not against it (cosine above -0.3).</summary>
        bool SlidesOut(PartInfo p, Vector2 swipe) { var o = OutOnScreen(p); return o == null || Vector2.Dot(o.Value, swipe.normalized) > -.3f; }

        /// <summary>ToolRig.OutOnScreen: the part's way out (device rotation × recipe "out") drawn from its bounds centre for 0.2 of the
        /// bench radius; it counts only when it shows at least 0.4 of its true length on screen (not pointing at the camera).</summary>
        Vector2? OutOnScreen(PartInfo p)
        {
            if (!view.TryGetValue(p.id, out var t)) return null;
            var b = PartBounds(t); var dir = root.rotation * p.outDir; if (dir.sqrMagnitude < 1e-10f) return null; dir.Normalize();
            float len = bench.radius * .2f; Vector2 a = cam.WorldToScreenPoint(b.center), e = cam.WorldToScreenPoint(b.center + dir * len), d = e - a;
            float dist = (cam.transform.position - b.center).magnitude, full = len * Screen.height * .5f / (Mathf.Tan(cam.fieldOfView * Mathf.Deg2Rad * .5f) * dist);
            return d.magnitude / full >= .4f ? d.normalized : (Vector2?)null;
        }
        static Bounds PartBounds(Transform t) { var b = new Bounds(t.position, Vector3.zero); bool first = true; foreach (var r in t.GetComponentsInChildren<Renderer>()) { if (first) b = r.bounds; else b.Encapsulate(r.bounds); first = false; } return b; }

        /// <summary>ToolRig.OverHome: the carried part's centre is within reach of its home on screen. The reach is the screen size of half its
        /// footprint (mean of width and depth) × 1.8, kept between 130 and 260 stage px (strict: × 0.9, 64 to 150).</summary>
        bool OverHome(PartInfo p, Transform t, bool strict)
        {
            if (!home.TryGetValue(p.id, out var h) || !homeParent.TryGetValue(p.id, out var hp) || !hp) return false;
            var b = PartBounds(t); var homeCentre = hp.TransformPoint(h) + (b.center - t.position); float foot = (b.size.x + b.size.z) * .5f;
            Vector2 c = cam.WorldToScreenPoint(homeCentre), s = cam.WorldToScreenPoint(homeCentre - cam.transform.right * foot * .5f), now = cam.WorldToScreenPoint(b.center);
            float r = Mathf.Clamp((s - c).magnitude * (strict ? .9f : 1.8f) / Px, strict ? 64 : 130, strict ? 150 : 260) * Px;
            return (now - c).magnitude < r;
        }

        // ---- the screwdriver (DriverTool) as the player carries it: ToolRig.RetakeTool, TickDriver, DriverTool.Hand / OnScrew / Tick ----
        Vector3 drvPos, drvTarget; Quaternion drvRot, drvTargetRot; float drvSpin, drvSpinSpeed, drvScale = 1, drvSpeed, dwell; bool drvHeld; PartInfo dwellOn; Vector2 lastTip;

        /// <summary>RetakeTool: a touch within 52 stage px of the tool picks it up.</summary>
        bool GrabDriver(Vector2 at)
        {
            var d = bench.screwdriver; if (!d || driverBusy || OverUi()) return false;
            Vector2 tip = cam.WorldToScreenPoint(d.position), mid = cam.WorldToScreenPoint(PartBounds(d).center);
            if ((tip - at).magnitude >= 52 * Px && (mid - at).magnitude >= 52 * Px) return false;
            mode = Touch1.Tool; driverBusy = true; drvHeld = true; drvPos = d.position; drvRot = d.rotation; dwellOn = null; dwell = 0; drvSpeed = 0; lastTip = at + new Vector2(-58, 118) * Px;
            Sfx.Play("mg_tap"); return true;
        }

        /// <summary>The tip sits at the finger + (-58, -118) stage px (above-left, so the finger does not hide it). Its smoothed screen speed
        /// (rate 12/s) must stay under 300 px/s while it rests 0.22 s within 28 px of a screw that can come out and is seen: then it turns it.
        /// Resting on the hole of a screw that can go back puts that screw back.</summary>
        void TickTool(Vector2 at)
        {
            float dt = Mathf.Max(Time.deltaTime, 1e-4f); var tip = at + new Vector2(-58, 118) * Px;
            drvSpeed += Mathf.Min(dt * 12, 1) * ((tip - lastTip).magnitude / dt - drvSpeed); lastTip = tip;
            if (held) // turning a screw: stay on it while the tip is within 44 px, else let go
            {
                Vector2 s = cam.WorldToScreenPoint(PartBounds(held).center);
                if ((s - tip).magnitude > 44 * Px) CancelHold(); else { OnScrew(held.position, heldAxis, 1); return; }
            }
            PartInfo best = null; float bd = 28 * Px; Vector3 bestAt = Vector3.zero;
            foreach (var p in State.parts.Values)
            {
                if (p.screwHolds == null) continue;
                bool outNow = !p.removed && State.CanRemove(p) && view.TryGetValue(p.id, out var t) && ScrewSeen(p, t);
                bool backNow = p.removed && State.CanReturn(p) && home.ContainsKey(p.id) && homeParent.TryGetValue(p.id, out var hp2) && hp2;
                if (!outNow && !backNow) continue;
                var w = outNow ? PartBounds(view[p.id]).center : homeParent[p.id].TransformPoint(home[p.id]);
                float d = ((Vector2)cam.WorldToScreenPoint(w) - tip).magnitude; if (d < bd) { bd = d; best = p; bestAt = w; }
            }
            if (best != dwellOn) { dwellOn = best; dwell = 0; }
            if (best == null) { Hand(TipOnDevice(tip)); return; }
            OnScrew(bestAt, WorldAxis(best), 0);
            if (drvSpeed < 300 * Px) dwell += dt;
            if (dwell < .22f) return;
            dwell = 0; dwellOn = null;
            if (!best.removed) StartHold(best, view[best.id], true); else PutBack(best.id);
        }
        /// <summary>ToolRig.ScrewSeen: nothing stands between the camera and the screw.</summary>
        bool ScrewSeen(PartInfo p, Transform t)
        {
            var c = PartBounds(t).center; var from = cam.transform.position;
            return !Physics.Raycast(from, c - from, out var h, (c - from).magnitude * .999f) || hit.TryGetValue(h.collider, out var q) && q == p;
        }
        Vector3 TipOnDevice(Vector2 tip)
        {
            var r = cam.ScreenPointToRay(tip); if (Physics.Raycast(r, out var h, 1e5f) && hit.ContainsKey(h.collider)) return h.point;
            return new Plane(Vector3.up, bench.anchor).Raycast(r, out var e) ? r.GetPoint(e) : r.GetPoint(10);
        }

        /// <summary>DriverTool.Hand(at): held over the bench, leaning towards the camera (0.7), to the screen's right (0.45) and up (0.55), lifted 0.12 × scale.</summary>
        void Hand(Vector3 at)
        {
            Vector3 Flat(Vector3 v) { v.y = 0; return v.sqrMagnitude > 1e-10f ? v.normalized : Vector3.zero; }
            var axis = (Flat(cam.transform.position - at) * .7f + Flat(cam.transform.right) * .45f + new Vector3(0, .55f, 0)).normalized;
            drvTarget = at + Vector3.up * bench.dockScale * .12f; drvTargetRot = FaceCam(axis, drvTarget); drvSpinSpeed = 0;
        }
        /// <summary>DriverTool.OnScrew(at, axis, turning): the tip on the screw along its axis, spinning at turning × 16 rad/s.</summary>
        void OnScrew(Vector3 at, Vector3 axis, float turning) { drvTarget = at; drvTargetRot = FaceCam(axis, at); drvSpinSpeed = turning * 16; }
        /// <summary>DriverTool.FaceCam(axis): the shaft along the axis, its face turned to the camera.</summary>
        Quaternion FaceCam(Vector3 axis, Vector3 at)
        {
            var f = cam.transform.position - at; f -= axis * Vector3.Dot(f, axis); if (f.sqrMagnitude < 1e-6f) f = Vector3.forward;
            return Quaternion.LookRotation(f.normalized, axis) * Quaternion.FromToRotation(bench.dockAxis, Vector3.up);
        }
        /// <summary>DriverTool.Tick: position and rotation follow at 1 - e^(-20 dt); size eases (1 - e^(-14 dt)) to 1.08 while held; the shaft spins.</summary>
        void TickDriverRig()
        {
            var d = bench.screwdriver; if (!d || !drvHeld) return; float dt = Time.deltaTime, k = Mathf.Clamp01(1 - Mathf.Exp(-20 * dt));
            drvPos = Vector3.Lerp(drvPos, drvTarget, k); drvRot = Quaternion.Slerp(drvRot, drvTargetRot, k);
            drvScale += (1 - Mathf.Exp(-14 * dt)) * (1.08f - drvScale); drvSpin += drvSpinSpeed * dt;
            d.position = drvPos; d.rotation = drvRot * Quaternion.AngleAxis(drvSpin * -Mathf.Rad2Deg, bench.dockAxis); d.localScale = Vector3.one * bench.dockScale * drvScale;
        }
        /// <summary>DriverTool.Dock: back to its resting pose.</summary>
        IEnumerator DriverHome()
        {
            drvHeld = false; var d = bench.screwdriver; if (!d) { driverBusy = false; yield break; }
            for (float k = 0; k < 1; k += Time.deltaTime / .25f) { float e = Mathf.Clamp01(1 - Mathf.Exp(-20 * Time.deltaTime)); d.position = Vector3.Lerp(d.position, bench.dockTip, e); d.rotation = Quaternion.Slerp(d.rotation, Quaternion.identity, e); d.localScale = Vector3.one * bench.dockScale * Mathf.Lerp(drvScale, 1, k); yield return null; }
            d.position = bench.dockTip; d.rotation = Quaternion.identity; d.localScale = Vector3.one * bench.dockScale; drvScale = 1; driverBusy = false;
        }

        void StartCarry(PartInfo p, Transform t)
        {
            mode = Touch1.Dragging; carried = t; carriedPart = p; carryPlane = new Plane(Vector3.up, t.position + Vector3.up * bounds.extents.y * .3f);
            var r = cam.ScreenPointToRay(downAt); carryOff = carryPlane.Raycast(r, out var e) ? t.position - r.GetPoint(e) : Vector3.zero; Sfx.Play("mg_tap");
        }

        void Up()
        {
            Sfx.Loop(null); Vector2 at = Pointer.Position;
            if (mode == Touch1.Tool) { CancelHold(); StartCoroutine(DriverHome()); }
            else if (mode == Touch1.Holding) { CancelHold(); }
            else if (mode == Touch1.Dragging && carried) { var p = carriedPart; carried = null; carriedPart = null; var t = view[p.id]; if (!(State.CanReturn(p) && OverHome(p, t, false) && PutBack(p.id))) Sfx.Play("SFX_Plastic_Install"); }
            else if (mode == Touch1.Pressed && Ms - downTime < 600 && !OverUi())
            {
                // DoubleTap: the first tap shorter than 350 ms, the second within 300 ms of it and 36 px of it
                bool twice = Ms - downTime < 350 && downTime - lastTapUp <= 300 && (at - lastTapAt).magnitude < 36 * Px;
                if (twice) { lastTapUp = -9; StartCoroutine(FlipDevice()); }
                else { lastTapUp = Ms; lastTapAt = at; TapAt(at); }
            }
            mode = Touch1.None; dragging = false;
        }

        bool NearHome(PartInfo p, Vector2 at, float px)
        {
            if (!home.TryGetValue(p.id, out var h) || !homeParent.TryGetValue(p.id, out var hp) || !hp) return false;
            Vector2 s = cam.WorldToScreenPoint(hp.TransformPoint(h)); return (s - at).magnitude < px;
        }

        /// <summary>DOUBLE-TAP to flip: the device turns over (180 degrees about the screen's up axis).</summary>
        IEnumerator FlipDevice()
        {
            float from = yaw, to = yaw + 180; Sfx.Play("SFX_Plastic_Install");
            for (float k = 0; k < 1; k += Time.deltaTime / .35f) { yaw = Mathf.Lerp(from, to, Mathf.SmoothStep(0, 1, k)); Frame(); yield return null; }
            yaw = to % 360; Frame();
        }

        void TapAt(Vector2 at)
        {
            // ToolRig.Tap: a hole within 30 px (ToolRig.Nearest) of a screw that can go back takes it first: the screw flies back in
            var s = State.parts.Values.FirstOrDefault(q => q.removed && q.screwHolds != null && State.CanReturn(q) && NearHome(q, at, 30 * Px));
            if (s != null) { PutBack(s.id); return; }
            if (PickAt(out var p, out _)) Tap(p);
        }

        bool OverUi() { var p = new Vector2(Pointer.Position.x, Screen.height - Pointer.Position.y); return menu || uiRects.Any(r => r.Contains(p)); }
        bool PickAt(out PartInfo p, out RaycastHit h) { p = null; return Physics.Raycast(cam.ScreenPointToRay(Pointer.Position), out h, 1e5f) && hit.TryGetValue(h.collider, out p); }
        bool Pick(out PartInfo p) { p = null; return Physics.Raycast(cam.ScreenPointToRay(Pointer.Position), out var h, 1e5f) && hit.TryGetValue(h.collider, out p); }

        void Tap(PartInfo p)
        {
            var st = State.tasks.FirstOrDefault(t => t.part == p.id && t.IsSticker && State.CanWork(t)); if (st != null && PickAt(out _, out var sh)) { PlaceSticker(st, sticker, sh.point, sh.normal); return; }
            var fix = State.tasks.FirstOrDefault(t => t.part == p.id && t.IsRepair && State.CanWork(t));
            if (fix != null) { BeginRepair(fix); return; }
            if (State.tasks.Any(t => t.part == p.id && !t.IsRepair && !t.IsSticker && State.CanWork(t))) { Say("Drag on " + p.name); return; }
            if (p.removed) { Say(!State.CanReturn(p) ? "Not yet: another part goes first" : p.screwHolds != null ? "Tap a hole: the screw flies back in" : "Drag it back in"); }
            else if (!p.removable) Say(p.name + " stays in place");
            else if (p.screwHolds != null) Say(State.CanRemove(p) ? "Hold to unscrew" : p.name + " is still held by something");
            else if (!TakeOut(p.id)) Say(p.name + " is still held by something");
        }

        void BeginRepair(TaskInfo t) { repair = t; mini = MiniGame.Create(t.game, t.tier, t.board, t.puzzle); }

        static Texture2D ticketTex, barTex; static Font hand; static GUIStyle handStyle;
        /// <summary>Which step the ticket shows, in the order the original plays them.</summary>
        (string, int, int) Step()
        {
            var work = State.tasks.Where(t => !t.IsPaint && !t.IsSticker).ToList(); var parts = State.parts.Values.Where(p => p.removable).ToList();
            bool worked = work.All(t => t.done);
            if (!worked && parts.Any(p => State.CanRemove(p))) return ("Take apart", parts.Count(p => p.removed), parts.Count); // the recording: take apart first, then clean
            if (!worked && work.Any(t => !t.IsRepair && !t.done && State.CanWork(t))) return ("Clean", work.Count(t => !t.IsRepair && t.done), work.Count(t => !t.IsRepair));
            if (!worked && work.Any(t => t.IsRepair && !t.done && State.CanWork(t))) return ("Repair", work.Count(t => t.IsRepair && t.done), work.Count(t => t.IsRepair));
            if (!worked) return ("Take apart", parts.Count(p => p.removed), parts.Count);
            if (parts.Any(p => p.removed)) return ("Put back", parts.Count(p => !p.removed), parts.Count);
            var paint = State.tasks.FirstOrDefault(t => t.IsPaint && !t.done); if (paint != null) return ("Paint", (int)(paint.progress * 100), 100);
            if (State.tasks.Any(t => t.IsSticker && !t.done)) return ("Stickers", 0, 1);
            return ("Done", 1, 1);
        }
        void Ticket()
        {
            if (!ticketTex) { ticketTex = Resources.Load<Texture2D>("Bench/ticket_phone_nobar"); barTex = Resources.Load<Texture2D>("Bench/meter_bar"); hand = Resources.Load<Font>("Bench/PatrickHand-latin"); }
            var k = Bench.Stage(0, 0, 1, 1).width; if (handStyle == null) handStyle = new GUIStyle(GUI.skin.label) { font = hand, alignment = TextAnchor.MiddleLeft, wordWrap = false };
            handStyle.normal.textColor = new Color32(107, 61, 28, 255); var m = GUI.matrix;
            GUIUtility.RotateAroundPivot(1.5f, bench.HudRect("ticket").center); // the ticket is tilted 1.5 degrees in the original
            GUI.DrawTexture(bench.HudRect("ticket"), ticketTex);
            handStyle.fontSize = (int)(30 * k); GUI.Label(bench.HudRect("name"), State.title, handStyle);
            var (step, n, of) = Step(); handStyle.fontSize = (int)(24 * k); var sn = bench.HudRect("sname");
            if (State.result != LevelResult.Playing) { handStyle.normal.textColor = new Color32(70, 140, 40, 255); GUI.Label(new Rect(sn.x, sn.y - 4 * k, sn.width, sn.height * .7f), "✓ Done", handStyle); handStyle.fontSize = (int)(13 * k); GUI.Label(new Rect(sn.x, sn.y + sn.height * .5f, sn.width, sn.height * .6f), "Added to album", handStyle); GUI.matrix = m; return; }
            GUI.Label(sn, step == "Paint" ? "Paint (" + n + "%)" : step + " (" + n + "/" + of + ")", handStyle);
            var bar = bench.HudRect("sbar"); var o = GUI.color; GUI.color = new Color(.45f, .3f, .18f, .35f); GUI.DrawTexture(bar, Texture2D.whiteTexture); GUI.color = new Color(.36f, .72f, .25f);
            GUI.DrawTexture(new Rect(bar.x + 2, bar.y + 2, (bar.width - 4) * (of == 0 ? 1 : (float)n / of), bar.height - 4), Texture2D.whiteTexture); GUI.color = o; GUI.matrix = m;
        }

        // ---------------- HUD in the original layout (stage 475 x 844, see bench.json "hud") ----------------
        static Texture2D greenTex, blueTex, polTex, gearTex, lensTex, spongeTex, paletteTex, round; static Font baloo;
        static readonly string[] Paints = { "#e5484d", "#3b82f6", "#f5c518", "#2ea86b", "#9b59d0", "#f57c1f", "#f4a6c6", "#2b2b33", "#f2f2f2" };
        readonly List<Rect> uiRects = new List<Rect>(); bool menu; int paintPick = -1; RenderTexture photo; float wonAt;
        public bool autoFinish;   // the automatic test finishes paint by itself

        static GUIStyle Style(Font f, float size, Color c, TextAnchor a = TextAnchor.MiddleCenter) { var s = new GUIStyle(GUI.skin.label) { font = f, fontSize = Mathf.Max(8, (int)size), alignment = a, wordWrap = true }; s.normal.textColor = c; return s; }
        static void Round(Rect r, Color c)
        {
            if (!round) { round = new Texture2D(64, 64); for (int y = 0; y < 64; y++) for (int x = 0; x < 64; x++) { float dx = Mathf.Max(0, Mathf.Abs(x - 31.5f) - 8), dy = Mathf.Max(0, Mathf.Abs(y - 31.5f) - 8); round.SetPixel(x, y, new Color(1, 1, 1, Mathf.Clamp01(24 - Mathf.Sqrt(dx * dx + dy * dy)))); } round.Apply(); }
            var st = new GUIStyle { border = new RectOffset(31, 31, 31, 31) }; st.normal.background = round; var o = GUI.color; GUI.color = c; if (Event.current.type == EventType.Repaint) st.Draw(r, false, false, false, false); GUI.color = o;
        }
        Rect S(float x, float y, float w, float h) { var r = Bench.Stage(x, y, w, h); uiRects.Add(r); return r; }
        bool Button(Rect r, Texture2D tex, string text, float size)
        {
            GUI.DrawTexture(r, tex, ScaleMode.StretchToFill); GUI.Label(new Rect(r.x, r.y - r.height * .06f, r.width, r.height), text, Style(baloo, size, Color.white));
            return GUI.Button(r, GUIContent.none, GUIStyle.none);
        }
        void Pill(string text) { float k = Bench.Stage(0, 0, 1, 1).width; var st = Style(hand, 17 * k, Color.white); float tw = st.CalcSize(new GUIContent(text)).x + 30 * k; var r = Bench.Stage(237.5f, 150, 0, 34); r.x -= tw / 2; r.width = tw; Round(r, new Color(.12f, .13f, .16f, .55f)); GUI.Label(r, text, st); }

        void Meter(Texture2D icon, float p, float y)
        {
            float k = Bench.Stage(0, 0, 1, 1).width; var r = S(65, y, 210, 34); Round(r, new Color(.1f, .12f, .16f, .6f));
            GUI.DrawTexture(new Rect(r.x + 8 * k, r.y + 4 * k, 26 * k, 26 * k), icon, ScaleMode.ScaleToFit);
            var bar = new Rect(r.x + 40 * k, r.y + 13 * k, 115 * k, 8 * k); Round(bar, new Color(1, 1, 1, .25f)); Round(new Rect(bar.x, bar.y, bar.width * Mathf.Clamp01(p), bar.height), new Color(.42f, .8f, .3f));
            GUI.Label(new Rect(bar.xMax + 4 * k, r.y, 48 * k, r.height), (int)(Mathf.Clamp01(p) * 100) + "%", Style(baloo, 13 * k, Color.white));
        }

        void OnGUI()
        {
            uiRects.Clear(); float k = Bench.Stage(0, 0, 1, 1).width, u = Screen.height / 60f, w = Screen.width;
            if (!greenTex) { greenTex = Resources.Load<Texture2D>("Bench/green"); blueTex = Resources.Load<Texture2D>("Bench/blue"); polTex = Resources.Load<Texture2D>("Bench/pol"); gearTex = Resources.Load<Texture2D>("Bench/settings_btn"); lensTex = Resources.Load<Texture2D>("Bench/hint_lens"); spongeTex = Resources.Load<Texture2D>("Bench/glyph_sponge"); paletteTex = Resources.Load<Texture2D>("Bench/glyph_palette"); baloo = Resources.Load<Font>("Bench/BalooDa2-ExtraBold"); hand = Resources.Load<Font>("Bench/PatrickHand-latin"); }
            if (Error != null) { GUI.Label(new Rect(u, u, w - 2 * u, 6 * u), Error); if (GUI.Button(new Rect(u, 8 * u, 14 * u, 4 * u), "Level 1")) StartCoroutine(LoadLevel(0)); return; }
            if (!Ready) { GUI.Label(new Rect(0, Screen.height / 2 - 2 * u, w, 4 * u), "Loading...", Style(baloo, 22 * k, Color.white)); return; }

            if (repair != null) { RepairScreen(k); return; }
            if (handover > 0) { CashPill(k); if (handover == 3) TalkBox(k); return; }
            Ticket(); uiRects.Add(bench.HudRect("ticket")); CashPill(k);
            if (State.result != LevelResult.Playing) { WinScreen(k); return; }
            if (GUI.Button(S(418, 4, 50, 50), gearTex, GUIStyle.none)) menu = !menu;
            if (menu) { Menu(k); return; }
            if (Time.time < toastUntil) Pill(toast);

            var paint = State.tasks.FirstOrDefault(t => t.IsPaint && State.CanWork(t)); var stick = paint == null ? State.tasks.FirstOrDefault(t => t.IsSticker && State.CanWork(t)) : null;
            if (paint != null) { PaintPanel(paint, k); return; }
            if (stick != null) { StickerPanel(stick, k); return; }
            if (GUI.Button(S(8, 752, 74, 84), lensTex, GUIStyle.none)) Hint();
            if (scrubbing != null && !scrubbing.done) Meter(spongeTex, scrubbing.progress, 676);
        }

        void Hint()
        {
            var t = State.tasks.FirstOrDefault(x => !x.done && !x.IsPaint && !x.IsSticker && State.CanWork(x));
            if (t != null) { Say((t.IsRepair ? "Tap " : "Rub ") + State.parts[t.part].name); return; }
            var p = State.parts.Values.FirstOrDefault(x => State.CanRemove(x) && State.tasks.Any(q => !q.done && !q.IsPaint && !q.IsSticker)) ?? State.parts.Values.FirstOrDefault(x => State.CanReturn(x));
            Say(p == null ? "Nothing to do here" : (p.removed ? "Put back " : "Take out ") + p.name);
        }

        void Menu(float k)
        {
            var r = S(60, 230, 355, 330); Round(r, new Color(.98f, .93f, .82f)); Round(new Rect(r.x + 6 * k, r.y + 6 * k, r.width - 12 * k, r.height - 12 * k), new Color(1, .97f, .9f));
            GUI.Label(Bench.Stage(60, 245, 355, 44), "Settings", Style(baloo, 26 * k, new Color32(107, 61, 28, 255)));
            if (Button(Bench.Stage(110, 300, 255, 62), greenTex, "Replay level", 20 * k)) { menu = false; StartCoroutine(LoadLevel(levelIndex)); }
            if (Button(Bench.Stage(110, 368, 255, 62), blueTex, "Previous level", 20 * k)) { menu = false; StartCoroutine(LoadLevel(levelIndex - 1)); }
            if (Button(Bench.Stage(110, 436, 255, 62), blueTex, "Skip level", 20 * k)) { menu = false; StartCoroutine(LoadLevel(levelIndex + 1)); }
            if (GUI.Button(Bench.Stage(110, 500, 255, 50), "Close", Style(baloo, 18 * k, new Color32(107, 61, 28, 255)))) menu = false;
        }

        void PaintPanel(TaskInfo t, float k)
        {
            var s = SurfaceOf(t); float cov = s == null ? 0 : s.Covered(); int want = Nearest(t.color); if (paintPick < 0) paintPick = want;
            Meter(paletteTex, cov / .97f, 556);
            var r = S(12, 598, 451, 140); Round(r, new Color(.86f, .7f, .5f)); Round(new Rect(r.x + 4 * k, r.y + 4 * k, r.width - 8 * k, r.height - 8 * k), new Color(1, .96f, .88f));
            for (int i = 0; i < Paints.Length; i++)
            {
                ColorUtility.TryParseHtmlString(Paints[i], out var c); var d = Bench.Stage(32 + i * 46, 612, 34, 34);
                if (i == paintPick) Round(new Rect(d.x - 3 * k, d.y - 3 * k, d.width + 6 * k, d.height + 6 * k), new Color(.25f, .2f, .3f)); Round(d, c);
                if (i == want) GUI.Label(new Rect(d.xMax - 12 * k, d.y - 8 * k, 16 * k, 16 * k), "★", Style(baloo, 14 * k, new Color(1, .75f, .1f)));
                if (GUI.Button(d, GUIContent.none, GUIStyle.none)) { paintPick = i; if (s != null) s.material.SetColor("_Color", c); Sfx.Play("mg_tap"); }
            }
            GUI.Label(Bench.Stage(20, 652, 435, 30), paintPick == want ? "Customer asked for " + ColorName(want) + " ★" : cov < .97f ? "Paint the whole " + State.parts[t.part].name.ToLower() : "Paint more if you like, then tap Done", Style(hand, 17 * k, new Color32(107, 61, 28, 255)));
            if (cov <= 0.001f) { if (Button(Bench.Stage(150, 682, 175, 50), blueTex, "Skip", 20 * k)) { if (s != null) s.material.SetColor("_Color", ColorOf(paintPick)); s?.FillAll(1); DoWork(t, 1); } }
            else if (Button(Bench.Stage(150, 682, 175, 50), greenTex, "Done ✓", 20 * k)) { s?.FillAll(1); DoWork(t, 1); paintPick = -1; }
        }
        static Color ColorOf(int i) { ColorUtility.TryParseHtmlString(Paints[Mathf.Clamp(i, 0, Paints.Length - 1)], out var c); return c; }
        static readonly string[] PaintNames = { "red", "blue", "yellow", "green", "purple", "orange", "pink", "black", "white" };
        static string ColorName(int i) => PaintNames[Mathf.Clamp(i, 0, PaintNames.Length - 1)];
        static int Nearest(string hex)
        {
            if (!ColorUtility.TryParseHtmlString(hex ?? "", out var c)) return 0; int best = 0; float bd = 9;
            for (int i = 0; i < Paints.Length; i++) { var p = ColorOf(i); float d = (p.r - c.r) * (p.r - c.r) + (p.g - c.g) * (p.g - c.g) + (p.b - c.b) * (p.b - c.b); if (d < bd) { bd = d; best = i; } }
            return best;
        }

        void StickerPanel(TaskInfo t, float k)
        {
            var r = S(12, 610, 451, 128); Round(r, new Color(.86f, .7f, .5f)); Round(new Rect(r.x + 4 * k, r.y + 4 * k, r.width - 8 * k, r.height - 8 * k), new Color(1, .96f, .88f));
            if (art != null && art.Length > 0)
            {
                int n = 6; if (GUI.Button(Bench.Stage(16, 622, 30, 54), "‹", Style(baloo, 30 * k, new Color32(107, 61, 28, 255)))) stickerPage--; if (GUI.Button(Bench.Stage(429, 622, 30, 54), "›", Style(baloo, 30 * k, new Color32(107, 61, 28, 255)))) stickerPage++;
                for (int i = 0; i < n; i++)
                {
                    var a = art[((stickerPage * n + i) % art.Length + art.Length) % art.Length]; var d = Bench.Stage(50 + i * 63, 620, 58, 58);
                    if (a.name == sticker) Round(d, new Color(.95f, .8f, .5f)); GUI.DrawTexture(new Rect(d.x + 4 * k, d.y + 4 * k, d.width - 8 * k, d.height - 8 * k), a, ScaleMode.ScaleToFit);
                    if (GUI.Button(d, GUIContent.none, GUIStyle.none)) { sticker = a.name; Sfx.Play("mg_tap"); }
                }
            }
            GUI.Label(Bench.Stage(20, 678, 280, 52), t.placed == 0 ? "Pick a sticker, then tap the " + State.parts[t.part].name.ToLower() : "Add more if you like, then tap Done", Style(hand, 16 * k, new Color32(107, 61, 28, 255), TextAnchor.MiddleLeft));
            if (t.placed > 0 && Button(Bench.Stage(300, 680, 155, 50), greenTex, "Done ✓", 20 * k)) FinishStickers(t);
        }

        void RepairScreen(float k)
        {
            var all = new Rect(0, 0, Screen.width, Screen.height); uiRects.Add(all); var o = GUI.color; GUI.color = new Color(.06f, .07f, .08f, .96f); GUI.DrawTexture(all, Texture2D.whiteTexture); GUI.color = o;
            GUI.Label(Bench.Stage(16, 10, 400, 40), "Fix the " + State.parts[repair.part].name.ToLower(), Style(baloo, 20 * k, Color.white, TextAnchor.MiddleLeft));
            var board = Bench.Stage(14, 90, 447, 600); Round(board, new Color(.33f, .36f, .3f)); Round(new Rect(board.x + 6 * k, board.y + 6 * k, board.width - 12 * k, board.height - 12 * k), new Color(.09f, .2f, .15f));
            var goal = Bench.Stage(40, 104, 395, 40); Round(goal, new Color(.04f, .1f, .07f)); GUI.Label(goal, mini.Goal, Style(baloo, 14 * k, new Color(.98f, .82f, .3f)));
            mini.Gui(Bench.Stage(30, 156, 415, 520));
            if (mini != null && mini.done) { var r = repair; repair = null; mini = null; DoWork(r, 1); Say("Done! Put it back together"); return; }
            if (Button(Bench.Stage(150, 712, 175, 56), blueTex, "Skip", 20 * k)) { var r = repair; repair = null; mini = null; DoWork(r, 1); }
        }

        // ---- hand-over: parcel, counter, customer (Counter.cs) and the cash pill ----
        Counter counter; int handover, lineAt; Transform parcel; Quaternion camRot; Counter.Job job; float levelStart; static Texture2D cashTex, talkTex, nextTex; static readonly Texture2D[] tagTex = new Texture2D[10];
        static readonly string[] tagShadow = { "#a9501c", "#2f6aa8", "#5f871c", "#963a5e", "#6a4199", "#9c6f12", "#24786d", "#a3332a", "#455f78", "#86502c" }; // talk/layout.json tags[i][1]
        public int Cash { get => PlayerPrefs.GetInt("cash", 0); set => PlayerPrefs.SetInt("cash", value); }
        public bool HandingOver => handover > 0;
        /// <summary>GameFlow: the clock runs from ShiftStart to ShiftEnd over the first 120 s of the job.</summary>
        float Hour => Mathf.Min(Counter.ShiftEnd(levelIndex), Counter.ShiftStart(levelIndex) + (Time.time - levelStart) * (Counter.ShiftEnd(levelIndex) - Counter.ShiftStart(levelIndex)) / 120);
        /// <summary>GameFlow.JobMood: "rough" unless slips &lt; 5 and replaces &lt; 2 ("fine"); "great" if also slips &lt; 3 and time &lt;= par.
        /// The port has no slips or paid replaces yet, and where the par time comes from is not found, so NaN keeps it at "fine".</summary>
        static string JobMood(int slips, int replaces, float time, float par)
        {
            if (slips >= 5 || replaces >= 2) return "rough";
            return time <= par && slips < 3 ? "great" : "fine";
        }
        IEnumerator HandOver()
        {
            // Counter.HandBack, translated: the box pops up where the device sits (0.35 s, OutBack) while the device flies in (0.62 s);
            // the device sinks (0.24 s) as the flaps close (0.36 s); the twine is tied (0.35 s); the view turns to the counter (1 s, lens 1 -> 1.3)
            // while the box rides up onto the ledge; then the customer appears (0.7 s), and GameFlow.PickUp waits 0.8 s before the talk.
            handover = 1; var pre = Resources.Load<GameObject>("Original/Parcel");
            job = counter.JobOf((string)plan[levelIndex]["key"]);
            Parcel box = null; var onMat = new Vector3(root ? root.position.x : bench.anchor.x, .12f, root ? root.position.z : bench.anchor.z);
            if (pre)
            {
                box = new Parcel(pre, bench.radius); parcel = box.root; parcel.position = onMat; parcel.localScale = Vector3.one * box.scale * .01f;
                box.Open(1); box.Tie(0);
                var packed = root ? box.PackOf(root, onMat) : null;
                yield return Run(.62f, k => { parcel.localScale = Vector3.one * box.scale * Mathf.Max(.01f, Parcel.OutBack01(Mathf.Min(1, k * .62f / .35f))); if (packed != null) Parcel.Fly(packed, k); });
                parcel.localScale = Vector3.one * box.scale;
                Sfx.Play("SFX_Plastic_Install");
                // HandBack: 12 peanuts from the top of the box (h + 0.12) at 0.9 radius, and b__4 (0.22 s): the box squashes,
                // a = sin(k pi)(1 - 0.4 k), scale (1 + 0.035 a, 1 - 0.06 a, 1 + 0.035 a)
                Peanuts.Burst(new Vector3(parcel.position.x, box.h + .12f, parcel.position.z), bench.radius * .9f, 12);
                yield return Run(.36f, k =>
                {
                    if (packed != null) Parcel.Sink(packed, Mathf.Min(1, k * .36f / .24f)); box.Open(1 - k);
                    float q = Mathf.Min(1, k * .36f / .22f), a = Mathf.Sin(q * Mathf.PI) * (1 - .4f * q);
                    parcel.localScale = box.scale * new Vector3(1 + .035f * a, 1 - .06f * a, 1 + .035f * a);
                });
                parcel.localScale = Vector3.one * box.scale;
                box.Open(0); if (root) root.gameObject.SetActive(false);
                yield return Run(.35f, box.Tie); box.Tie(1);
            }
            handover = 2; Cash += Economy.Fee(levelIndex, State.parts.Values.Count(p => p.removable)); // Economy.Fee: the base line of the invoice
            Sfx.Play("complete");
            // GameFlow.PickUp: the street of the end of the shift (even jobs: evening; odd: the default street), the clock and the calendar day of the job
            // (strings read from global-metadata: rain / evening / morning)
            counter.SetStreet(job.rainy ? "rain" : (levelIndex & 1) == 0 ? "evening" : "morning"); counter.SetHour(Hour); counter.SetDay((levelIndex + 2) / 2);
            counter.SetPose(job, (string)job.pickup?[JobMood(0, 0, Time.time - levelStart, float.NaN)] ?? (string)job.pickup?["fine"] ?? "happy"); counter.Appear(0); counter.Show(true);
            float fov0 = cam.fieldOfView; var (vp, vl) = Counter.View(fov0 * 1.3f); Vector3 p0 = cam.transform.position; Quaternion r0 = cam.transform.rotation, r1 = Quaternion.LookRotation(vl - vp);
            // the box goes onto the ledge (RoomPt(x, LEDGE_TOP 20.4, -8)), to the left (x -42) when the customer is short; it shrinks to fit 3.8 units
            Vector3 b0 = parcel ? parcel.position : Vector3.zero, b1 = Counter.RoomPt(job.shortCut ? -42 : 0, 20.4f, -8);
            float s0 = box != null ? box.scale : 1, fit = Mathf.Min(1, 3.8f / (bench.radius * 1.25f));
            yield return Run(1, k =>
            {
                cam.fieldOfView = fov0 * (1 + .3f * k); cam.transform.position = Vector3.Lerp(p0, vp, k); cam.transform.rotation = Quaternion.Slerp(r0, r1, k);
                if (parcel) { parcel.position = Vector3.Lerp(b0, b1, k) + Vector3.up * Mathf.Sin(k * Mathf.PI) * 1.5f; parcel.localScale = Vector3.one * s0 * ((fit - 1) * k + 1); }
            });
            yield return Run(.7f, counter.Appear);
            yield return new WaitForSeconds(.8f);
            lineAt = 0; counter.SetPose(job, job.lines[0].pose); handover = 3;
        }
        /// <summary>HandBack's Run(dur, fn): calls fn with k from 0 to 1 over dur seconds, ending on exactly 1.</summary>
        static IEnumerator Run(float dur, System.Action<float> fn) { for (float t = 0; t < dur; t += Time.deltaTime) { fn(t / dur); yield return null; } fn(1); }
        /// <summary>TalkBox.OnTap: the next line (with its pose), and after the last one the customer walks off (Counter.WalkOff, 0.65 s).</summary>
        void NextLine() { if (++lineAt < job.lines.Count) counter.SetPose(job, job.lines[lineAt].pose); else StartCoroutine(EndHandOver()); }
        IEnumerator EndHandOver()
        {
            handover = 4; yield return Run(.65f, counter.WalkOff);
            counter.Show(false); if (parcel) Destroy(parcel.gameObject); cam.transform.rotation = camRot; cam.transform.position = camHome; Bench.Shift(cam); handover = 0; StartCoroutine(LoadLevel(levelIndex + 1));
        }
        public void TestHandOver() => StartCoroutine(HandOver());
        public void TestEndHandOver() { if (handover == 3) { lineAt = job.lines.Count; StartCoroutine(EndHandOver()); } }
        void CashPill(float k)
        {
            if (!cashTex) cashTex = Resources.Load<Texture2D>("Counter/ui/cash");
            var r = Bench.Stage(17, 17, 114, 44); GUI.DrawTexture(r, cashTex);
            var s = Style(baloo, 22 * k, new Color(.16f, .25f, .12f)); s.alignment = TextAnchor.MiddleCenter; GUI.Label(new Rect(r.x, r.y + 2 * k, r.width, r.height), "$" + Cash, s);
        }
        void TalkBox(float k)
        {
            if (!talkTex) { talkTex = Resources.Load<Texture2D>("Counter/ui/talkbox"); nextTex = Resources.Load<Texture2D>("Counter/ui/next"); for (int i = 0; i < tagTex.Length; i++) tagTex[i] = Resources.Load<Texture2D>("Counter/ui/tag" + i); }
            var box = Bench.Stage(12, 620, 451, 198); GUI.DrawTexture(box, talkTex); // talk/layout.json
            // TalkBox.SetTag: tag{hash(who) % 10}, the name in white with a 2 px shadow of tags[i][1]
            var who = Bench.Stage(34, 602, Mathf.Max(74.8f, 16 + job.name.Length * 11), 50); var tag = tagTex[job.tag]; if (tag) GUI.DrawTexture(who, tag);
            ColorUtility.TryParseHtmlString(tagShadow[job.tag], out var shadow);
            var ws = Style(hand, 20 * k, shadow); ws.alignment = TextAnchor.MiddleCenter; GUI.Label(new Rect(who.x, who.y + 2 * k, who.width, who.height), job.name, ws);
            ws = Style(hand, 20 * k, Color.white); ws.alignment = TextAnchor.MiddleCenter; GUI.Label(who, job.name, ws);
            var ls = Style(hand, 23 * k, new Color32(107, 61, 28, 255)); ls.wordWrap = true; ls.alignment = TextAnchor.UpperLeft; GUI.Label(Bench.Stage(38, 662, 399, 124), job.lines[Mathf.Min(lineAt, job.lines.Count - 1)].line, ls);
            var o = GUI.color; GUI.color = new Color(1, 1, 1, .5f + .5f * Mathf.Abs(Mathf.Sin(Time.time * 3))); if (nextTex) GUI.DrawTexture(Bench.Stage(427.25f, 781, 13.75f, 21), nextTex); GUI.color = o;
            if (GUI.Button(box, GUIContent.none, GUIStyle.none)) NextLine();
        }

        void WinScreen(float k)
        {
            if (photo == null) { photo = new RenderTexture(512, 512, 24); var old = cam.targetTexture; float a = cam.aspect; var home0 = cam.transform.position; cam.transform.position = bench.anchor + (home0 - bench.anchor) * .62f; cam.targetTexture = photo; cam.aspect = 1; cam.ResetProjectionMatrix(); cam.Render(); cam.transform.position = home0; cam.targetTexture = old; cam.aspect = a; Bench.Shift(cam); wonAt = Time.time; made.Add(photo); Sfx.Play("win"); }
            float t = Mathf.Clamp01((Time.time - wonAt) / .6f), s = Mathf.SmoothStep(.4f, 1, t) * (1 + .06f * Mathf.Sin(t * Mathf.PI));
            var m = GUI.matrix; var c = Bench.Stage(237.5f, 430, 0, 0).position; GUIUtility.RotateAroundPivot(-6, c); GUIUtility.ScaleAroundPivot(Vector2.one * s, c);
            var frame = Bench.Stage(162, 322, 151, 216); GUI.DrawTexture(frame, polTex);
            var pic = new Rect(frame.x + frame.width * .1f, frame.y + frame.height * .1f, frame.width * .8f, frame.width * .8f); GUI.DrawTextureWithTexCoords(pic, photo, new Rect(.1f, .1f, .8f, .8f));
            GUI.Label(new Rect(frame.x, pic.yMax, frame.width, frame.yMax - pic.yMax - frame.height * .04f), State.title, Style(hand, 15 * k, new Color32(107, 61, 28, 255)));
            GUI.matrix = m;
            if (t >= 1 && Button(S(170, 742, 135, 56), greenTex, "Done ✓", 20 * k)) { menu = false; StartCoroutine(HandOver()); }
        }
    }
}
