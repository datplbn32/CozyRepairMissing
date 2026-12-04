sub rd{local $/;open my $f,'<:raw',$_[0] or die;my $s=<$f>;$s}
sub wr{open my $f,'>:raw',$_[0];print $f $_[1]}
our $s; sub R{my($a,$b)=@_;$a=~s/\r?\n/\n/g;my $i=index($s,$a);if($i<0){print "MISS: ".substr($a,0,70)."\n";return}substr($s,$i,length $a)=$b}
sub op{$s=rd($_[0]);$crlf=$s=~/\r\n/;$s=~s/\r\n/\n/g} sub cl{my $t=$s;$t=~s/\n/\r\n/g if $crlf;wr($_[0],$t)}
op 'MiniGames.cs';
# Simon: a mistake goes back to round 1 (PressRule), pause 1 s after a mistake, 0.7 s after a round
R 'float t0 = -1, litUntil;','float t0 = -1, litUntil, wait = .6f;';
R 't0 = Time.time + .6f;','t0 = Time.time + wait;';
R 'if (k != seq[at]) { at = 0; t0 = -1;','if (k != seq[at]) { at = 0; round = 1; wait = 1; t0 = -1;';
R 'round++; t0 = -1; return true;','round++; wait = .7f; t0 = -1; return true;';
# Rewire: plugs can also be dragged onto another post
R 'Vector2 R(int i) => new Vector2(area.x + area.width * .85f, area.y + (i + .5f) * h);','Vector2 R(int i) => new Vector2(area.x + area.width * .85f, area.y + (i + .5f) * h);
            if (up && pick >= 0) { int to = -1; for (int i = 0; i < n; i++) if (Mathf.Abs(mouse.y - R(i).y) < h / 2 && mouse.x > area.center.x) to = i; if (to >= 0 && to != pick) { Swap(pick, to); pick = -1; return; } }';
R 'Line(L(at[i]), R(i), h * .22f,','Line(L(at[i]), pick == i && held ? mouse : R(i), h * .22f,';
R 'if (pick < 0 || pick == i) { pick = pick == i ? -1 : i; Sfx','if (pick < 0 || pick == i) { pick = i; Sfx';
# Solder: one stroke, letting go starts again
R 'public override string Goal => "Solder every line in one stroke";','public override string Goal => "Solder every line in one stroke without letting go";';
my $i=index($s,'            if (GUI.Button(new Rect(area.x + area.width * .1f, area.yMax - 60'); my $j=index($s,'        }',$i);
die 'solder' if $i<0; substr($s,$i,$j-$i)="            if (up && path.Count > 0) { bool began = trail.Count > 0; while (path.Count > 0) Undo(); if (began) Sfx.Play(\"mg_lift\"); } // as the original: lifting wipes the stroke\n";
# Traces: dragging over another trace cuts it
R 'if (End(k) || !Adjacent(l[l.Count - 1], c) || !Free(k, c)) return false;','if (End(k) || !Adjacent(l[l.Count - 1], c)) return false;
            if (!Free(k, c))
            {
                for (int j = 0; j < sol.Count; j++) { int x = j == k || First(j) == c || Last(j) == c ? -1 : cur[j].IndexOf(c); if (x > 0 && Free(k, c, j)) { cur[j].RemoveRange(x, cur[j].Count - x); Sfx.Play("mg_lift", .6f); } }
                if (!Free(k, c)) return false;
            }';
R 'bool Free(int k, int c)','bool Free(int k, int c, int cut = -1)';
R '|| c != jump && cur[j].Contains(c))) return false;','|| c != jump && j != cut && cur[j].Contains(c))) return false;';
cl 'MiniGames.cs';
op 'LevelState.cs';
R 'public float progress; public bool done;','public float progress; public bool done; public int placed;';
cl 'LevelState.cs';
op 'GameController.cs';
R 's.Stamp(at, radius, t.IsPaint ? 1 : 0, t.IsPaint ? 1 : .6f, normal);','s.Stamp(at, radius, t.IsPaint ? 1 : 0, t.IsPaint ? 1 : .62f, normal); // .62, .97 and .94 are the numbers in the APK
           ';
R 'need = t.IsPaint ? .85f : .9f;','need = t.IsPaint ? .97f : .94f;';
R 'float half = bounds.extents.magnitude * .16f;','float half = StickerSize(v) / 2;';
R 'Sfx.Play("sticker"); DoWork(t, 1); return true;','Sfx.Play("sticker"); t.placed++; return true;';
R '        public bool PlaceSticker(','        /// <summary>As Level.StickerWorldSize: 16% of the part\'s diagonal, between 0.5 and 6 units.</summary>
        static float StickerSize(Transform v)
        {
            var b = new Bounds(); bool first = true;
            foreach (var f in v.GetComponentsInChildren<MeshFilter>())
            {
                if (f.name == "cover" || f.name == "sticker") continue; var m = v.worldToLocalMatrix * f.transform.localToWorldMatrix; var q = f.sharedMesh.bounds;
                for (int i = 0; i < 8; i++) { var p = m.MultiplyPoint3x4(q.center + Vector3.Scale(q.extents, new Vector3((i & 1) * 2 - 1, (i & 2) - 1, (i >> 1 & 2) - 1))); if (first) { b = new Bounds(p, Vector3.zero); first = false; } else b.Encapsulate(p); }
            }
            return v.lossyScale.x * Mathf.Clamp(b.size.magnitude * .16f, .5f, 6);
        }
        /// <summary>Stickers may be added freely; the player ends the step with Done (one is enough).</summary>
        public bool FinishStickers(TaskInfo t) { if (t.placed < 1 || !State.CanWork(t)) return false; DoWork(t, 1); return true; }

        public bool PlaceSticker(';
R '                int n = 6; float z','                var up = State.tasks.FirstOrDefault(t => t.IsSticker && t.placed > 0 && State.CanWork(t)); if (up != null && GUI.Button(new Rect(w / 2 - 6 * u, 55.5f * u, 12 * u, 3.5f * u), "Stickers done")) FinishStickers(up);
                int n = 6; float z';
# camera: 38 degrees, whole device always inside the picture
my $a=index($s,'            float r = b.extents.magnitude; cam.transform.rotation'); my $e=index($s,"\n        }",$a); die 'frame' if $a<0;
substr($s,$a,$e-$a)='            float r = b.extents.magnitude; cam.fieldOfView = cam.aspect >= 1 ? 30 : 38; cam.transform.rotation = Quaternion.Euler(pitch, yaw, 0); // 38 / 30 degrees as BenchWorld.Fit
            float ty = Mathf.Tan(cam.fieldOfView * .5f * Mathf.Deg2Rad) * .62f, tx = Mathf.Tan(cam.fieldOfView * .5f * Mathf.Deg2Rad) * cam.aspect * .92f, dist = 0; // .62 keeps it clear of the texts at the top
            for (int i = 0; i < 8; i++)
            {
                var q = Quaternion.Inverse(cam.transform.rotation) * Vector3.Scale(b.extents, new Vector3((i & 1) * 2 - 1, (i & 2) - 1, (i >> 1 & 2) - 1));
                dist = Mathf.Max(dist, Mathf.Abs(q.x) / tx - q.z, Mathf.Abs(q.y) / ty - q.z);
            }
            cam.transform.position = b.center - cam.transform.forward * dist * zoom; cam.nearClipPlane = r * .02f; cam.farClipPlane = dist * 3 + r * 30;';
R '        void Frame()','        public void Frame()';
# look for a part's mesh anywhere in the model before dropping it
R 'if (!t) { State.DropPart(p.id); continue; }','if (!t) t = top.GetComponentsInChildren<Transform>(true).FirstOrDefault(x => string.Equals(x.name, p.id, System.StringComparison.OrdinalIgnoreCase) || p.pieces.Any(q => string.Equals(x.name, q, System.StringComparison.OrdinalIgnoreCase)));
                if (!t || view.ContainsValue(t)) { noMesh.Add(p.id + " (" + string.Join(",", p.pieces) + ")"); State.DropPart(p.id); continue; }';
R '        void Say(','        public readonly List<string> noMesh = new List<string>();
        void Say(';
cl 'GameController.cs';
op 'PlayTestRunner.cs';
R 'if (!ok) { stickBad++;','if (ok) ok = g.FinishStickers(t);
                    if (!ok) { stickBad++;';
R 'if (i < 4) {','if (s.dropped.Count > 0) { Debug.Log("PLAY dropped " + s.key + " " + string.Join(" ; ", g.noMesh)); g.noMesh.Clear(); }
                if (i < 8) {';
R 'c.targetTexture = rt; c.Render();','c.targetTexture = rt; c.aspect = 540f / 960; FindFirstObjectByType<GameController>().Frame(); c.Render();';
R 'c.targetTexture = null;','c.targetTexture = null; c.ResetAspect();';
cl 'PlayTestRunner.cs';
