sub rd{local $/;open my $f,'<:raw',$_[0] or die;my $s=<$f>;$s}
sub wr{open my $f,'>:raw',$_[0];print $f $_[1]}
our $s; sub R{my($a,$b)=@_;my $i=index($s,$a);if($i<0){print "MISS: ".substr($a,0,80)."\n";return}substr($s,$i,length $a)=$b}
sub op{$s=rd($_[0]);$crlf=$s=~/\r\n/;$s=~s/\r\n/\n/g} sub cl{my $t=$s;$t=~s/\n/\r\n/g if $crlf;wr($_[0],$t)}
op 'GameController.cs';
my $i=index($s,'            GUI.Label(new Rect(u, u, w - 2 * u, 3 * u), "Level "'); my $j=index($s,"\n",index($s,'foreach (var t in State.tasks.Take(6))',$i));
substr($s,$i,$j-$i)='            Ticket();';
R '        void OnGUI()','        static Texture2D ticketTex, barTex; static Font hand; static GUIStyle handStyle;
        /// <summary>Which step the ticket shows, in the order the original plays them.</summary>
        (string, int, int) Step()
        {
            var work = State.tasks.Where(t => !t.IsPaint && !t.IsSticker).ToList(); var parts = State.parts.Values.Where(p => p.removable).ToList();
            bool worked = work.All(t => t.done);
            if (!worked && work.Any(t => !t.IsRepair && !t.done && State.CanWork(t))) return ("Clean", work.Count(t => !t.IsRepair && t.done), work.Count(t => !t.IsRepair));
            if (!worked && work.Any(t => t.IsRepair && !t.done && State.CanWork(t))) return ("Repair", work.Count(t => t.IsRepair && t.done), work.Count(t => t.IsRepair));
            if (!worked) return ("Take apart", parts.Count(p => p.removed), parts.Count);
            if (parts.Any(p => p.removed)) return ("Put back", parts.Count(p => !p.removed), parts.Count);
            var paint = State.tasks.FirstOrDefault(t => t.IsPaint && !t.done); if (paint != null) return ("Paint", (int)(paint.progress * 100), 100);
            if (State.tasks.Any(t => t.IsSticker && !t.done)) return ("Stickers", 0, 1);
            return ("Done", 1, 1);
        }
        void Ticket()
        {
            if (!ticketTex) { ticketTex = Resources.Load<Texture2D>("Bench/ticket_phone_nobar"); barTex = Resources.Load<Texture2D>("Bench/meter_bar"); hand = Resources.Load<Font>("Bench/PatrickHand-latin"); }
            var k = Bench.Stage(0, 0, 1, 1).width; if (handStyle == null) handStyle = new GUIStyle(GUI.skin.label) { font = hand, alignment = TextAnchor.MiddleLeft, wordWrap = false };
            handStyle.normal.textColor = new Color32(107, 61, 28, 255); var m = GUI.matrix;
            GUIUtility.RotateAroundPivot(1.5f, bench.HudRect("ticket").center); // the ticket is tilted 1.5 degrees in the original
            GUI.DrawTexture(bench.HudRect("ticket"), ticketTex);
            handStyle.fontSize = (int)(24 * k); GUI.Label(bench.HudRect("name"), State.title, handStyle);
            var (step, n, of) = Step(); handStyle.fontSize = (int)(18 * k); GUI.Label(bench.HudRect("sname"), step == "Paint" ? "Paint (" + n + "%)" : step + " (" + n + "/" + of + ")", handStyle);
            var bar = bench.HudRect("sbar"); var o = GUI.color; GUI.color = new Color(.45f, .3f, .18f, .35f); GUI.DrawTexture(bar, Texture2D.whiteTexture); GUI.color = new Color(.36f, .72f, .25f);
            GUI.DrawTexture(new Rect(bar.x + 2, bar.y + 2, (bar.width - 4) * (of == 0 ? 1 : (float)n / of), bar.height - 4), Texture2D.whiteTexture); GUI.color = o; GUI.matrix = m;
        }

        void OnGUI()';
cl 'GameController.cs';
