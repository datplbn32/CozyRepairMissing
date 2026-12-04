using System;
using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class SettingsPanel
	{
		private const bool ShowWebsite = false;

		public const string PromoUrl = "https://unscrewed-game.pages.dev/";

		private static readonly Color Ink;

		private readonly BenchGame game;

		private readonly JObject L;

		private UiLayer layer;

		public Action onRestart;

		public Action onReturnJob;

		public Func<bool> returnAvail;

		public Action onFreshStart;

		public Action onSaveProgress;

		private float freshArmedAt;

		private Image veil;

		private float veilT;

		private LanguagePicker picker;

		private const float CheatRowH = 52f;

		private const float RowGap = 9f;

		private const float RestoreRowH = 44f;

		private const float SaveRowH = 60f;

		private static readonly Color LinkInk;

		private RectTransform cardRt;

		private RectTransform tip;

		private CanvasGroup tipGroup;

		private float tipT;

		private float tipY;

		private TMP_Text info;

		private static int autoLevel;

		private float clock;

		private float openAt;

		private UiLayer btnLayer;

		private bool btnDown;

		public bool IsOpen => false;

		public Vector2? ButtonCentre => null;

		public SettingsPanel(BenchGame game)
		{
		}

		public void Open()
		{
		}

		public void Close()
		{
		}

		private JArray Boxes(bool ret)
		{
			return null;
		}

		private void Build()
		{
		}

		private void Restore()
		{
		}

		private void Tip(string text)
		{
		}

		private void TickTip(float dt)
		{
		}

		private static float SafeTopBottom()
		{
			return 0f;
		}

		private static List<JToken> SegButtons(JArray boxes, string segCls, int nth)
		{
			return null;
		}

		private void Seg(RectTransform card, List<Rect> rects, string[] labels, int on, Action<int> pick)
		{
		}

		private void Label(RectTransform card, Rect r, string s)
		{
		}

		private void Dash(string sprite, RectTransform card, Rect r)
		{
		}

		private TMP_Text Button(RectTransform card, Rect r, string sprite, string label, float css, Color lip, Action click)
		{
			return null;
		}

		private static bool Get(string key)
		{
			return false;
		}

		private static void SetSetting(string key, bool on)
		{
		}

		public static void ApplyGraphics()
		{
		}

		public static void ApplyTextures()
		{
		}

		public static void ApplyFps()
		{
		}

		private static string GraphicsInfo()
		{
			return null;
		}

		public void Tick(float dt)
		{
		}

		private bool ButtonLive()
		{
			return false;
		}

		private void TickButton()
		{
		}

		private bool Ptr(out Vector2 p, out bool began, out bool ended)
		{
			p = default;
			began = default;
			ended = default;
			return false;
		}
	}
}
