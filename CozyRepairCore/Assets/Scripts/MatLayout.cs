using System.Collections.Generic;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Where a removed part lies on the mat, translated from Level.FindSpot -> LayoutSpot -> LayoutSteps -> LayBandsSteps -> LayScanSteps
    /// (libil2cpp 0x36316a4, 0x373eaa4, 0x373bcb4, 0x373da30). The original packs in stage pixels (475 wide, y down): every part on the mat,
    /// the device and the screw dish are screen boxes, and a new part is scanned row by row through horizontal bands until its own
    /// screen box hits none of them; LaySolve then turns the screen spot back into a desk position.
    /// Not translated (flagged): Lay/ComputeLay (the part is laid flat first), DeskScale (big parts shrink on the mat), the second
    /// outline pass, LayOverSteps, LayOk's PackFits/HiddenByDevice/HiddenByProps, and the TidyRowSpot/PackedSpot/DropSpot fallbacks.</summary>
    public static class MatLayout
    {
        public const float MatY = .12f;   // Spot.y / Level+ToolRig.ScreenBox base height (_UNK_0159ceb8)
        public struct Spot { public float x, z, angle, ex, ey, h; }
        struct Box
        {
            public float x0, y0, x1, y1, pad; public bool part;
            public bool Hits(float a0, float b0, float a1, float b1) => x0 - pad < a1 && a0 < x1 + pad && y0 - pad < b1 && b0 < y1 + pad;   // ScrBox.Hits
        }
        struct Band { public float min, max; public bool up; }

        static Camera cam; static float stageH;
        static float K => Mathf.Min(Screen.height / Bench.StageH, Screen.width / Bench.StageW);

        /// <summary>World point to stage pixels (x from the stage's left edge, y down from the top), as BenchWorld.Project.</summary>
        public static Vector2 Stage(Camera c, Vector3 w)
        {
            var s = c.WorldToScreenPoint(w); float k = K, ox = (Screen.width - Bench.StageW * k) / 2;
            return new Vector2((s.x - ox) / k, (Screen.height - s.y) / k);
        }
        /// <summary>BenchWorld.GroundAt: the point under a stage pixel at height y.</summary>
        static Vector3 GroundAt(float px, float py, float y)
        {
            float k = K, ox = (Screen.width - Bench.StageW * k) / 2; var r = cam.ScreenPointToRay(new Vector3(ox + px * k, Screen.height - py * k, 0));
            return r.origin + r.direction * ((y - r.origin.y) / r.direction.y);
        }

        /// <summary>Level+ToolRig.Extents: half sizes of a w x d footprint turned by angle.</summary>
        static Vector2 Extents(float w, float d, float a) { float s = Mathf.Abs(Mathf.Sin(a)), c = Mathf.Abs(Mathf.Cos(a)); return new Vector2(c * w + s * d, s * w + c * d); }

        /// <summary>Level+ToolRig.ScreenBox: the stage box of the 4 footprint corners at mat height and at mat height + h.</summary>
        static Box ScreenBox(float x, float z, float ex, float ey, float h)
        {
            var b = new Box { x0 = float.MaxValue, y0 = float.MaxValue, x1 = float.MinValue, y1 = float.MinValue };
            for (int i = 0; i < 4; i++)
                for (int j = 0; j < 2; j++)
                {
                    var p = Stage(cam, new Vector3(x + (i == 0 || i == 3 ? -ex : ex), j == 0 ? MatY : MatY + h, z + (i < 2 ? -ey : ey)));
                    b.x0 = Mathf.Min(b.x0, p.x); b.x1 = Mathf.Max(b.x1, p.x); b.y0 = Mathf.Min(b.y0, p.y); b.y1 = Mathf.Max(b.y1, p.y);
                }
            return b;
        }

        /// <summary>Level+ToolRig.LaySolve: the desk spot whose screen box has its left edge at px and its top edge (bottom edge when up) at py.
        /// z comes from the ground under the pixel (at the top height for a top edge), x from 4 Newton steps on the left edge (tolerance 0.2 px, step 0.01).</summary>
        static Vector2 LaySolve(float px, float py, float ex, float ey, float h, bool up)
        {
            var g = GroundAt(px, py, up ? MatY : MatY + h); var fwd = cam.transform.forward; fwd.y = 0; fwd.Normalize();
            // the screen top edge is the far side of the box, the bottom edge the near side: step the centre back inside
            float z = g.z + (up ? fwd.z : -fwd.z) * ey;
            float x = GroundAt(px, py, MatY).x;
            for (int n = 0; n < 4; n++)
            {
                float f = ScreenBox(x, z, ex, ey, h).x0; if (Mathf.Abs(px - f) < .2f) break;
                float dfdx = (ScreenBox(x + .01f, z, ex, ey, h).x0 - f) / .01f; if (Mathf.Abs(dfdx) < .0001f) break;
                x += (px - f) / dfdx;
            }
            return new Vector2(x, z);
        }

        /// <summary>LayoutSpot for one part: footprint half sizes w, d and height h (desk units). onMat are the spots of the parts already lying flat on the
        /// mat, device the stage box of the device (null if none), dish the screw dish centre. Returns false when no band has room.</summary>
        public static bool Find(Camera c, float w, float d, float h, IEnumerable<Spot> onMat, Rect? device, Vector3? dish, out Spot spot)
        {
            cam = c; stageH = Screen.height / K; spot = default;
            // LayObstacles: other parts on the mat (pad 8), the device box (pad 12), the screw dish +-33 px (pad 4)
            var obs = new List<Box>();
            foreach (var s in onMat) { var b = ScreenBox(s.x, s.z, s.ex, s.ey, s.h); b.pad = 8; b.part = true; obs.Add(b); }
            if (device is Rect r) obs.Add(new Box { x0 = r.xMin, y0 = r.yMin, x1 = r.xMax, y1 = r.yMax, pad = 12 });
            if (dish is Vector3 dc) { var p = Stage(cam, dc); obs.Add(new Box { x0 = p.x - 33, y0 = p.y - 33, x1 = p.x + 33, y1 = p.y + 33, pad = 4 }); }

            // LayoutSteps: the play area between the top HUD and the tool bar (BenchWorld 0x4c + 4.5 .. 0x5c - 4.5);
            // a long footprint (|w - d| >= 4% of the longer side) tries lying lengthwise first, then turned 90 degrees.
            float top = TopInset + 4.5f, bottom = stageH - Mathf.Clamp(stageH * .105f, 76, 104) - 4 - 4.5f;
            var angles = Mathf.Abs(w - d) >= Mathf.Max(w, d) * .04f ? (d > w ? new[] { Mathf.PI / 2, 0f } : new[] { 0f, Mathf.PI / 2 }) : new[] { 0f };

            // LayBandsSteps: below the device, above it, beside it, then anywhere
            var bands = new List<Band>();
            float dTop = device is Rect a ? a.yMin - 12 : bottom, dBot = device is Rect b2 ? b2.yMax + 12 : top;
            if (device != null)
            {
                if (bottom - dBot > 8) bands.Add(new Band { min = dBot, max = bottom, up = true });
                if (dTop - top > 8) bands.Add(new Band { min = top, max = dTop, up = false });
                bands.Add(new Band { min = Mathf.Max(top, dTop), max = Mathf.Min(bottom, dBot), up = true });
            }
            bands.Add(new Band { min = top, max = bottom, up = true });

            foreach (var band in bands)
                foreach (var ang in angles)
                    if (Scan(band, ang, w, d, h, obs, out spot)) return true;
            return false;
        }

        /// <summary>LayScanSteps: rows from the band's start edge; in each row the left edge, every obstacle's right edge and every 6 px are tried.</summary>
        static bool Scan(Band band, float ang, float w, float d, float h, List<Box> obs, out Spot spot)
        {
            spot = default; var e = Extents(w, d, ang); float left = 8.5f, right = Bench.StageW - 8.5f, row = band.up ? band.max : band.min;
            var xs = new List<float>();
            for (int it = 0; it < 160; it++)
            {
                var c0 = LaySolve(Bench.StageW * .5f, row, e.x, e.y, h, band.up); var sb = ScreenBox(c0.x, c0.y, e.x, e.y, h);
                float bw = sb.x1 - sb.x0, bh = sb.y1 - sb.y0, rTop = band.up ? row - bh : row, rBot = band.up ? row : row + bh;
                if (!(band.min - .5f <= rTop && rBot <= band.max + .5f && bw <= right - left)) return false;
                xs.Clear(); xs.Add(left);
                foreach (var o in obs) if (rTop < o.y1 + o.pad && o.y0 - o.pad < rBot) xs.Add(o.x1 + o.pad + .5f);
                for (float x = left + 6; x + bw <= right; x += 6) xs.Add(x);
                xs.Sort(); float last = float.MinValue;
                foreach (var x in xs)
                {
                    if (x < last + .5f) continue; last = x;
                    if (right + .5f < x + bw) break;
                    bool hit = false; foreach (var o in obs) if (o.Hits(x + .5f, rTop + .5f, x + bw - .5f, rBot - .5f)) { hit = true; break; }
                    if (hit) continue;
                    var c = LaySolve(x, row, e.x, e.y, h, band.up); var s = ScreenBox(c.x, c.y, e.x, e.y, h);
                    if (!(left - 1 <= s.x0 && s.x1 <= right + 1 && band.min - 1 <= s.y0 && s.y1 <= band.max + 1)) continue;
                    foreach (var o in obs) if (o.Hits(s.x0 + .2f, s.y0 + .2f, s.x1 - .2f, s.y1 - .2f)) { hit = true; break; }
                    if (hit) continue;
                    spot = new Spot { x = c.x, z = c.y, angle = ang, ex = e.x, ey = e.y, h = h }; return true;
                }
                // next row: 6 px on, or past the part boxes the row edge (2 px in) still cuts
                float probe = row + (band.up ? -2 : 2), next = row + (band.up ? -6 : 6);
                foreach (var o in obs) if (o.part && o.y0 < probe && probe < o.y1) next = band.up ? Mathf.Min(next, o.y0 - o.pad) : Mathf.Max(next, o.y1 + o.pad);
                row = next;
                if (band.up ? row < band.min : row > band.max) return false;
            }
            return false;
        }

        public static string Box(Camera c, Spot s) { cam = c; var b = ScreenBox(s.x, s.z, s.ex, s.ey, s.h); return $"({b.x0:0},{b.y0:0})-({b.x1:0},{b.y1:0})"; }

        /// <summary>BenchWorld top inset (0x38 + 0x3c) from bench.json; set by the game.</summary>
        public static float TopInset = 142.8165f;
    }
}
