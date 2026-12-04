using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class Canvas2D
	{
		public static bool OldPaths;

		public readonly CanvasImage img;

		public float globalAlpha;

		public Comp op;

		public CanvasPaint fillStyle;

		public CanvasPaint strokeStyle;

		public float lineWidth;

		public bool roundCap;

		private RectInt clip;

		private readonly Stack<(float a, Comp op, CanvasPaint f, CanvasPaint s, float lw, bool cap, RectInt clip)> saved;

		private readonly List<List<Vector2>> path;

		private List<Vector2> sub;

		public bool changed;

		private int dx0;

		private int dy0;

		private int dx1;

		private int dy1;

		private const int TILE = 16;

		private bool[] tiles;

		private bool anyTile;

		private int tilesX;

		private int tilesY;

		private readonly List<List<Vector2>> subs;

		private int subsUsed;

		private static readonly Vector2[] Sub;

		private readonly List<(Vector2 a, Vector2 b)> edgesBuf;

		private readonly List<(Vector2 a, Vector2 b)> segsBuf;

		private readonly List<(float x, int d)> xsBuf;

		private float[] coverBuf;

		private List<(Vector2 a, Vector2 b)>[] rowsBuf;

		private readonly List<(int a, int b)> spans;

		private static readonly bool OldDraw;

		public int W => 0;

		public int H => 0;

		public RectInt Dirty => default;

		public RectInt Clip
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public float[] Px => null;

		public void ResetDirty()
		{
		}

		public void DirtyRects(List<RectInt> into)
		{
		}

		public void Touch(int x0, int y0, int x1, int y1)
		{
		}

		public void TouchAll()
		{
		}

		public Canvas2D(int w, int h)
		{
		}

		public Canvas2D(CanvasImage into)
		{
		}

		public void Save()
		{
		}

		public void Restore()
		{
		}

		public void ClipRect(float x, float y, float w, float h)
		{
		}

		public void Fill(Color c)
		{
		}

		public void Stroke(Color c)
		{
		}

		public void BeginPath()
		{
		}

		public void MoveTo(float x, float y)
		{
		}

		public void LineTo(float x, float y)
		{
		}

		public void ClosePath()
		{
		}

		public void QuadraticCurveTo(float cx, float cy, float x, float y)
		{
		}

		public void BezierCurveTo(float c1x, float c1y, float c2x, float c2y, float x, float y)
		{
		}

		public void Arc(float x, float y, float r, float a0, float a1)
		{
		}

		public void Ellipse(float x, float y, float rx, float ry, float rot, float a0 = 0f, float a1 = (float)Math.PI * 2f)
		{
		}

		public void Rect(float x, float y, float w, float h)
		{
		}

		public void RoundRect(float x, float y, float w, float h, float r)
		{
		}

		public void ClearRect(float x, float y, float w, float h)
		{
		}

		public void FillRect(float x, float y, float w, float h)
		{
		}

		private bool Keeps(Color s)
		{
			return false;
		}

		private static Vector2[] BuildSub()
		{
			return null;
		}

		public void FillPath()
		{
		}

		public void StrokePath()
		{
		}

		private static void RowSpans(List<(Vector2 a, Vector2 b)> segs, float y, float r, int x0, int x1, List<(int a, int b)> spans)
		{
		}

		public void DrawImage(CanvasImage src, float dx, float dy, float dw, float dh)
		{
		}

		public void DrawImage(CanvasImage src, float dx = 0f, float dy = 0f)
		{
		}

		private static Color Bilinear(CanvasImage s, float x, float y)
		{
			return default;
		}

		private void Blend(int x, int y, Color s, float k)
		{
		}

		public void ToColors(Color32[] into, bool flipY = true, bool premultiplied = false)
		{
		}

		public void ToColors(Color32[] into, RectInt rect, bool flipY = true, bool premultiplied = false)
		{
		}

		private static byte B(float v)
		{
			return 0;
		}
	}
}
