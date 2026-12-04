using System;
using System.Collections.Generic;
using System.Linq;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Port of the APK's "manifold": keypad, rotary phone, door lock, suitcase and safe. Boards and rules from the APK; the drawing is simplified.</summary>
    public sealed class ManifoldGame : MiniGame
    {
        static JArray all;
        // call tickets: + worked, - failed
        static readonly Dictionary<int, string> Tickets = new Dictionary<int, string> { { 13, "-639 -1809 -7395 +891" }, { 18, "+715 -5138 -597 -8104" }, { 63, "-9347 +2479 -087 -1405 -269" } };
        readonly int no, dev, kind; readonly int[] keys, order, slot, code, admin; readonly bool mark, slow; readonly string pill; readonly string[] ticket = new string[0];
        int next, wrongs; float wrongT, lockT, clearT = -1, now; readonly List<int> typed = new List<int>();
        int step; bool cover; // lock
        int[] wheel; int wdrag = -1; float wy, wv; readonly float[] click = new float[8]; // suitcase
        float theta; int hole = -1; float lastAng; bool hit, back; // phone
        float phi, moved, revert, peak, stick; int dir; bool sdrag; float clack; readonly List<int> turns = new List<int>(); // safe
        public override string Goal => pill.Replace("[", "").Replace("]", "");

        public ManifoldGame(int tier, int board)
        {
            if (all == null) all = JArray.Parse(Resources.Load<TextAsset>("Puzzles/Manifold").text);
            var b = (JObject)all[Mathf.Clamp(board, 1, all.Count) - 1]; int[] A(string k) => b[k] is JArray a ? a.Select(x => (int)x).ToArray() : null;
            no = (int)b["no"]; dev = (int)b["dev"]; kind = (int)b["kind"]; mark = (int)b["mark"] != 0; slow = (int)b["slow"] != 0; pill = (string)b["pill"][1] ?? "";
            keys = A("keys"); order = A("order"); slot = A("slot"); code = A("code"); admin = A("admin"); wheel = A("start"); if (Tickets.TryGetValue(no, out var t)) ticket = t.Split(' ');
        }
        bool Locked => lockT > 0;
        void Lock() { lockT = Mathf.Min(wrongs, 3) / 2f + 2; wrongs++; Sfx.Play("mg_error"); }

        // ---- keypad: press from small to large; a mistake takes one step back ----
        public void Press(int i)
        {
            int k = Array.IndexOf(order, i); if (done || k < next) return; Sfx.Play("mg_tap");
            if (order[next] == i) { next++; Sfx.Play("beep", 1, .8f + (next - 1) * 1.2f / Mathf.Max(1, order.Length - 1)); if (next == order.Length) Win(); return; }
            wrongT = .5f; Sfx.Play("mg_error"); if (next > 0) next--;
        }
        // ---- phone ----
        static float HoleMax(int d) => d == 0 ? 320 : d * 27 + 50;
        void Stop(int d)
        {
            Sfx.Play("mg_place", 1, 1.25f);
            if (kind == 2 || kind == 4) { int k = Array.IndexOf(order, d); if (k == next) { next++; Sfx.Play("mg_snap"); if (next == order.Length) Win(); } else if (k < 0 || k > next) { wrongT = .5f; Sfx.Play("mg_error"); } return; }
            if (Locked || clearT >= 0 || code == null) return; typed.Add(d); if (typed.Count < code.Length) return;
            if (typed.SequenceEqual(code)) Win(); else { Lock(); clearT = .6f; }
        }
        // ---- door lock: master code, new code, new code again ----
        void Key(int v)
        {
            if (done) return; typed.Add(v); Sfx.Play("mg_tap"); var want = step == 0 ? admin : code; if (typed.Count < want.Length) return;
            if (typed.SequenceEqual(want)) { step++; Sfx.Play("beep", 1, 1.5f); if (step == 3) Win(); } else { if (step == 0) wrongs++; wrongT = .9f; Sfx.Play("mg_error"); }
            typed.Clear();
        }
        // ---- suitcase ----
        void Roll(int i, int v) { if (wheel[i] == v) return; if (kind == 6 && code[i] == v) { click[i] = .8f; Sfx.Play("mg_tick_1", 1, 1.4f); } wheel[i] = v; }
        void Open() { if (done || Locked || clearT >= 0) return; if (wheel.SequenceEqual(code)) Win(); else Lock(); }
        // ---- safe: right, left, right ----
        int Num(float a) => ((int)Math.Round(a / -6.0) % 60 + 60) % 60;
        void EndTurn(int d, int num)
        {
            int k = turns.Count, want = k % 2 == 1 ? -1 : 1; if (want == d && code[k] == num) { turns.Add(num); Sfx.Play("beep", 1, .9f + k * .4f); return; }
            clearT = .6f; if (want == d) Lock(); else Sfx.Play("mg_error");
        }
        void TurnDial(float d)
        {
            if (done || turns.Count > 2) return; int s = Math.Sign(d); if (s == 0) return; int k = turns.Count, want = k % 2 == 1 ? -1 : 1;
            if (stick > 0)
            {
                if (s == want) { float u = Mathf.Min(stick, Mathf.Abs(d)); stick -= u; if (Mathf.Abs(d - u * s) < .0001f) return; d -= u * s; } else stick = 0;
            }
            float old = phi; phi += d; if (Num(old) != Num(phi)) Sfx.Play("mg_tick_1", .25f);
            if (s == want && kind == 6 && !Locked && clearT < 0 && (!slow || Mathf.Abs(d) <= 8) && Meets(old / -6, phi / -6, code[k], out float at)) { phi = at * -6; stick = mark ? 9 : 6; clack = .45f; Sfx.Play("clack", mark ? 1 : .7f, .9f); }
            if (Locked || clearT >= 0) { dir = 0; return; }
            if (dir == 0) { dir = s; moved = revert = 0; }
            if (s == dir) { moved += Mathf.Abs(d); revert = 0; peak = phi; return; }
            revert += Mathf.Abs(d); if (revert <= 4) return;
            if (moved >= 3) EndTurn(dir, Num(peak)); dir = s; moved = revert; revert = 0; peak = phi;
        }
        static bool Meets(float x0, float x1, int t, out float at)
        {
            float lo = Mathf.Min(x0, x1), hi = Mathf.Max(x0, x1); at = 0; bool got = false;
            for (float v = t + Mathf.Ceil((lo - t) / 60) * 60; v <= hi; v += 60) { if (Mathf.Abs(v - x0) < 1e-4f) continue; if (!got || Mathf.Abs(v - x0) < Mathf.Abs(at - x0)) { at = v; got = true; } }
            return got;
        }
        void Release()
        {
            sdrag = false; phi = Mathf.Round(phi / 6) * 6; if (turns.Count == 2 && dir == 1 && moved >= 3 && !Locked && clearT < 0 && Num(phi) == code[2]) EndTurn(1, code[2]);
        }
        void Pull()
        {
            if (done || Locked || clearT >= 0) return; if (turns.Count == 2 && dir != 0 && moved >= 3) EndTurn(dir, Num(phi)); if (turns.Count == 3) Win();
        }

        void Tick(float dt)
        {
            wrongT = Mathf.Max(0, wrongT - dt); lockT = Mathf.Max(0, lockT - dt); clack = Mathf.Max(0, clack - dt); now += dt; for (int i = 0; i < click.Length; i++) click[i] = Mathf.Max(0, click[i] - dt);
            if (clearT >= 0 && (clearT -= dt) < 0) { clearT = -1; typed.Clear(); turns.Clear(); dir = 0; moved = revert = 0; peak = phi; }
            if (back && hole < 0) { float o = theta; theta = Mathf.Max(0, theta - 330 * dt); if ((int)(o / 27) != (int)(theta / 27)) Sfx.Play("mg_tick_2", .3f); if (theta <= 0) back = false; }
        }

        // ---- drawing and touch, on a 390 x 560 sheet ----
        float k; Vector2 P(float x, float y) => new Vector2(area.center.x + (x - 195) * k, area.center.y + (y - 280) * k);
        Rect B(float x, float y, float w, float h) { var p = P(x, y); return new Rect(p.x, p.y, w * k, h * k); }
        static float Ang(Vector2 d) => Mathf.Atan2(d.y, d.x) * Mathf.Rad2Deg;
        static Vector2 On(float deg) => new Vector2(Mathf.Cos(deg * Mathf.Deg2Rad), Mathf.Sin(deg * Mathf.Deg2Rad));
        protected override void Run()
        {
            k = Mathf.Min(area.width / 390, area.height / 560); if (Event.current.type == EventType.Repaint) Tick(Mathf.Min(.1f, Time.deltaTime));
            Box(B(10, 10, 370, 540), wrongT > 0 || Locked ? Hex("#5b2b2b") : Hex("#2f3640"));
            switch (dev) { case 0: RunPad(); break; case 1: RunPhone(); break; case 2: RunLock(); break; case 3: RunCase(); break; default: RunSafe(); break; }
        }
        bool Button(Rect r, string s, Color c) { Box(r, c); Text(r, s, Mathf.Min(r.height * .5f, r.width * (s.Length > 3 ? .24f : .34f))); return down && r.Contains(mouse); }
        void RunPad()
        {
            int cols = 3, rows = (keys.Length + 2) / 3;
            for (int i = 0; i < keys.Length; i++)
            {
                int s = slot != null && slot.Length == keys.Length ? slot[i] : i; bool ok = Array.IndexOf(order, i) < next;
                if (Button(B(45 + s % cols * 103, 60 + s / cols * Mathf.Min(103, 440f / rows), 94, Mathf.Min(94, 430f / rows - 8)), keys[i].ToString(), ok ? Hex("#30a46c") : Hex("#59616e"))) { Press(i); return; }
            }
        }
        void RunPhone()
        {
            var c = P(195, 330); float R = 1.75f; Dot(c, 100 * R * k, Hex("#15181d")); Dot(c, 92 * R * k, Hex("#3c4552")); Dot(c, 34 * R * k, Hex("#d9d3c7"));
            var stop = c + On(45) * 92 * R * k; Dot(stop, 11 * R * k, Hex("#c9ccd1"));
            for (int d = 0; d < 10; d++)
            {
                float a = 45 - HoleMax(d); var p = c + On(a + theta) * 66 * R * k; int o = order == null ? -1 : Array.IndexOf(order, d); bool free = o >= 0 && o < next, shown = kind == 2 && o >= 0 || free;
                Dot(p, 17 * R * k, Hex("#e9e2d0")); if (shown) Dot(p + new Vector2(0, 11 * R * k), 3 * R * k, free ? Hex("#30a46c") : Hex("#e5484d"));
                Ink(new Rect(p.x - 20 * k, p.y - 16 * k, 40 * k, 32 * k), d.ToString(), 20 * k);
                if (down && hole < 0 && theta <= 0 && (mouse - p).magnitude < 20 * R * k) { hole = d; hit = false; lastAng = Ang(mouse - c); Sfx.Play("mg_lift", .5f); }
            }
            for (int i = 0; i < ticket.Length; i++) { var r = B(30 + i % 2 * 170, 24 + i / 2 * 38, 160, 32); Box(r, Hex("#f6e7c1")); Ink(r, ticket[i].Substring(1) + (ticket[i][0] == '+' ? "   OK" : "   X"), 18 * k); }
            if (code != null && kind != 4) { var r = B(60, 30, 270, 50); Box(r, Hex("#f6e7c1")); Ink(r, string.Join(" ", code) + "   " + string.Join("", typed), 20 * k); }
            if (order != null) Text(B(20, 515, 350, 30), next + " / " + order.Length, 18 * k);
            if (hole < 0) return;
            if (held)
            {
                float a = Ang(mouse - c), o = theta; theta = Mathf.Clamp(theta + Mathf.DeltaAngle(lastAng, a), 0, HoleMax(hole)); lastAng = a; if ((int)(o / 18) != (int)(theta / 18)) Sfx.Play("mg_tick_2", .4f);
                if (!hit && theta >= HoleMax(hole) - 3) { hit = true; Stop(hole); }
            }
            else { hole = -1; back = true; }
        }
        void RunLock()
        {
            var n = B(30, 24, 330, 70); Box(n, Hex("#f6e7c1")); Ink(n, "New code: " + string.Join(" ", code), 22 * k);
            string[] names = { "1. Master code", "2. New code", "3. New code again" }; for (int i = 0; i < 3; i++) Text(B(20 + i * 118, 100, 114, 28), names[i], (i == step ? 14 : 12) * k);
            var s = B(60, 134, 270, 50); Box(s, Hex("#122018")); Text(s, string.Join(" ", typed), 24 * k);
            for (int i = 0; i < keys.Length; i++) { bool last = i == 9; if (Button(B(75 + (last ? 1 : i % 3) * 82, 200 + (last ? 3 : i / 3) * 66, 74, 58), keys[i].ToString(), Hex("#59616e"))) { Key(keys[i]); return; } }
            if (Button(B(239, 398, 74, 58), "<", Hex("#6b4a3a"))) { if (typed.Count > 0) typed.RemoveAt(typed.Count - 1); Sfx.Play("mg_tap"); return; }
            var c = B(75, 476, 240, 60); if (cover) { Box(c, Hex("#f6e7c1")); Ink(c, "Master: " + string.Join(" ", admin), 20 * k); } else if (Button(c, "Open cover", wrongs > 1 ? Hex("#b7791f") : Hex("#454d59"))) { cover = true; Sfx.Play("unclip"); }
        }
        void RunCase()
        {
            int m = wheel.Length; float x0 = 195 - m * 37;
            for (int i = 0; i < m; i++)
            {
                var r = B(x0 + i * 74, 130, 66, 220); Box(r, Hex("#e9e2d0")); if (click[i] > 0) Box(new Rect(r.x, r.yMax + 4 * k, r.width, 6 * k), Hex("#30a46c"));
                for (int d = -1; d <= 1; d++) Ink(new Rect(r.x, r.center.y + d * 64 * k - 32 * k, r.width, 64 * k), ((wheel[i] + d + 10) % 10).ToString(), (d == 0 ? 42 : 24) * k);
                if (down && r.Contains(mouse)) { wdrag = i; wy = mouse.y; wv = wheel[i]; }
            }
            if (kind == 7 && code != null) { var r = B(60, 40, 270, 50); Box(r, Hex("#f6e7c1")); Ink(r, string.Join(" ", code), 24 * k); }
            if (wdrag >= 0) { if (held) Roll(wdrag, ((int)Math.Round(wv + (wy - mouse.y) / (30 * k)) % 10 + 10) % 10); else wdrag = -1; }
            if (Button(B(115, 400, 160, 70), Locked ? Mathf.CeilToInt(lockT) + "s" : "Open", Locked ? Hex("#6b2b2b") : Hex("#b7791f"))) Open();
        }
        void RunSafe()
        {
            var c = P(195, 300); Dot(c, 140 * k, Hex("#15181d")); Dot(c, 130 * k, Hex("#59616e"));
            for (int v = 0; v < 60; v++) { float a = -90 + v * 6 + phi; bool big = v % 5 == 0; Line(c + On(a) * (big ? 104 : 114) * k, c + On(a) * 126 * k, (big ? 3 : 1.5f) * k, Color.white); if (big) { var p = c + On(a) * 86 * k; Text(new Rect(p.x - 18 * k, p.y - 12 * k, 36 * k, 24 * k), v.ToString(), 14 * k); } }
            Dot(c, 48 * k, clack > 0 ? Hex("#f5c518") : Hex("#c9ccd1")); Line(P(195, 148), P(195, 166), 6 * k, Hex("#e5484d"));
            var t = B(60, 30, 270, 60); Box(t, Hex("#f6e7c1")); string[] way = { "R", "L", "R" }; Ink(t, string.Join("   ", Enumerable.Range(0, 3).Select(i => way[i] + " " + (kind == 7 ? code[i].ToString() : i < turns.Count ? turns[i].ToString() : "?") + (i < turns.Count ? " ok" : ""))), 20 * k);
            if (Button(B(115, 470, 160, 64), Locked ? Mathf.CeilToInt(lockT) + "s" : "Pull handle", Locked ? Hex("#6b2b2b") : Hex("#b7791f"))) { Pull(); return; }
            if (down && (mouse - c).magnitude < 145 * k) { sdrag = true; lastAng = Ang(mouse - c); }
            if (!sdrag) return; if (!held) { Release(); return; }
            float n = Ang(mouse - c), d2 = Mathf.DeltaAngle(lastAng, n); lastAng = n; if (Mathf.Abs(d2) > .01f) TurnDial(d2);
        }
        static void Ink(Rect r, string s, float size) { var st = new GUIStyle(GUI.skin.label) { alignment = TextAnchor.MiddleCenter, fontSize = (int)size, fontStyle = FontStyle.Bold }; st.normal.textColor = new Color(.13f, .12f, .1f); GUI.Label(r, s, st); }

        public override bool Solve()
        {
            if (dev == 0) foreach (var i in order) Press(i);
            else if (dev == 1) foreach (var d in order ?? code) Stop(d);
            else if (dev == 2) { foreach (var v in admin.Concat(code).Concat(code)) Key(v); }
            else if (dev == 3) { for (int i = 0; i < wheel.Length; i++) Roll(i, code[i]); Open(); }
            else
            {
                for (int i = 0; i < 3; i++)
                {
                    int d = i % 2 == 1 ? -1 : 1, g = 0; do TurnDial(d); while (g++ < 900 && (moved < 6 || dir != d || Num(phi) != code[i] || Mathf.Abs(Mathf.DeltaAngle(phi, code[i] * -6)) > .6f)); stick = 0;
                }
                Release(); Pull();
            }
            return done;
        }
    }
}
