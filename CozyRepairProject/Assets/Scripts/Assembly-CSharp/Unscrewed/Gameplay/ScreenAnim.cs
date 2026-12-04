using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class ScreenAnim
	{
		public readonly Texture2D tex;

		private readonly Color32[] buf;

		private readonly Color32[] basePx;

		private readonly int w;

		private readonly int h;

		private readonly string kind;

		private readonly float boot;

		private float t;

		private float acc;

		private const float Step = 0.05f;

		private readonly HashSet<int> taken;

		private int score;

		private readonly System.Random rng;

		private static readonly float[] Flicker;

		private static readonly byte[][] Digits;

		private const int Cols = 10;

		private const int Rows = 20;

		private const float Cell0 = 12f;

		private const float Pitch = 12.67f;

		private const float CellPx = 10f;

		private const float SrcW = 256f;

		private const float SrcH = 275f;

		private readonly bool[,] well;

		private readonly bool[,] piece;

		private Color32 cellOn;

		private Color32 cellOff;

		private int pieceKind;

		private int pieceRot;

		private int pieceX;

		private int pieceY;

		private int aimX;

		private float fallAcc;

		private int flashRow;

		private float flashT;

		private static readonly int[][,] Pieces;

		private static readonly Color32[] BarCols;

		private static readonly byte[] Invader;

		private static readonly byte[] Ship;

		private static readonly Color32[] rowCols;

		private static readonly float[] FaceMoods;

		public float Time => 0f;

		public float Emission => 0f;

		public ScreenAnim(string kind, string png, float boot)
		{
		}

		public void Tick(float dt)
		{
		}

		public void SkipBoot()
		{
		}

		public void Dispose()
		{
		}

		private void Draw()
		{
		}

		private static Color32 C(int r, int g, int b)
		{
			return default;
		}

		private static Color32 Mix(Color32 a, Color32 b, float k)
		{
			return default;
		}

		private void Fill(Color32 c)
		{
		}

		private void Rect(int x, int y, int rw, int rh, Color32 c)
		{
		}

		private void Px(int x, int y, Color32 c)
		{
		}

		private Color32 After(int i)
		{
			return default;
		}

		private void Boot()
		{
		}

		private void Digit(int x, int y, int d, Color32 c, Color32 sh)
		{
		}

		private void Platformer(float g)
		{
		}

		private static int Mod(int a, int m)
		{
			return 0;
		}

		private void Picture(float g)
		{
		}

		private void Crt(float g)
		{
		}

		private void BricksInit()
		{
		}

		private static int Lum(Color32 c)
		{
			return 0;
		}

		private Color32 SrcPx(float sx, float sy, Color32 def)
		{
			return default;
		}

		private void NewPiece()
		{
		}

		private (int, int) Block(int i)
		{
			return default;
		}

		private bool Fits(int px, int py)
		{
			return false;
		}

		private void StepBricks()
		{
		}

		private void Bricks(float g)
		{
		}

		private void Status(float g)
		{
		}

		private void Ellipse(float cx, float cy, float rx, float ry, Color32 c)
		{
		}

		private void Blob(float cx, float cy, float rx, float ry, Color32 c, Color32 line)
		{
		}

		private void Tri(Vector2 a, Vector2 b, Vector2 c, Color32 col)
		{
		}

		private static float Cross(Vector2 p, Vector2 a, Vector2 b)
		{
			return 0f;
		}

		private void Ear(Vector2 tip, Vector2 l, Vector2 r, Color32 fur, Color32 inner, Color32 line)
		{
		}

		private void Line(float x0, float y0, float x1, float y1, Color32 c)
		{
		}

		private void NoteGlyph(int x, int y, Color32 c)
		{
		}

		private void CatDance(float g)
		{
		}

		private void CamCat(float g)
		{
		}

		private void CrtMask(float g)
		{
		}

		private void Scanlines()
		{
		}

		private void Sprite8(byte[] rows, int x, int y, Color32 c)
		{
		}

		private void Attract(float g)
		{
		}

		private void Face(float g)
		{
		}

		private void FaceCup(int x, int y, int wd, Color32 c)
		{
		}

		private void FaceCap(int x, int y, int wd, Color32 c)
		{
		}

		private void FaceOpen(int x, int y, int wd, int look, bool shut, Color32 c)
		{
		}
	}
}
