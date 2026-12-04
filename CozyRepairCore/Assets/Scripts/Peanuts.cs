using System.Collections.Generic;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>WorldFx.Peanuts + the part of WorldFx.Tick that moves them: packing peanuts thrown out of the box as it closes.</summary>
    public sealed class Peanuts : MonoBehaviour
    {
        sealed class Bit { public Transform tr; public Material m; public Vector3 pos, vel; public Vector2 size; public float rot, life, lifeMax, fall; public Color c; }
        readonly List<Bit> bits = new List<Bit>();
        static Texture2D tex;

        /// <summary>Peanuts(at, size, n, burst): n bits around 'at' (0.15–0.4 size out), flung outward (0.5–1.4 size·burst)
        /// and up (1.6–3 size·√burst), each 1.45 × 0.85 of (0.05–0.09) size, living 0.55–0.85 s (×1.25 when burst > 1).</summary>
        public static void Burst(Vector3 at, float size, int n = 10, float burst = 1)
        {
            if (!tex) tex = Resources.Load<Texture2D>("Counter/fx_puff");
            var fx = new GameObject("Peanuts").AddComponent<Peanuts>(); float sb = Mathf.Sqrt(burst), lifeK = burst <= 1 ? 1 : 1.25f;
            for (int i = 0; i < n; i++)
            {
                float r = Random.value; string hex = r < .6f ? "#f4f1e8" : Random.value < .85f ? "#e8e2d2" : "#ffffff"; ColorUtility.TryParseHtmlString(hex, out var c);
                var b = new Bit { c = c, rot = Random.value * Mathf.PI * 2 };
                float a = Random.value * Mathf.PI * 2, cs = Mathf.Cos(a) * size, sn = Mathf.Sin(a) * size, d = Random.value * .25f + .15f;
                b.pos = at + new Vector3(d * cs, 0, d * sn);
                b.size = new Vector2(1.45f, .85f) * ((Random.value * .04f + .05f) * size);
                float outK = Random.value * .9f + .5f, upK = Random.value * 1.4f + 1.6f;
                b.vel = new Vector3(cs, 0, sn) * outK * burst + Vector3.up * size * upK * sb;
                b.life = b.lifeMax = lifeK * (Random.value * .3f + .55f); b.fall = size * 7;
                var q = GameObject.CreatePrimitive(PrimitiveType.Quad); Destroy(q.GetComponent<Collider>()); q.transform.SetParent(fx.transform, false);
                b.m = new Material(Shader.Find("Sprites/Default")) { mainTexture = tex, color = c }; q.GetComponent<Renderer>().sharedMaterial = b.m; b.tr = q.transform;
                fx.bits.Add(b);
            }
            fx.Update();
        }

        void Update()
        {
            float dt = Time.deltaTime, drag = Mathf.Exp(-3 * dt); var cam = Camera.main;
            for (int i = bits.Count - 1; i >= 0; i--)
            {
                var b = bits[i]; b.life -= dt;
                if (b.life <= 0) { Destroy(b.tr.gameObject); Destroy(b.m); bits.RemoveAt(i); continue; }
                b.pos += b.vel * dt; b.vel *= drag; b.vel.y -= b.fall * dt;
                var c = b.c; c.a = Mathf.Min(1, b.life / b.lifeMax * 2.5f); b.m.color = c;
                b.tr.position = b.pos; b.tr.localScale = new Vector3(b.size.x, b.size.y, 1);
                if (cam) b.tr.rotation = cam.transform.rotation * Quaternion.AngleAxis(b.rot * Mathf.Rad2Deg, Vector3.forward);
            }
            if (bits.Count == 0) Destroy(gameObject);
        }
    }
}
