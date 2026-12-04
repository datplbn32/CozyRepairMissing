using System.Collections.Generic;
using System.Linq;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>The hand-over at the end of a job (Flow.Counter + GameFlow.PickUp, translated).
    /// Room, counter, clock and calendar come from the APK's counter/room.prefab (room.json: three.js space, x negated);
    /// customers and lines from counter/cast.json and counter/jobs.json (English text only).</summary>
    public sealed class Counter
    {
        readonly GameObject root; readonly Transform customer; readonly Material customerMat, streetMat; readonly JObject jobs, cast, room, calendarJson, clockJson;
        readonly Renderer clockScreen, calendarPage; Texture2D clockTex, calendarTex;
        float custY, custH;

        /// <summary>Counter.CounterView: from (0, 3.6, 8) step back 1.2 and up 0.5 until the desk edge (0, 0.12, 0) and the shelf top (0, 19.6, -17.4)
        /// fit in 87% of the field of view, then look 20 units along the middle ray, tilted down by 2% of the field of view.</summary>
        public static (Vector3 pos, Vector3 look) View(float fovDeg)
        {
            float fov = fovDeg * Mathf.Deg2Rad, y = 3.6f, z = 8;
            System.Func<float, float, float> down = (py, pz) => Mathf.Atan2(y - py, z - pz);
            for (int i = 30; i > 0 && down(.12f, 0) - down(19.6f, -17.4f) > fov * .87f; i--) { z += 1.2f; y += .5f; }
            float mid = fov * .02f + (down(19.6f, -17.4f) + down(.12f, 0)) * .5f;
            return (new Vector3(0, y, z), new Vector3(0, y - Mathf.Sin(mid) * 20, z - Mathf.Cos(mid) * 20));
        }
        /// <summary>Counter.RoomPt: room units (COUNTER_Z = -17, ROOM_S = 0.1) to world.</summary>
        public static Vector3 RoomPt(float x, float y, float z) => new Vector3(-x * .1f, y * .1f, (z + 17) * .1f - 17); // room units are three.js space, as in Counter.Build (x negated)

        // GameFlow.ShiftStart / ShiftEnd: odd jobs are a morning shift (8:15-10:45 until 11:54), even ones an afternoon shift (13:15-16:30 until 18:30)
        public static float ShiftStart(int job) { uint h = (uint)job * 0x9E3779B1u; float r = ((h ^ h >> 15) % 1000) / 999f; return (job & 1) == 1 ? r * 2.5f + 8.25f : r * 3.25f + 13.25f; }
        public static float ShiftEnd(int job) => (job & 1) == 1 ? 11.9f : 18.5f;

        static Vector3 V(JToken a) => new Vector3(-(float)a[0], (float)a[1], (float)a[2]);

        public Counter(Bench bench)
        {
            root = new GameObject("Counter");
            room = JObject.Parse(Resources.Load<TextAsset>("Counter/room").text);
            jobs = JObject.Parse(Resources.Load<TextAsset>("Counter/jobs").text); cast = JObject.Parse(Resources.Load<TextAsset>("Counter/cast").text);
            calendarJson = JObject.Parse(Resources.Load<TextAsset>("Counter/calendar").text); clockJson = JObject.Parse(Resources.Load<TextAsset>("Counter/clock").text);
            var roomPos = V(room["roomPosition"]);
            var prefab = Resources.Load<GameObject>("Original/Room");
            if (prefab)
            {
                var r = Object.Instantiate(prefab, root.transform); r.name = "room";
                foreach (var mr in r.GetComponentsInChildren<Renderer>())
                {
                    mr.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off;
                    if (mr.name == "counter_wall" || mr.name == "counter_static")
                    {   // countercutout.shader: the window is see-through
                        var m = new Material(Shader.Find("Unlit/Transparent Cutout")) { mainTexture = mr.sharedMaterial.mainTexture }; m.SetFloat("_Cutoff", .5f); mr.sharedMaterial = m;
                    }
                    else if (mr.sharedMaterial && mr.sharedMaterial.shader.name == "Standard") mr.sharedMaterial = new Material(Shader.Find(mr.sharedMaterial.mainTexture ? "Unlit/Texture" : "Unlit/Color")) { mainTexture = mr.sharedMaterial.mainTexture, color = mr.sharedMaterial.color }; // the room art is baked
                    if (mr.name == "deskShadow") mr.enabled = false; // a soft blob that needs the APK's blend shader
                    if (mr.name == "calendarPage") { calendarPage = mr; mr.sharedMaterial = new Material(Shader.Find("Unlit/Texture")); }
                    if (mr.name == "clockScreen") { clockScreen = mr; mr.sharedMaterial = new Material(Shader.Find("Unlit/Texture")); }
                }
            }
            // the street picture far behind the window (Counter.Build)
            var st = (JObject)room["street"]; var pos = roomPos + V(st["position"]) * .1f;
            var street = Quad("street", pos, new Vector2((float)st["size"][0], (float)st["size"][1]) * .1f); street.position -= Vector3.up * (float)st["size"][1] * .1f * .5f;
            streetMat = street.GetComponent<Renderer>().sharedMaterial; streetMat.renderQueue = 2990; // behind the customer: neither writes depth
            // the customer stands outside, between the window wall and the street (Counter.CustomerCut: z = (-30 + 17) * 0.1 - 17)
            customer = Quad("customer", RoomPt(0, 0, -30), Vector2.one); customerMat = customer.GetComponent<Renderer>().sharedMaterial; customerMat.renderQueue = 2995;
            root.SetActive(false);
        }

        Transform Quad(string n, Vector3 at, Vector2 size)
        {
            var g = new GameObject(n); g.transform.SetParent(root.transform, false); g.transform.position = at;
            var mesh = new Mesh { vertices = new[] { new Vector3(-.5f, 0, 0), new Vector3(.5f, 0, 0), new Vector3(.5f, 1, 0), new Vector3(-.5f, 1, 0) }, uv = new[] { new Vector2(1, 0), new Vector2(0, 0), new Vector2(0, 1), new Vector2(1, 1) }, triangles = new[] { 0, 2, 1, 0, 3, 2, 0, 1, 2, 0, 2, 3 } };
            g.AddComponent<MeshFilter>().sharedMesh = mesh; g.AddComponent<MeshRenderer>().sharedMaterial = new Material(Shader.Find("Sprites/Default"));
            g.transform.localScale = new Vector3(size.x, size.y, 1); return g.transform;
        }

        /// <summary>Counter.SetStreet: street_{name} at the street level of room.json (linear grey, the look presets taken as 1).</summary>
        public void SetStreet(string name)
        {
            streetMat.mainTexture = Resources.Load<Texture2D>("Counter/street_" + name);
            float l = Mathf.LinearToGammaSpace((float?)room["streetLevel"]?[name] ?? 1); streetMat.color = new Color(l, l, l, 1);
        }

        static Texture2D Png(string n) { var t = new Texture2D(2, 2, TextureFormat.RGBA32, false); t.LoadImage(Resources.Load<TextAsset>("Counter/" + n).bytes); return t; }
        /// <summary>Counter.Blit: a cell of an atlas laid over the page with its alpha.</summary>
        static void Blit(Color32[] page, int pw, int ph, Color32[] src, int sw, int sx, int cw, int dx)
        {
            int sh = src.Length / sw;
            for (int y = 0; y < Mathf.Min(ph, sh); y++)
                for (int x = 0; x < cw; x++)
                {
                    int px = dx + x; if (px < 0 || px >= pw) continue; var s = src[y * sw + sx + x]; if (s.a == 0) continue;
                    var d = page[y * pw + px]; float a = s.a / 255f;
                    page[y * pw + px] = new Color32((byte)(d.r + (s.r - d.r) * a), (byte)(d.g + (s.g - d.g) * a), (byte)(d.b + (s.b - d.b) * a), (byte)Mathf.Max(d.a, s.a));
                }
        }

        /// <summary>Counter.RedrawClock (clock.json): "HH:MM" on #2f3a33; char of slot k is cell k * 11 + char index, left edge at slotX[k].</summary>
        public void SetHour(float hour)
        {
            if (!clockScreen) return;
            int w = (int)clockJson["size"][0], h = (int)clockJson["size"][1], cell = (int)clockJson["cell"]; string chars = (string)clockJson["chars"];
            ColorUtility.TryParseHtmlString((string)clockJson["bg"], out var bg); var page = Enumerable.Repeat((Color32)bg, w * h).ToArray();
            var atlas = Png("clock_glyphs"); var src = atlas.GetPixels32();
            int hh = Mathf.FloorToInt(hour), mm = Mathf.FloorToInt((hour - hh) * 60); string s = hh.ToString("00") + ":" + mm.ToString("00");
            for (int k = 0; k < 5; k++) Blit(page, w, h, src, atlas.width, (k * chars.Length + chars.IndexOf(s[k])) * cell, cell, (int)clockJson["slotX"][k]);
            Object.Destroy(atlas);
            if (!clockTex) clockTex = new Texture2D(w, h, TextureFormat.RGBA32, false) { wrapMode = TextureWrapMode.Clamp };
            clockTex.SetPixels32(page); clockTex.Apply(); Face(clockScreen, clockTex);
        }

        /// <summary>Counter.SetTime / DrawCalendar: the day number on the page, centred at x 160 (calendar.json), red on Sundays (day % 7 == 0);
        /// each digit is drawn at floor(left) from the sub-pixel phase round(frac(left) * 4).</summary>
        public void SetDay(int day)
        {
            if (!calendarPage) return;
            var pageTex = Png("calendar_page"); int w = pageTex.width, h = pageTex.height; var page = pageTex.GetPixels32(); Object.Destroy(pageTex);
            var atlas = Png(day % 7 == 0 ? "calendar_digits_red" : "calendar_digits_ink"); var src = atlas.GetPixels32();
            string n = day.ToString(); int cell = (int)calendarJson["cell"]; float width = (float?)calendarJson["widths"]?[n] ?? n.Sum(c => (float)calendarJson["advance"][c - '0']);
            float x = (float)calendarJson["centreX"] - width / 2;
            foreach (var c in n)
            {
                float adv = (float)calendarJson["advance"][c - '0'], left = x + adv / 2 - cell / 2f; int ix = Mathf.FloorToInt(left), phase = Mathf.RoundToInt((left - ix) * 4);
                if (phase == 4) { ix++; phase = 0; }
                Blit(page, w, h, src, atlas.width, (phase * 10 + (c - '0')) * cell, cell, ix); x += adv;
            }
            Object.Destroy(atlas);
            CalendarWords(page, w, h, day % 7);
            if (!calendarTex) calendarTex = new Texture2D(w, h, TextureFormat.RGBA32, false) { wrapMode = TextureWrapMode.Clamp };
            calendarTex.SetPixels32(page); calendarTex.Apply(); Face(calendarPage, calendarTex);
        }

        // ---- Counter.Spark.CalendarWords (calendar_words.json; strings are the English I2 terms Art/October, Art/Day_0..6, Art/Day_Letters) ----
        static readonly string[] DayWords = { "SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY", "THURSDAY", "FRIDAY", "SATURDAY" };
        static Font wordFont; static Texture2D wordAtlas;
        static Color32 Hex(string s) { ColorUtility.TryParseHtmlString(s, out var c); return c; }
        /// <summary>Mixes 'c' into the page pixel at (x, row-from-top) by coverage a (Spark.Lay).</summary>
        static void Lay(Color32[] page, int w, int h, int x, int rowTop, Color32 c, float a)
        {
            int y = h - 1 - rowTop; if (x < 0 || x >= w || y < 0 || y >= h || a <= 0) return; a = Mathf.Min(1, a);
            var p = page[y * w + x]; page[y * w + x] = Color32.Lerp(p, new Color32(c.r, c.g, c.b, p.a), a);
        }
        /// <summary>The month over the dark head, the weekday word under the number, the letter row (Sunday red) and the ring round today's letter.</summary>
        void CalendarWords(Color32[] page, int w, int h, int wd)
        {
            var j = JObject.Parse(Resources.Load<TextAsset>("Counter/calendar_words").text);
            Text(page, w, h, "OCTOBER", w * .5f, (float)j["month"]["top"], (float)j["month"]["bottom"], Hex((string)j["month"]["color"]));
            Text(page, w, h, DayWords[wd], w * .5f, (float)j["day"]["top"], (float)j["day"]["bottom"], Hex((string)j["day"]["color"]));
            var L = j["letters"]; var letters = "S M T W T F S".Split(' ');
            for (int i = 0; i < 7 && i < letters.Length; i++)
                Text(page, w, h, letters[i], (float)L["centres"][i], (float)L["ltop"], (float)L["lbottom"], Hex((string)(i == 0 ? L["sunday"] : L["color"])));
            // the ring: centre row from the top = (top + bottom + 1) / 2 - .5, coverage = stroke/2 + .5 - |stroke/2 - r + dist|
            float r = (float)j["ring"]["r"], st = (float)j["ring"]["stroke"], cx = (float)L["centres"][wd], cy = ((float)L["top"] + (float)L["bottom"] + 1) * .5f - .5f; var rc = Hex((string)j["ring"]["color"]);
            for (int y = (int)(cy - r - 2); y <= (int)(cy + r + 2); y++)
                for (int x = (int)(cx - r - 2); x <= (int)(cx + r + 2); x++)
                {
                    float dx = x + .5f - cx, dy = y + .5f - cy, d = Mathf.Sqrt(dx * dx + dy * dy);
                    Lay(page, w, h, x, y, rc, Mathf.Clamp01(st * .5f + .5f - Mathf.Abs(st * .5f - r + d)));
                }
        }
        /// <summary>Stand-in for TextBake.Coverage: the string in Baloo, caps from 'top' to 'bottom' (rows from the top), centred at cx.</summary>
        static void Text(Color32[] page, int w, int h, string s, float cx, float top, float bottom, Color32 c)
        {
            const int size = 64;
            if (!wordFont) wordFont = Resources.Load<Font>("Bench/BalooDa2-ExtraBold"); if (!wordFont) return;
            wordFont.RequestCharactersInTexture(s + "H", size);
            { // the font texture is GPU-only and may be rebuilt by the request: read it back every time
                var src = wordFont.material.mainTexture; var rt = RenderTexture.GetTemporary(src.width, src.height, 0, RenderTextureFormat.ARGB32);
                Graphics.Blit(src, rt); var prev = RenderTexture.active; RenderTexture.active = rt;
                if (wordAtlas) Object.Destroy(wordAtlas); wordAtlas = new Texture2D(src.width, src.height, TextureFormat.RGBA32, false);
                wordAtlas.ReadPixels(new Rect(0, 0, src.width, src.height), 0, 0); wordAtlas.Apply(); RenderTexture.active = prev; RenderTexture.ReleaseTemporary(rt);
            }
            wordFont.GetCharacterInfo('H', out var H, size); float k = (bottom - top) / Mathf.Max(1, H.maxY), width = 0;
            foreach (var ch in s) if (wordFont.GetCharacterInfo(ch, out var ci, size)) width += ci.advance;
            float pen = cx - width * k * .5f;
            foreach (var ch in s)
            {
                if (!wordFont.GetCharacterInfo(ch, out var ci, size)) continue;
                float gx0 = pen + ci.minX * k, gx1 = pen + ci.maxX * k, gy0 = bottom - ci.maxY * k, gy1 = bottom - ci.minY * k; // rows from the top
                for (int y = Mathf.FloorToInt(gy0); y < Mathf.CeilToInt(gy1); y++)
                    for (int x = Mathf.FloorToInt(gx0); x < Mathf.CeilToInt(gx1); x++)
                    {
                        float u = Mathf.InverseLerp(gx0, gx1, x + .5f), v = Mathf.InverseLerp(gy1, gy0, y + .5f); // v: 0 at the glyph bottom
                        var uv = Vector2.Lerp(Vector2.Lerp(ci.uvBottomLeft, ci.uvBottomRight, u), Vector2.Lerp(ci.uvTopLeft, ci.uvTopRight, u), v);
                        Lay(page, w, h, x, y, c, wordAtlas.GetPixelBilinear(uv.x, uv.y).a);
                    }
                pen += ci.advance * k;
            }
        }

        public sealed class Job { public string who, cast, name; public bool shortCut, rainy; public List<(string line, string pose)> lines = new List<(string, string)>(); public JObject pickup; public int tag; }
        /// <summary>The job of a device (jobs.json): its customer, the pick-up poses and the lines said after the repair.</summary>
        public Job JobOf(string key)
        {
            var j = jobs["jobs"].FirstOrDefault(x => (string)x["key"] == key) as JObject; var job = new Job { who = (string)j?["who"] ?? "zoe" };
            job.cast = (string)cast["alias"]?[(string)j?["cast"] ?? job.who] ?? (string)j?["cast"] ?? job.who;
            job.name = (string)cast["cast"]?[job.cast]?["name"] ?? (string)j?["name"]?["en"] ?? job.who; job.shortCut = (bool?)j?["short"] ?? false; job.rainy = (bool?)j?["rainy"] ?? false; job.pickup = j?["pickup"] as JObject;
            foreach (var a in (j?["after"] as JArray) ?? new JArray()) job.lines.Add(((string)a["en"], (string)a["pose"]));
            if (job.lines.Count == 0) job.lines.Add(("Thank you so much!", "happy"));
            uint hsh = 0; foreach (var c in job.who) hsh = hsh * 31 + c; job.tag = (int)(hsh % 10); // TalkBox.SetTag
            return job;
        }

        /// <summary>Counter.CustomerCut + UsePose: k = stature * 24.948 / ref world units per pixel; the picture hangs from the floor line (anchor, plus the pose dx/dy);
        /// short people stand on a raised floor so their head still shows: y = -12.16 + (1 - stature) * 24.948 * 0.4 below stature 0.95.</summary>
        public void SetPose(Job job, string pose)
        {
            var person = cast["cast"]?[job.cast] as JObject; var tex = Pose(job.cast, person, pose); customerMat.mainTexture = tex; if (!tex || person == null) return;
            var p = person["poses"]?[tex.name] as JObject; float stature = (float)(person["stature"] ?? 1), k = stature * 24.948f / (float)(person["ref"] ?? 720);
            float w = p != null ? (float)p["w"] : tex.width, h = p != null ? (float)p["h"] : tex.height, ax = p != null ? (float)p["anchor"][0] : w * .5f, ay = p != null ? (float)p["anchor"][1] : h;
            float dx = (float?)p?["dx"] ?? 0, dy = (float?)p?["dy"] ?? 0;
            customer.localScale = Vector3.one; custY = stature >= .95f ? -12.16f : (1 - stature) * 24.948f * .4f - 12.16f; custH = k * h;
            // x is mirrored (camera looks down -z): the picture's left edge goes to +x
            var m = customer.GetComponent<MeshFilter>().sharedMesh;
            m.vertices = new[] { new Vector3(-k * ((w - ax) - dx), k * ((ay + dy) - h), 0), new Vector3(k * (ax + dx), k * ((ay + dy) - h), 0), new Vector3(k * (ax + dx), k * (ay + dy), 0), new Vector3(-k * ((w - ax) - dx), k * (ay + dy), 0) };
            m.RecalculateBounds(); Place(0, 1);
        }
        /// <summary>The screens are mapped for the APK's top-down page (Counter.FlipRows): flipped upside down here.</summary>
        static void Face(Renderer r, Texture t) { var m = r.sharedMaterial; m.mainTexture = t; m.mainTextureScale = new Vector2(1, -1); m.mainTextureOffset = new Vector2(0, 1); }
        void Place(float dropK, float alpha) { var cp = customer.position; cp.y = custY - dropK * custH; customer.position = cp; customerMat.color = new Color(1, 1, 1, alpha); }
        /// <summary>Counter.Appear (0.7 s): fades in by k * 3 and rises from 0.6 of its height below (OutCubic).</summary>
        public void Appear(float k) => Place((1 - Parcel.OutCubic(k)) * .6f, Mathf.Min(1, k * 3));
        /// <summary>Counter.WalkOff (0.65 s): sinks 0.55 of its height (InCubic) and fades out over the last 65%.</summary>
        public void WalkOff(float k) => Place(k * k * k * .55f, 1 - Mathf.Clamp01((k - .35f) / .65f));

        public void Show(bool on) => root.SetActive(on);

        static Texture2D Pose(string who, JObject person, string pose)
        {
            var e = person?["expr"]?[pose]; var names = e == null ? new string[0] : e.Type == JTokenType.Array ? e.Select(x => (string)x).ToArray() : new[] { (string)e };
            foreach (var n in names.Concat(new[] { pose, (string)person?["fallback"], "happy", "neutral" }))
            {
                if (n == null) continue; var t = Resources.Load<Texture2D>("Counter/cast/" + who + "/" + n); if (t) return t;
            }
            return Resources.LoadAll<Texture2D>("Counter/cast/" + who).FirstOrDefault(t => t.name != "portrait");
        }
    }
}
