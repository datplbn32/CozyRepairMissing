using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering.Universal;

namespace Unscrewed.Gameplay
{
	public static class Quality
	{
		private const float LowFloor = 0.55f;

		private const float LowCut = 0.25f;

		private const float LowSharp = 0.15f;

		private static readonly int[] Caps;

		private static string choice;

		private static string baseTier;

		private static UniversalRenderPipelineAsset copy;

		private static UniversalRenderPipelineAsset source;

		private static readonly List<float> samples;

		private static readonly List<float> gpuSamples;

		private static readonly FrameTiming[] timing;

		private static float sampleTime;

		private static bool? forced;

		private const float StudioScale = 0.9f;

		private const float LowSurface = 0.75f;

		private static readonly bool FullSurface;

		private static int panelW;

		private static int panelH;

		private static bool counterUp;

		private static bool surfaceSet;

		public static string Tier { get; private set; }

		public static int FpsCap { get; private set; }

		public static float Scale => 0f;

		public static int Msaa => 0;

		public static float SurfaceShare { get; private set; }

		public static float SceneShare => 0f;

		public static string Choice => null;

		public static bool Phone => false;

		public static bool ForcedPhone => false;

		public static float Dpr => 0f;

		private static bool StudioApp => false;

		private static int PanelWidth => 0;

		public static Vector2Int Panel => default;

		public static int ProbeFps => 0;

		public static void FullTextures(GameObject root)
		{
		}

		private static int NextCap(float fps)
		{
			return 0;
		}

		private static string ArgAfter(string k)
		{
			return null;
		}

		private static string Guess()
		{
			return null;
		}

		public static void Choose(string c)
		{
		}

		public static void NewJob()
		{
		}

		private static int Rank(string t)
		{
			return 0;
		}

		private static string OfRank(int r)
		{
			return null;
		}

		public static void Frame(float dt, bool judged)
		{
		}

		private static float SurfaceFor(float k, bool force = false)
		{
			return 0f;
		}

		public static void Window(int w, int h)
		{
		}

		public static void CounterUp(bool on)
		{
		}

		public static void Apply(string tier, bool force = false)
		{
		}
	}
}
