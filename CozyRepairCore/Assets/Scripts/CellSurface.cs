using System.Collections.Generic;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Unwraps a part into six box sides (as the original Dirt/PaintCoat do) and keeps an editable picture over it.</summary>
    public sealed class CellSurface
    {
        public const int Size = 192;                    // 3 x 2 cells of 64 x 96 texels
        public readonly Texture2D map;
        public readonly Material material;
        public readonly List<GameObject> covers = new List<GameObject>();
        readonly List<Mesh> meshes = new List<Mesh>();
        readonly Vector3[] pos = new Vector3[Size * Size];
        readonly Vector3[] nrm = new Vector3[Size * Size];
        readonly bool[] used = new bool[Size * Size];
        public readonly bool[] reach = new bool[Size * Size];
        public readonly float[] amount = new float[Size * Size];
        readonly Transform part; Bounds box; Color32[] px; bool changed;
        public int total; public float size; public float start;

        public CellSurface(Transform part, IEnumerable<MeshFilter> filters, Material material, float startAmount)
        {
            this.part = part; this.material = material; start = startAmount;
            var list = new List<MeshFilter>(); foreach (var f in filters) if (f && f.sharedMesh && f.sharedMesh.vertexCount > 0 && f.GetComponent<MeshRenderer>()) list.Add(f);
            bool first = true;
            foreach (var f in list)
            {
                var m = part.worldToLocalMatrix * f.transform.localToWorldMatrix;
                foreach (var v in f.sharedMesh.vertices) { var p = m.MultiplyPoint3x4(v); if (first) { box = new Bounds(p, Vector3.zero); first = false; } else box.Encapsulate(p); }
            }
            size = box.size.magnitude; map = new Texture2D(Size, Size, TextureFormat.RGBA32, true) { wrapMode = TextureWrapMode.Clamp, name = "cells" };
            foreach (var f in list) AddCover(f);
            px = new Color32[Size * Size];
            for (int i = 0; i < used.Length; i++) amount[i] = startAmount;
            changed = true; material.SetTexture("_BaseMap", map); Push();
        }

        static int SideOf(Vector3 n)
        {
            float x = Mathf.Abs(n.x), y = Mathf.Abs(n.y), z = Mathf.Abs(n.z);
            return y >= x && y >= z ? (n.y >= 0 ? 0 : 1) : x >= z ? (n.x >= 0 ? 2 : 3) : (n.z >= 0 ? 4 : 5);
        }

        Vector2 Uv(int side, Vector3 p)
        {
            Vector3 s = box.size, q = p - box.min; float u, v;
            float X = q.x / Mathf.Max(1e-5f, s.x), Y = q.y / Mathf.Max(1e-5f, s.y), Z = q.z / Mathf.Max(1e-5f, s.z);
            if (side < 2) { u = X; v = Z; } else if (side < 4) { u = Z; v = Y; } else { u = X; v = Y; }
            const float pad = .03f; u = pad + u * (1 - 2 * pad); v = pad + v * (1 - 2 * pad);
            return new Vector2((side % 3 + u) / 3f, (side / 3 + v) / 2f);
        }

        void AddCover(MeshFilter f)
        {
            var src = f.sharedMesh; var m = part.worldToLocalMatrix * f.transform.localToWorldMatrix;
            var sv = src.vertices; var sn = src.normals; var st = src.triangles; var v = new Vector3[st.Length]; var n = new Vector3[st.Length]; var uv = new Vector2[st.Length]; var idx = new int[st.Length];
            for (int t = 0; t + 2 < st.Length; t += 3)
            {
                Vector3 a = m.MultiplyPoint3x4(sv[st[t]]), b = m.MultiplyPoint3x4(sv[st[t + 1]]), c = m.MultiplyPoint3x4(sv[st[t + 2]]);
                var fn = Vector3.Cross(b - a, c - a).normalized; int side = SideOf(fn);
                var ua = Uv(side, a); var ub = Uv(side, b); var uc = Uv(side, c); Raster(a, b, c, ua, ub, uc, fn);
                for (int k = 0; k < 3; k++) { v[t + k] = sv[st[t + k]]; n[t + k] = sn.Length > 0 ? sn[st[t + k]] : fn; uv[t + k] = k == 0 ? ua : k == 1 ? ub : uc; idx[t + k] = t + k; }
            }
            var mesh = new Mesh { indexFormat = UnityEngine.Rendering.IndexFormat.UInt32, vertices = v, normals = n, uv = uv, triangles = idx }; mesh.RecalculateBounds(); meshes.Add(mesh);
            var go = new GameObject("cover"); go.transform.SetParent(f.transform, false); go.AddComponent<MeshFilter>().sharedMesh = mesh; go.AddComponent<MeshRenderer>().sharedMaterial = material; covers.Add(go);
        }

        void Raster(Vector3 a, Vector3 b, Vector3 c, Vector2 ua, Vector2 ub, Vector2 uc, Vector3 fn)
        {
            ua *= Size; ub *= Size; uc *= Size; float area = (ub.x - ua.x) * (uc.y - ua.y) - (ub.y - ua.y) * (uc.x - ua.x); if (Mathf.Abs(area) < 1e-6f) return;
            int x0 = Mathf.Max(0, Mathf.FloorToInt(Mathf.Min(ua.x, ub.x, uc.x))), x1 = Mathf.Min(Size - 1, Mathf.CeilToInt(Mathf.Max(ua.x, ub.x, uc.x)));
            int y0 = Mathf.Max(0, Mathf.FloorToInt(Mathf.Min(ua.y, ub.y, uc.y))), y1 = Mathf.Min(Size - 1, Mathf.CeilToInt(Mathf.Max(ua.y, ub.y, uc.y)));
            for (int y = y0; y <= y1; y++) for (int x = x0; x <= x1; x++)
            {
                var p = new Vector2(x + .5f, y + .5f); float w1 = ((p.x - ua.x) * (uc.y - ua.y) - (p.y - ua.y) * (uc.x - ua.x)) / area, w2 = ((ub.x - ua.x) * (p.y - ua.y) - (ub.y - ua.y) * (p.x - ua.x)) / area;
                if (w1 < -.01f || w2 < -.01f || w1 + w2 > 1.01f) continue;
                int i = y * Size + x; var at = a + (b - a) * w1 + (c - a) * w2;
                if (used[i] && Vector3.Dot(at - pos[i], fn) <= 0) continue; // keep the outermost layer
                used[i] = true; pos[i] = at; nrm[i] = fn;
            }
        }

        /// <summary>Marks the texels the player can actually see from outside the part; only those count.</summary>
        public void FindReach(System.Func<Ray, bool> blocked, System.Func<Vector3, bool> wantedSide = null)
        {
            total = 0; var cell = new Dictionary<int, bool>();
            for (int i = 0; i < used.Length; i++)
            {
                if (!used[i]) continue; int key = (i / Size / 4) * 1000 + i % Size / 4;
                if (!cell.TryGetValue(key, out bool ok))
                {
                    ok = wantedSide == null || wantedSide(nrm[i]);
                    if (ok)
                    {
                        Vector3 n = part.TransformDirection(nrm[i]).normalized, p = part.TransformPoint(pos[i]) + n * (size * part.lossyScale.x * .004f); var tilt = Vector3.Cross(n, Mathf.Abs(n.y) < .9f ? Vector3.up : Vector3.right).normalized;
                        ok = !blocked(new Ray(p, n)) || !blocked(new Ray(p, (n + tilt * .8f).normalized)) || !blocked(new Ray(p, (n - tilt * .8f).normalized));
                    }
                    cell[key] = ok;
                }
                reach[i] = ok; if (ok) total++;
            }
            if (wantedSide != null) { for (int i = 0; i < used.Length; i++) if (used[i] && !wantedSide(nrm[i])) amount[i] = 0; changed = true; }
        }

        /// <summary>Moves the picture towards a target amount inside a ball. Returns how much it changed.</summary>
        public float Stamp(Vector3 world, float worldRadius, float target, float strength, Vector3? facing = null)
        {
            var c = part.InverseTransformPoint(world); float r = worldRadius / Mathf.Max(1e-5f, part.lossyScale.x), moved = 0; var way = facing.HasValue ? part.InverseTransformDirection(facing.Value) : Vector3.zero;
            for (int i = 0; i < used.Length; i++)
            {
                if (!used[i]) continue; float d = (pos[i] - c).sqrMagnitude; if (d > r * r) continue;
                if (facing.HasValue && Vector3.Dot(nrm[i], way) < -.2f) continue;
                float k = strength * Mathf.Clamp01((1 - Mathf.Sqrt(d) / r) * 2.2f), old = amount[i]; amount[i] = Mathf.Lerp(old, target, k); moved += Mathf.Abs(amount[i] - old);
            }
            if (moved > 0) changed = true; return moved;
        }

        /// <summary>Share of the reachable surface still at the start amount (0..1).</summary>
        public float Left()
        {
            if (total == 0) return 0; float s = 0; for (int i = 0; i < used.Length; i++) if (reach[i]) s += amount[i]; return s / total / Mathf.Max(.001f, start);
        }
        public float Covered() { if (total == 0) return 1; float s = 0; for (int i = 0; i < used.Length; i++) if (reach[i]) s += amount[i]; return s / total; }
        public void FillAll(float v) { for (int i = 0; i < amount.Length; i++) amount[i] = v; changed = true; }

        /// <summary>A still-dirty world point, used by the automatic test and hints.</summary>
        public bool Remaining(float target, out Vector3 world, out Vector3 normal)
        {
            int best = -1; float most = .05f; for (int i = 0; i < used.Length; i += 7) if (reach[i] && Mathf.Abs(amount[i] - target) > most) { most = Mathf.Abs(amount[i] - target); best = i; }
            world = best < 0 ? Vector3.zero : part.TransformPoint(pos[best]); normal = best < 0 ? Vector3.up : part.TransformDirection(nrm[best]); return best >= 0;
        }

        public void Push()
        {
            if (!changed) return; changed = false;
            for (int i = 0; i < px.Length; i++) { byte b = (byte)(Mathf.Clamp01(amount[i]) * 255); px[i] = new Color32(b, b, b, b); }
            // grow the edges so bilinear filtering does not show seams
            for (int y = 0; y < Size; y++) for (int x = 0; x < Size; x++)
            {
                int i = y * Size + x; if (used[i]) continue;
                int j = x > 0 && used[i - 1] ? i - 1 : x < Size - 1 && used[i + 1] ? i + 1 : y > 0 && used[i - Size] ? i - Size : y < Size - 1 && used[i + Size] ? i + Size : -1;
                px[i] = j >= 0 ? px[j] : new Color32(0, 0, 0, 0);
            }
            map.SetPixels32(px); map.Apply(true);
        }

        public void Dispose()
        {
            foreach (var c in covers) if (c) Object.Destroy(c); foreach (var m in meshes) Object.Destroy(m); Object.Destroy(map); Object.Destroy(material);
        }
    }
}
