    static Material Convert(Material m, ref int made)
    {
        if (!m) return null;
        string path = Dir + "/Mats/" + m.name + ".mat"; var old = AssetDatabase.LoadAssetAtPath<Material>(path); if (old) return old;
        // The APK shader is a stub, so its properties are unreadable at runtime; read them straight from the material file.
        string src = AssetDatabase.GetAssetPath(m), y = src.EndsWith(".mat") ? File.ReadAllText(src) : "";
        Texture tex = null;
        var tm = Regex.Match(y, @"\n\s+(baseColorTexture|_BaseMap|_MainTex):\s*\n\s+m_Texture: \{fileID: \d+, guid: ([0-9a-f]{32})");
        if (tm.Success) tex = AssetDatabase.LoadAssetAtPath<Texture>(AssetDatabase.GUIDToAssetPath(tm.Groups[2].Value));
        if (m.name == "Desk") tex = AssetDatabase.LoadAssetAtPath<Texture>("Assets/Resources/Bench/DeskWood.png");
        Color col = ReadColor(y, "baseColorFactor") ?? ReadColor(y, "_BaseColor") ?? Color.white, emi = ReadColor(y, "emissiveFactor") ?? Color.black;
        if (m.name == "Desk") col = Color.Lerp(col, Color.white, .55f);
        float rough = ReadFloat(y, "roughnessFactor") ?? (1 - (ReadFloat(y, "_Smoothness") ?? .5f)), metal = ReadFloat(y, "metallicFactor") ?? ReadFloat(y, "_Metallic") ?? 0;
        if (tm.Success && y.Contains("metallicRoughnessTexture") && metal >= .99f) metal = 0; // glTF factor 1 is a multiplier for the map, which we drop
        bool unlit = m.name == "RoomSky" || y.Contains("Unlit");
        var n2 = new Material(Shader.Find(unlit ? "Unlit/Texture" : "Standard")) { name = m.name, mainTexture = tex };
        if (!unlit)
        {
            n2.color = col; n2.SetFloat("_Glossiness", Mathf.Clamp01(1 - rough)); n2.SetFloat("_Metallic", metal);
            if (emi.maxColorComponent > .01f) { n2.EnableKeyword("_EMISSION"); n2.SetColor("_EmissionColor", emi); n2.globalIlluminationFlags = MaterialGlobalIlluminationFlags.None; }
            if (col.a < .99f)
            {
                n2.SetFloat("_Mode", 3); n2.SetInt("_SrcBlend", (int)UnityEngine.Rendering.BlendMode.One); n2.SetInt("_DstBlend", (int)UnityEngine.Rendering.BlendMode.OneMinusSrcAlpha);
                n2.SetInt("_ZWrite", 0); n2.EnableKeyword("_ALPHAPREMULTIPLY_ON"); n2.renderQueue = 3000;
            }
        }
        Debug.Log("EXTRACT material " + m.name + " from " + src + " tex " + (tex ? tex.name : "-") + " col " + col + " rough " + rough + " metal " + metal + " emi " + emi);
        AssetDatabase.CreateAsset(n2, path); made++; return n2;
    }

    static Color? ReadColor(string y, string key)
    {
        var c = Regex.Match(y, @"\n\s+" + key + @": \{r: ([-\d.eE]+), g: ([-\d.eE]+), b: ([-\d.eE]+), a: ([-\d.eE]+)\}");
        if (!c.Success) return null;
        float F(int i) => float.Parse(c.Groups[i].Value, CultureInfo.InvariantCulture);
        return new Color(F(1), F(2), F(3), F(4));
    }
    static float? ReadFloat(string y, string key)
    {
        var c = Regex.Match(y, @"\n\s+" + key + @": ([-\d.eE]+)");
        return c.Success ? float.Parse(c.Groups[1].Value, CultureInfo.InvariantCulture) : (float?)null;
    }
}
