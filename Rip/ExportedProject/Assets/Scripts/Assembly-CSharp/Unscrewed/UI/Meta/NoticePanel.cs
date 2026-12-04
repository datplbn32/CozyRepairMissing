using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;

namespace Unscrewed.UI.Meta
{
	public class NoticePanel
	{
		private class Bit
		{
			public RectTransform r;

			public Image img;

			public Vector2 p;

			public float sway;

			public float speed;

			public float life;

			public float age;

			public float size;
		}

		public const int Order = 52;

		private static readonly Color Ink;

		private static readonly Color Sub;

		private static readonly Color Orange;

		private static readonly Color Gold;

		private static readonly Color[] HeartCols;

		private readonly GameFlow flow;

		private UiLayer layer;

		private Image veil;

		private RectTransform book;

		private RectTransform page;

		private RectTransform sun;

		private RectTransform cat;

		private RectTransform primary;

		private CanvasGroup bookGroup;

		private Vector2 bookAt;

		private float openT;

		private float heartT;

		private float awayT;

		private bool wantsOffer;

		private Action<bool> done;

		private Rect catBox;

		private readonly List<Bit> hearts;

		private readonly List<(RectTransform r, float phase, float size)> stars;

		private static Sprite heartSprite;

		private static Sprite pawSprite;

		public bool IsOpen => false;

		public Vector2? RemoveCentre => null;

		public NoticePanel(GameFlow flow)
		{
		}

		public void Open(Action<bool> done)
		{
		}

		public void Close()
		{
		}

		private void Teardown()
		{
		}

		private void Leave(bool offer)
		{
		}

		private void Build()
		{
		}

		private void Pill(RectTransform parent, string text, float cx, float y)
		{
		}

		private void Star(float cx, float cy, float size, Color c, float phase)
		{
		}

		private static Image Heart(RectTransform parent, float cx, float cy, float size, Color c)
		{
			return null;
		}

		private void SpawnHeart()
		{
		}

		public void Tick(float dt)
		{
		}

		private static Sprite PawSprite()
		{
			return null;
		}

		private static Sprite HeartSprite()
		{
			return null;
		}
	}
}
