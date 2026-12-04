#if UNITY_EDITOR
using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using UnityEngine;

namespace CozyRepair
{
    public sealed class PlayTestRunner : MonoBehaviour
    {
        public bool uiShots;
        IEnumerator UiShots()
        {
            var g = FindFirstObjectByType<GameController>(); while (!g.Ready) yield return null; yield return g.LoadLevel(1); var s = g.State;
            yield return new WaitForSeconds(1); yield return Grab("ui1_start"); yield return Narrow("ui1_narrow");
            yield return TouchApart(g, s);
            bool moved = true; while (moved) { moved = false; foreach (var p in s.parts.Values) moved |= g.TakeOut(p.id); }
            yield return new WaitForSeconds(1); yield return Grab("ui2_apart");
            var clean = s.tasks.FirstOrDefault(t => !t.IsRepair && !t.IsPaint && !t.IsSticker);
            if (clean != null) { var f = g.SurfaceOf(clean); for (int i = 0; i < 25 && f != null && f.Remaining(0, out var p, out var n); i++) g.Scrub(clean, p, n, f.size * g.ViewOf(clean.part).lossyScale.x * .15f); g.TestScrubbing(clean); yield return new WaitForSeconds(.5f); yield return Grab("ui3_clean"); g.TestScrubbing(null); }
            var fix = s.tasks.FirstOrDefault(t => t.IsRepair); if (fix != null) { g.TestRepair(fix); yield return new WaitForSeconds(.8f); yield return Grab("ui4_repair"); yield return new WaitForSeconds(.3f); g.TestRepair(null); }
            foreach (var t in s.tasks.Where(t => !t.IsPaint && !t.IsSticker).ToList()) g.DoWork(t, 1);
            yield return null;
            yield return TouchBack(g, s);
            moved = true; while (moved) { moved = false; foreach (var p in s.parts.Values) moved |= g.PutBack(p.id); }
            yield return new WaitForSeconds(1); yield return Grab("ui5_style");
            var paint = s.tasks.FirstOrDefault(t => t.IsPaint); if (paint != null) { var f = g.SurfaceOf(paint); for (int i = 0; i < 40 && f != null && f.Remaining(1, out var p, out var n); i++) g.Scrub(paint, p, n, f.size * g.ViewOf(paint.part).lossyScale.x * .15f); yield return new WaitForSeconds(.5f); yield return Grab("ui6_paint"); f?.FillAll(1); g.DoWork(paint, 1); }
            yield return new WaitForSeconds(.5f); yield return Grab("ui7_sticker");
            foreach (var t in s.tasks.Where(t => !t.done).ToList()) g.DoWork(t, 1);
            yield return new WaitForSeconds(1.5f); yield return Grab("ui8_win"); g.TestHandOver(); yield return new WaitForSeconds(.4f); yield return Grab("ui9a_packing"); yield return new WaitForSeconds(.35f); yield return Grab("ui9d_peanuts"); yield return new WaitForSeconds(.38f); yield return Grab("ui9e_tape"); yield return new WaitForSeconds(.27f); yield return Grab("ui9_parcel"); yield return new WaitForSeconds(.6f); yield return Grab("ui9b_turn"); yield return new WaitForSeconds(1f); yield return Grab("ui9c_appear"); yield return new WaitForSeconds(1.3f); yield return Grab("ui10_customer"); g.TestEndHandOver(); yield return new WaitForSeconds(1);
            UnityEditor.EditorApplication.Exit(0);
        }
        // ---- the finger: everything below presses, moves and lifts Pointer at screen points, so the game's own touch code runs ----
        static IEnumerator Frames(int n) { for (int i = 0; i < n; i++) yield return null; }
        static IEnumerator Tap(Vector2 at) { Pointer.Press(at); yield return Frames(2); Pointer.Release(); yield return Frames(2); }
        static IEnumerator DoubleTap(Vector2 at) { Pointer.Press(at); yield return null; Pointer.Release(); yield return Frames(3); Pointer.Press(at); yield return null; Pointer.Release(); yield return Frames(2); }
        /// <summary>Press at 'from', slide to 'to' over 'secs', stay there 'stay' seconds (calling 'mid' once halfway), lift.</summary>
        static IEnumerator Slide(Vector2 from, Vector2 to, float secs, float stay, System.Action mid = null)
        {
            Pointer.Press(from); yield return null;
            for (float t = 0; t < secs; t += Time.deltaTime) { Pointer.MoveTo(Vector2.Lerp(from, to, t / secs)); yield return null; }
            Pointer.MoveTo(to); bool called = false;
            for (float t = 0; t < stay; t += Time.deltaTime) { if (!called && t >= stay / 2) { called = true; mid?.Invoke(); } yield return null; }
            Pointer.Release(); yield return Frames(2);
        }

        /// <summary>Take the device apart by touch: double-tap to flip, the screwdriver carried onto a screw, a finger held on a screw,
        /// quick swipes on parts. Each step logs whether the game did it.</summary>
        IEnumerator TouchApart(GameController g, LevelState s)
        {
            float yaw0 = g.Yaw; yield return DoubleTap(g.ScreenOfDevice); yield return new WaitForSeconds(.5f);
            Debug.Log("PLAY touch doubletap yaw " + yaw0 + " -> " + g.Yaw); yield return Grab("ui1a_flip");
            bool first = true; int flips = 0;
            for (int guard = 0; guard < 60; guard++)
            {
                var screw = s.parts.Values.FirstOrDefault(p => p.screwHolds != null && !p.removed && s.CanRemove(p) && g.Seen(p.id));
                if (screw != null)
                {
                    if (first) // carry the screwdriver from its dock onto the screw and rest there
                    {
                        while (!g.DriverDocked) yield return null;
                        yield return Slide(g.ScreenOfDriver, g.ScreenOfPart(screw.id) - g.TipOffset, .3f, 1f, () => Cap("ui1b_driver"));
                        Debug.Log("PLAY touch driver " + screw.id + " removed " + screw.removed); first = false;
                    }
                    else { var at = g.ScreenOfPart(screw.id); yield return Slide(at, at, 0, .9f); Debug.Log("PLAY touch hold " + screw.id + " removed " + screw.removed); }
                    if (!screw.removed) break; yield return new WaitForSeconds(.4f); continue;
                }
                var part = s.parts.Values.FirstOrDefault(p => p.screwHolds == null && p.removable && !p.removed && s.CanRemove(p));
                if (part != null)
                {   // a quick swipe along its way out (three frames, well under 160 ms)
                    var at = g.ScreenOfPart(part.id); var dir = g.OutScreen(part.id) * 40 * Bench.Stage(0, 0, 1, 1).width;
                    Pointer.Press(at); yield return null; Pointer.MoveTo(at + dir * .5f); yield return null; Pointer.MoveTo(at + dir); yield return null; Pointer.Release(); yield return Frames(2);
                    Debug.Log("PLAY touch swipe " + part.id + " removed " + part.removed); if (!part.removed) break; yield return new WaitForSeconds(.4f); continue;
                }
                if (s.parts.Values.Any(p => p.screwHolds != null && !p.removed && s.CanRemove(p)) && flips++ < 2) { yield return DoubleTap(g.ScreenOfDevice); yield return new WaitForSeconds(.5f); continue; }
                break;
            }
            Debug.Log("PLAY touch apart left " + s.parts.Values.Count(p => p.removable && !p.removed)); yield return Grab("ui1c_touched");
            Pointer.Stop();
        }

        /// <summary>Put it back by touch: drag each loose part onto its place, tap each screw hole.</summary>
        IEnumerator TouchBack(GameController g, LevelState s)
        {
            for (int guard = 0; guard < 60; guard++)
            {
                var part = s.parts.Values.FirstOrDefault(p => p.removed && s.CanReturn(p));
                if (part == null) break;
                Debug.Log("PLAY touch back try " + part.id + " under finger " + g.PartAt(g.ScreenOfPart(part.id)) + " at " + g.ScreenOfPart(part.id) + " home " + g.ScreenOfHome(part.id));
                if (part.screwHolds == null) yield return Slide(g.ScreenOfPart(part.id), g.ScreenOfHome(part.id), .35f, .1f);
                else yield return Tap(g.ScreenOfHome(part.id));
                Debug.Log("PLAY touch back " + part.id + " returned " + !part.removed); if (part.removed) break; yield return new WaitForSeconds(.4f);
            }
            Debug.Log("PLAY touch back left " + s.parts.Values.Count(p => p.removed)); Pointer.Stop();
        }

        /// <summary>The camera alone at the recording's 864 x 1920 shape, to compare framing with the video.</summary>
        IEnumerator Narrow(string n) { var c = Camera.main; var rt = new RenderTexture(432, 960, 24); var old = c.targetTexture; c.targetTexture = rt; c.aspect = 432f / 960; Bench.Shift(c); c.Render(); RenderTexture.active = rt; var t = new Texture2D(432, 960, TextureFormat.RGB24, false); t.ReadPixels(new Rect(0, 0, 432, 960), 0, 0); t.Apply(); File.WriteAllBytes("Shots/" + n + ".png", t.EncodeToPNG()); RenderTexture.active = null; c.targetTexture = old; c.ResetAspect(); Bench.Shift(c); Destroy(rt); Destroy(t); yield return null; }
        void Cap(string n) => StartCoroutine(Grab(n));
        static IEnumerator Grab(string n) { yield return new WaitForEndOfFrame(); var t = new Texture2D(Screen.width, Screen.height, TextureFormat.RGB24, false); t.ReadPixels(new Rect(0, 0, Screen.width, Screen.height), 0, 0); t.Apply(); File.WriteAllBytes("Shots/" + n + ".png", t.EncodeToPNG()); Destroy(t); Debug.Log("PLAY shot " + n + " " + Screen.width + "x" + Screen.height); }
        IEnumerator Start()
        {
            if (uiShots) { Directory.CreateDirectory("Shots"); StartCoroutine(UiShots()); yield break; }
            var bad = new List<string>(); int errors = 0; Application.logMessageReceived += (m, s, t) => { if (t == LogType.Exception || t == LogType.Error) { errors++; if (bad.Count < 20) bad.Add(m); } };
            var g = FindFirstObjectByType<GameController>(); g.autoFinish = true; while (!g.Ready) yield return null;
            Directory.CreateDirectory("Shots"); int won = 0, dropped = 0, lostTasks = 0, untouchable = 0, games = 0, gameBad = 0, stick = 0, stickBad = 0;
            for (int i = 0; i < 100; i++)
            {
                yield return g.LoadLevel(i); if (!g.Ready) { bad.Add("level " + (i + 1) + " not ready"); continue; }
                var s = g.State; dropped += s.dropped.Count; int tasks = s.tasks.Count;
                foreach (var p in s.parts.Values) if (!g.ViewOf(p.id) || g.ViewOf(p.id).GetComponentInChildren<Collider>() == null) untouchable++;
                if (s.tasks.Count == 0) lostTasks++;
                bool moved = true; while (moved) { moved = false; foreach (var p in s.parts.Values) moved |= g.TakeOut(p.id); }
                if (s.dropped.Count > 0) { Debug.Log("PLAY dropped " + s.key + " " + string.Join(" ; ", g.noMesh)); g.noMesh.Clear(); }
                if (i < 8) { yield return new WaitForSeconds(.6f); Shot("level" + (i + 1) + "_open"); }
                foreach (var t in s.tasks.ToList())
                {
                    if (t.IsPaint || t.IsSticker) continue;
                    if (!t.IsRepair) { Rub(g, t, bad); continue; }
                    bool solved = false; games++; try { solved = MiniGame.Create(t.game, t.tier, t.board, t.puzzle).Solve(); } catch (System.Exception x) { bad.Add(x.Message); } if (!solved) { gameBad++; bad.Add(s.key + " " + t.game + " board " + t.board + "/" + t.puzzle); }
                    g.DoWork(t, 1);
                }
                moved = true; while (moved) { moved = false; foreach (var p in s.parts.Values) moved |= g.PutBack(p.id); }
                if (s.tasks.Any(x => x.IsPaint || x.IsSticker)) { yield return new WaitForSeconds(.5f); Physics.SyncTransforms(); }
                foreach (var t in s.tasks.Where(x => x.IsPaint).ToList()) Rub(g, t, bad);
                foreach (var t in s.tasks.Where(x => x.IsSticker).ToList())
                {
                    stick++; bool ok = false;
                    foreach (var c in g.ViewOf(t.part).GetComponentsInChildren<Collider>()) foreach (var d in new[] { Vector3.up, Vector3.forward, Vector3.back, Vector3.right, Vector3.left, Vector3.down })
                        if (!ok && c.Raycast(new Ray(c.bounds.center + d * c.bounds.size.magnitude, -d), out var h, 1e4f)) ok = g.PlaceSticker(t, "heart", h.point, h.normal);
                    if (!ok) foreach (var c in g.ViewOf(t.part).GetComponentsInChildren<MeshCollider>())
                    {   // hollow part: aim at its triangles instead of the middle
                        var v = c.sharedMesh.vertices; var ix = c.sharedMesh.triangles;
                        for (int q = 0; q + 2 < ix.Length && !ok; q += 3)
                        {
                            Vector3 A = c.transform.TransformPoint(v[ix[q]]), B = c.transform.TransformPoint(v[ix[q + 1]]), C = c.transform.TransformPoint(v[ix[q + 2]]), n = Vector3.Cross(B - A, C - A).normalized;
                            if (c.Raycast(new Ray((A + B + C) / 3 + n, -n), out var h, 2)) ok = g.PlaceSticker(t, "heart", h.point, h.normal);
                        }
                    }
                    if (ok) ok = g.FinishStickers(t);
                    if (!ok) { stickBad++; bad.Add(s.key + " sticker " + t.part + " can " + s.CanWork(t)); g.DoWork(t, 1); }
                }
                if (i == 0 || i == 1 || i == 7) { yield return new WaitForSeconds(1.2f); Shot("level" + (i + 1) + "_done"); }
                if (s.result == LevelResult.Won) won++; else bad.Add(s.key + " tasksLeft " + s.tasks.Count(t => !t.done) + " partsOut " + s.parts.Values.Count(p => p.removed));
            }
            yield return g.LoadLevel(0); bool replay = g.State.result == LevelResult.Playing;
            Debug.Log("PLAY won " + won + "/100 replay " + replay + " droppedParts " + dropped + " levelsWithNoTasks " + lostTasks + " untouchableParts " + untouchable + " errors " + errors + " games " + games + " gameBad " + gameBad + " stickers " + stick + " stickerBad " + stickBad + " rubs " + rubs + " rubBad " + rubBad);
            Debug.Log("PLAY bad: " + string.Join(" | ", bad.Take(60)));
            UnityEditor.EditorApplication.Exit(0);
        }
        static int rubs, rubBad;
        /// <summary>Wipes or paints at real points on the surface until the task is done.</summary>
        static void Rub(GameController g, TaskInfo t, List<string> bad)
        {
            rubs++; var s = g.SurfaceOf(t); if (s == null) { rubBad++; bad.Add(g.State.key + " no surface " + t.part); g.DoWork(t, 1); return; }
            float rad = s.size * g.ViewOf(t.part).lossyScale.x * .15f; int k = 0; bool none = false;
            for (; k < 600 && !t.done; k++) { if (!s.Remaining(t.IsPaint ? 1 : 0, out var p, out var n)) { none = true; break; } g.Scrub(t, p, n, rad); }
            if (!t.done) { rubBad++; bad.Add(g.State.key + " rub " + t.part + " " + t.tool + " " + t.progress + (none ? " nothingLeft" : "") + " strokes " + k + " can " + g.State.CanWork(t) + " area " + s.total); g.DoWork(t, 1); }
        }
        static void Shot(string n)
        {
            var c = Camera.main; var rt = new RenderTexture(540, 960, 24); c.targetTexture = rt; c.aspect = 540f / 960; FindFirstObjectByType<GameController>().Frame(); c.Render(); RenderTexture.active = rt;
            var t = new Texture2D(540, 960); t.ReadPixels(new Rect(0, 0, 540, 960), 0, 0); File.WriteAllBytes("Shots/" + n + ".png", t.EncodeToPNG()); c.targetTexture = null; c.ResetAspect(); RenderTexture.active = null;
        }
    }
}
#endif
