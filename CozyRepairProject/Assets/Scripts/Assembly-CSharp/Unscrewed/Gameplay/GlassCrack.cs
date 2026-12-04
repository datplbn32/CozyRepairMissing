using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class GlassCrack
	{
		private struct Ray
		{
			public List<Vector2> pts;

			public float a;

			public float len;

			public float w;

			public float al;
		}

		private const int PX = 512;

		public static void Make(out Texture2D map, out Texture2D bump)
		{
			map = null;
			bump = null;
		}

		private static Texture2D ToTex(Canvas2D c, bool linear)
		{
			return null;
		}

		private static Color C(float r, float g, float b, float a)
		{
			return default;
		}

		private static List<Vector2> Path(float x, float y, float a, float len, Func<float> r)
		{
			return null;
		}

		private static void Crack(Canvas2D g, Canvas2D b, List<Vector2> pts, float w0, float w1, float a0, float a1)
		{
		}

		private static void Seg(Canvas2D c, Vector2 p, Vector2 q, Color col, float w)
		{
		}

		private static void Draw(Canvas2D g, Canvas2D b, Func<float> r)
		{
		}
	}
}
