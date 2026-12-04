using System;
using UnityEngine;
using UnityEngine.UIElements;

namespace Unscrewed.UI
{
	public static class CheatUiKit
	{
		public static readonly Color Surface;

		public static readonly Color SurfacePressed;

		public static readonly Color TextMain;

		public static readonly Color TextSub;

		public static readonly Color Accent;

		public static readonly Color Primary;

		public static readonly Color Danger;

		public static readonly Color Gold;

		public static readonly Color TrackOff;

		public const float TapSlop = 18f;

		public static PanelSettings AddDocument(GameObject go, int sortingOrder, out UIDocument document)
		{
			document = null;
			return null;
		}

		public static void DestroyPanel(PanelSettings panel)
		{
		}

		public static void SetupRoot(VisualElement root)
		{
		}

		public static float PxToPanel(VisualElement root)
		{
			return 0f;
		}

		public static Label Text(string text, int size, Color color, FontStyle fontStyle = FontStyle.Normal)
		{
			return null;
		}

		public static VisualElement ActionButton(string text, Action onClick, Color? fill = null, int fontSize = 28, float height = 84f)
		{
			return null;
		}

		public static void OnTap(VisualElement element, Action onTap)
		{
		}

		public static VisualElement Row(float gap = 12f, params VisualElement[] children)
		{
			return null;
		}

		public static VisualElement Switch(out Action<bool> render)
		{
			render = null;
			return null;
		}

		public static Color Pressed(Color c)
		{
			return default;
		}

		public static Color Tinted(Color c)
		{
			return default;
		}

		public static void Fill(VisualElement e)
		{
		}

		public static void Radius(VisualElement e, float r)
		{
		}

		public static void Margin(VisualElement e, float m)
		{
		}

		public static void Padding(VisualElement e, float p)
		{
		}

		public static void Border(VisualElement e, float width, Color color)
		{
		}
	}
}
