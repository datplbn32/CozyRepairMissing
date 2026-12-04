            // The screwdriver rests in its dock beside the dish (driverDock); the prefab is modelled lying in that pose with its tip at the origin.
            var dock = ph["driverDock"]; var sd = Resources.Load<GameObject>("Original/Tools/screwdriver");
            if (dock != null && sd)
            {
                dockTip = V(dock["tip"]); var end = V(dock["end"]); screwdriver = Object.Instantiate(sd, root.transform).transform; screwdriver.name = "Screwdriver";
                var b = new Bounds(); bool first = true; foreach (var r in screwdriver.GetComponentsInChildren<Renderer>()) { if (first) b = r.bounds; else b.Encapsulate(r.bounds); first = false; }
                dockScale = (end - dockTip).magnitude / (b.center.magnitude * 2); screwdriver.localScale = Vector3.one * dockScale; screwdriver.position = dockTip; dockAxis = b.center.normalized;
            }
