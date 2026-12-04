using System;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class HudExtras
	{
		private const int Order = 22;

		private readonly BenchGame game;

		private readonly UiLayer layer;

		private readonly JObject lay;

		private Image done;

		private Image next;

		private Image retry;

		private Image lost;

		private RectTransform note;

		private TMP_Text noteText;

		private CanvasGroup noteGroup;

		private float noteUntil;

		private float noteShown;

		private float clock;

		private Signal doneSig;

		private string builtLang;

		private string lastNote;

		private float builtSafe;

		public Action onNext;

		public Action onRetry;

		private bool Built => false;

		public bool DoneShown => false;

		public Vector2 DoneCentre => default;

		public bool Toasting => false;

		public HudExtras(BenchGame game)
		{
		}

		public void Warm()
		{
		}

		private static Rect R(JToken t)
		{
			return default;
		}

		private void Build()
		{
		}

		private static void Press(Image im, bool on)
		{
		}

		public TweenTask WaitDone()
		{
			return null;
		}

		public void HideDone()
		{
		}

		public void ShowNext(bool on)
		{
		}

		public void ShowRetry(bool on)
		{
		}

		public void Toast(string msg, float seconds = 2.8f)
		{
		}

		private void PlaceNote()
		{
		}

		public void HideToast()
		{
		}

		public void Cinematic(bool cine, bool boxWait)
		{
		}

		public void Tick(float dt)
		{
		}
	}
}
