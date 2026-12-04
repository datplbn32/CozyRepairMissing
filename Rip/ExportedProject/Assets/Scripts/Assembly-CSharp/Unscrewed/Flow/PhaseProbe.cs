using System.Collections.Generic;
using System.Text;
using Unity.Profiling;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class PhaseProbe : MonoBehaviour
	{
		private class Bucket
		{
			public readonly List<double> dt;

			public readonly List<double> cpu;

			public readonly List<double> rt;

			public readonly List<double> gpu;

			public double draws;

			public double setpass;

			public double batches;

			public double tris;

			public double gcBytes;

			public double gcCount;

			public double scripts;

			public double render;

			public double canvases;

			public double loop;

			public double dirt;

			public double paint;

			public int frames;
		}

		public GameFlow flow;

		public string dir;

		private readonly FrameTiming[] ft;

		private readonly StringBuilder log;

		private readonly Dictionary<string, Dictionary<string, Bucket>> jobs;

		private readonly List<string> jobOrder;

		private readonly Dictionary<string, string> memory;

		private readonly List<string> hitches;

		private ProfilerRecorder rDraw;

		private ProfilerRecorder rSetPass;

		private ProfilerRecorder rBatch;

		private ProfilerRecorder rTris;

		private ProfilerRecorder rGc;

		private ProfilerRecorder rGcN;

		private ProfilerRecorder rSysMem;

		private ProfilerRecorder rGfxMem;

		private ProfilerRecorder rScripts;

		private ProfilerRecorder rRender;

		private ProfilerRecorder rCanvases;

		private ProfilerRecorder rLoop;

		private long monoWas;

		private Level lastLevel;

		private int framesSinceLevel;

		private float readyAt;

		private bool wasReady;

		private string lastKey;

		private int skip;

		private bool written;

		private void Start()
		{
		}

		private void OnDestroy()
		{
		}

		private void OnApplicationQuit()
		{
		}

		private string What(out string key)
		{
			key = null;
			return null;
		}

		private void LateUpdate()
		{
		}

		private void Memory(string key)
		{
		}

		private static string Med(List<double> l)
		{
			return null;
		}

		private static string P90(List<double> l)
		{
			return null;
		}

		private static string Max(List<double> l)
		{
			return null;
		}

		private void Write()
		{
		}
	}
}
