using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.UI
{
	public static class UiInput
	{
		public class Target
		{
			public RectTransform rect;

			public UiLayer layer;

			public int sub;

			public Func<bool> active;

			public Action<Vector2> down;

			public Action click;

			public bool everywhere;
		}

		private static readonly List<Target> targets;

		private static Target pressed;

		private static readonly Dictionary<RectTransform, UiLayer> firstLayer;

		private static readonly Vector3[] cornerBuf;

		public static Target Add(UiLayer layer, RectTransform rect, Action click, Action<Vector2> down = null, Func<bool> active = null, int sub = 0, bool everywhere = false)
		{
			return null;
		}

		public static void Remove(Target t)
		{
		}

		public static void RemoveAll(UiLayer layer)
		{
		}

		private static bool Live(Target t)
		{
			return false;
		}

		public static Target Hit(Vector2 stage)
		{
			return null;
		}

		public static bool Contains(RectTransform r, Vector2 stage)
		{
			return false;
		}

		private static bool Contains(RectTransform r, Vector2 stage, UiLayer first)
		{
			return false;
		}

		public static string Describe(Vector2 stage)
		{
			return null;
		}

		public static bool Down(Vector2 stage)
		{
			return false;
		}

		public static void Up(Vector2 stage)
		{
		}

		public static bool Tap(Vector2 stage)
		{
			return false;
		}

		public static Vector2 Centre(UiLayer layer, RectTransform r)
		{
			return default;
		}

		public static Rect StageRect(UiLayer layer, RectTransform r)
		{
			return default;
		}
	}
}
