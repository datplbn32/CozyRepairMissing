            root = new GameObject("Bench");

            // Desk, cutting mat and desk props come from the APK scene (see Editor/ExtractOriginal.cs); planes are only a fallback.
            var orig = Resources.Load<GameObject>("Original/Desk");
            if (orig)
            {
                var d = Object.Instantiate(orig, root.transform); d.name = "OriginalDesk";
                foreach (var r in d.GetComponentsInChildren<Renderer>(true))
                {
                    bool decal = r.sharedMaterial && r.sharedMaterial.renderQueue >= 3000; // baked contact shadows under the props
                    r.shadowCastingMode = decal || r.name == "Desk" || r.name == "Cutting Mat" ? UnityEngine.Rendering.ShadowCastingMode.Off : UnityEngine.Rendering.ShadowCastingMode.On;
                }
                // BenchWorld places the props from bench.json (three.js space: x negated, so the quaternion's y and z flip sign).
                var props = (JArray)ph["props"]; string[] names = { "lamp", "mug", "photoframe" };
                for (int i = 0; i < props.Count && i < names.Length; i++)
                {
                    var t = d.transform.Find("Desk Props/" + names[i]); if (!t) continue; var p = props[i]; var q = p["quat"];
                    t.position = V(p["position"]); t.rotation = new Quaternion((float)q[0], -(float)q[1], -(float)q[2], (float)q[3]); t.localScale = Vector3.one * (float)p["scale"][0];
                }
            }
            else
            {
                var desk = Plane("Desk", Resources.Load<Texture2D>("Bench/DeskWood"), new Color(.62f, .47f, .38f), .35f);
                desk.transform.position = new Vector3(0, 0, 0); desk.transform.localScale = new Vector3(60, 1, 60); desk.GetComponent<Renderer>().sharedMaterial.mainTextureScale = new Vector2(4, 4);
                var mat = (JObject)ph["mat"];
                var m = Plane("CuttingMat", Resources.Load<Texture2D>("Bench/CuttingMat_web"), Color.white, .12f);
                m.transform.position = V(mat["position"]); m.transform.localScale = new Vector3((float)mat["mw"], 1, (float)mat["md"]);
            }
