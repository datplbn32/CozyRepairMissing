
        // ---- hand-over: parcel, counter, customer (Counter.cs) and the cash pill ----
        Counter counter; int handover; Transform parcel; Quaternion camRot; (string name, string line, int colour) talk; static Texture2D cashTex, talkTex, nextTex; static readonly Texture2D[] tagTex = new Texture2D[7];
        public int Cash { get => PlayerPrefs.GetInt("cash", 0); set => PlayerPrefs.SetInt("cash", value); }
        public const int JobPay = 5; // the APK's pay table is not in the extracted code; a flat amount per job
        public bool HandingOver => handover > 0;
        IEnumerator HandOver()
        {
            handover = 1; var pre = Resources.Load<GameObject>("Original/Parcel"); var at = new Vector3(bench.anchor.x, bench.deskTop, bench.anchor.z);
            if (pre)
            {
                parcel = Instantiate(pre).transform; parcel.name = "Parcel"; var blob = parcel.Find("blob"); if (blob) blob.gameObject.SetActive(false);
                parcel.localScale = Vector3.one * (bench.radius / 4.4761f); // parcel.json r: the box is built for the device radius
                for (float k = 0; k < 1; k += Time.deltaTime / .45f) { parcel.position = at + Vector3.up * (1 - k) * (1 - k) * 14; yield return null; }
                parcel.position = at; if (root) root.gameObject.SetActive(false); Sfx.Play("SFX_Plastic_Install");
            }
            yield return new WaitForSeconds(.9f);
            handover = 2; talk = counter.Show((string)plan[levelIndex]["key"], levelIndex + 1); Cash += JobPay; Sfx.Play("complete");
            Vector3 p0 = cam.transform.position; Quaternion r0 = cam.transform.rotation, r1 = Quaternion.LookRotation(counter.viewLook - counter.viewPos);
            for (float k = 0; k < 1; k += Time.deltaTime / 1.2f) { float e = Mathf.SmoothStep(0, 1, k); cam.transform.position = Vector3.Lerp(p0, counter.viewPos, e); cam.transform.rotation = Quaternion.Slerp(r0, r1, e); yield return null; }
            cam.transform.position = counter.viewPos; cam.transform.rotation = r1; handover = 3;
        }
        void EndHandOver()
        {
            counter.Hide(); if (parcel) Destroy(parcel.gameObject); cam.transform.rotation = camRot; cam.transform.position = camHome; handover = 0; StartCoroutine(LoadLevel(levelIndex + 1));
        }
        public void TestEndHandOver() { if (handover == 3) EndHandOver(); }
        void CashPill(float k)
        {
            if (!cashTex) cashTex = Resources.Load<Texture2D>("Counter/ui/cash");
            var r = Bench.Stage(17, 17, 114, 44); GUI.DrawTexture(r, cashTex);
            var s = Style(baloo, 22 * k, new Color(.16f, .25f, .12f)); s.alignment = TextAnchor.MiddleCenter; GUI.Label(new Rect(r.x, r.y + 2 * k, r.width, r.height), "$" + Cash, s);
        }
        void TalkBox(float k)
        {
            if (!talkTex) { talkTex = Resources.Load<Texture2D>("Counter/ui/talkbox"); nextTex = Resources.Load<Texture2D>("Counter/ui/next"); for (int i = 0; i < tagTex.Length; i++) tagTex[i] = Resources.Load<Texture2D>("Counter/ui/tag" + i); }
            var box = Bench.Stage(12, 620, 451, 198); GUI.DrawTexture(box, talkTex); // talk/layout.json
            var who = Bench.Stage(34, 602, Mathf.Max(74.8f, 16 + talk.name.Length * 11), 50); var tag = tagTex[talk.colour % tagTex.Length]; if (tag) GUI.DrawTexture(who, tag);
            var ws = Style(hand, 20 * k, Color.white); ws.alignment = TextAnchor.MiddleCenter; GUI.Label(who, talk.name, ws);
            var ls = Style(hand, 23 * k, new Color32(107, 61, 28, 255)); ls.wordWrap = true; ls.alignment = TextAnchor.UpperLeft; GUI.Label(Bench.Stage(38, 662, 399, 124), talk.line, ls);
            var o = GUI.color; GUI.color = new Color(1, 1, 1, .5f + .5f * Mathf.Abs(Mathf.Sin(Time.time * 3))); if (nextTex) GUI.DrawTexture(Bench.Stage(427.25f, 781, 13.75f, 21), nextTex); GUI.color = o;
            if (GUI.Button(box, GUIContent.none, GUIStyle.none)) EndHandOver();
        }
