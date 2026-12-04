using System.Collections.Generic;
using UnityEngine;
using Unscrewed.Flow;

namespace Unscrewed.Look
{
	public static class MatArt
	{
		private static int pw;

		private static int ph;

		private static byte[] lineA;

		private static byte[] shade;

		private static float refLum;

		private static readonly Dictionary<string, Texture2D> built;

		private static Cosmetics.Mat softFor;

		private static Color[] soft;

		private static readonly Dictionary<string, Texture2D> swatches;

		private static bool Decompose(Texture src)
		{
			return false;
		}

		public static Texture2D Bench(Cosmetics.Mat m, Texture print)
		{
			return null;
		}

		private static bool DarkLines(Cosmetics.Mat m)
		{
			return false;
		}

		private static float Lum(Color c)
		{
			return 0f;
		}

		private static float Smooth(float t)
		{
			return 0f;
		}

		private static Color Ramp(Color[] c, float t)
		{
			return default;
		}

		private static uint HashU(int x, int y)
		{
			return 0u;
		}

		private static float Hash(int x, int y)
		{
			return 0f;
		}

		private static float Noise(float x, float y)
		{
			return 0f;
		}

		private static Color[] Soft(Cosmetics.Mat m)
		{
			return null;
		}

		public static Color Fill(Cosmetics.Mat m, float u, float v, float px, float py)
		{
			return default;
		}

		public static Texture2D Swatch(Cosmetics.Mat m)
		{
			return null;
		}
	}
}
