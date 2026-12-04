sub rd{local $/;open my $f,'<:raw',$_[0] or die;my $s=<$f>;$s}
sub wr{open my $f,'>:raw',$_[0];print $f $_[1]}
our $s; sub R{my($a,$b)=@_;my $i=index($s,$a);if($i<0){print "MISS: ".substr($a,0,80)."\n";return}substr($s,$i,length $a)=$b}
sub op{$s=rd($_[0]);$crlf=$s=~/\r\n/;$s=~s/\r\n/\n/g} sub cl{my $t=$s;$t=~s/\n/\r\n/g if $crlf;wr($_[0],$t)}
op 'GameController.cs';
my $i=index($s,'        void OnGUI()'); my $j=index($s,"\n        }\n",$i)+11; substr($s,$i,$j-$i)=rd('../../../_work/hud.cs');
# ticket: win text
R 'var (step, n, of) = Step(); handStyle.fontSize = (int)(18 * k); GUI.Label(bench.HudRect("sname"), step == "Paint" ? "Paint (" + n + "%)" : step + " (" + n + "/" + of + ")", handStyle);','var (step, n, of) = Step(); handStyle.fontSize = (int)(18 * k); var sn = bench.HudRect("sname");
            if (State.result != LevelResult.Playing) { handStyle.normal.textColor = new Color32(70, 140, 40, 255); GUI.Label(new Rect(sn.x, sn.y - 4 * k, sn.width, sn.height * .7f), "✓ Done", handStyle); handStyle.fontSize = (int)(13 * k); GUI.Label(new Rect(sn.x, sn.y + sn.height * .5f, sn.width, sn.height * .6f), "Added to album", handStyle); GUI.matrix = m; return; }
            GUI.Label(sn, step == "Paint" ? "Paint (" + n + "%)" : step + " (" + n + "/" + of + ")", handStyle);';
# paint never finishes by itself (the player taps Done), except in the automatic test
R 'if (p >= need) DoWork(t, 1);','if (p >= need && (!t.IsPaint || autoFinish)) DoWork(t, 1); else if (p >= need) t.progress = .99f;';
# ui hit test from the rects drawn this frame
R 'bool OverUi() => Input.mousePosition.y > Screen.height * .78f || Input.mousePosition.y < Screen.height * .08f;','bool OverUi() { var p = new Vector2(Input.mousePosition.x, Screen.height - Input.mousePosition.y); return menu || uiRects.Any(r => r.Contains(p)); }';
R 'Ready = false; Error = null;','Ready = false; Error = null; photo = null; paintPick = -1;';
R 'if (repair != null) return;','if (repair != null || menu) return;';
cl 'GameController.cs';
op 'PlayTestRunner.cs';
R 'var g = FindFirstObjectByType<GameController>(); while (!g.Ready) yield return null;','var g = FindFirstObjectByType<GameController>(); g.autoFinish = true; while (!g.Ready) yield return null;';
R 'if (i == 0 || i == 1 || i == 7) { yield return new WaitForSeconds(.6f); Shot("level" + (i + 1) + "_done"); }','if (i == 0 || i == 1 || i == 7) { yield return new WaitForSeconds(1.2f); Shot("level" + (i + 1) + "_done"); }';
cl 'PlayTestRunner.cs';
