using System;
using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using CozyRepair;
using Newtonsoft.Json.Linq;
using UnityEditor;
using UnityEditor.SceneManagement;
using UnityEngine;

public static class CoreSetup
{
    [MenuItem("Cozy Repair/Build project")]
    public static void Setup()
    {
        Directory.CreateDirectory("Assets/Resources/Templates"); Directory.CreateDirectory("Assets/Scenes");
        Template("Opaque", 0); Template("Cutout", 1); Template("Transparent", 2);
        foreach (var n in new[] { "DirtLayer", "Coat", "Sticker" }) AssetDatabase.CreateAsset(new Material(Shader.Find("Cozy/" + n)), "Assets/Resources/Templates/" + n + ".mat");
        PlayerSettings.companyName = "Funlab"; PlayerSettings.productName = "Cozy Repair Core"; PlayerSettings.colorSpace = ColorSpace.Linear;
        var s = EditorSceneManager.NewScene(NewSceneSetup.DefaultGameObjects, NewSceneMode.Single);
        Camera.main.clearFlags = CameraClearFlags.SolidColor; Camera.main.backgroundColor = new Color(.93f, .87f, .78f); Camera.main.fieldOfView = 40;
        RenderSettings.ambientMode = UnityEngine.Rendering.AmbientMode.Flat; RenderSettings.ambientLight = new Color(.6f, .6f, .6f);
        new GameObject("Game").AddComponent<GameController>();
        EditorSceneManager.SaveScene(s, "Assets/Scenes/Game.unity");
        EditorBuildSettings.scenes = new[] { new EditorBuildSettingsScene("Assets/Scenes/Game.unity", true) };
        AssetDatabase.SaveAssets(); Debug.Log("CORE setup done");
    }

    static void Template(string name, int mode)
    {
        var m = new Material(Shader.Find("Standard"));
        if (mode == 1) { m.SetFloat("_Mode", 1); m.EnableKeyword("_ALPHATEST_ON"); m.renderQueue = 2450; }
        if (mode == 2) { m.SetFloat("_Mode", 3); m.SetInt("_SrcBlend", 1); m.SetInt("_DstBlend", 10); m.SetInt("_ZWrite", 0); m.EnableKeyword("_ALPHAPREMULTIPLY_ON"); m.renderQueue = 3000; }
        AssetDatabase.CreateAsset(m, "Assets/Resources/Templates/" + name + ".mat");
    }

    /// <summary>Loads every level that has data, plays it to a win through the rules.</summary>
    public static void TestAll()
    {
        int won = 0, models = 0, missing = 0, noData = 0; var bad = new List<string>(); var cycles = 0;
        foreach (JObject e in LevelState.LoadPlan())
        {
            string key = (string)e["key"], mf = "Assets/StreamingAssets/Models/" + key + ".ypm", rf = "Assets/StreamingAssets/Recipes/devices/" + key + ".txt";
            if (!File.Exists(mf) || !File.Exists(rf)) { noData++; continue; }
            try
            {
                var m = YpmModel.Load(File.ReadAllBytes(mf)); models++;
                var names = new HashSet<string>(m.nodes.Where(n => n.parent == 0).Select(n => n.name));
                var s = LevelState.Load(e, File.ReadAllText(rf)); cycles += s.brokenCycles.Count;
                foreach (var p in s.parts.Values) if (!names.Contains(p.id) && !p.pieces.Any(names.Contains)) { missing++; bad.Add(key + ":" + p.id); }
                int guard = 0; bool moved = true;
                while (moved && guard++ < 999) { moved = false; foreach (var p in s.parts.Values) moved |= s.Remove(p); }
                foreach (var t in s.tasks) s.Work(t, 1);
                moved = true; while (moved && guard++ < 1999) { moved = false; foreach (var p in s.parts.Values) moved |= s.Return(p); }
                if (s.result == LevelResult.Won) won++; else bad.Add(key + " not won: tasks " + s.tasks.Count(t => !t.done) + " out " + s.parts.Values.Count(p => p.removed));
            }
            catch (Exception x) { bad.Add(key + " " + x.Message); }
        }
        Debug.Log("CORE test: models " + models + " won " + won + " partsWithoutModel " + missing + " cyclesBroken " + cycles + " levelsWithoutData " + noData);
        Debug.Log("CORE bad: " + string.Join(" | ", bad.Take(40)));
    }

    /// <summary>Renders a few devices to PNG so the models can be checked by eye.</summary>
    public static void Shots()
    {
        Directory.CreateDirectory("Shots");
        foreach (var key in new[] { "bellclock", "brickgame", "drone", "toaster2", "gamingpc", "retrobike" })
        {
            EditorSceneManager.OpenScene("Assets/Scenes/Game.unity"); var root = new GameObject("d").transform;
            YpmModel.Load(File.ReadAllBytes("Assets/StreamingAssets/Models/" + key + ".ypm")).Build(root);
            var rs = root.GetComponentsInChildren<Renderer>(); var b = rs[0].bounds; foreach (var r in rs) b.Encapsulate(r.bounds);
            var cam = Camera.main; cam.transform.rotation = Quaternion.Euler(25, 205, 0); cam.transform.position = b.center - cam.transform.forward * b.extents.magnitude * 3.2f; cam.nearClipPlane = .05f; cam.farClipPlane = 1000;
            var rt = new RenderTexture(512, 512, 24); cam.targetTexture = rt; cam.Render(); RenderTexture.active = rt;
            var t = new Texture2D(512, 512); t.ReadPixels(new Rect(0, 0, 512, 512), 0, 0); t.Apply(); File.WriteAllBytes("Shots/" + key + ".png", t.EncodeToPNG());
            cam.targetTexture = null; RenderTexture.active = null;
        }
        Debug.Log("CORE shots done");
    }

    public static void Everything() { Setup(); TestAll(); Shots(); }
}
