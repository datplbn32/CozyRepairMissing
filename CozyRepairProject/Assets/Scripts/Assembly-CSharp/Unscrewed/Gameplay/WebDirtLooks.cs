using System;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class WebDirtLooks
	{
		private static CanvasImage coarse;

		private static CanvasImage metal;

		private static bool loaded;

		public static bool Own(DirtLook? l)
		{
			return false;
		}

		private static Color C(float r, float g, float b, float a)
		{
			return default;
		}

		private static (float, float) At(Func<float> r, Rect q)
		{
			return default;
		}

		private static void Blob(Canvas2D c, float x, float y, float rad, Vector3 rgb, float a, float squash = 1f, float rot = 0f)
		{
		}

		private static void Cloud(Canvas2D c, float x, float y, float rad, Vector3 rgb, float a)
		{
		}

		private static void Dot(Canvas2D c, float x, float y, float rad, Color col)
		{
		}

		private static void Drip(Canvas2D c, float x, float y, float dx, float len, float width, Color col)
		{
		}

		private static CanvasImage Photo(string name)
		{
			return null;
		}

		public static void Preload()
		{
		}

		private static bool TexPaint(Canvas2D c, CanvasImage img, Rect q, float alpha)
		{
			return false;
		}

		private static CanvasImage Crop(CanvasImage img, float sx, float sy, float sw, float sh, int n)
		{
			return null;
		}

		public static void Paint(DirtLook look, Canvas2D c, Func<float> r, Rect q, float k)
		{
		}

		private static void Soot(Canvas2D c, Func<float> r, Rect q, float k, float m)
		{
		}
	}
}
