using System;
using System.Collections.Generic;
using System.Linq;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Port of the APK's radio: same board generator, signal curve, antenna, decoy whistle and hold rule. The drawing is simplified.</summary>
    public sealed class RadioGame : MiniGame
    {
        sealed class Source { public float f, w, amp; public bool whistle, antenna; }
        sealed class Seeded // xorshift, as in the APK
        {
            uint s; public Seeded(long seed) { int v = (int)seed; s = v == 0 ? 1u : unchecked((uint)(v * -0x61c8864f)); }
            public float Next() { s ^= s << 13; s ^= s >> 17; s ^= s << 5; return (float)(s / 4294967296.0); }
        }
        static readonly float[] AntAmp = { .95f, .6f, .52f, .46f, .41f, .37f, .34f, .31f, .29f }, NearGap = { .8f, .9f, 1f }, Lo = { 89.5f, 95.5f, 101f }, Hi = { 95f, 100.5f, 106.5f };
        // seed, tier, variant, extra station, antenna
        static readonly int[][] Pins =
        {
            new[] { 6, 1, 3, 0, 0 }, new[] { 129, 1, 4, 0, 0 }, new[] { 157, 3, 1, 0, 0 }, new[] { 176, 3, 3, 0, 0 }, new[] { 45, 3, 8, 0, 1 },
            new[] { 210, 3, 7, 1, 0 }, new[] { 38, 3, 6, 0, 1 }, new[] { 15, 3, 4, 0, 1 }, new[] { 240, 3, 2, 1, 0 },
        };
        readonly List<Source> src = new List<Source>(); readonly bool[] caught; readonly int n; readonly bool hasAnt; readonly float magnet;
        float start, ptr, holdT, level, shown, knob, pop; int ant, ant0, antBest, dom = -1, holdSrc = -1; bool dragStrip, dragKnob; Vector2 last;
        public override string Goal => hasAnt ? "Turn the knob and the antenna, hold each station" : "Turn the knob and hold each station for a second";

        public RadioGame(int tier, int board)
        {
            var p = Pins[Mathf.Clamp(board, 1, Pins.Length) - 1]; magnet = Build(p[0] * 0x1eefL + 0xec, p[1], p[2], p[3] == 1, p[4] == 1);
            n = src.Count(s => !s.whistle); caught = new bool[n]; hasAnt = src.Any(s => s.antenna); ptr = start; ant = ant0;
            for (int i = 0; i < n; i++) // every station is at least this wide
            {
                float a = (src[i].antenna ? AntAmp[0] : src[i].amp) / .75f - 1; src[i].w = Mathf.Max(src[i].w, .18649f / Mathf.Sqrt(Mathf.Max(.01f, a)));
            }
        }

        static float Q(float f) => MathF.Round(f * 10) / 10;
        float Build(long seed, int tier, int v, bool plus, bool antenna)
        {
            var r = new Seeded(seed); var st = new List<Source>(); Source whistle = null; float mag = 0, lo = Lo[v % 3], hi = Hi[v % 3];
            float R() => r.Next(); float U(float a, float b) => (b - a) * R() + a;
            bool Apart(float f, float gap) => st.All(o => Mathf.Abs(o.f - f) >= gap - .001f);
            bool OffWhistle(float f) => whistle == null || Mathf.Abs(f - whistle.f) >= 1.5f;
            float Place(float a, float b, Func<float, bool> ok)
            {
                for (int i = 0; i < 80; i++) { float f = Q((b - a) * R() + a); if (ok(f)) return f; }
                int last = (int)MathF.Round(b * 10); for (int i = (int)MathF.Round(a * 10); i <= last; i++) if (ok(i / 10f)) return i / 10f;
                return Q(a);
            }
            Source Add(float f, float w, float amp) { var s = new Source { f = f, w = w, amp = amp }; st.Add(s); return s; }

            if (tier == 1)
            {
                float f = Place(Mathf.Max(89.5f, lo < 90 ? 89.5f : lo), hi, _ => true); var a = Add(f, U(.42f, .5f), 1);
                f = Place(89.5f, 106.5f, x => Apart(x, 4)); var b = Add(f, U(.42f, .5f), 1);
                var weak = R() >= .5f ? b : a; weak.amp = U(.9f, .95f); start = Place(88.4f, 107.6f, x => Apart(x, 2.5f));
            }
            else if (tier == 0)
            {
                float f = Q(U(Mathf.Max(90.5f, lo), Mathf.Min(105.5f, hi))), d = U(4.5f, 8), at = f + d;
                if (f - d >= 88.4f && (at > 107.6f || R() < .5f)) at = f - d;
                start = Q(at); Add(f, U(.55f, .65f), 1); mag = .35f;
            }
            else
            {
                float f = Place(Mathf.Max(90.5f, lo), Mathf.Min(105.5f, hi), _ => true); var strong = Add(f, U(.38f, .42f), 1);
                float gap = NearGap[Mathf.Min(2, (int)(R() * 3))]; int sign = R() >= .5f ? 1 : -1; float to = f + gap * sign; if (to < 89.3f || to > 106.7f) sign = -sign;
                f = Q(gap * sign + strong.f); Add(f, U(.3f, .34f), U(.86f, .9f));
                if (tier == 2) { f = Place(89.5f, 106.5f, x => Apart(x, 3)); Add(f, U(.38f, .42f), U(.94f, 1)); }
                else if (!antenna) { f = Place(89.5f, 106.5f, x => Apart(x, 3)); Add(f, U(.3f, .34f), U(.86f, .9f)); }
                else
                {
                    f = Place(89.5f, 106.5f, x => Apart(x, 3)); Add(f, U(.34f, .38f), 0).antenna = true; ant0 = Mathf.Min(8, (int)(R() * 9));
                    var c = Enumerable.Range(0, 9).Where(k => Mathf.Abs(k - ant0) >= 3 && Mathf.Abs(k - ant0) < 6).ToList(); antBest = c[Mathf.Min(c.Count - 1, (int)(R() * c.Count))];
                }
                f = Place(89.5f, 106.5f, x => Apart(x, 2.2f)); whistle = new Source { f = f, w = U(.28f, .34f), amp = U(.55f, .62f), whistle = true };
                start = Place(88.4f, 107.6f, x => Apart(x, 2) && Mathf.Abs(x - whistle.f) >= 1.5f);
            }
            bool Clear(float f, float gap) => Apart(f, gap) && Mathf.Abs(f - start) >= 2 && OffWhistle(f);
            if (v != 0 && tier == 0 && v % 3 == 0) { float f = Place(89.5f, 106.5f, x => Clear(x, 5)); Add(f, U(.8f, .95f), 1); }
            if (tier == 1 && (v == 8 || v == 4)) { float f = Place(89.5f, 106.5f, x => Clear(x, 3.5f)); Add(f, U(.42f, .5f), 1); }
            if (tier == 1 && (v == 2 || v == 6 || v == 9))
            {
                float f = Place(89.5f, 106.5f, x => Apart(x, 2.2f) && Mathf.Abs(x - start) >= 1.5f); whistle = new Source { f = f, w = U(.28f, .34f), amp = U(.55f, .62f), whistle = true };
            }
            if (tier > 1 && (v == 3 || v == 7)) { float f = Place(89.5f, 106.5f, x => Clear(x, 2.6f)); Add(f, U(.36f, .4f), U(.92f, 1)); }
            if (plus) { float gap = st.Count > 3 ? 2.2f : 2.6f, f = Place(89.5f, 106.5f, x => Clear(x, gap)); if (Clear(f, gap)) Add(f, U(.36f, .4f), U(.92f, 1)); }
            src.AddRange(st.OrderBy(s => s.f)); if (whistle != null) src.Add(whistle); return mag;
        }

        float LevelOf(out int best)
        {
            best = -1; float top = .05f;
            for (int i = 0; i < src.Count; i++)
            {
                float x = (ptr - src[i].f) / src[i].w, a = (src[i].antenna ? AntAmp[Mathf.Min(8, Mathf.Abs(ant - antBest))] : src[i].amp) / (x * x + 1); if (a > top) { top = a; best = i; }
            }
            return top;
        }
        static float Ease(float a, float b, float dt, float k) => Mathf.Lerp(a, b, 1 - Mathf.Exp(-k * dt));

        void Advance(float dt)
        {
            if (done) return;
            if (magnet > 0) for (int i = 0; i < n; i++) if (!caught[i] && Mathf.Abs(src[i].f - ptr) < magnet) ptr = Ease(ptr, src[i].f, dt, dragStrip || dragKnob ? .8f : 5);
            level = LevelOf(out dom); shown = Ease(shown, level, dt, 14); pop = Mathf.Max(0, pop - dt / .6f);
            if (dom < 0 || dom >= n || caught[dom] || level < .75f) { holdT = Mathf.Max(0, holdT - 2 * dt); if (holdT <= 0) holdSrc = -1; return; }
            if (holdSrc != dom) { holdT = 0; holdSrc = dom; }
            holdT += dt; if (holdT < 1) return;
            caught[dom] = true; holdT = 0; holdSrc = -1; pop = 1; Sfx.Play("tune"); if (caught.All(c => c)) Win();
        }
        void Turn(float px) { float old = ptr; ptr = Mathf.Clamp(ptr + px * .027027f, 87.7f, 108.3f); if ((int)(old / .2f) != (int)(ptr / .2f)) Sfx.Play("mg_tick_1", .3f); }
        void StepAnt(int d) { int k = Mathf.Clamp(ant + d, 0, 8); Sfx.Play(k == ant ? "mg_tap" : "mg_tick_2"); ant = k; }

        protected override void Run()
        {
            float k = Mathf.Min(area.width / 390, area.height / 560); var c = area.center; Vector2 P(float x, float y) => new Vector2(c.x + (x - 195) * k, c.y + (y - 280) * k);
            Rect B(float x, float y, float w, float h) { var p = P(x, y); return new Rect(p.x, p.y, w * k, h * k); }
            var strip = B(20, 110, 350, 80); var kc = P(195, 420); float X(float f) => strip.x + strip.width * (.06f + .88f * (f - 88) / 20);
            Box(B(10, 10, 370, 540), Hex("#8a4b2d")); Box(B(16, 16, 358, 528), Hex("#b5693f"));
            for (int i = 0; i < n; i++) { var p = P(195 + (i - (n - 1) / 2f) * 46, 60); Dot(p, 17 * k, Hex("#3b2417")); Dot(p, 13 * k, caught[i] ? Hex("#ffd54a") : holdSrc == i ? Color.Lerp(Hex("#5a4632"), Hex("#ffd54a"), holdT) : Hex("#5a4632")); }
            Box(strip, Hex("#f6e7c1"));
            for (int f = 88; f <= 108; f++) { bool big = f % 4 == 0; Box(new Rect(X(f) - k, strip.y + 6 * k, 2 * k, (big ? 24 : 14) * k), Hex("#4a3624")); if (big) Text(new Rect(X(f) - 24 * k, strip.y + 32 * k, 48 * k, 20 * k), f.ToString(), 14 * k); }
            for (int i = 0; i < n; i++) if (caught[i]) Dot(new Vector2(X(src[i].f), strip.yMax - 12 * k), 6 * k, Hex("#30a46c"));
            Box(new Rect(X(ptr) - 2 * k, strip.y, 4 * k, strip.height), Hex("#e5484d"));
            for (int i = 0; i < 12; i++) Box(B(75 + i * 20, 215, 16, 34), i / 12f < shown ? i >= 9 ? Hex("#30a46c") : Hex("#f5c518") : Hex("#3b2417")); // green starts at 0.75
            Dot(P(195, 335 + 85), 70 * k, Hex("#3b2417")); Dot(kc, 58 * k, Hex("#d9d3c7")); Dot(kc + new Vector2(Mathf.Sin(knob), -Mathf.Cos(knob)) * 42 * k, 7 * k, Hex("#e5484d"));
            if (hasAnt)
            {
                for (int d = -1; d <= 1; d += 2)
                {
                    var p = P(195 + d * 56, 300); Dot(p, 21 * k, Hex("#3b2417")); Text(new Rect(p.x - 20 * k, p.y - 20 * k, 40 * k, 40 * k), d < 0 ? "<" : ">", 22 * k);
                    if (down && (mouse - p).magnitude < 30 * k) { StepAnt(d); return; }
                }
                var foot = P(195, 318); float a = (ant - 4) * .22f; Line(foot, foot + new Vector2(Mathf.Sin(a), -Mathf.Cos(a)) * 44 * k, 4 * k, Hex("#e8e8e8"));
            }
            if (down && strip.Contains(mouse)) { dragStrip = true; last = mouse; } else if (down && (mouse - kc).magnitude < 100 * k) { dragKnob = true; last = mouse; }
            if (held && dragStrip && mouse != last) { Turn((mouse.x - last.x) / k); last = mouse; }
            if (held && dragKnob && mouse != last)
            {
                Vector2 m = (mouse - kc) / k, o = (last - kc) / k; last = mouse; float d = m.magnitude; if (d >= 1)
                {
                    float near = dom >= 0 && dom < n ? Mathf.Clamp01((level - .2f) / .6f) * .2f : 0, turn = (m.x * (m.y - o.y) - m.y * (m.x - o.x)) / d / Mathf.Max(70, d) * (1 - near);
                    knob += turn; Turn(turn * 1.6392959f / .027027f);
                }
            }
            if (up || !held) dragStrip = dragKnob = false;
            if (Event.current.type == EventType.Repaint) Advance(Mathf.Min(.1f, Time.deltaTime));
        }

        public override bool Solve()
        {
            for (int i = 0; i < n; i++)
            {
                if (src[i].antenna) while (ant != antBest) StepAnt(antBest > ant ? 1 : -1);
                ptr = src[i].f; for (int s = 0; s < 60 && !caught[i]; s++) Advance(.05f); if (!caught[i]) return false;
            }
            return done;
        }
    }
}
