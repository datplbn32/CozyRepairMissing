sub rd{local $/;open my $f,'<:raw',$_[0] or die;my $s=<$f>;$s}
sub wr{open my $f,'>:raw',$_[0];print $f $_[1]}
our $s; sub R{my($a,$b)=@_;my $i=index($s,$a);if($i<0){print "MISS: ".substr($a,0,80)."\n";return}substr($s,$i,length $a)=$b}
sub op{$s=rd($_[0]);$crlf=$s=~/\r\n/;$s=~s/\r\n/\n/g} sub cl{my $t=$s;$t=~s/\n/\r\n/g if $crlf;wr($_[0],$t)}
sub body{my($start)=@_;my $i=index($s,$start);die "nobody $start" if $i<0;my $j=index($s,"\n        }\n",$i);return ($i,$j+11)}
op 'GameController.cs';
R 'float yaw = 25, pitch = 25, zoom = 1;','float yaw, pitch, zoom = 1; Bench bench; Quaternion baseTurn; Vector3 camHome; readonly Dictionary<string, Transform> homeParent = new Dictionary<string, Transform>(); int screwsOut, partsOut;';
R 'cam = Camera.main; plan = LevelState.LoadPlan();','cam = Camera.main; plan = LevelState.LoadPlan(); bench = new Bench(cam); camHome = cam.transform.position;';
R 'Ready = false; Error = null;','Ready = false; Error = null; yaw = pitch = 0; screwsOut = partsOut = 0; homeParent.Clear();';
R 'view[p.id] = t; home[p.id] = t.localPosition;','view[p.id] = t;';
R 'var rs = root.GetComponentsInChildren<Renderer>(); bounds = rs[0].bounds; foreach (var r in rs) bounds.Encapsulate(r.bounds);','var rs = root.GetComponentsInChildren<Renderer>(); bounds = rs[0].bounds; foreach (var r in rs) bounds.Encapsulate(r.bounds);
            // place the device as BenchWorld does: centred on the anchor, sized to the bench radius, its front turned to the camera
            top.localPosition -= bounds.center; root.localScale = Vector3.one * (bench.radius / Mathf.Max(1e-4f, bounds.extents.magnitude)); root.position = bench.anchor;
            baseTurn = Quaternion.LookRotation(bench.anchor - cam.transform.position, cam.transform.up); root.rotation = baseTurn;
            foreach (var kv in view) { home[kv.Key] = kv.Value.localPosition; homeParent[kv.Key] = kv.Value.parent; }
            Physics.SyncTransforms(); bounds = rs[0].bounds; foreach (var r in rs) bounds.Encapsulate(r.bounds);';
my ($a,$b)=body('        public void Frame()'); substr($s,$a,$b-$a)='        public void Frame()
        {
            if (!cam || !root) return;   // the camera stays where bench.json puts it; dragging turns the device
            root.rotation = Quaternion.AngleAxis(yaw, -cam.transform.up) * Quaternion.AngleAxis(pitch, cam.transform.right) * baseTurn;
            cam.transform.position = bench.anchor + (camHome - bench.anchor) * zoom;
        }
';
($a,$b)=body('        Vector3 TrayPos(PartInfo p)'); substr($s,$a,$b-$a)='        /// <summary>Screws go to the screw box, other parts lie on the mat beside the device.</summary>
        Vector3 TrayPos(PartInfo p, Transform t)
        {
            var b = new Bounds(t.position, Vector3.zero); foreach (var r in t.GetComponentsInChildren<Renderer>()) b.Encapsulate(r.bounds);
            return t.position - b.center + (p.screwHolds != null ? bench.ScrewSpot(screwsOut++) : bench.SpotOnMat(partsOut++, b.size.y));
        }
';
R 'if (view.TryGetValue(id, out var t)) StartCoroutine(Move(t, TrayPos(p)));','if (view.TryGetValue(id, out var t)) { var to = TrayPos(p, t); t.SetParent(null, true); StartCoroutine(Move(t, to)); }';
R 'if (view.TryGetValue(id, out var t)) StartCoroutine(Move(t, home[id]));','if (view.TryGetValue(id, out var t)) { t.SetParent(homeParent[id], true); StartCoroutine(Move(t, home[id], true)); }';
R 'IEnumerator Move(Transform t, Vector3 to)','IEnumerator Move(Transform t, Vector3 to, bool local = false)';
R 'var from = t.localPosition;','var from = local ? t.localPosition : t.position;';
R 't.localPosition = Vector3.Lerp(from, to, Mathf.SmoothStep(0, 1, k)); yield return null;','var at = Vector3.Lerp(from, to, Mathf.SmoothStep(0, 1, k)) + (local ? Vector3.zero : Vector3.up * Mathf.Sin(k * Mathf.PI) * 2); if (local) t.localPosition = at; else t.position = at; yield return null;';
R 'if (t) { t.localPosition = to; Frame(); }','if (t) { if (local) t.localPosition = to; else t.position = to; }';
R 'if (root) Destroy(root.gameObject);','if (root) Destroy(root.gameObject); foreach (var t in view.Values) if (t) Destroy(t.gameObject);';
R 'else { yaw += d.x * .3f; pitch = Mathf.Clamp(pitch - d.y * .3f, -85, 85); Frame(); }','else { yaw += d.x * .3f; pitch = Mathf.Clamp(pitch + d.y * .3f, -85, 85); Frame(); }';
R 'zoom = Mathf.Clamp(zoom - wheel, .25f, 1.5f);','zoom = Mathf.Clamp(zoom - wheel, .45f, 1.2f);';
cl 'GameController.cs';
