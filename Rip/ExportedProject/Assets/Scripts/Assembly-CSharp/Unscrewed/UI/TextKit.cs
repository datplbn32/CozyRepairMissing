using System.Collections.Generic;
using System.Runtime.CompilerServices;
using ChocDino.UIFX;
using TMPro;
using UnityEngine;

namespace Unscrewed.UI
{
	public static class TextKit
	{
		private sealed class StrokeSize
		{
			public float px;
		}

		private const string HandPath = "Fonts/PatrickHand SDF";

		private const string FontTerm = "Font_TMP";

		private const string ShadowPath = "Fonts/PatrickHand SDF Shadow";

		private const float ThemeStrokeMin = 0.4f;

		private const float ThemeStrokeMax = 0.7f;

		private static TMP_FontAsset hand;

		private static Material shadowBase;

		private static TextMeshProUGUI probe;

		private static readonly Dictionary<string, Material> looks;

		private static readonly Dictionary<string, TMP_FontAsset> faces;

		private static readonly ConditionalWeakTable<TMP_Text, StrokeSize> ownStrokes;

		public static TMP_FontAsset Hand => null;

		public static TMP_FontAsset Face => null;

		private static Material ShadowBase => null;

		public static TMP_FontAsset FaceOf(string id)
		{
			return null;
		}

		public static void Refresh()
		{
		}

		public static TMP_Text New(GameObject go, float size, Color col, TextAnchor anchor)
		{
			return null;
		}

		public static void SetAnchor(this TMP_Text t, TextAnchor a)
		{
		}

		private static TextAlignmentOptions Alignment(TextAnchor a)
		{
			return (TextAlignmentOptions)0;
		}

		public static void SetWrap(this TMP_Text t, bool wrap)
		{
		}

		public static void Words(this TMP_Text t, string s)
		{
		}

		private static TextMeshProUGUI Like(TMP_Text t, float px, bool wrap, TMP_FontAsset face = null)
		{
			return null;
		}

		public static float Width(string s, float px)
		{
			return 0f;
		}

		public static float HandWidth(string s, float px)
		{
			return 0f;
		}

		public static float Width(TMP_Text t, string s)
		{
			return 0f;
		}

		public static float Width(TMP_Text t, string s, float px)
		{
			return 0f;
		}

		private static float Tall(TMP_Text t, string s, float width)
		{
			return 0f;
		}

		private static string Drawn(string s)
		{
			return null;
		}

		private static float Advance(TMP_Text t)
		{
			return 0f;
		}

		public static int Lines(TMP_Text t, string s, float width)
		{
			return 0;
		}

		public static float Height(TMP_Text t, string s, float width)
		{
			return 0f;
		}

		public static void LineAdvance(TMP_Text t, float px)
		{
		}

		public static void Stroke(TMP_Text t, Color col, float px)
		{
		}

		public static void NoStroke(TMP_Text t)
		{
		}

		public static void Shadow(TMP_Text t, Color col, float dx, float dy)
		{
		}

		public static void NoShadow(TMP_Text t)
		{
		}

		private static float FieldUnit(TMP_Text t)
		{
			return 0f;
		}

		private static float Dilate(TMP_Text t, float px)
		{
			return 0f;
		}

		private static float DilateOn(TMP_Text t, float px)
		{
			return 0f;
		}

		private static Color ShadowOf(TMP_Text t)
		{
			return default;
		}

		private static Vector2 OffsetOf(TMP_Text t)
		{
			return default;
		}

		private static void Look(TMP_Text t, float dilate, Color shadow, Vector2 offset)
		{
		}

		private static OutlineFilter Outline(TMP_Text t)
		{
			return null;
		}

		private static void NoOutline(TMP_Text t)
		{
		}
	}
}
