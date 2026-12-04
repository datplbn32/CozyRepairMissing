using System.IO;
using System.Globalization;
using System.Linq;
using System.Text.RegularExpressions;
using UnityEditor;
using UnityEditor.SceneManagement;
using UnityEngine;

/// <summary>Turns the desk, cutting mat and desk props of the APK scene (Original/Scenes/OriginalBench.unity) into one prefab
/// with built-in pipeline materials. The APK shaders are only stubs, so each material is rebuilt from its textures and colours.</summary>
public static class ExtractOriginal
{
    const string Dir = "Assets/Resources/Original";

    [MenuItem("Cozy Repair/Extract original desk")]
    public static void Run()
    {
        var scene = EditorSceneManager.OpenScene("Assets/Original/Scenes/OriginalBench.unity", OpenSceneMode.Single);
        Directory.CreateDirectory(Dir + "/Mats");
        var root = new GameObject("OriginalDesk");
        foreach (var g in scene.GetRootGameObjects())
        {
            Debug.Log("EXTRACT root " + g.name + " pos " + g.transform.position + " rot " + g.transform.eulerAngles + " scale " + g.transform.localScale);
            var cam = g.GetComponent<Camera>(); if (cam) Debug.Log("EXTRACT camera " + g.name + " fov " + cam.fieldOfView + " pos " + g.transform.position + " rot " + g.transform.eulerAngles + " clear " + cam.clearFlags + " bg " + cam.backgroundColor);
            var l = g.GetComponentInChildren<Light>(); if (l) Debug.Log("EXTRACT light " + g.name + " " + l.type + " rot " + l.transform.eulerAngles + " int " + l.intensity + " col " + l.color + " shadows " + l.shadows);
            if (g.name == "Desk" || g.name == "Cutting Mat" || g.name == "Desk Props" || g.name == "Room")
            {
                var c = Object.Instantiate(g, root.transform); c.name = g.name;
                foreach (var t in c.GetComponentsInChildren<Transform>(true)) GameObjectUtility.RemoveMonoBehavioursWithMissingScript(t.gameObject);
            }
        }
        int made = 0;
        foreach (var r in root.GetComponentsInChildren<Renderer>(true))
        {
            bool uv1 = r.sharedMaterials.Any(m => m && AssetDatabase.GetAssetPath(m).EndsWith(".mat") && File.ReadAllText(AssetDatabase.GetAssetPath(m)).Contains("baseColorTexture_texCoord: 1"));
            var mats = r.sharedMaterials.Select(m => Convert(m, ref made)).ToArray(); r.sharedMaterials = mats;
            if (uv1) UseUv1(r);
            Debug.Log("EXTRACT renderer " + Path(r.transform) + " mats " + string.Join(",", mats.Select(m => m ? m.name : "none")) + " bounds " + r.bounds.center + " " + r.bounds.size);
        }
        PrefabUtility.SaveAsPrefabAsset(root, Dir + "/Desk.prefab");
        made += Tools();
        made += Counter();
        Debug.Log("EXTRACT done, materials " + made);
        EditorApplication.Exit(0);
    }

    /// <summary>The hand-held tools (screwdriver, sponge, paintbrush) from the APK prefabs, with rebuilt materials.</summary>
    /// <summary>The room behind the bench (counter, window wall, clock, calendar) and the delivery parcel, for the hand-over scene.</summary>
    static int Counter()
    {
        int made = 0;
        foreach (var n in new[] { "room", "parcel" })
        {
            var g = (GameObject)PrefabUtility.InstantiatePrefab(AssetDatabase.LoadAssetAtPath<GameObject>("Assets/Original/Counter/Src/counter/" + n + ".prefab"));
            PrefabUtility.UnpackPrefabInstance(g, PrefabUnpackMode.Completely, InteractionMode.AutomatedAction);
            foreach (var t in g.GetComponentsInChildren<Transform>(true)) GameObjectUtility.RemoveMonoBehavioursWithMissingScript(t.gameObject);
            foreach (var r in g.GetComponentsInChildren<Renderer>(true))
            {
                bool uv1 = r.sharedMaterials.Any(m => m && AssetDatabase.GetAssetPath(m).EndsWith(".mat") && File.ReadAllText(AssetDatabase.GetAssetPath(m)).Contains("baseColorTexture_texCoord: 1"));
                r.sharedMaterials = r.sharedMaterials.Select(m => Convert(m, ref made)).ToArray(); if (uv1) UseUv1(r);
                Debug.Log("EXTRACT " + n + " renderer " + Path(r.transform) + " mats " + string.Join(",", r.sharedMaterials.Select(m => m ? m.name + "/" + m.shader.name : "none")) + " bounds " + r.bounds.center + " " + r.bounds.size);
            }
            Debug.Log("EXTRACT " + n + " root pos " + g.transform.position + " rot " + g.transform.eulerAngles + " scale " + g.transform.localScale);
            PrefabUtility.SaveAsPrefabAsset(g, Dir + "/" + (n == "room" ? "Room" : "Parcel") + ".prefab"); Object.DestroyImmediate(g);
        }
        return made;
    }

    static int Tools()
    {
        int made = 0; Directory.CreateDirectory(Dir + "/Tools");
        foreach (var p in Directory.GetFiles("Assets/Original/Tools/GameObject", "*.prefab"))
        {
            var g = (GameObject)PrefabUtility.InstantiatePrefab(AssetDatabase.LoadAssetAtPath<GameObject>(p.Replace("\\", "/")));
            PrefabUtility.UnpackPrefabInstance(g, PrefabUnpackMode.Completely, InteractionMode.AutomatedAction);
            foreach (var t in g.GetComponentsInChildren<Transform>(true)) GameObjectUtility.RemoveMonoBehavioursWithMissingScript(t.gameObject);
            var b = new Bounds(g.transform.position, Vector3.zero);
            foreach (var r in g.GetComponentsInChildren<Renderer>(true)) { r.sharedMaterials = r.sharedMaterials.Select(m => Convert(m, ref made)).ToArray(); b.Encapsulate(r.bounds); }
            Debug.Log("EXTRACT tool " + g.name + " bounds " + b.center + " " + b.size + " rot " + g.transform.eulerAngles + " scale " + g.transform.localScale + " children " + g.transform.childCount);
            PrefabUtility.SaveAsPrefabAsset(g, Dir + "/Tools/" + System.IO.Path.GetFileNameWithoutExtension(p) + ".prefab"); Object.DestroyImmediate(g);
        }
        return made;
    }

    /// <summary>glTF materials that read their colour map from the second UV set: the built-in Standard shader reads the first, so the mesh gets a copy with the sets swapped.</summary>
    static void UseUv1(Renderer r)
    {
        var f = r.GetComponent<MeshFilter>(); if (!f || !f.sharedMesh) return; var uv = new System.Collections.Generic.List<Vector2>(); f.sharedMesh.GetUVs(1, uv); if (uv.Count == 0) return;
        Directory.CreateDirectory(Dir + "/Meshes"); string src = AssetDatabase.GetAssetPath(f.sharedMesh), path = Dir + "/Meshes/" + (src.EndsWith(".asset") ? System.IO.Path.GetFileNameWithoutExtension(src) : f.sharedMesh.name) + "_uv1.asset"; var m = AssetDatabase.LoadAssetAtPath<Mesh>(path); // several meshes share a name
        if (!m) { m = Object.Instantiate(f.sharedMesh); m.SetUVs(0, uv); AssetDatabase.CreateAsset(m, path); }
        f.sharedMesh = m; Debug.Log("EXTRACT uv1 " + r.name);
    }

    static string Path(Transform t) => t.parent ? Path(t.parent) + "/" + t.name : t.name;

    static Material Convert(Material m, ref int made)
    {
        if (!m) return null;
                // The APK shader is a stub, so its properties are unreadable at runtime; read them straight from the material file.
        string src = AssetDatabase.GetAssetPath(m), y = src.EndsWith(".mat") ? File.ReadAllText(src) : "";
        string key = src.EndsWith(".mat") ? System.IO.Path.GetFileNameWithoutExtension(src) : m.name; // desk and tool files share material names
        string path = Dir + "/Mats/" + key + ".mat"; var old = AssetDatabase.LoadAssetAtPath<Material>(path); if (old) return old;
        Texture tex = null;
        var tm = Regex.Match(y, @"\n\s+(baseColorTexture|_BaseMap|_MainTex):\s*\n\s+m_Texture: \{fileID: \d+, guid: ([0-9a-f]{32})");
        if (tm.Success) tex = AssetDatabase.LoadAssetAtPath<Texture>(AssetDatabase.GUIDToAssetPath(tm.Groups[2].Value));
        if (m.name == "Desk") tex = AssetDatabase.LoadAssetAtPath<Texture>("Assets/Resources/Bench/DeskWood.png");
        Color col = ReadColor(y, "baseColorFactor") ?? ReadColor(y, "_BaseColor") ?? Color.white, emi = ReadColor(y, "emissiveFactor") ?? Color.black;
        if (m.name == "Desk") col = Color.Lerp(col, Color.white, .55f);
        float rough = ReadFloat(y, "roughnessFactor") ?? (1 - (ReadFloat(y, "_Smoothness") ?? .5f)), metal = ReadFloat(y, "metallicFactor") ?? ReadFloat(y, "_Metallic") ?? 0;
        if (tm.Success && y.Contains("metallicRoughnessTexture") && metal >= .99f) metal = 0; // glTF factor 1 is a multiplier for the map, which we drop
        bool unlit = m.name == "RoomSky" || y.Contains("171076b7c3066db4db506b7534c16b51") && (ReadColor(y, "baseColorFactor") ?? Color.white).a > .99f; // glTF-unlit; its see-through decals stay lit-transparent below
        var n2 = new Material(Shader.Find(unlit ? (tex ? "Unlit/Texture" : "Unlit/Color") : "Standard")) { name = m.name, mainTexture = tex }; if (unlit && !tex) n2.color = col;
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
