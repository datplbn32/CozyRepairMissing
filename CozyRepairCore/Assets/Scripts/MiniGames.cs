using System.Collections.Generic;
using System.Linq;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Base of the repair games. Boards come from the APK; drawing is a simple IMGUI placeholder. Nothing can be lost.</summary>
    public abstract class MiniGame
    {
        public bool done; public abstract string Goal { get; }
        protected Rect area; protected Vector2 mouse; protected bool down, up, held;
        protected abstract void Run();
        /// <summary>Plays the stored solution; used by the automatic test. True when the game accepts it.</summary>
        public abstract bool Solve();

        public void Gui(Rect r)
        {
            area = r; var e = Event.current; mouse = e.mousePosition; down = e.type == EventType.MouseDown; up = e.type == EventType.MouseUp; held = Input.GetMouseButton(0);
            Run();
        }

        static JObject boards; static readonly Dictionary<string, JArray> puzzles = new Dictionary<string, JArray>();
        static JObject Board(string game, int? board, int tier)
        {
            if (boards == null) boards = JObject.Parse(Resources.Load<TextAsset>("Puzzles/Boards").text);
            var list = (JArray)boards[game]; if (board.HasValue && board >= 1 && board <= list.Count) return (JObject)list[board.Value - 1];
            return (JObject)(list.FirstOrDefault(b => (int)b["tier"] == tier) ?? list[0]);
        }
        static JObject Puzzle(string game, int number)
        {
            if (!puzzles.TryGetValue(game, out var a))
            {
                var t = Resources.Load<TextAsset>("Puzzles/" + game); JToken j = t ? JToken.Parse(t.text) : new JArray();
                puzzles[game] = a = j as JArray ?? j.Children<JProperty>().Select(p => p.Value).OfType<JArray>().FirstOrDefault() ?? new JArray();
            }
            return a.OfType<JObject>().FirstOrDefault(p => (int)p["number"] == number);
        }
        public static MiniGame Create(string game, int tier, int? board, int? puzzle)
        {
            var p = puzzle.HasValue ? Puzzle(game, puzzle.Value) : null;
            switch (game)
            {
                case "simon": return new SimonGame(Board(game, board, tier));
                case "rewire": return new RewireGame(Board(game, board, tier));
                case "untangle": return new UntangleGame(Board(game, board, tier));
                case "rotate": return new RotateGame(p == null ? Board(game, board, tier) : null, p);
                case "solder": return new SolderGame(p == null ? Board(game, board, tier) : null, p);
                case "traces": return new TracesGame(p ?? Board(game, board, tier));
                case "tape": return new TapeGame(p == null ? Board(game, board, tier) : null, p);
                case "radio": return new RadioGame(tier, board ?? 1);
                default: return new ManifoldGame(tier, board ?? 1);
            }
        }

        // ---- drawing helpers ----
        static Texture2D disc;
        static void Make()
        {
            if (disc) return; disc = new Texture2D(64, 64);
            for (int y = 0; y < 64; y++) for (int x = 0; x < 64; x++) disc.SetPixel(x, y, new Color(1, 1, 1, Mathf.Clamp01(31.5f - new Vector2(x - 31.5f, y - 31.5f).magnitude)));
            disc.Apply();
        }
        protected static void Box(Rect r, Color c) { var o = GUI.color; GUI.color = c; GUI.DrawTexture(r, Texture2D.whiteTexture); GUI.color = o; }
        protected static void Dot(Vector2 p, float r, Color c) { Make(); var o = GUI.color; GUI.color = c; GUI.DrawTexture(new Rect(p.x - r, p.y - r, 2 * r, 2 * r), disc); GUI.color = o; }
        protected static void Line(Vector2 a, Vector2 b, float w, Color c)
        {
            var d = b - a; var m = GUI.matrix; var o = GUI.color; GUIUtility.RotateAroundPivot(Mathf.Atan2(d.y, d.x) * Mathf.Rad2Deg, a);
            GUI.color = c; GUI.DrawTexture(new Rect(a.x, a.y - w / 2, d.magnitude, w), Texture2D.whiteTexture); GUI.color = o; GUI.matrix = m;
        }
        protected static void Text(Rect r, string s, float size)
        {
            var st = new GUIStyle(GUI.skin.label) { alignment = TextAnchor.MiddleCenter, fontSize = (int)size, fontStyle = FontStyle.Bold }; st.normal.textColor = Color.white; GUI.Label(r, s, st);
        }
        protected static Color Hex(string s) { ColorUtility.TryParseHtmlString(s, out var c); return c; }
        protected static readonly Color[] Palette = { Hex("#e5484d"), Hex("#3b82f6"), Hex("#f5c518"), Hex("#30a46c"), Hex("#8e4ec6"), Hex("#f97316"), Hex("#f4a6c6"), Hex("#2fd3c6"), Hex("#8b5a2b"), Hex("#e8e8e8"), Hex("#6b7280"), Hex("#14171b") };
        protected static readonly Color Panel = new Color(.16f, .18f, .22f);
        protected Rect Grid(int cols, int rows, out float s) { s = Mathf.Min(area.width / cols, area.height / rows); return new Rect(area.center.x - s * cols / 2, area.center.y - s * rows / 2, s * cols, s * rows); }
        protected void Win() { if (done) return; done = true; Sfx.Play("mg_win"); }
    }

    public sealed class SimonGame : MiniGame
    {
        public override string Goal => "Watch the lights, then repeat them";
        readonly string[] rows; readonly int[] seq; readonly float on, gap; readonly List<Vector2Int> keys = new List<Vector2Int>();
        int round = 1, at, lit = -1, lastShown = -1; float t0 = -1, litUntil, wait = .6f;
        public SimonGame(JObject b)
        {
            rows = ((string)b["mask"]).Split('/');
            for (int y = 0; y < rows.Length; y++) for (int x = 0; x < rows[y].Length; x++) if (rows[y][x] == '#') keys.Add(new Vector2Int(x, y));
            seq = ((string)b["seq"]).Select(c => c - 'a').ToArray(); on = (int)b["on"] / 1000f; gap = (int)b["gap"] / 1000f;
        }
        bool Showing { get { if (t0 < 0) t0 = Time.time + wait; return Time.time - t0 < round * (on + gap); } }
        int Shown { get { float k = Time.time - t0; if (k < 0) return -1; int i = (int)(k / (on + gap)); return i < round && k - i * (on + gap) < on ? seq[i] : -1; } }
        public bool Press(int k)
        {
            if (k != seq[at]) { at = 0; round = 1; wait = 1; t0 = -1; Sfx.Play("mg_error"); return false; }
            at++; Sfx.Play("beep", .7f, 1 + k * .05f); if (at < round) return true;
            at = 0; if (round == seq.Length) { Win(); return true; }
            round++; wait = .7f; t0 = -1; return true;
        }
        protected override void Run()
        {
            var g = Grid(rows.Max(r => r.Length), rows.Length, out float s); bool show = Showing; int sh = show ? Shown : -1;
            if (Event.current.type == EventType.Repaint) { if (sh >= 0 && sh != lastShown) Sfx.Play("beep", .7f, 1 + sh * .05f); lastShown = sh; }
            for (int i = 0; i < keys.Count; i++)
            {
                var r = new Rect(g.x + keys[i].x * s + s * .06f, g.y + keys[i].y * s + s * .06f, s * .88f, s * .88f);
                Box(r, sh == i || lit == i && Time.time < litUntil ? Hex("#ffe27a") : Panel);
                if (down && !show && r.Contains(mouse)) { lit = i; litUntil = Time.time + .2f; Press(i); if (done) return; }
            }
            Text(new Rect(area.x, area.yMax - 40, area.width, 40), round + " / " + seq.Length, 26);
        }
        public override bool Solve() { for (int r = 1; r <= seq.Length && !done; r++) for (int i = 0; i < r; i++) if (!Press(seq[i])) return false; return done; }
    }

    public sealed class RewireGame : MiniGame
    {
        public override string Goal => "Swap wires until every colour matches its socket";
        readonly int[] cols, at; int pick = -1; readonly int n;
        public RewireGame(JObject b) { cols = ((string)b["cols"]).Split(' ').Select(c => int.Parse(c.TrimEnd('s')) + (c.EndsWith("s") ? 100 : 0)).ToArray(); at = ((string)b["start"]).Select(c => c - 'a').ToArray(); n = cols.Length; }
        bool Ok(int i) => cols[at[i]] == cols[i];
        public void Swap(int a, int b) { var t = at[a]; at[a] = at[b]; at[b] = t; Sfx.Play("mg_switch"); if (Enumerable.Range(0, n).All(Ok)) Win(); }
        protected override void Run()
        {
            float h = area.height / n;
            Vector2 L(int i) => new Vector2(area.x + area.width * .15f, area.y + (i + .5f) * h);
            Vector2 R(int i) => new Vector2(area.x + area.width * .85f, area.y + (i + .5f) * h);
            if (up && pick >= 0) { int to = -1; for (int i = 0; i < n; i++) if (Mathf.Abs(mouse.y - R(i).y) < h / 2 && mouse.x > area.center.x) to = i; if (to >= 0 && to != pick) { Swap(pick, to); pick = -1; return; } }
            for (int i = 0; i < n; i++) Line(L(at[i]), pick == i && held ? mouse : R(i), h * .22f, Palette[cols[at[i]] % 100 % Palette.Length]);
            for (int i = 0; i < n; i++)
            {
                Dot(L(i), h * .34f, Palette[cols[i] % 100 % Palette.Length]); Dot(R(i), h * .42f, pick == i ? Color.white : Panel); Dot(R(i), h * .3f, Palette[cols[i] % 100 % Palette.Length]);
                if (cols[i] >= 100) Box(new Rect(L(i).x - h * .3f, L(i).y - h * .05f, h * .6f, h * .1f), Color.white);
                if (cols[at[i]] >= 100) Line(Vector2.Lerp(L(at[i]), R(i), .1f), Vector2.Lerp(L(at[i]), R(i), .9f), h * .05f, Color.white);
                if (Ok(i)) Dot(new Vector2(area.xMax - h * .3f, R(i).y), h * .12f, Color.green);
                if (down && Mathf.Abs(mouse.y - R(i).y) < h / 2 && mouse.x > area.center.x)
                {
                    if (pick < 0 || pick == i) { pick = i; Sfx.Play("mg_tap"); return; }
                    Swap(pick, i); pick = -1; return;
                }
            }
        }
        public override bool Solve() { for (int i = 0; i < n; i++) if (at[i] != i) Swap(i, System.Array.IndexOf(at, i)); return done; }
    }

    public sealed class UntangleGame : MiniGame
    {
        public override string Goal => "Drag the plugs so that no cables cross";
        readonly Vector2[] pos, sol; readonly int[] cable; readonly HashSet<int> pins; int drag = -1;
        static Vector2[] Pts(JToken a) { var f = a.Select(x => (float)x).ToArray(); return Enumerable.Range(0, f.Length / 2).Select(i => new Vector2(f[2 * i], f[2 * i + 1])).ToArray(); }
        public UntangleGame(JObject b) { sol = Pts(b["sol"]); pos = Pts(b["start"]); cable = b["cables"].Select(x => (int)x).ToArray(); pins = new HashSet<int>(b["pins"].Select(x => (int)x)); if (pos.Length != sol.Length) pos = sol.Select((p, i) => sol[(i * 5 + 2) % sol.Length]).ToArray(); }
        static float Side(Vector2 a, Vector2 b, Vector2 c) => (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
        static bool Cross(Vector2 a, Vector2 b, Vector2 c, Vector2 d) => Side(a, b, c) * Side(a, b, d) < -.01f && Side(c, d, a) * Side(c, d, b) < -.01f;
        int Crossings(HashSet<int> bad)
        {
            int n = 0;
            for (int i = 0; i + 2 < cable.Length; i += 3) for (int j = i + 3; j + 2 < cable.Length; j += 3)
            {
                if (cable[i] == cable[j] || cable[i] == cable[j + 1] || cable[i + 1] == cable[j] || cable[i + 1] == cable[j + 1]) continue;
                if (Cross(pos[cable[i]], pos[cable[i + 1]], pos[cable[j]], pos[cable[j + 1]])) { n++; bad?.Add(i); bad?.Add(j); }
            }
            return n;
        }
        protected override void Run()
        {
            float k = Mathf.Min(area.width / 390f, area.height / 560f);
            Vector2 S(Vector2 p) => new Vector2(area.center.x + (p.x - 195) * k, area.center.y + (p.y - 430) * k);
            Vector2 Inv(Vector2 q) => new Vector2((q.x - area.center.x) / k + 195, (q.y - area.center.y) / k + 430);
            var bad = new HashSet<int>(); int n = Crossings(bad);
            for (int i = 0; i + 2 < cable.Length; i += 3) Line(S(pos[cable[i]]), S(pos[cable[i + 1]]), 6 * k, bad.Contains(i) ? Palette[cable[i + 2] % 6] : Color.Lerp(Palette[cable[i + 2] % 6], Color.green, .6f));
            for (int i = 0; i < pos.Length; i++)
            {
                Dot(S(pos[i]), 17 * k, pins.Contains(i) ? Color.black : Color.white);
                if (down && !pins.Contains(i) && (S(pos[i]) - mouse).magnitude < 26 * k) { drag = i; Sfx.Play("mg_lift"); }
            }
            if (drag >= 0 && held) pos[drag] = Inv(new Vector2(Mathf.Clamp(mouse.x, area.x, area.xMax), Mathf.Clamp(mouse.y, area.y, area.yMax)));
            if (drag >= 0 && up) { drag = -1; Sfx.Play("mg_place"); if (n == 0) Win(); }
        }
        public override bool Solve() { for (int i = 0; i < pos.Length; i++) pos[i] = sol[i]; if (Crossings(null) == 0) Win(); return done; }
    }

    public sealed class RotateGame : MiniGame
    {
        public override string Goal => "Turn the tiles until every lamp is powered";
        readonly int cols, rows; readonly int[] mask, want; readonly char[] kind; int[] feed;
        public RotateGame(JObject b, JObject p)
        {
            if (p != null)
            {
                cols = (int)p["cols"]; rows = (int)p["rows"]; want = p["solved"].Select(x => (int)x).ToArray(); mask = p["tiles"].Select(x => (int)x).ToArray(); int src = (int)p["src"];
                kind = want.Select((w, i) => i == src ? 'P' : w == 0 ? '.' : Single(w) ? 'o' : 'w').ToArray();
            }
            else
            {
                var rs = ((string)b["t"]).Split('/').Select(r => r.Split(' ')).ToArray(); rows = rs.Length; cols = rs[0].Length; var all = rs.SelectMany(r => r).ToArray();
                kind = all.Select(t => t[0]).ToArray(); want = all.Select(t => t[1] == '.' ? 0 : System.Convert.ToInt32(t[1].ToString(), 16)).ToArray();
                mask = (int[])want.Clone(); var rnd = new System.Random(((string)b["t"]).Length * 31 + cols);
                for (int i = 0; i < mask.Length; i++) if (Turns(i)) for (int k = rnd.Next(1, 4); k > 0; k--) mask[i] = Turn(mask[i]);
                Flow(); int first = System.Array.FindIndex(kind, c => c == 'P'); if (Won) mask[first] = Turn(mask[first]);
            }
            Flow();
        }
        static bool Single(int m) => m == 1 || m == 2 || m == 4 || m == 8;
        bool Turns(int i) => kind[i] != 's' && kind[i] != 'x' && kind[i] != '.';
        static int Turn(int m) => ((m << 1) | (m >> 3)) & 15; // 1 up, 2 right, 4 down, 8 left, turned clockwise
        // o = lamp for source P; c with one arm = lamp for source U when the board has one
        bool Won => Enumerable.Range(0, kind.Length).All(i => kind[i] == 'o' ? (feed[i] & 1) != 0 : kind[i] != 'c' || !Single(want[i]) || feed[i] != 0);
        void Flow()
        {
            feed = new int[kind.Length]; var q = new Queue<(int cell, int from, int src)>(); var seen = new HashSet<(int, int, int)>();
            for (int i = 0; i < kind.Length; i++) { if (kind[i] == 'P') q.Enqueue((i, 4, 1)); if (kind[i] == 'U') q.Enqueue((i, 4, 2)); }
            while (q.Count > 0)
            {
                var c = q.Dequeue(); if (!seen.Add(c)) continue; feed[c.cell] |= c.src;
                for (int d = 0; d < 4; d++)
                {
                    if ((mask[c.cell] & (1 << d)) == 0) continue; if (kind[c.cell] == 'x' && d != c.from) continue; // jumper: straight through only
                    int x = c.cell % cols + (d == 1 ? 1 : d == 3 ? -1 : 0), y = c.cell / cols + (d == 2 ? 1 : d == 0 ? -1 : 0); if (x < 0 || y < 0 || x >= cols || y >= rows) continue;
                    int nx = y * cols + x; if ((mask[nx] & (1 << ((d + 2) % 4))) == 0) continue; q.Enqueue((nx, kind[nx] == 'x' ? d : 4, c.src));
                }
            }
        }
        protected override void Run()
        {
            var g = Grid(cols, rows, out float s);
            for (int i = 0; i < kind.Length; i++)
            {
                if (kind[i] == '.') continue;
                var r = new Rect(g.x + i % cols * s + 2, g.y + i / cols * s + 2, s - 4, s - 4); var c = r.center; Box(r, kind[i] == 's' ? new Color(.1f, .1f, .12f) : Panel);
                var col = feed[i] == 0 ? Color.gray : (feed[i] & 1) != 0 ? Hex("#ffd54a") : Hex("#3cc8ff");
                for (int d = 0; d < 4; d++) if ((mask[i] & (1 << d)) != 0) Line(c, c + new Vector2(d == 1 ? 1 : d == 3 ? -1 : 0, d == 2 ? 1 : d == 0 ? -1 : 0) * s * .48f, s * .14f, col);
                if (kind[i] == 'P' || kind[i] == 'U') Dot(c, s * .3f, kind[i] == 'P' ? Hex("#ffd54a") : Hex("#3cc8ff")); else if (kind[i] == 'o' || kind[i] == 'c' && Single(want[i])) Dot(c, s * .24f, col);
                if (kind[i] == 's') Dot(r.position + Vector2.one * s * .15f, s * .07f, Color.gray);
                if (down && r.Contains(mouse) && Turns(i)) { mask[i] = Turn(mask[i]); Sfx.Play("mg_tick_1"); Flow(); if (Won) Win(); }
            }
        }
        public override bool Solve() { for (int i = 0; i < mask.Length; i++) mask[i] = want[i]; Flow(); if (Won) Win(); return done; }
    }

    public sealed class SolderGame : MiniGame
    {
        public override string Goal => "Solder every line in one stroke without letting go";
        struct Edge { public int a, b; public char k; }
        readonly Vector2[] pts; readonly List<Edge> edges = new List<Edge>(); readonly int[] used; readonly List<int> path = new List<int>(), sol, trail = new List<int>();
        public SolderGame(JObject b, JObject p)
        {
            var f = (p ?? b)["pts"].Select(x => (float)x).ToArray(); pts = Enumerable.Range(0, f.Length / 2).Select(i => new Vector2(f[2 * i], f[2 * i + 1])).ToArray();
            if (p != null) { var e = p["edges"].Select(x => (int)x).ToArray(); for (int i = 0; i + 1 < e.Length; i += 2) edges.Add(new Edge { a = e[i], b = e[i + 1], k = '-' }); sol = p["order"].Select(x => (int)x).ToList(); }
            else
            {
                foreach (var t in ((string)b["lines"]).Split(' ')) { char k = t.First(c => c == '-' || c == '>' || c == '='); var q = t.Split(k); edges.Add(new Edge { a = int.Parse(q[0]), b = int.Parse(q[1]), k = k }); }
                sol = b["sol"].Select(x => (int)x).ToList();
            }
            used = new int[edges.Count];
        }
        int Need(int i) => edges[i].k == '=' ? 2 : 1; // '=' is a double line, '>' is one way
        public bool Step(int n)
        {
            if (path.Count == 0) { path.Add(n); Sfx.Play("mg_tap"); return true; }
            int c = path[path.Count - 1];
            for (int i = 0; i < edges.Count; i++)
                if (used[i] < Need(i) && (edges[i].a == c && edges[i].b == n || edges[i].k != '>' && edges[i].b == c && edges[i].a == n))
                {
                    used[i]++; trail.Add(i); path.Add(n); Sfx.Play("sizzle", .5f); if (Enumerable.Range(0, used.Length).All(k => used[k] == Need(k))) Win(); return true;
                }
            return false;
        }
        void Undo()
        {
            if (path.Count == 0) return; path.RemoveAt(path.Count - 1);
            if (trail.Count > 0) { used[trail[trail.Count - 1]]--; trail.RemoveAt(trail.Count - 1); }
        }
        protected override void Run()
        {
            var min = new Vector2(pts.Min(p => p.x), pts.Min(p => p.y)); var max = new Vector2(pts.Max(p => p.x), pts.Max(p => p.y)); var sz = max - min;
            float k = Mathf.Min(area.width * .8f / Mathf.Max(.01f, sz.x), area.height * .7f / Mathf.Max(.01f, sz.y)), u = Mathf.Min(area.width, area.height);
            Vector2 S(int i) => area.center + (pts[i] - (min + max) / 2) * k - Vector2.up * area.height * .06f;
            for (int i = 0; i < edges.Count; i++)
            {
                Vector2 a = S(edges[i].a), b = S(edges[i].b), d = (b - a).normalized, o = new Vector2(-d.y, d.x), m = (a + b) / 2;
                if (edges[i].k == '=') { Line(a + o * u * .014f, b + o * u * .014f, u * .014f, used[i] > 0 ? Hex("#ffd54a") : Color.gray); Line(a - o * u * .014f, b - o * u * .014f, u * .014f, used[i] > 1 ? Hex("#ffd54a") : Color.gray); }
                else Line(a, b, u * .022f, used[i] > 0 ? Hex("#ffd54a") : Color.gray);
                if (edges[i].k == '>') { Line(m + d * u * .03f, m - d * u * .02f + o * u * .03f, u * .012f, Color.white); Line(m + d * u * .03f, m - d * u * .02f - o * u * .03f, u * .012f, Color.white); }
            }
            bool sweep = down || held && Event.current.type == EventType.MouseDrag;
            for (int i = 0; i < pts.Length; i++)
            {
                bool cur = path.Count > 0 && path[path.Count - 1] == i; Dot(S(i), u * .035f, cur ? Hex("#ff8a3a") : Color.white);
                if (!sweep || (S(i) - mouse).magnitude > u * .06f) continue;
                if (cur) { if (down && trail.Count == 0) path.Clear(); } else Step(i);
                if (done) return; sweep = false;
            }
            if (up && path.Count > 0) { bool began = trail.Count > 0; while (path.Count > 0) Undo(); if (began) Sfx.Play("mg_lift"); } // as the original: lifting wipes the stroke
        }
        public override bool Solve() { foreach (var n in sol) if (!Step(n)) return false; return done; }
    }

    public sealed class TracesGame : MiniGame
    {
        public override string Goal => "Join each pair of pads; traces may not cross";
        readonly int n, jump; readonly List<List<int>> sol = new List<List<int>>(), cur = new List<List<int>>(); readonly HashSet<int> wall = new HashSet<int>(); readonly Dictionary<int, int> pads = new Dictionary<int, int>(); int drag = -1;
        public TracesGame(JObject b)
        {
            n = (int)b["n"]; jump = (int?)b["jump"] ?? -1;
            foreach (var s in ((string)b["paths"]).Split(','))
            {
                int i = 0; while (char.IsDigit(s[i])) i++; int c = int.Parse(s.Substring(0, i)); var l = new List<int> { c };
                foreach (var d in s.Substring(i)) { c += d == 'U' ? -n : d == 'D' ? n : d == 'L' ? -1 : 1; l.Add(c); }
                sol.Add(l); cur.Add(new List<int>());
            }
            foreach (var o in ((string)b["obs"] ?? "").Split(';')) if (o.Contains(":")) foreach (var c in o.Split(':')[1].Split(',')) if (int.TryParse(c, out int v)) wall.Add(v);
            foreach (var o in ((string)b["pads"] ?? "").Split(';')) if (o.Contains(":")) pads[int.Parse(o.Split(':')[0])] = int.Parse(o.Split(':')[1]);
        }
        int First(int k) => sol[k][0];
        int Last(int k) => sol[k][sol[k].Count - 1];
        bool End(int k) { var l = cur[k]; return l.Count > 1 && (l[l.Count - 1] == First(k) || l[l.Count - 1] == Last(k)); }
        void Check() { if (Enumerable.Range(0, sol.Count).All(k => End(k) && pads.All(p => p.Value != k || cur[k].Contains(p.Key)))) Win(); }
        bool Free(int k, int c, int cut = -1)
        {
            if (wall.Contains(c) || cur[k].Contains(c)) return false; if (pads.TryGetValue(c, out int own) && own != k) return false;
            for (int j = 0; j < sol.Count; j++) if (j != k && (First(j) == c || Last(j) == c || c != jump && j != cut && cur[j].Contains(c))) return false;
            return true;
        }
        bool Adjacent(int a, int b) => a / n == b / n && Mathf.Abs(a - b) == 1 || Mathf.Abs(a - b) == n;
        public bool Extend(int k, int c)
        {
            var l = cur[k]; if (l.Count > 1 && l[l.Count - 2] == c) { l.RemoveAt(l.Count - 1); return true; }
            if (End(k) || !Adjacent(l[l.Count - 1], c)) return false;
            if (!Free(k, c))
            {
                for (int j = 0; j < sol.Count; j++) { int x = j == k || First(j) == c || Last(j) == c ? -1 : cur[j].IndexOf(c); if (x > 0 && Free(k, c, j)) { cur[j].RemoveRange(x, cur[j].Count - x); Sfx.Play("mg_lift", .6f); } }
                if (!Free(k, c)) return false;
            }
            if (l[l.Count - 1] == jump && l.Count > 1 && c - jump != jump - l[l.Count - 2]) return false; // the jumper is crossed straight
            l.Add(c); Sfx.Play("mg_tick_2", .4f); return true;
        }
        protected override void Run()
        {
            var g = Grid(n, n, out float s); Vector2 C(int c) => new Vector2(g.x + (c % n + .5f) * s, g.y + (c / n + .5f) * s);
            int m = g.Contains(mouse) ? Mathf.Min(n - 1, (int)((mouse.y - g.y) / s)) * n + Mathf.Min(n - 1, (int)((mouse.x - g.x) / s)) : -1;
            for (int c = 0; c < n * n; c++) { Box(new Rect(g.x + c % n * s + 1, g.y + c / n * s + 1, s - 2, s - 2), wall.Contains(c) ? Color.black : c == jump ? Hex("#4a5568") : Hex("#1f5c43")); if (pads.TryGetValue(c, out int pk)) Dot(C(c), s * .18f, Palette[pk]); }
            for (int k = 0; k < sol.Count; k++)
            {
                for (int i = 1; i < cur[k].Count; i++) { Line(C(cur[k][i - 1]), C(cur[k][i]), s * .26f, Palette[k]); Dot(C(cur[k][i]), s * .13f, Palette[k]); }
                Dot(C(First(k)), s * .34f, Palette[k]); Dot(C(Last(k)), s * .34f, Palette[k]);
            }
            if (down && m >= 0) for (int k = 0; k < sol.Count; k++)
                if (First(k) == m || Last(k) == m) { cur[k].Clear(); cur[k].Add(m); drag = k; Sfx.Play("mg_tap"); }
                else if (cur[k].Count > 0 && cur[k][cur[k].Count - 1] == m) drag = k;
            if (drag >= 0 && held && m >= 0 && cur[drag].Count > 0 && cur[drag][cur[drag].Count - 1] != m) Extend(drag, m);
            if (up && drag >= 0) { drag = -1; Sfx.Play("mg_place"); Check(); }
        }
        public override bool Solve()
        {
            for (int k = 0; k < sol.Count; k++) { cur[k].Clear(); cur[k].Add(First(k)); foreach (var c in sol[k].Skip(1)) if (!Extend(k, c)) return false; }
            Check(); return done;
        }
    }

    public sealed class TapeGame : MiniGame
    {
        public override string Goal => "Cover the gap with every piece (tap a piece to turn it)";
        sealed class Piece { public List<Vector2Int> cells, holes, home, homeHoles; public Vector2Int at; public bool placed; }
        readonly int w, h; readonly Dictionary<Vector2Int, int> want = new Dictionary<Vector2Int, int>(); readonly HashSet<Vector2Int> posts = new HashSet<Vector2Int>(); readonly List<Piece> pieces = new List<Piece>();
        Piece drag; Vector2 grab, startMouse;
        public TapeGame(JObject b, JObject p)
        {
            if (p != null)
            {
                w = h = (int)p["n"];
                foreach (var q in p["pieces"])
                {
                    var c = q["cells"].Select(x => (int)x).ToArray(); int ax = (int)q["atX"], ay = (int)q["atY"]; var l = new List<Vector2Int>();
                    for (int i = 0; i + 1 < c.Length; i += 2) l.Add(new Vector2Int(ax + c[i], ay + c[i + 1]));
                    Add(l, new List<Vector2Int>(), (int)q["trayRot"]);
                }
            }
            else
            {
                var rnd = new System.Random(7); w = (int)b["w"]; h = (int)b["h"]; foreach (var c in b["posts"]) posts.Add(V((int)c));
                foreach (var s in b["sol"]) Add(s["cells"].Select(x => V((int)x)).ToList(), s["holes"].Select(x => V((int)x)).ToList(), rnd.Next(4));
            }
            foreach (var q in pieces) foreach (var c in q.home) { want.TryGetValue(c, out int k); want[c] = k + 1; }
            w = Mathf.Max(w, want.Keys.Max(c => c.x) + 1); h = Mathf.Max(h, want.Keys.Max(c => c.y) + 1);
        }
        Vector2Int V(int c) => new Vector2Int(c % w, c / w);
        void Add(List<Vector2Int> home, List<Vector2Int> holes, int rot)
        {
            var q = new Piece { home = home, homeHoles = holes }; var m = new Vector2Int(home.Min(c => c.x), home.Min(c => c.y));
            q.cells = home.Select(c => c - m).ToList(); q.holes = holes.Select(c => c - m).ToList(); for (int i = 0; i < rot; i++) Turn(q); pieces.Add(q);
        }
        static void Turn(Piece q) { int H = q.cells.Max(c => c.y); Vector2Int R(Vector2Int c) => new Vector2Int(H - c.y, c.x); q.cells = q.cells.Select(R).ToList(); q.holes = q.holes.Select(R).ToList(); }
        bool Fits(Piece q, Vector2Int at)
        {
            foreach (var c in q.cells)
            {
                var g = c + at; if (!want.TryGetValue(g, out int k)) return false; if (posts.Contains(g) && !q.holes.Contains(c)) return false;
                if (pieces.Count(o => o != q && o.placed && o.cells.Any(z => z + o.at == g)) >= k) return false;
            }
            return true;
        }
        void Check() { if (pieces.All(q => q.placed)) Win(); }
        protected override void Run()
        {
            float s = Mathf.Min(area.width / w, area.height * .55f / h); var g = new Vector2(area.center.x - s * w / 2, area.y); float ts = Mathf.Min(s * .55f, area.height * .045f), ty = area.y + area.height * .6f; int per = Mathf.Max(1, Mathf.CeilToInt(pieces.Count / 2f));
            foreach (var c in want.Keys) { Box(new Rect(g.x + c.x * s + 1, g.y + c.y * s + 1, s - 2, s - 2), want[c] > 1 ? Hex("#7a3b3b") : Hex("#4a5568")); if (posts.Contains(c)) Dot(g + new Vector2(c.x + .5f, c.y + .5f) * s, s * .2f, Color.white); }
            for (int i = 0; i < pieces.Count; i++)
            {
                var q = pieces[i]; var slot = new Vector2(area.x + i % per * area.width / per, ty + i / per * area.height * .2f); float k = q.placed || q == drag ? s : ts;
                var o = q == drag ? mouse - grab : q.placed ? g + (Vector2)q.at * s : slot; bool hitMe = false;
                foreach (var c in q.cells) { var r = new Rect(o.x + c.x * k + 1, o.y + c.y * k + 1, k - 2, k - 2); Box(r, Palette[i % 10]); if (q.holes.Contains(c)) Dot(r.center, k * .22f, Color.black); hitMe |= r.Contains(mouse); }
                if (down && hitMe && drag == null) { drag = q; startMouse = mouse; grab = (mouse - o) * (s / k); q.placed = false; Sfx.Play("mg_lift"); }
            }
            if (drag == null || !up) return;
            var d = drag; drag = null; if ((mouse - startMouse).magnitude < s * .25f) { Turn(d); Sfx.Play("mg_switch"); return; }
            var f = (mouse - grab - g) / s; var at = new Vector2Int(Mathf.RoundToInt(f.x), Mathf.RoundToInt(f.y));
            if (Fits(d, at)) { d.at = at; d.placed = true; Sfx.Play("mg_tape"); Check(); } else Sfx.Play("mg_replace");
        }
        public override bool Solve()
        {
            foreach (var q in pieces)
            {
                var m = new Vector2Int(q.home.Min(c => c.x), q.home.Min(c => c.y)); var goal = new HashSet<Vector2Int>(q.home.Select(c => c - m)); int r = 0; while (r++ < 4 && !goal.SetEquals(q.cells)) Turn(q);
                q.holes = q.homeHoles.Select(c => c - m).ToList(); if (!Fits(q, m)) return false; q.at = m; q.placed = true;
            }
            Check(); return done;
        }
    }
}
