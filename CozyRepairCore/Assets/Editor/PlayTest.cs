using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using CozyRepair;
using UnityEditor;
using UnityEditor.SceneManagement;
using UnityEngine;

/// <summary>Runs the real scene in Play mode: plays every level to a win, then checks both ways to lose.</summary>
[InitializeOnLoad]
public static class PlayTest
{
    static PlayTest() { EditorApplication.playModeStateChanged += s => { if (s == PlayModeStateChange.EnteredPlayMode && SessionState.GetBool("coretest", false)) { var r = new GameObject("t").AddComponent<PlayTestRunner>(); r.uiShots = SessionState.GetBool("uishots", false); } }; }
    public static void RunUi() { SessionState.SetBool("uishots", true); Run(); }
    public static void Run() { PlayerPrefs.DeleteKey("level"); SessionState.SetBool("coretest", true); EditorSceneManager.OpenScene("Assets/Scenes/Game.unity"); EditorApplication.EnterPlaymode(); }
}
