using System;
using UnityEngine;
using UnityEngine.UI;

namespace Unscrewed.UI.Meta
{
	public class AdCurtain : MonoBehaviour
	{
		public const int Order = 30500;

		private const float HoldS = 1.5f;

		private const float VeilA = 0.82f;

		private const float FadeS = 0.3f;

		private const float PopDelay = 0.12f;

		private const float PopS = 0.5f;

		private const float GiveUpS = 90f;

		private const float CatGoneS = 2.5f;

		private static readonly string[] Pictures;

		private static Transform parentFor;

		private static AdCurtain current;

		private UiLayer layer;

		private Image veil;

		private RectTransform cat;

		private CanvasGroup catGroup;

		private Vector2 catAt;

		private float t;

		private float offT;

		private Action start;

		private bool adStarted;

		private void OnApplicationPause(bool paused)
		{
		}

		private void OnApplicationFocus(bool focus)
		{
		}

		private void HideCat()
		{
		}

		public static void Install(Transform parent)
		{
		}

		private static void Show(Action startAd)
		{
		}

		private static void Off()
		{
		}

		private void Build(UiLayer l, Action startAd)
		{
		}

		private static float OutBack(float k)
		{
			return 0f;
		}

		private void Update()
		{
		}
	}
}
