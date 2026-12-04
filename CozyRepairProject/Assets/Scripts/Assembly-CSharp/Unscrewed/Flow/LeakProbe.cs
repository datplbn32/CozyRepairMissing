using System;
using System.Collections.Generic;
using System.Text;
using Unity.Profiling;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class LeakProbe : MonoBehaviour
	{
		public string dir;

		public float every;

		private float nextAt;

		private readonly StringBuilder log;

		private ProfilerRecorder rGc;

		private ProfilerRecorder rSys;

		private ProfilerRecorder rGfx;

		private long monoWas;

		private double allocSum;

		private int lastJob;

		private int wait;

		private Dictionary<string, Dictionary<string, int>> first;

		private int firstGc;

		private readonly SortedDictionary<int, float> atFps;

		private int framesDrawn;

		private static readonly Type[] kinds;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
		}

		private void Start()
		{
		}

		private void OnDestroy()
		{
		}

		private void Log(string s)
		{
		}

		private void Update()
		{
		}

		private void OnApplicationQuit()
		{
		}

		private static string TweenInfo(Tweens tw)
		{
			return null;
		}

		private void Measure(int job, string tag = null)
		{
		}
	}
}
