using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class GfxTune
	{
		public static string Tier;

		public static float? Scale;

		public static float? Surface;

		public static int? Msaa;

		public static bool? Lite;

		public static bool? Fxaa;

		public static bool? Bloom;

		public static bool? Grain;

		public static bool? HalfTextures;

		public static float? Sharp;

		public static float? MipBias;

		public static bool? GradeUpscale;

		public static bool? DustBatch;

		public static bool? DustFly;

		public static bool? DustRelief;

		public static bool? DustOneAxis;

		public static bool? DustBigLayers;

		public static bool? DustEdgeLight;

		public static bool? DustSoftEdge;

		public static int? DustCap;

		private static float mipAgain;

		public const float MeasureSeconds = 10f;

		private const float Settle = 0.5f;

		private static float left;

		private static string where;

		private static Action done;

		private static int lowestCap;

		private static readonly List<float> frames;

		private static readonly List<float> gpu;

		private static readonly List<float> cpu;

		private static readonly FrameTiming[] timing;

		public static bool Tuned => false;

		public static bool Active => false;

		private static string FilePath => null;

		public static string Last { get; private set; }

		public static bool Measuring => false;

		public static float Left => 0f;

		public static void Clear()
		{
		}

		public static string Describe()
		{
			return null;
		}

		private static string Mark(bool on)
		{
			return null;
		}

		public static void ApplyMipBias(float bias)
		{
		}

		private static void KeepMipBias(float dt)
		{
		}

		public static string Device()
		{
			return null;
		}

		private static void Write(string line)
		{
		}

		public static void Rate(string verdict, string at)
		{
		}

		public static string Report()
		{
			return null;
		}

		public static void ClearReport()
		{
		}

		public static void Measure(string at, Action onDone)
		{
		}

		public static void Tick(float dt)
		{
		}

		private static float Median(List<float> v)
		{
			return 0f;
		}

		private static void Finish()
		{
		}
	}
}
