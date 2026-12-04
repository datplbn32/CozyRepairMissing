using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;

namespace Unscrewed.UI.Style
{
	public class BenchToast
	{
		private static readonly Color Ink;

		private readonly BenchWorld world;

		private readonly StyleArt art;

		private readonly Canvas canvas;

		private readonly CanvasScaler scaler;

		private readonly RectTransform stage;

		private readonly RectTransform box;

		private readonly CanvasGroup group;

		private readonly Image pill;

		private readonly TMP_Text text;

		private readonly Image icon;

		private static readonly (string e, string path)[] Icons;

		private const float IconS = 24f;

		private const float IconGap = 5f;

		private float clock;

		private float until;

		private float changedAt;

		private bool shown;

		private float top;

		public BenchUi Bench;

		public float DeviceBottom;

		private string words;

		public static bool OldPlace;

		public bool Toasting => false;

		public string Words => null;

		public float Top => 0f;

		public BenchToast(Transform canvasParent, BenchWorld world, StyleArt art = null)
		{
		}

		public void Show(string msg, float ms = 2800f, float? atTop = null)
		{
		}

		public void Hide()
		{
		}

		private void Place()
		{
		}

		public void Layout()
		{
		}

		public void DrawWith(Camera cam)
		{
		}

		public void Tick(float dt)
		{
		}

		public void Dispose()
		{
		}
	}
}
