using System;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.Rendering;

namespace Unscrewed.Flow
{
	public static class BootMarks
	{
		public struct SpanTimer : IDisposable
		{
			private readonly string name;

			private readonly long t0;

			public SpanTimer(string name)
			{
				this.name = null;
				t0 = 0L;
			}

			public void Dispose()
			{
			}
		}

		private static readonly Stopwatch sw;

		private static readonly List<(string name, double ms)> marks;

		private static float sceneAt;

		private static bool done;

		private static bool lateDone;

		private static bool counted;

		private static bool hookedLate;

		private static bool framesOver;

		private static int frames;

		private static readonly Dictionary<string, double> spent;

		internal static bool FramesMarked => false;

		internal static int Frames => 0;

		internal static bool Done => false;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void BeforeScene()
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void AfterScene()
		{
		}

		internal static void LateDone()
		{
		}

		private static void BeforeCanvases()
		{
		}

		private static void CanvasesBuilt()
		{
		}

		private static void RenderBegins(ScriptableRenderContext c, List<Camera> cams)
		{
		}

		private static void RenderEnds(ScriptableRenderContext c, List<Camera> cams)
		{
		}

		internal static void HookLate()
		{
		}

		private static void Unhook()
		{
		}

		public static void FramesOver()
		{
		}

		internal static void FrameEnded()
		{
		}

		public static void Mark(string name)
		{
		}

		public static SpanTimer Span(string name)
		{
			return default;
		}

		public static void Dump(string end)
		{
		}
	}
}
