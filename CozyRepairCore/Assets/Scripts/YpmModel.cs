using System;
using System.Collections.Generic;
using System.IO;
using System.IO.Compression;
using System.Text;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Reads the original game's .ypm models (format version 7) and builds GameObjects from them.</summary>
    public sealed class YpmModel
    {
        sealed class Reader
        {
            readonly byte[] b; readonly int end; int p;
            public Reader(byte[] b, int start, int end) { this.b = b; p = start; this.end = end; }
            public bool AtEnd => p == end;
            public int Pos => p;
            public int Byte() { if (p >= end) throw new EndOfStreamException(); return b[p++]; }
            public int Var()
            {
                int v = 0;
                for (int k = 0; k <= 28; k += 7) { int c = Byte(); v |= (c & 127) << k; if (c < 128) return v; }
                throw new FormatException("varint");
            }
            public int Zig() { uint v = (uint)Var(); return (int)(v >> 1) ^ -(int)(v & 1); }
            public float Float() { if (p + 4 > end) throw new EndOfStreamException(); float f = BitConverter.ToSingle(b, p); p += 4; return f; }
            public float[] Floats(int n) { var a = new float[n]; for (int i = 0; i < n; i++) a[i] = Float(); return a; }
            public byte[] Bytes(int n) { if (n < 0 || p + n > end) throw new EndOfStreamException(); var a = new byte[n]; Buffer.BlockCopy(b, p, a, 0, n); p += n; return a; }
            public string Text() => Encoding.UTF8.GetString(Bytes(Var()));
        }

        sealed class MeshRec
        {
            public int flags, vertexCount, posCount; public float step;
            public int[] subs, corners, vertexPos, normals;
            public long[] pos, uv0, uv1, col;
        }

        public sealed class TextureData { public string name; public byte[] bytes; public bool linear, mips; public int wrapU, wrapV; }
        public sealed class MaterialData { public string name; public int alpha, cull; public float cutoff, metallic, roughness; public Color baseColor, emissive; public int baseTex = -1, emissiveTex = -1; }
        public sealed class Part { public Mesh mesh; public int[] materials; }
        public sealed class Node { public string name; public int parent; public bool active; public Vector3 pos; public Quaternion rot = Quaternion.identity; public Vector3 scale = Vector3.one; public Part part; }

        public string name;
        public readonly List<TextureData> textures = new List<TextureData>();
        public readonly List<MaterialData> materials = new List<MaterialData>();
        public readonly List<Node> nodes = new List<Node>();

        static readonly int[] PosS = { 3, 4, 5 }, NrmS = { 6, 6 }, Uv0S = { 7, 7 }, Uv1S = { 8, 8 }, ColS = { 9, 9, 9, 9 };

        public static YpmModel Load(byte[] gz)
        {
            byte[] b;
            using (var src = new GZipStream(new MemoryStream(gz), CompressionMode.Decompress))
            using (var dst = new MemoryStream()) { src.CopyTo(dst); b = dst.ToArray(); }
            if (b.Length < 4 || b[0] != 'Y' || b[1] != 'P' || b[2] != 'M' || b[3] != 7) throw new FormatException("not a YPM v7 model");
            var head = new Reader(b, 4, b.Length);
            int n = head.Var(); if (n != 11) throw new FormatException("stream count");
            var len = new int[n]; for (int i = 0; i < n; i++) len[i] = head.Var();
            var s = new Reader[n]; int at = head.Pos;
            for (int i = 0; i < n; i++) { s[i] = new Reader(b, at, at + len[i]); at += len[i]; }
            var m = new YpmModel(); m.Read(s);
            foreach (var r in s) if (!r.AtEnd) throw new FormatException("trailing data");
            return m;
        }

        void Read(Reader[] s)
        {
            var r = s[0]; name = r.Text(); int bits = r.Byte(); float uvStep = r.Float();
            for (int i = r.Var(); i > 0; i--)
            {
                var t = new TextureData { name = r.Text() }; r.Byte(); int f = r.Byte(); t.linear = (f & 1) != 0; t.mips = (f & 2) != 0;
                t.wrapU = r.Byte(); t.wrapV = r.Byte(); r.Byte(); r.Byte(); r.Var(); r.Var();
                t.bytes = s[10].Bytes(r.Var()); textures.Add(t);
            }
            for (int i = r.Var(); i > 0; i--)
            {
                var t = new MaterialData { name = r.Text() }; r.Byte(); int f = r.Byte(); t.alpha = r.Byte(); t.cutoff = r.Float(); t.cull = r.Byte();
                var c = r.Floats(4); t.baseColor = new Color(c[0], c[1], c[2], c[3]);
                t.metallic = r.Float(); t.roughness = r.Float(); r.Float(); r.Float();
                c = r.Floats(3); t.emissive = new Color(c[0], c[1], c[2]);
                if ((f & 2) != 0) t.baseTex = Slot(r);
                if ((f & 4) != 0) t.emissiveTex = Slot(r);
                materials.Add(t);
            }
            var lib = new List<MeshRec>(); int count = r.Var();
            for (int i = 0; i < count; i++)
            {
                var nd = new Node { name = r.Text(), parent = r.Var() - 1 }; int f = r.Byte(); nd.active = (f & 16) == 0;
                if ((f & 1) != 0) { var v = r.Floats(3); nd.pos = new Vector3(v[0], v[1], v[2]); }
                if ((f & 2) != 0) { var v = r.Floats(4); nd.rot = new Quaternion(v[0], v[1], v[2], v[3]); }
                if ((f & 4) != 0) { var v = r.Floats(3); nd.scale = new Vector3(v[0], v[1], v[2]); }
                if ((f & 128) != 0)
                {
                    var src = nodes[i - r.Var()].part; var mats = new int[src.materials.Length];
                    for (int k = 0; k < mats.Length; k++) mats[k] = r.Var();
                    nd.part = new Part { mesh = src.mesh, materials = mats };
                }
                else if ((f & 8) != 0)
                {
                    string mn = (f & 64) != 0 ? r.Text() : nd.name;
                    nd.part = ReadMesh(s, lib, bits, uvStep); nd.part.mesh.name = mn;
                    if ((f & 32) != 0) nd.part.mesh.RecalculateTangents();
                }
                nodes.Add(nd);
            }
        }

        static int Slot(Reader r) { int t = r.Var(); r.Byte(); r.Floats(6); return t; }

        static Part ReadMesh(Reader[] s, List<MeshRec> lib, int bits, float uvStep)
        {
            var r = s[0]; var m = new MeshRec { flags = r.Byte(), step = r.Float() }; int mode = r.Byte(); int[] mats;
            if (mode == 0)
            {
                m.vertexCount = r.Var(); m.posCount = r.Var(); r.Var(); int sc = r.Var(); int total = 0;
                mats = new int[sc]; m.subs = new int[sc];
                for (int i = 0; i < sc; i++) { mats[i] = r.Var(); m.subs[i] = r.Var(); total += m.subs[i]; }
                m.corners = new int[total]; var recent = new List<int>(33); int high = 0;
                for (int i = 0; i < total; i++)
                {
                    int c = s[1].Var(); int v = c == 0 ? high++ : c <= 32 ? recent[c - 1] : high - c + 32;
                    int at = recent.IndexOf(v); if (at >= 0) recent.RemoveAt(at); else if (recent.Count == 32) recent.RemoveAt(31);
                    recent.Insert(0, v); m.corners[i] = v;
                }
                m.vertexPos = new int[m.vertexCount]; int next = 0;
                for (int i = 0; i < m.vertexCount; i++) { int k = s[2].Var(); m.vertexPos[i] = next - k; if (k == 0) next++; }
                var pc = new int[total]; for (int i = 0; i < total; i++) pc[i] = m.vertexPos[m.corners[i]];
                m.pos = Parallelogram(s, PosS, pc, m.posCount, 3, null, 0);
                if ((m.flags & 1) != 0)
                {
                    var weld = WeldedNormals(pc, m.pos, m.posCount, bits); var last = new int[m.posCount];
                    for (int i = 0; i < last.Length; i++) last[i] = -1;
                    m.normals = new int[m.vertexCount * 2];
                    for (int v = 0; v < m.vertexCount; v++)
                    {
                        int p = m.vertexPos[v]; var from = last[p] >= 0 ? m.normals : weld; int o = (last[p] >= 0 ? last[p] : p) * 2; last[p] = v;
                        int pu = from[o], pv = from[o + 1];
                        m.normals[v * 2] = pu + s[NrmS[0]].Zig(); m.normals[v * 2 + 1] = pv + s[NrmS[1]].Zig();
                    }
                }
                if ((m.flags & 2) != 0) m.uv0 = Attribute(s, Uv0S, m, 2);
                if ((m.flags & 4) != 0) m.uv1 = Attribute(s, Uv1S, m, 2);
                if ((m.flags & 8) != 0) m.col = Attribute(s, ColS, m, 4);
            }
            else
            {
                var src = lib[lib.Count - r.Var()]; mats = new int[src.subs.Length];
                for (int i = 0; i < mats.Length; i++) mats[i] = r.Var();
                var a = r.Floats(12);
                m.vertexCount = src.vertexCount; m.posCount = src.posCount; m.subs = src.subs; m.corners = src.corners; m.vertexPos = src.vertexPos;
                m.pos = new long[src.pos.Length]; double st = src.step;
                for (int i = 0; i < m.posCount; i++)
                    for (int k = 0; k < 3; k++)
                    {
                        double x = (st * src.pos[i * 3] * a[k * 4] + st * src.pos[i * 3 + 1] * a[k * 4 + 1] + st * src.pos[i * 3 + 2] * a[k * 4 + 2] + a[k * 4 + 3]) / m.step;
                        m.pos[i * 3 + k] = (long)Math.Round(x) + s[PosS[k]].Zig();
                    }
                if ((m.flags & 1) != 0) m.normals = CopyNormals(s, src.normals, a, bits);
                m.uv0 = Residual(s, Uv0S, src.uv0); m.uv1 = Residual(s, Uv1S, src.uv1); m.col = Residual(s, ColS, src.col);
            }
            lib.Add(m);
            return new Part { mesh = ToMesh(m, bits, uvStep), materials = mats };
        }

        static long[] Residual(Reader[] s, int[] cs, long[] src)
        {
            if (src == null) return null;
            var o = new long[src.Length]; for (int i = 0; i < o.Length; i++) o[i] = src[i] + s[cs[i % cs.Length]].Zig();
            return o;
        }

        static long[] Attribute(Reader[] s, int[] cs, MeshRec m, int width) =>
            s[0].Byte() == 1 ? Parallelogram(s, cs, m.corners, m.vertexCount, width, m.vertexPos, m.posCount)
                             : Parallelogram(s, cs, m.corners, m.vertexCount, width, null, 0);

        static long Edge(int a, int b) => a < b ? ((long)a << 32) | (uint)b : ((long)b << 32) | (uint)a;

        static long[] Parallelogram(Reader[] s, int[] cs, int[] corners, int n, int w, int[] shared, int posCount)
        {
            var val = new long[n * w]; var known = new bool[n]; var opp = new Dictionary<long, int>(); int last = -1;
            int[] at = null; if (shared != null) { at = new int[posCount]; for (int i = 0; i < posCount; i++) at[i] = -1; }
            var pred = new long[w];
            void Copy(int e) { for (int k = 0; k < w; k++) pred[k] = e < 0 ? 0 : val[e * w + k]; }
            void Put(int e) { for (int k = 0; k < w; k++) val[e * w + k] = pred[k] + s[cs[k]].Zig(); known[e] = true; last = e; if (at != null) at[shared[e]] = e; }
            for (int t = 0; t + 2 < corners.Length; t += 3)
            {
                for (int c = 0; c < 3; c++)
                {
                    int e = corners[t + c]; if (known[e]) continue;
                    if (at != null && at[shared[e]] >= 0) { Copy(at[shared[e]]); Put(e); continue; }
                    int a = corners[t + (c + 1) % 3], b = corners[t + (c + 2) % 3];
                    bool ka = a != e && known[a], kb = b != e && known[b];
                    if (ka && kb)
                    {
                        if (opp.TryGetValue(Edge(a, b), out int o) && o != e && known[o])
                            for (int k = 0; k < w; k++) pred[k] = val[a * w + k] + val[b * w + k] - val[o * w + k];
                        else
                            for (int k = 0; k < w; k++) pred[k] = (val[a * w + k] + val[b * w + k]) >> 1;
                    }
                    else Copy(ka ? a : kb ? b : last);
                    Put(e);
                }
                int x = corners[t], y = corners[t + 1], z = corners[t + 2];
                if (x != y && y != z && x != z) { opp[Edge(x, y)] = z; opp[Edge(y, z)] = x; opp[Edge(z, x)] = y; }
            }
            for (int e = 0; e < n; e++) if (!known[e]) { Copy(at != null ? at[shared[e]] : last); Put(e); }
            return val;
        }

        static int[] WeldedNormals(int[] pc, long[] p, int count, int bits)
        {
            var n = new long[count * 3];
            for (int t = 0; t + 2 < pc.Length; t += 3)
            {
                int i = pc[t] * 3, j = pc[t + 1] * 3, k = pc[t + 2] * 3;
                long ax = p[j] - p[i], ay = p[j + 1] - p[i + 1], az = p[j + 2] - p[i + 2], bx = p[k] - p[i], by = p[k + 1] - p[i + 1], bz = p[k + 2] - p[i + 2];
                long cx = ay * bz - az * by, cy = az * bx - ax * bz, cz = ax * by - ay * bx;
                for (int q = 0; q < 3; q++) { int v = pc[t + q] * 3; n[v] += cx; n[v + 1] += cy; n[v + 2] += cz; }
            }
            var o = new int[count * 2];
            for (int i = 0; i < count; i++)
            {
                double x = n[i * 3], y = n[i * 3 + 1], z = n[i * 3 + 2];
                if (x == 0 && y == 0 && z == 0) { o[i * 2] = o[i * 2 + 1] = 1 << (bits - 1); continue; }
                double l = Math.Sqrt(x * x + y * y + z * z);
                Encode((float)(x / l), (float)(y / l), (float)(z / l), bits, out o[i * 2], out o[i * 2 + 1]);
            }
            return o;
        }

        static int[] CopyNormals(Reader[] s, int[] src, float[] A, int bits)
        {
            float a = A[0], b = A[1], c = A[2], d = A[4], e = A[5], f = A[6], g = A[8], h = A[9], i = A[10];
            float[] C = { e * i - f * h, f * g - d * i, d * h - e * g, c * h - b * i, a * i - c * g, b * g - a * h, b * f - c * e, c * d - a * f, a * e - b * d };
            float sg = C[0] * a + C[1] * b + C[2] * c >= 0 ? 1 : -1; var o = new int[src.Length];
            for (int v = 0; v < src.Length; v += 2)
            {
                var n = Decode(src[v], src[v + 1], bits);
                Encode(sg * (C[0] * n.x + C[1] * n.y + C[2] * n.z), sg * (C[3] * n.x + C[4] * n.y + C[5] * n.z), sg * (C[6] * n.x + C[7] * n.y + C[8] * n.z), bits, out int pu, out int pv);
                o[v] = pu + s[NrmS[0]].Zig(); o[v + 1] = pv + s[NrmS[1]].Zig();
            }
            return o;
        }

        static Vector3 Decode(int u, int v, int bits)
        {
            double m = (1 << bits) - 1, x = u / m * 2 - 1, y = v / m * 2 - 1, z = 1 - Math.Abs(x) - Math.Abs(y), t = Math.Max(-z, 0);
            x += x >= 0 ? -t : t; y += y >= 0 ? -t : t; double l = Math.Sqrt(x * x + y * y + z * z); if (l <= 1e-12) l = 1;
            return new Vector3((float)(x / l), (float)(y / l), (float)(z / l));
        }

        static void Encode(float fx, float fy, float fz, int bits, out int u, out int v)
        {
            double x = fx, y = fy, z = fz, l = Math.Abs(x) + Math.Abs(y) + Math.Abs(z);
            if (l <= 1e-12) { x = y = 0; z = l = 1; }
            x /= l; y /= l; double a = x, b = y;
            if (z / l < 0) { a = (1 - Math.Abs(y)) * (x >= 0 ? 1 : -1); b = (1 - Math.Abs(x)) * (y >= 0 ? 1 : -1); }
            double m = (1 << bits) - 1; u = (int)Math.Round((a * .5 + .5) * m); v = (int)Math.Round((b * .5 + .5) * m);
        }

        static Mesh ToMesh(MeshRec m, int bits, float uvStep)
        {
            int n = m.vertexCount; var mesh = new Mesh { indexFormat = n > 65535 ? UnityEngine.Rendering.IndexFormat.UInt32 : UnityEngine.Rendering.IndexFormat.UInt16 };
            var v = new Vector3[n];
            for (int i = 0; i < n; i++) { int p = m.vertexPos[i] * 3; v[i] = new Vector3(m.pos[p] * m.step, m.pos[p + 1] * m.step, m.pos[p + 2] * m.step); }
            mesh.vertices = v;
            if (m.normals != null) { var a = new Vector3[n]; for (int i = 0; i < n; i++) a[i] = Decode(m.normals[i * 2], m.normals[i * 2 + 1], bits); mesh.normals = a; }
            if (m.uv0 != null) mesh.uv = Uv(m.uv0, n, uvStep);
            if (m.uv1 != null) mesh.uv2 = Uv(m.uv1, n, uvStep);
            if (m.col != null) { var a = new Color32[n]; for (int i = 0; i < n; i++) a[i] = new Color32((byte)m.col[i * 4], (byte)m.col[i * 4 + 1], (byte)m.col[i * 4 + 2], (byte)m.col[i * 4 + 3]); mesh.colors32 = a; }
            mesh.subMeshCount = m.subs.Length; int at = 0;
            for (int i = 0; i < m.subs.Length; i++) { var t = new int[m.subs[i]]; Array.Copy(m.corners, at, t, 0, t.Length); at += t.Length; mesh.SetTriangles(t, i); }
            if (m.normals == null) mesh.RecalculateNormals();
            mesh.RecalculateBounds();
            return mesh;
        }

        static Vector2[] Uv(long[] s, int n, float step) { var a = new Vector2[n]; for (int i = 0; i < n; i++) a[i] = new Vector2(s[i * 2] * step, s[i * 2 + 1] * step); return a; }

        /// <summary>Builds the hierarchy. Templates (Opaque, Cutout, Transparent) are in Resources.</summary>
        public Transform Build(Transform parent)
        {
            var tex = new Texture2D[textures.Count];
            for (int i = 0; i < tex.Length; i++)
            {
                tex[i] = new Texture2D(2, 2, TextureFormat.RGBA32, true, textures[i].linear) { name = textures[i].name };
                tex[i].LoadImage(textures[i].bytes, true);
                tex[i].wrapModeU = (TextureWrapMode)Mathf.Clamp(textures[i].wrapU, 0, 2); tex[i].wrapModeV = (TextureWrapMode)Mathf.Clamp(textures[i].wrapV, 0, 2);
            }
            var mats = new Material[materials.Count];
            for (int i = 0; i < mats.Length; i++)
            {
                var d = materials[i];
                var m = new Material(Resources.Load<Material>("Templates/" + (d.alpha == 0 ? "Opaque" : d.alpha == 1 ? "Cutout" : "Transparent"))) { name = d.name };
                m.color = d.baseColor; m.SetFloat("_Metallic", d.metallic); m.SetFloat("_Glossiness", 1 - d.roughness); m.SetFloat("_Cutoff", d.cutoff);
                if (d.baseTex >= 0) m.mainTexture = tex[d.baseTex];
                if (d.emissive.maxColorComponent > 0) { m.EnableKeyword("_EMISSION"); m.SetColor("_EmissionColor", d.emissive); if (d.emissiveTex >= 0) m.SetTexture("_EmissionMap", tex[d.emissiveTex]); }
                mats[i] = m;
            }
            var tr = new Transform[nodes.Count];
            for (int i = 0; i < tr.Length; i++)
            {
                var d = nodes[i]; var go = new GameObject(d.name); var t = tr[i] = go.transform;
                t.SetParent(d.parent < 0 ? parent : tr[d.parent], false); t.localPosition = d.pos; t.localRotation = d.rot; t.localScale = d.scale;
                if (d.part != null)
                {
                    go.AddComponent<MeshFilter>().sharedMesh = d.part.mesh;
                    var list = new Material[d.part.materials.Length]; for (int k = 0; k < list.Length; k++) list[k] = mats[d.part.materials[k]];
                    go.AddComponent<MeshRenderer>().sharedMaterials = list;
                }
                go.SetActive(d.active);
            }
            return tr[0];
        }
    }
}
