                // In the recording the screw dish sits in the booster slot right of centre (the screwdriver lies beside it); the scene keeps it in the screw box.
                var dish = d.transform.Find("Desk Props/screwdish"); var slot = ph["boosterSlots"]?[0];
                if (dish && slot != null)
                {
                    var b = new Bounds(dish.position, Vector3.zero); foreach (var r in dish.GetComponentsInChildren<Renderer>()) if (r.sharedMaterial && r.sharedMaterial.renderQueue < 3000) b.Encapsulate(r.bounds);
                    float k = (float)slot["size"] / Mathf.Max(b.size.x, b.size.z); var target = V(slot["pos"]);
                    dish.localScale *= k; var off = (b.center - dish.position) * k; dish.position = new Vector3(target.x - off.x, dish.position.y, target.z - off.z);
                    dishCenter = new Vector3(target.x, deskTop, target.z); dishRadius = (float)slot["size"] * .5f;
                }
