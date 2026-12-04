using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.UI;

namespace Unscrewed.Flow
{
	public class HintButton
	{
		private const float Size = 84f;

		private readonly GameFlow flow;

		private readonly UiLayer layer;

		private readonly RectTransform button;

		private readonly RectTransform badge;

		private readonly Image badgeDepth;

		private readonly Image badgeShine;

		private readonly TMP_Text badgeText;

		private readonly Image play;

		private readonly Image lens;

		private float pressT;

		private float nopeT;

		private float fxT;

		private Action fxDone;

		private RectTransform fxBack;

		private RectTransform fxRays;

		private RectTransform fxFront;

		private RectTransform fxGlintArm;

		private RectTransform fxGlint;

		private RectTransform fxTwinkle;

		private Image fxRing;

		private Image fxFlash;

		private Image fxGlow;

		private readonly List<(RectTransform r, Image im, float ang, float reach, float size, float delay, float spin)> fxSparks;

		private const float FxLen = 0.85f;

		private static readonly Vector2 Glass;

		private const float GlassR = 21.4375f;

		private int shownFree;

		private const float StuckAfter = 25f;

		private const float NudgeEvery = 15f;

		private const float NudgeLen = 0.9f;

		private int lastKey;

		private float stuckT;

		private float nudgeT;

		private Image nudgeGlow;

		private Vector2 placedAt;

		private RectTransform placedOn;

		public static int Free => 0;

		private static bool AdAllowed => false;

		public static int Earned(int jobIndex)
		{
			return 0;
		}

		public static void GiveGifts(int jobIndex, string key = null)
		{
		}

		public HintButton(GameFlow flow)
		{
		}

		private void BuildFx()
		{
		}

		private static void Centre(RectTransform r, float x, float y, float w, float h)
		{
		}

		private void ShowFx(bool on)
		{
		}

		private void PlayFx(Action done)
		{
		}

		private static float Bell(float t, float a, float b)
		{
			return 0f;
		}

		private float TickFx(float dt)
		{
			return 0f;
		}

		private void Tap()
		{
		}

		private void Nope()
		{
		}

		public void Tick(float dt)
		{
		}
	}
}
