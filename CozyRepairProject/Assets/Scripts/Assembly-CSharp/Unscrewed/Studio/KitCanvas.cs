using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Studio
{
	public sealed class KitCanvas
	{
		public readonly int W;

		public readonly int H;

		private readonly Color[] px;

		private float sx;

		private float sy;

		private static Font font;

		private static Color32[] atlas;

		private static int atlasW;

		private static int atlasH;

		private static bool hooked;

		private const int GlyphSize = 64;

		private static Font Font => null;

		public static bool CanText => false;

		public KitCanvas(int w, int h)
		{
		}

		public void Scale(float x, float y)
		{
		}

		private void Blend(int x, int y, Color c, float cov)
		{
		}

		public void Fill(Color c)
		{
		}

		public void FillRect(float x, float y, float w, float h, Color c)
		{
		}

		private void Sdf(float x0, float y0, float x1, float y1, Func<float, float, float> dist, Color c)
		{
		}

		public void FillCircle(float x, float y, float r, Color c)
		{
		}

		public void StrokeCircle(float x, float y, float r, float lw, Color c)
		{
		}

		public void FillLeftSegment(float x, float y, float r, float a0, Color c)
		{
		}

		public void FillRoundRect(float x, float y, float w, float h, float r, Color c)
		{
		}

		public void StrokeRect(float x, float y, float w, float h, float lw, Color c)
		{
		}

		public void StrokeLine(IList<Vector2> pts, float lw, Color c)
		{
		}

		private static FontStyle Style(int weight)
		{
			return FontStyle.Normal;
		}

		private static bool Prepare(string s, FontStyle style)
		{
			return false;
		}

		private static float Coverage(float u, float v)
		{
			return 0f;
		}

		public float Measure(string s, float size, int weight = 700)
		{
			return 0f;
		}

		public void Text(string s, float x, float y, float size, Color c, int weight = 700, string align = "center", string baseline = "middle", float maxWidth = 0f)
		{
		}

		public Texture2D ToTexture(string name, int aniso = 4)
		{
			return null;
		}

		public static Color Css(string s, Color fallback)
		{
			return default;
		}

		public static Color Hex(int rgb)
		{
			return default;
		}
	}
}
