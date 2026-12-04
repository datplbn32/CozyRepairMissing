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
            Ticket(); uiRects.Add(bench.HudRect("ticket"));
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

        void WinScreen(float k)
        {
            if (photo == null) { photo = new RenderTexture(512, 512, 24); var old = cam.targetTexture; float a = cam.aspect; cam.targetTexture = photo; cam.aspect = 1; cam.Render(); cam.targetTexture = old; cam.aspect = a; wonAt = Time.time; made.Add(photo); Sfx.Play("win"); }
            float t = Mathf.Clamp01((Time.time - wonAt) / .6f), s = Mathf.SmoothStep(.4f, 1, t) * (1 + .06f * Mathf.Sin(t * Mathf.PI));
            var m = GUI.matrix; var c = Bench.Stage(237.5f, 400, 0, 0).position; GUIUtility.RotateAroundPivot(-6, c); GUIUtility.ScaleAroundPivot(Vector2.one * s, c);
            var frame = Bench.Stage(127, 230, 221, 320); GUI.DrawTexture(frame, polTex);
            var pic = new Rect(frame.x + frame.width * .1f, frame.y + frame.height * .1f, frame.width * .8f, frame.width * .8f); GUI.DrawTextureWithTexCoords(pic, photo, new Rect(.12f, .18f, .76f, .76f));
            GUI.Label(new Rect(frame.x, pic.yMax, frame.width, frame.yMax - pic.yMax - frame.height * .04f), State.title, Style(hand, 20 * k, new Color32(107, 61, 28, 255)));
            GUI.matrix = m;
            if (t >= 1 && Button(S(170, 742, 135, 56), greenTex, "Done ✓", 20 * k)) { menu = false; StartCoroutine(LoadLevel(levelIndex + 1)); }
        }
