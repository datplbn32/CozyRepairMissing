using System.Linq;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>The work desk as in the original (BenchWorld + bench.json): wooden desk, cutting mat, fixed top-down camera.
    /// bench.json is in three.js space, so x is negated.</summary>
    public sealed class Bench
    {
        public readonly Vector3 anchor;          // where the device sits
        public readonly float radius;            // device size on the desk
        public readonly Rect matArea, screwBox;  // x/z ranges on the desk
        public readonly float deskTop;
        public Vector3 dishCenter; public float dishRadius;   // the screw dish, where removed screws go
        public Transform screwdriver; public Vector3 dockTip, dockAxis; public float dockScale;   // the 3D screwdriver and its resting pose
        public readonly JObject hud;
        public const float StageW = 475, StageH = 844;
        readonly GameObject root;

        static Vector3 V(JToken a) => new Vector3(-(float)a[0], (float)a[1], (float)a[2]);
        static Rect Area(JToken a) => Rect.MinMaxRect(-(float)a["maxX"], (float)a["minZ"], -(float)a["minX"], (float)a["maxZ"]);

        public Bench(Camera cam)
        {
            var j = JObject.Parse(Resources.Load<TextAsset>("Bench/bench").text); var ph = (JObject)j["phone"];
            anchor = V(ph["anchor"]); radius = (float)ph["radius"]; deskTop = (float)ph["deskTop"]; matArea = Area(ph["matArea"]); screwBox = Area(ph["screwBox"]); hud = (JObject)ph["hud"]; if (ph["topInset"] != null) MatLayout.TopInset = (float)ph["topInset"];
            root = new GameObject("Bench");

            // Desk, cutting mat and desk props come from the APK scene (see Editor/ExtractOriginal.cs); planes are only a fallback.
            var orig = Resources.Load<GameObject>("Original/Desk");
            if (orig)
            {
                var d = Object.Instantiate(orig, root.transform); d.name = "OriginalDesk";
                foreach (var r in d.GetComponentsInChildren<Renderer>(true))
                {
                    bool decal = r.sharedMaterial && r.sharedMaterial.renderQueue >= 3000; // baked contact shadows under the props
                    r.shadowCastingMode = decal || r.name == "Desk" || r.name == "Cutting Mat" ? UnityEngine.Rendering.ShadowCastingMode.Off : UnityEngine.Rendering.ShadowCastingMode.On;
                    if (r.name == "Desk") r.material.mainTextureScale = new Vector2(16, 9.3f); // DeskWood repeats about every 15 units, as on the plane fallback
                }
                // BenchWorld places the props from bench.json (three.js space: x negated, so the quaternion's y and z flip sign).
                var props = (JArray)ph["props"]; string[] names = { "lamp", "mug", "photoframe" };
                for (int i = 0; i < props.Count && i < names.Length; i++)
                {
                    var t = d.transform.Find("Desk Props/" + names[i]); if (!t) continue; var p = props[i]; var q = p["quat"];
                    t.position = V(p["position"]); t.rotation = new Quaternion((float)q[0], -(float)q[1], -(float)q[2], (float)q[3]); t.localScale = Vector3.one * (float)p["scale"][0];
                }
                // In the recording the screw dish sits in the booster slot right of centre (the screwdriver lies beside it); the scene keeps it in the screw box.
                var dish = d.transform.Find("Desk Props/screwdish"); var slot = ph["boosterSlots"]?[0];
                if (dish && slot != null)
                {
                    var solid = dish.GetComponentsInChildren<Renderer>().Where(r => r.sharedMaterial && r.sharedMaterial.renderQueue < 3000).ToArray(); var b = solid[0].bounds; foreach (var r in solid) b.Encapsulate(r.bounds);
                    float k = (float)slot["size"] / Mathf.Max(b.size.x, b.size.z); var target = V(slot["pos"]);
                    dish.localScale *= k; var off = (b.center - dish.position) * k; dish.position = new Vector3(target.x - off.x, dish.position.y, target.z - off.z);
                    dishCenter = new Vector3(target.x, deskTop, target.z); dishRadius = (float)slot["size"] * .5f;
                }
            }
            else
            {
                var desk = Plane("Desk", Resources.Load<Texture2D>("Bench/DeskWood"), new Color(.62f, .47f, .38f), .35f);
                desk.transform.position = new Vector3(0, 0, 0); desk.transform.localScale = new Vector3(60, 1, 60); desk.GetComponent<Renderer>().sharedMaterial.mainTextureScale = new Vector2(4, 4);
                var mat = (JObject)ph["mat"];
                var m = Plane("CuttingMat", Resources.Load<Texture2D>("Bench/CuttingMat_web"), Color.white, .12f);
                m.transform.position = V(mat["position"]); m.transform.localScale = new Vector3((float)mat["mw"], 1, (float)mat["md"]);
            }

            // The screwdriver rests in its dock beside the dish (driverDock); the prefab is modelled lying in that pose with its tip at the origin.
            var dock = ph["driverDock"]; var sd = Resources.Load<GameObject>("Original/Tools/screwdriver");
            if (dock != null && sd)
            {
                dockTip = V(dock["tip"]); var end = V(dock["end"]); screwdriver = Object.Instantiate(sd, root.transform).transform; screwdriver.name = "Screwdriver";
                var b = new Bounds(); bool first = true; foreach (var r in screwdriver.GetComponentsInChildren<Renderer>()) { if (first) b = r.bounds; else b.Encapsulate(r.bounds); first = false; }
                dockScale = (end - dockTip).magnitude / (b.center.magnitude * 2); screwdriver.localScale = Vector3.one * dockScale; screwdriver.position = dockTip; dockAxis = b.center.normalized;
            }

            // BenchWorld.Fit: camera at cameraPos looking at the origin (Game.unity rot 65.22), fov 38 on portrait screens (30 on wide ones), no lens shift.
            cam.fieldOfView = cam.aspect >= 1 ? 30 : (float)ph["fov"]; cam.transform.position = V(ph["cameraPos"]); cam.transform.LookAt(Vector3.zero);
            Shift(cam);
            cam.nearClipPlane = .5f; cam.farClipPlane = 300; cam.clearFlags = CameraClearFlags.SolidColor; cam.backgroundColor = new Color(.24f, .15f, .1f);
            RenderSettings.ambientMode = UnityEngine.Rendering.AmbientMode.Flat; RenderSettings.ambientLight = new Color(.55f, .55f, .6f);
            var sun = Object.FindFirstObjectByType<Light>();
            // Game.unity: Sun rot (28.67, 329.64) warm and hard-shadowed, Room Light (78.1, 161.57) 0.43. Their URP intensities are tone-mapped by the Global Volume, so they are scaled down here.
            if (sun) { sun.type = LightType.Directional; sun.transform.rotation = Quaternion.Euler(28.67f, 329.64f, 0); sun.intensity = 1.15f; sun.color = new Color(1, .796f, .596f); sun.shadows = LightShadows.Soft; sun.shadowStrength = .6f; }
            var room = new GameObject("Room Light").AddComponent<Light>(); room.transform.SetParent(root.transform); room.type = LightType.Directional; room.transform.rotation = Quaternion.Euler(78.1f, 161.57f, 0); room.intensity = .43f; room.color = new Color(.949f, .914f, .882f); room.shadows = LightShadows.None;
        }

        /// <summary>BenchWorld keeps the view width of the 475 x 844 stage: narrower screens see more of the desk above and below.</summary>
        public static void Shift(Camera cam) { cam.ResetProjectionMatrix(); if (cam.aspect < 1) cam.fieldOfView = 2 * Mathf.Atan(Mathf.Tan(19 * Mathf.Deg2Rad) * Mathf.Max(1, StageW / StageH / cam.aspect)) * Mathf.Rad2Deg; }

        GameObject Plane(string n, Texture2D tex, Color c, float smooth)
        {
            var g = new GameObject(n); g.transform.SetParent(root.transform, false);
            var mesh = new Mesh { vertices = new[] { new Vector3(-.5f, 0, -.5f), new Vector3(-.5f, 0, .5f), new Vector3(.5f, 0, .5f), new Vector3(.5f, 0, -.5f) }, uv = new[] { new Vector2(1, 1), new Vector2(1, 0), new Vector2(0, 0), new Vector2(0, 1) }, triangles = new[] { 0, 1, 2, 0, 2, 3 } };
            mesh.RecalculateNormals(); g.AddComponent<MeshFilter>().sharedMesh = mesh;
            var mat = new Material(Resources.Load<Material>("Templates/Opaque")) { mainTexture = tex, color = c }; mat.SetFloat("_Glossiness", smooth); mat.SetFloat("_Metallic", 0);
            var r = g.AddComponent<MeshRenderer>(); r.sharedMaterial = mat; r.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off; return g;
        }

        /// <summary>A free spot on the mat for the n-th part taken out (right side first, then left, as in the recording).</summary>
        readonly float[] packZ = new float[2]; readonly float[] packY = new float[2];
        public void ResetPack() { packZ[0] = packZ[1] = matArea.yMin + .4f; packY[0] = packY[1] = 0; }
        /// <summary>Lays a removed part on the mat: screen-right column first (world -x, the camera looks down -z), then the left one, top to bottom; a full column starts a new layer.</summary>
        public Vector3 Pack(Vector3 size)
        {
            if (packZ[0] == 0 && packZ[1] == 0) ResetPack();
            int c = packZ[0] <= packZ[1] + 1.5f ? 0 : 1; if (packZ[c] + size.z > matArea.yMax - 2.2f) { packZ[c] = matArea.yMin + .4f; packY[c] += 1; }
            float x = c == 0 ? matArea.xMin + size.x * .5f + .2f : matArea.xMax - size.x * .5f - .2f, z = packZ[c] + size.z * .5f; packZ[c] += size.z + .3f;
            return new Vector3(x, deskTop + size.y * .5f + packY[c] * .6f, z);
        }
        public Vector3 SpotOnMat(int n, float size)
        {
            float x = n % 2 == 0 ? matArea.xMax - 1.4f : matArea.xMin + 1.4f; float z = anchor.z - 3.5f + (n / 2) * 2.4f;
            return new Vector3(x, deskTop + size * .5f, Mathf.Min(z, matArea.yMax - 3));
        }
        public Vector3 ScrewSpot(int n) => dishRadius > 0 ? dishCenter + Quaternion.Euler(0, n * 137.5f, 0) * Vector3.forward * (dishRadius * .55f * Mathf.Sqrt((n % 9 + 1) / 9f)) + Vector3.up * (.22f + .06f * (n / 9)) : new Vector3(Mathf.Lerp(screwBox.xMin + .3f, screwBox.xMax - .3f, (n % 5) / 4f), deskTop + .25f, Mathf.Lerp(screwBox.yMin + .3f, screwBox.yMax - .3f, (n / 5 % 3) / 2f));

        /// <summary>Stage (475 x 844) to screen pixels; the stage is fitted to the screen height as in BenchWorld.Fit.</summary>
        public static Rect Stage(float x, float y, float w, float h)
        {
            float k = Mathf.Min(Screen.height / StageH, Screen.width / StageW), ox = (Screen.width - StageW * k) / 2;
            return new Rect(ox + x * k, y * k, w * k, h * k);
        }
        public Rect HudRect(string n) { var r = hud[n]; return Stage((float)r["x"], (float)r["y"], (float)r["w"], (float)r["h"]); }
    }
}
