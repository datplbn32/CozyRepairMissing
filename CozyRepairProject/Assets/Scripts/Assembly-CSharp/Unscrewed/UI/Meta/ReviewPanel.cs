using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;

namespace Unscrewed.UI.Meta
{
	public class ReviewPanel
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
		}

		public const int Order = 52;

		private const string CatAsk = "AdBreak/cat_sit";

		private const string CatSorry = "AdBreak/cat_hug";

		private static readonly Color Ink;

		private static readonly Color Orange;

		private static readonly Color Gold;

		private static readonly Color GoldDeep;

		private readonly GameFlow flow;

		private UiLayer layer;

		private Image veil;

		private RectTransform book;

		private RectTransform page;

		private RectTransform pic;

		private RectTransform primary;

		private RectTransform lowCard;

		private RectTransform fiveCard;

		private RectTransform okBtn;

		private Image picImg;

		private TMP_Text title;

		private TMP_Text msg;

		private CanvasGroup bookGroup;

		private Vector2 bookAt;

		private float openT;

		private float sparkT;

		private float bumpT;

		private float pw;

		private float titleY;

		private float awayT;

		private int vote;

		private Action<int> done;

		private Rect picBox;

		private readonly List<(RectTransform r, float phase, float size)> stars;

		private readonly List<Bit> sparks;

		private static Sprite bigStar;

		private static Sprite faceHappy;

		private static Sprite faceGlum;

		public bool IsOpen => false;

		public bool Asking => false;

		public Vector2? FiveCentre => null;

		public ReviewPanel(GameFlow flow)
		{
		}

		public void Open(Action<int> done)
		{
		}

		public void Close()
		{
		}

		private void Teardown()
		{
		}

		private void Leave()
		{
		}

		private void Pick(int index)
		{
		}

		public void PreviewAnswer(bool five)
		{
		}

		private void Turn(bool five)
		{
		}

		private void Build()
		{
		}

		private RectTransform Card(float x, float y, float w, float h, bool five)
		{
			return null;
		}

		private void PlaceTitleStars()
		{
		}

		private static void RowStar(RectTransform parent, float cx, float cy, float size)
		{
		}

		private static void Pill(RectTransform parent, string text, float cx, float y)
		{
		}

		private void Star(float cx, float cy, float size, Color c, float phase)
		{
		}

		private void SpawnSpark()
		{
		}

		public void Tick(float dt)
		{
		}

		private static Sprite BigStarSprite()
		{
			return null;
		}

		private static Sprite FaceSprite(bool happy)
		{
			return null;
		}
	}
}
