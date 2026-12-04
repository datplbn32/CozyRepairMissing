using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class PropBake
	{
		private class Baked
		{
			public Mesh mesh;

			public Material[] templates;

			public Material[] mats;

			public List<(Renderer r, int sub)> src;

			public int[] vertSrc;

			public Color[] raw;

			public Color[] colors;
		}

		public const string Child = "baked";

		private static readonly Dictionary<string, int> Cells;

		private static readonly Dictionary<Transform, Baked> baked;

		public static float Brighten;

		public static float MugBrighten;

		public static float MugSat;

		public static float AtlasLift;

		public static float PoolAlpha;

		public static float PoolScale;

		public static float PoolLift;

		private const int Atlas = 128;

		public static bool Wants(string name)
		{
			return false;
		}

		public static void Ensure(Transform root)
		{
		}

		private static void DeepenPool(Transform root)
		{
		}

		public static void Refresh(Transform root)
		{
		}

		public static void RefreshAll()
		{
		}

		public static void Unbake(Transform copy)
		{
		}

		private static Color ColourOf(Renderer r, int sub)
		{
			return default;
		}

		private static string Finish(Material m)
		{
			return null;
		}

		private static Baked Bake(Transform root, int cells)
		{
			return null;
		}
	}
}
