using System.Collections.Generic;
using System.Linq;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>The delivery box (APK counter/parcel.prefab), translated from Counter.Parcel, Counter.PackOf and the HandBack lambdas.
    /// Sizes from parcel.json (cardboardBox(r)): built for r = 4.4761 and scaled to the device radius.</summary>
    public sealed class Parcel
    {
        public readonly Transform root;
        public readonly float scale, h, w, d, t;
        readonly List<(Transform tr, float sign, bool isLong, Vector3 pos, Vector3 axis)> flaps = new List<(Transform, float, bool, Vector3, Vector3)>();
        const float R = 4.4761f, W = 5.5952f, D = 4.2523f, H = 3.4914f, T = .179f;

        public Parcel(GameObject prefab, float radius)
        {
            root = Object.Instantiate(prefab).transform; root.name = "Parcel"; scale = radius / R;
            h = H * scale; w = W * scale; d = D * scale; t = T * scale;
            var blob = root.Find("blob"); if (blob) blob.gameObject.SetActive(false);
            var tw = root.Find("twine"); if (tw) tw.gameObject.SetActive(false); // BoxDress tapes the box; the prefab twine is not shown in the APK
            // CardboardBox: flaps named flapS_* (hinge along z) and flapL_* (long flaps, hinge along x, lie on top); the _n1 side turns the other way
            foreach (Transform c in root)
            {
                if (!c.name.StartsWith("flap")) continue; bool isLong = c.name.StartsWith("flapL");
                flaps.Add((c, c.name.EndsWith("_n1") ? -1 : 1, isLong, c.localPosition, isLong ? Vector3.right : Vector3.forward));
            }
            Dress();
        }

        // ---- Counter.BoxDress (parcel.json sizes, box-local units before scaling) ----
        Transform tape, seamLine; readonly List<(Transform tr, Vector3 axis)> runs = new List<(Transform, Vector3)>(); const float LidTop = 3.6704f;
        static Material BoxMat(Texture tex, Color tint, bool cutout)
        {
            var m = new Material(Shader.Find("Standard")) { mainTexture = tex, color = tint }; m.SetFloat("_Glossiness", .15f);
            if (cutout) { m.SetFloat("_Mode", 1); m.SetFloat("_Cutoff", .5f); m.EnableKeyword("_ALPHATEST_ON"); m.renderQueue = 2450; }
            return m;
        }
        /// <summary>BoxDress.Strip: a flat strip from 'from' along 'along' (len) and 'width' wide, facing 'normal'; printed tape repeats every 8 widths.</summary>
        static Transform Strip(string n, Transform parent, Vector3 from, Vector3 along, Vector3 normal, float len, float wid, Material m, bool printed)
        {
            var g = new GameObject(n); g.transform.SetParent(parent, false); var side = Vector3.Cross(normal, along).normalized * wid * .5f;
            // two-sided with its own vertices per side, so the normals do not cancel out
            Vector3 a = from - side, b = from + side, c = from + along * len + side, e = from + along * len - side; float u = printed ? len / (wid * 8) : 1;
            // Unity space is the original's with x negated, so the print is laid with the u axis reversed (tape) /
            // u across the width as PlaneGeometry(wid, len) does (stickers), otherwise the text reads mirrored
            var uv = printed ? new[] { new Vector2(u, 0), new Vector2(u, 1), new Vector2(0, 1), new Vector2(0, 0) } : new[] { new Vector2(1, 1), new Vector2(0, 1), new Vector2(0, 0), new Vector2(1, 0) };
            var mesh = new Mesh { vertices = new[] { a, b, c, e, a, b, c, e }, uv = uv.Concat(uv).ToArray(), normals = new[] { normal, normal, normal, normal, -normal, -normal, -normal, -normal }, triangles = new[] { 0, 1, 2, 0, 2, 3, 4, 6, 5, 4, 7, 6 } };
            g.AddComponent<MeshFilter>().sharedMesh = mesh; var r = g.AddComponent<MeshRenderer>(); r.sharedMaterial = m; r.shadowCastingMode = UnityEngine.Rendering.ShadowCastingMode.Off; return g.transform;
        }
        void Dress()
        {
            // BoxDress: the cardboard is pulled 12% toward its grey, tinted (.93, .9, .86) and made 0.05 glossier
            foreach (var r in root.GetComponentsInChildren<Renderer>(true))
                foreach (var m in r.materials)
                {
                    if (!m.HasProperty("_Color")) continue; var c = m.color; float g = c.grayscale;
                    var t = Color.Lerp(c, new Color(g, g, g, c.a), .12f); m.color = new Color(t.r * .93f, t.g * .9f, t.b * .86f, c.a);
                    if (m.HasProperty("_Glossiness")) m.SetFloat("_Glossiness", Mathf.Clamp01(m.GetFloat("_Glossiness") + .05f));
                }
            var tapeTex = Resources.Load<Texture2D>("Counter/box/tape"); if (tapeTex) tapeTex.wrapMode = TextureWrapMode.Repeat;
            var tapeMat = BoxMat(tapeTex, new Color(.9f, .86f, .8f), false); float wid = D * .2f;
            // BoxDress.Runs: three runs laid one after another, up the -x wall (0.3 h), across the lid along the seam, down the +x wall;
            // 0.004 above the lid and 0.006 off the walls. Each hangs from its start so Lay can grow it along its length.
            tape = new GameObject("tape").transform; tape.SetParent(root, false); float top = LidTop + .004f, side = W * .5f + .006f;
            TapeRun("runA", new Vector3(-side, top - H * .3f, 0), Vector3.up, Vector3.left, H * .3f, wid, tapeMat);
            TapeRun("runB", new Vector3(-side, top, 0), Vector3.right, Vector3.up, W + .012f, wid, tapeMat);
            TapeRun("runC", new Vector3(side, top, 0), Vector3.down, Vector3.right, H * .3f, wid, tapeMat);
            // the second BoxDress.Runs: a dark line (BoxMat .16, .09, .04 on white) 5% of the tape wide, 0.003 further out, on the box itself
            var lineMat = BoxMat(Texture2D.whiteTexture, new Color(.16f, .09f, .04f, .9f), false); float lw = wid * .05f, lt = top + .003f, ls = side + .003f;
            var line = new GameObject("seamLine").transform; line.SetParent(root, false); seamLine = line;
            Strip("a", line, new Vector3(-ls, lt - H * .3f, 0), Vector3.up, Vector3.left, H * .3f, lw, lineMat, false);
            Strip("b", line, new Vector3(-ls, lt, 0), Vector3.right, Vector3.up, 2 * ls, lw, lineMat, false);
            Strip("c", line, new Vector3(ls, lt, 0), Vector3.down, Vector3.right, H * .3f, lw, lineMat, false);
            line.gameObject.SetActive(false); // Tie hides these runs while packing; they are laid (1 - k) when the tape is cut open
            // three stickers on the long flaps, each laid flat and turned (BoxDress.Sticker: x, z, width, length, turn in degrees)
            Transform near = null, far = null; foreach (var f in flaps) if (f.isLong) { if (f.pos.z < 0) near = f.tr; else far = f.tr; }
            Sticker("badge", near, W * .27f, D * -.27f, D * .34f, D * .34f, 12);
            Sticker("fragile", far, W * -.22f, D * .27f, D * .42f, D * .21f, -7);
            Sticker("ticket", far, W * .3f, D * .29f, D * .17f, D * .23f, 16);
        }
        void Sticker(string n, Transform flap, float x, float z, float wid, float len, float turn)
        {
            var tex = Resources.Load<Texture2D>("Counter/box/" + n); if (!tex || !flap) return;
            var s = Strip(n, root, new Vector3(0, 0, -len * .5f), Vector3.forward, Vector3.up, len, wid, BoxMat(tex, Color.white, true), false);
            s.localRotation = Quaternion.AngleAxis(turn, Vector3.up); s.localPosition = new Vector3(x, LidTop + .006f, z); s.SetParent(flap, true);
        }

        public static float OutBack01(float x) { const float c1 = 1.70158f, c3 = c1 + 1; return 1 + c3 * Mathf.Pow(x - 1, 3) + c1 * Mathf.Pow(x - 1, 2); }
        public static float OutCubic(float x) => 1 - Mathf.Pow(1 - x, 3);

        /// <summary>Parcel.Open(k): 1 = open. Long flaps swing first (k * 1.25) by 2.55 rad and drop 0.8 t; short flaps follow ((k - .15) / .85) by 2.45 rad.</summary>
        public void Open(float k)
        {
            float sShort = Mathf.Clamp01((k - .15f) / .85f), sLong = Mathf.Min(1, k * 1.25f);
            foreach (var f in flaps)
            {
                if (!f.tr) continue;
                // which way is "up" depends on the side of the box the hinge is on (prefab positions); the code's per-name sign flips the side
                float outward = f.isLong ? Mathf.Sign(f.pos.z) : -Mathf.Sign(f.pos.x);
                if (f.isLong)
                {
                    float e = OutBack01(sLong); f.tr.localRotation = Quaternion.AngleAxis(outward * 2.55f * e * Mathf.Rad2Deg, f.axis);
                    var p = f.pos; p.y -= T * .8f * Mathf.Min(1, e); f.tr.localPosition = p;
                }
                else f.tr.localRotation = Quaternion.AngleAxis(outward * 2.45f * OutBack01(sShort) * Mathf.Rad2Deg, f.axis);
            }
        }

        /// <summary>One run of tape hanging from its start point, so scaling along 'along' lays it from there.</summary>
        void TapeRun(string n, Vector3 from, Vector3 along, Vector3 normal, float len, float wid, Material m)
        {
            var pivot = new GameObject(n).transform; pivot.SetParent(tape, false); pivot.localPosition = from;
            Strip("strip", pivot, Vector3.zero, along, normal, len, wid, m, true);
            runs.Add((pivot, new Vector3(Mathf.Abs(along.x), Mathf.Abs(along.y), Mathf.Abs(along.z))));
        }

        /// <summary>Parcel.Tie(k): the tape shows once k > 0.01, then Lay(k) lays the runs one after another.</summary>
        public void Tie(float k)
        {
            if (!tape) return; tape.gameObject.SetActive(k > .01f); if (seamLine) seamLine.gameObject.SetActive(false);
            // Parcel.Lay: run i has s = clamp01(n k - i); it shows while s > 0.001 and is scaled to s along its length
            int n = runs.Count;
            for (int i = 0; i < n; i++)
            {
                float s = Mathf.Clamp01(n * k - i); var r = runs[i]; r.tr.gameObject.SetActive(s > .001f);
                r.tr.localScale = Vector3.one + r.axis * (Mathf.Max(.001f, s) - 1);
            }
        }

        /// <summary>Counter.PackOf: a part flies from where it is into the open box, shrunk to fit 80% of the box floor and 110% of its height.</summary>
        public sealed class Packed { public Transform tr; public Vector3 from, scale0, over, end; public float s; }
        public Packed PackOf(Transform part, Vector3 onMat)
        {
            var rs = part.GetComponentsInChildren<Renderer>(); var b = rs.Length > 0 ? rs[0].bounds : new Bounds(part.position, Vector3.one);
            foreach (var r in rs) b.Encapsulate(r.bounds);
            float s = 1;
            if (b.size.x > 1e-4f) s = Mathf.Min(s, (w - 2 * t) * .8f / b.size.x);
            if (b.size.z > 1e-4f) s = Mathf.Min(s, (d - 2 * t) * .8f / b.size.z);
            if (b.size.y > 1e-4f) s = Mathf.Min(s, h * 1.1f / b.size.y);
            var off = (b.center - part.position) * s;
            return new Packed
            {
                tr = part, from = part.position, scale0 = part.localScale, s = s,
                over = new Vector3(onMat.x - off.x, h * .08f + b.size.y * s * .5f + h + .12f - off.y, onMat.z - off.z),
                end = new Vector3(onMat.x - off.x * .5f, h * .3f + .12f - off.y * .5f, onMat.z - off.z * .5f),
            };
        }

        /// <summary>HandBack b__3 (0.62 s): cubic Bezier from, (from.x, over.y, from.z), over, end — rises straight up first, then over the box down to end (verified in the disassembly); grows/shrinks to the packed size by 0.6 of the way, then halves in the last 30%.</summary>
        public static void Fly(Packed p, float k)
        {
            float e = .5f - Mathf.Cos(k * Mathf.PI) * .5f, u = 1 - e;
            p.tr.position = (u * u * u + 3 * e * u * u) * new Vector3(p.from.x, 0, p.from.z) + new Vector3(0, u * u * u * p.from.y + 3 * e * u * u * p.over.y, 0) + 3 * u * e * e * p.over + e * e * e * p.end;
            float sm = Mathf.SmoothStep(0, 1, Mathf.Clamp01((k - .7f) / .3f));
            p.tr.localScale = p.scale0 * ((1 - sm * .5f) * (OutCubic(Mathf.Clamp01(k / .6f)) * (p.s - 1) + 1));
        }
        /// <summary>HandBack b__5 (0.24 s): the half-size part sinks to nothing inside the box.</summary>
        public static void Sink(Packed p, float k) => p.tr.localScale = p.scale0 * (Mathf.Max(.01f, 1 - k) * p.s * .5f);
    }
}
