using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;

namespace Unscrewed.UI.Meta
{
	public class NoAdsPanel
	{
		private class Bit
		{
			public RectTransform r;

			public Vector2 p;

			public Vector2 v;

			public float spin;

			public float rot;

			public float life;

			public float age;
		}

		public const int Order = 50;

		private static readonly Color Ink;

		private static readonly Color Sub;

		private static readonly Color Orange;

		private static readonly Color Green;

		private readonly GameFlow flow;

		private UiLayer layer;

		private Image veil;

		private RectTransform book;

		private RectTransform sun;

		private RectTransform buyBtn;

		private CanvasGroup bookGroup;

		private Vector2 bookAt;

		private TMP_Text title;

		private float openT;

		private float tipT;

		private float tipY;

		private RectTransform tip;

		private CanvasGroup tipGroup;

		private float yayT;

		private bool cashLanded;

		private RectTransform flyCash;

		private Vector2 flyFrom;

		private Vector2 flyTo;

		private readonly List<Bit> bits;

		private Action onClosed;

		private static readonly Color[] ConfettiCols;

		private static Sprite sunSprite;

		private static Sprite tickSprite;

		private static Sprite starSprite;

		public bool IsOpen => false;

		public Vector2? BuyCentre => null;

		public Vector2? CloseCentre => null;

		public NoAdsPanel(GameFlow flow)
		{
		}

		private void Owned()
		{
		}

		public void Open()
		{
		}

		public void Open(Action closed)
		{
		}

		public void Close()
		{
		}

		private void CloseTap()
		{
		}

		private void Build()
		{
		}

		private void Pill(RectTransform parent, string text, float cx, float y)
		{
		}

		private void Star(RectTransform parent, float cx, float cy, float size, Color c)
		{
		}

		private void Buy()
		{
		}

		private void Celebrate(bool withCash)
		{
		}

		private void Confetti(Vector2 at, int i)
		{
		}

		private void Tip(string text)
		{
		}

		public void Tick(float dt)
		{
		}

		internal static Sprite Sunburst()
		{
			return null;
		}

		private static float SegDist(Vector2 p, Vector2 a, Vector2 b)
		{
			return 0f;
		}

		private static Sprite TickSprite()
		{
			return null;
		}

		internal static Sprite StarSprite()
		{
			return null;
		}
	}
}
