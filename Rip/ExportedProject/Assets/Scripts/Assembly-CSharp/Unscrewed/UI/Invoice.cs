using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class Invoice
	{
		private const int Order = 41;

		private const float Z = 1.14f;

		private static readonly Color Ink;

		private static readonly Color Red;

		private static readonly Dictionary<string, string> Emoji;

		private readonly Tweens tw;

		private UiLayer layer;

		private UiLayer dimLayer;

		private Image dim;

		private RectTransform receipt;

		private readonly List<CanvasGroup> rows;

		private Image stamp;

		private float stampK;

		private TMP_Text stampWord;

		private float stampWordA;

		private bool stamped;

		private bool stampHeard;

		private float clock;

		private float slideFrom;

		private float hideAt;

		private float endAt;

		private Signal done;

		private bool finishing;

		private JObject lay;

		private float billK;

		public bool Up => false;

		public Invoice(Tweens tw)
		{
		}

		private float RestY()
		{
			return 0f;
		}

		private static Rect R(JToken t)
		{
			return default;
		}

		public void Hide()
		{
		}

		public void Preload()
		{
		}

		public TweenTask Show(List<BillLine> lines, int total, bool returned = false)
		{
			return null;
		}

		private static string Money(int a)
		{
			return null;
		}

		private static float Spacing(string s, float spacing)
		{
			return 0f;
		}

		public void Finish()
		{
		}

		public void Tick(float dt)
		{
		}
	}
}
