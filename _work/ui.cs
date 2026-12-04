        public bool uiShots;
        IEnumerator UiShots()
        {
            var g = FindFirstObjectByType<GameController>(); while (!g.Ready) yield return null; yield return g.LoadLevel(1); var s = g.State;
            yield return new WaitForSeconds(1); Cap("ui1_start");
            bool moved = true; while (moved) { moved = false; foreach (var p in s.parts.Values) moved |= g.TakeOut(p.id); }
            yield return new WaitForSeconds(1); Cap("ui2_apart");
            var clean = s.tasks.FirstOrDefault(t => !t.IsRepair && !t.IsPaint && !t.IsSticker);
            if (clean != null) { var f = g.SurfaceOf(clean); for (int i = 0; i < 25 && f != null && f.Remaining(0, out var p, out var n); i++) g.Scrub(clean, p, n, f.size * g.ViewOf(clean.part).lossyScale.x * .15f); g.TestScrubbing(clean); yield return new WaitForSeconds(.5f); Cap("ui3_clean"); g.TestScrubbing(null); }
            var fix = s.tasks.FirstOrDefault(t => t.IsRepair); if (fix != null) { g.TestRepair(fix); yield return new WaitForSeconds(.8f); Cap("ui4_repair"); }
            foreach (var t in s.tasks.Where(t => !t.IsPaint && !t.IsSticker).ToList()) g.DoWork(t, 1);
            yield return null;
            moved = true; while (moved) { moved = false; foreach (var p in s.parts.Values) moved |= g.PutBack(p.id); }
            yield return new WaitForSeconds(1); Cap("ui5_style");
            var paint = s.tasks.FirstOrDefault(t => t.IsPaint); if (paint != null) { var f = g.SurfaceOf(paint); for (int i = 0; i < 40 && f != null && f.Remaining(1, out var p, out var n); i++) g.Scrub(paint, p, n, f.size * g.ViewOf(paint.part).lossyScale.x * .15f); yield return new WaitForSeconds(.5f); Cap("ui6_paint"); f?.FillAll(1); g.DoWork(paint, 1); }
            yield return new WaitForSeconds(.5f); Cap("ui7_sticker");
            foreach (var t in s.tasks.Where(t => !t.done).ToList()) g.DoWork(t, 1);
            yield return new WaitForSeconds(1.5f); Cap("ui8_win");
            UnityEditor.EditorApplication.Exit(0);
        }
        static void Cap(string n) { ScreenCapture.CaptureScreenshot("Shots/" + n + ".png"); Debug.Log("PLAY shot " + n); }
