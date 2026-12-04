using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;

namespace Unscrewed.UI.Meta
{
	public class ShopPanel
	{
		public const int Order = 50;

		private static readonly Color Ink;

		private static readonly Color Sub;

		private static readonly Color LcdInk;

		private static readonly Color LcdBlink;

		private static readonly (string k, string em, string vi, string en)[] Tabs;

		private readonly GameFlow flow;

		private UiLayer layer;

		private string view;

		private Image veil;

		private RectTransform book;

		private RectTransform page;

		private CanvasGroup bookGroup;

		private Vector2 bookAt;

		private TMP_Text cashText;

		private ScrollList list;

		private float openT;

		private float cashBlinkT;

		private float tipT;

		private RectTransform tip;

		private CanvasGroup tipGroup;

		private readonly List<(RectTransform r, float x0, float t)> shakes;

		private readonly List<RectTransform> tabs;

		private float pageW;

		private float pageH;

		private static bool preloaded;

		private bool collection;

		private static readonly Color TabOffTint;

		private const float NameGap = 12f;

		private const float KitPicAspect = 0.625f;

		private readonly List<(RectTransform card, string id)> unseen;

		private static Texture2D stripes;

		private const int StripeScale = 3;

		private static readonly Color LockGrey;

		private static Material greyMat;

		private const float CardTagW = 44f;

		private const float TabTagW = 38f;

		private const float TagTilt = 15f;

		private const float TagAspect = 0.4375f;

		private readonly HashSet<string> newShown;

		private RectTransform firstNew;

		public bool IsOpen => false;

		public string View => null;

		private static Material GreyMat => null;

		public bool ScrollLocked
		{
			set
			{
			}
		}

		public Rect? ListStageRect => null;

		public float ScrollNow => 0f;

		public float ScrollMax => 0f;

		public Vector2? CloseCentre => null;

		public ShopPanel(GameFlow flow)
		{
		}

		public static void Preload()
		{
		}

		public void TapOpen()
		{
		}

		public void Open(string v = null)
		{
		}

		public void OpenCollection()
		{
		}

		private List<T> Owned<T>(IEnumerable<T> items) where T : Cosmetics.Item
		{
			return null;
		}

		private List<T> Shown<T>(IEnumerable<T> items) where T : Cosmetics.Item
		{
			return null;
		}

		private Cosmetics.Pack[] ShownPacks()
		{
			return null;
		}

		public void Close()
		{
		}

		private void Build()
		{
		}

		private void TabLabel(Transform bg, string em, string word, float w, bool on)
		{
		}

		private void Rebuild(bool sameView = true)
		{
		}

		private void ShowCash()
		{
		}

		private void Fill()
		{
		}

		private float Grid(RectTransform root, List<Cosmetics.Item> items, float cw, float y)
		{
			return 0f;
		}

		private TMP_Text NameText(Transform parent, string s, float css, float x, float y, float w, TextAnchor a, Color col)
		{
			return null;
		}

		private float NameH(string name, float colW)
		{
			return 0f;
		}

		private float ItemCardH(Cosmetics.Item it, float colW)
		{
			return 0f;
		}

		private static Texture2D PropBall(Cosmetics.PropSkin s)
		{
			return null;
		}

		private static bool InUse(Cosmetics.Item it)
		{
			return false;
		}

		private static string CardName(Cosmetics.Item it)
		{
			return null;
		}

		private void ItemCard(RectTransform root, Cosmetics.Item it, float x, float y, float w, float h)
		{
		}

		private float KitCardH(Cosmetics.Kit k, float colW)
		{
			return 0f;
		}

		private void KitCard(RectTransform root, Cosmetics.Kit k, float x, float y, float w, float h)
		{
		}

		private void NewMark(RectTransform card, string id, bool affordable)
		{
		}

		private void SeeCards()
		{
		}

		private void CardButtons(RectTransform card, Cosmetics.Item it, float w, float by)
		{
		}

		private void Pill(RectTransform card, string text, float rx, float y, Color? ink = null)
		{
		}

		private static string FinishName(Cosmetics.Item it)
		{
			return null;
		}

		private static void Use(Cosmetics.Item it)
		{
		}

		private static string GotText(Cosmetics.Item it)
		{
			return null;
		}

		private static string PropName(string prop)
		{
			return null;
		}

		private void BuyCash(RectTransform card, Cosmetics.Item it)
		{
		}

		private void WatchAd(Cosmetics.Item it)
		{
		}

		private static Texture2D Stripes()
		{
			return null;
		}

		private static int StickerCols(float w, int n = 99)
		{
			return 0;
		}

		private static float StickerSize(float sw, int cols)
		{
			return 0f;
		}

		private float PackCardH(Cosmetics.Pack p, float w)
		{
			return 0f;
		}

		private void PackCard(RectTransform root, Cosmetics.Pack p, float x, float y, float w, float h)
		{
		}

		private static void PaintPicture(RectTransform card, Material m)
		{
		}

		private static void Padlock(RectTransform card, float x, float y, float w, float h)
		{
		}

		private void LockedPicture(RectTransform card, float x, float y, float w, float h)
		{
		}

		private static void NewTag(RectTransform parent, float cx, float cy, float w)
		{
		}

		private void NewCard(RectTransform card, string id, float w)
		{
		}

		private static void NewTabTag(RectTransform bg, float w)
		{
		}

		private void SeeNew()
		{
		}

		public void OpenNew(string tab)
		{
		}

		private void RevealFirstNew()
		{
		}

		private void Locked(RectTransform card, int opens, float x, float y, float w)
		{
		}

		private void Own(RectTransform card, string kind, float x, float y, bool centre)
		{
		}

		private void Button(RectTransform card, string kind, string label, float x, float y, float w, bool short_, Action click)
		{
		}

		private void Short(RectTransform card, bool hasAd = true)
		{
		}

		private void Paid()
		{
		}

		private void Tip(string text)
		{
		}

		public void Tick(float dt)
		{
		}

		public Vector2? TabCentre(string k)
		{
			return null;
		}

		public Vector2? CardButton(string key)
		{
			return null;
		}

		public void ViewNext(string v)
		{
		}

		public RectTransform CardButtonPiece(string key, bool reveal)
		{
			return null;
		}

		public void ScrollTo(float y)
		{
		}
	}
}
