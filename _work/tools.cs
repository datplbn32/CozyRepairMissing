
        // ---- 3D tools from the APK prefabs: the screwdriver turns each screw out, the sponge or brush follows the finger ----
        Transform sponge, brush; Vector3 scrubAt, scrubNormal; float scrubSeen; bool driverBusy;
        IEnumerator Drive(Vector3 at)
        {
            var d = bench.screwdriver; if (!d || driverBusy) yield break; driverBusy = true;
            var up = (cam.transform.position - at).normalized; var stand = Quaternion.FromToRotation(bench.dockAxis, Vector3.Lerp(up, Vector3.up, .5f).normalized);
            Vector3 p0 = d.position; Quaternion r0 = d.rotation;
            for (float k = 0; k < 1; k += Time.deltaTime / .18f) { d.position = Vector3.Lerp(p0, at, k) + Vector3.up * Mathf.Sin(k * Mathf.PI) * 1.5f; d.rotation = Quaternion.Slerp(r0, stand, k); yield return null; }
            for (float k = 0; k < 1; k += Time.deltaTime / .3f) { d.position = at + up * k * .4f; d.rotation = Quaternion.AngleAxis(-720 * k, stand * bench.dockAxis) * stand; yield return null; }
            p0 = d.position; r0 = d.rotation;
            for (float k = 0; k < 1; k += Time.deltaTime / .25f) { d.position = Vector3.Lerp(p0, bench.dockTip, Mathf.SmoothStep(0, 1, k)) + Vector3.up * Mathf.Sin(k * Mathf.PI); d.rotation = Quaternion.Slerp(r0, Quaternion.identity, k); yield return null; }
            d.position = bench.dockTip; d.rotation = Quaternion.identity; driverBusy = false;
        }
        void HandTool()
        {
            if (!sponge) { sponge = Tool("sponge"); brush = Tool("paintbrush"); }
            bool on = scrubbing != null && !scrubbing.done && Time.time - scrubSeen < .6f;
            foreach (var (t, paint) in new[] { (sponge, false), (brush, true) })
            {
                if (!t) continue; bool show = on && scrubbing.IsPaint == paint; if (t.gameObject.activeSelf != show) t.gameObject.SetActive(show); if (!show) continue;
                float s = bench.radius * (paint ? .5f : .38f) / 2.6f; t.localScale = Vector3.one * s;
                var target = scrubAt + scrubNormal * .05f; t.position = Vector3.Lerp(t.position, target, (t.position - target).sqrMagnitude > 25 ? 1 : .5f);
                t.rotation = Quaternion.LookRotation(Vector3.ProjectOnPlane(cam.transform.up, scrubNormal).normalized, scrubNormal) * Quaternion.Euler(0, Mathf.Sin(Time.time * 9) * 8, 0);
            }
        }
        Transform Tool(string n) { var p = Resources.Load<GameObject>("Original/Tools/" + n); if (!p) return null; var t = Instantiate(p).transform; t.name = n; t.gameObject.SetActive(false); return t; }
