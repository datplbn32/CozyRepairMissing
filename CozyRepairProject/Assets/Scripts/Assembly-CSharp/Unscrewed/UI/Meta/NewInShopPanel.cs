using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;

namespace Unscrewed.UI.Meta
{
	public class NewInShopPanel
	{
		public const int Order = 53;

		private static readonly Color Gold;

		private static readonly Color Burst;

		private static readonly Color RibbonRed;

		private static readonly Color RibbonTail;

		private static readonly Color RibbonLip;

		private const string BoxPath = "NewIn/box";

		private const string BoxStandIn = "NoAds/notice_cat";

		private readonly GameFlow flow;

		private UiLayer layer;

		private Image veil;

		private Image sunImg;

		private Image glow;

		private const float GlowA = 0.4f;

		private RectTransform root;

		private RectTransform sun;

		private RectTransform box;

		private RectTransform ribbon;

		private RectTransform lower;

		private RectTransform primary;

		private CanvasGroup rootGroup;

		private CanvasGroup ribbonGroup;

		private CanvasGroup lowerGroup;

		private Vector2 boxAt;

		private Vector2 lowerAt;

		private float openT;

		private float awayT;

		private bool toShop;

		private bool boxPopped;

		private Action<bool> done;

		private readonly List<(RectTransform r, float phase)> sparks;

		private static Sprite softGlow;

		private static Sprite softSun;

		private const int RB_W = 640;

		private const int RB_H = 200;

		private const int RB_BandL = 110;

		private const int RB_BandT = 10;

		private const int RB_BandB = 150;

		private const int RB_TailT = 62;

		private const int RB_TailB = 192;

		private const int RB_Notch = 42;

		private const int RB_Fold = 30;

		private static Sprite banner;

		public bool IsOpen => false;

		public NewInShopPanel(GameFlow flow)
		{
		}

		public void Open(int jobsDone, List<Cosmetics.Opening> items, Action<bool> done)
		{
		}

		public void Close()
		{
		}

		private void Teardown()
		{
		}

		private void Leave(bool shop)
		{
		}

		private void Build(int count)
		{
		}

		private static Sprite SoftSun()
		{
			return null;
		}

		private static Sprite Banner()
		{
			return null;
		}

		private static Color Over(Color under, Color c, float a)
		{
			return default;
		}

		private static Sprite SoftGlow()
		{
			return null;
		}

		private static void Shape(RectTransform parent, string name, float x, float y, float w, float h, float r, Color c)
		{
		}

		private void Dash(RectTransform parent, float cx, float cy, float deg, float phase)
		{
		}

		private void Star(float cx, float cy, float size, Color c, float phase)
		{
		}

		private static float BackOut(float k)
		{
			return 0f;
		}

		public void Tick(float dt)
		{
		}
	}
}
