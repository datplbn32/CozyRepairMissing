using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

namespace Unscrewed.UI
{
	public class TouchDots : MonoBehaviour
	{
		public static bool On;

		private const int Order = 900;

		private const float Size = 26f;

		private static TouchDots inst;

		private UiLayer layer;

		private readonly Dictionary<int, Image> held;

		private readonly List<(Image im, float t, float life, float s0)> fading;

		private readonly Dictionary<int, Vector2> lastTrail;

		private static TouchDots Get()
		{
			return null;
		}

		private RectTransform Stage()
		{
			return null;
		}

		private Image Dot(float x, float y, float size, float alpha)
		{
			return null;
		}

		private static void Place(Image im, float x, float y)
		{
		}

		public static void Down(int id, float x, float y)
		{
		}

		public static void Move(int id, float x, float y)
		{
		}

		public static void Up(int id, float x, float y)
		{
		}

		public static void Clear()
		{
		}

		private void Update()
		{
		}
	}
}
