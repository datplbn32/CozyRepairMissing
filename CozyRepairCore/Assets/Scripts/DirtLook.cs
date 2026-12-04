using System.Collections.Generic;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Chooses the original dirt picture for a task and fills the original shader's inputs.</summary>
    public static class DirtLook
    {
        static readonly Dictionary<string, string> folder = new Dictionary<string, string> { { "brush", "dust" }, { "sponge", "grime" }, { "air", "packed" }, { "wire", "rust" }, { "scraper", "glue" }, { "spray", "burnt" }, { "vacuum", "debris" } };
        static readonly Dictionary<string, string> sound = new Dictionary<string, string> { { "brush", "wash_duster_1" }, { "sponge", "wash_foam_loop" }, { "air", "vs2_steamloop_1" }, { "wire", "wash_grinder_loop" }, { "scraper", "scrub" }, { "spray", "wash_water_loop" }, { "vacuum", "hum" }, { "refinish", "wash_polisher_loop" } };
        public static string Sound(string tool) => sound.TryGetValue(tool ?? "", out var s) ? s : "scrub";
        static readonly Dictionary<Texture2D, Color> avg = new Dictionary<Texture2D, Color>();

        public static Texture2D Picture(string tool, string tex, string look)
        {
            string f = folder.TryGetValue(tool ?? "", out var q) ? q : "dust"; if (!string.IsNullOrEmpty(look)) f = look.ToLowerInvariant();
            string n = string.IsNullOrEmpty(tex) ? "cong-thuc-cu" : tex; int i = n.IndexOf('/'); if (i > 0) { f = n.Substring(0, i); n = n.Substring(i + 1); }
            var t = Resources.Load<Texture2D>("Dirt/" + f + "/" + n); if (t) return t;
            foreach (var d in new[] { "dust", "grime", "oil", "packed", "rust", "glue", "burnt", "debris", "coffee" }) if (t = Resources.Load<Texture2D>("Dirt/" + d + "/" + n)) return t;
            return Resources.Load<Texture2D>("Dirt/" + f + "/cong-thuc-cu");
        }

        public static Color Average(Texture2D t)
        {
            if (avg.TryGetValue(t, out var c)) return c;
            var rt = RenderTexture.GetTemporary(4, 4, 0, RenderTextureFormat.ARGB32, RenderTextureReadWrite.Linear); Graphics.Blit(t, rt); var old = RenderTexture.active; RenderTexture.active = rt;
            var s = new Texture2D(4, 4, TextureFormat.RGBA32, false, true); s.ReadPixels(new Rect(0, 0, 4, 4), 0, 0); RenderTexture.active = old; RenderTexture.ReleaseTemporary(rt);
            foreach (var p in s.GetPixels()) c += p / 16f; Object.Destroy(s); return avg[t] = c;
        }

        static Texture2D env;
        public static Material Make(Texture2D pic, float texRand, string partId)
        {
            if (!env) { env = new Texture2D(1, 1, TextureFormat.RGBAHalf, false, true); env.SetPixel(0, 0, Color.white); env.Apply(); }
            var m = new Material(Shader.Find("Cozy/DirtLayer")); Shader.SetGlobalTexture("_LookEnvTex", env); Shader.SetGlobalFloat("_LookEnvIntensity", 1.1f);
            var sun = new Vector3(-.4f, .8f, -.45f).normalized; Shader.SetGlobalVector("_LookSunDir", sun); Shader.SetGlobalVector("_LookSunColor", new Vector4(1.9f, 1.8f, 1.65f, 0)); Shader.SetGlobalVector("_LookRoomDir", new Vector3(.6f, .5f, .6f).normalized); Shader.SetGlobalVector("_LookRoomColor", new Vector4(.5f, .5f, .55f, 0));
            m.SetFloat("_Fade", 1); m.SetFloat("_Over", 0); m.SetFloat("_Ragged", 0); m.SetFloat("_BackFade", 1); m.SetFloat("_DarkDull", 0); m.SetFloat("_DirtGloss", 0); m.SetFloat("_DirtShine", 20); m.SetFloat("_EnvScale", 1); m.SetFloat("_BumpHeightScale", 1); m.SetVector("_PicMap_ST", new Vector4(1, 1, 0, 0)); m.SetFloat("_DustV2", 0); m.SetFloat("_DustAmount", 1); m.SetFloat("_DustMatte", 0); m.SetFloat("_DustNoise", 1);
            if (pic)
            {
                m.SetTexture("_LookTex", pic); m.SetFloat("_TexOn", 1); var r = new System.Random(partId.GetHashCode()); m.SetVector("_TexSeed", new Vector4((float)r.NextDouble(), (float)r.NextDouble(), (float)r.NextDouble(), (float)r.NextDouble()));
                m.SetVector("_TexMir", new Vector4(1, 1, 1, 0)); m.SetFloat("_TexRand", Mathf.Clamp01(texRand)); m.SetVector("_TexTint", new Vector4(1, 1, 1, 0)); var a = Average(pic); m.SetVector("_TexAvg", new Vector4(a.r, a.g, a.b, a.r * .2126f + a.g * .7152f + a.b * .0722f)); m.SetFloat("_TexRelief", .35f);
            }
            return m;
        }
        public static void SetScale(Material m, float partSize, float texScale) { m.SetFloat("_TexScale", 1f / Mathf.Max(.001f, partSize * .5f * Mathf.Clamp(texScale, .05f, 20))); }
    }
}
