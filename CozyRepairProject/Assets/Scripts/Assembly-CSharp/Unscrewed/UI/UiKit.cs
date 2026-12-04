using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public static class UiKit
	{
		public static readonly Color HintBg;

		public static readonly Color HintInk;

		public const string HintVerbHex = "#ffc46b";

		public static readonly Color HintVerb;

		public const float Adjust = 1.2847966f;

		public const int UiLayerIndex = 5;

		public static BenchWorld World;

		private static Camera shotCam;

		private static readonly Dictionary<string, Sprite> loaded;

		private static readonly Dictionary<int, Sprite> rounds;

		private static Sprite circle;

		public static string StripEmoji(string s)
		{
			return null;
		}

		public static string HintRich(string s)
		{
			return null;
		}

		public static void Init(BenchWorld world)
		{
		}

		public static void DrawWith(Camera cam)
		{
		}

		internal static void Apply(UiLayer l)
		{
		}

		private static void SetLayer(Transform t, int layer)
		{
		}

		public static void LayoutAll()
		{
		}

		private static void Layout(UiLayer l)
		{
		}

		public static RectTransform NewRect(string name, Transform parent)
		{
			return null;
		}

		public static RectTransform Place(RectTransform r, float x, float y, float w, float h)
		{
			return null;
		}

		public static RectTransform PlaceCentre(RectTransform r, float cx, float cy, float w, float h)
		{
			return null;
		}

		public static RectTransform Fill(RectTransform r, float l = 0f, float t = 0f, float rr = 0f, float b = 0f)
		{
			return null;
		}

		public static Image Img(string name, Transform parent, Sprite s, float x, float y, float w, float h, bool sliced = false)
		{
			return null;
		}

		public static Image Shot(string name, Transform parent, Sprite s, Rect box)
		{
			return null;
		}

		public static Image Rect(string name, Transform parent, Color c, float x, float y, float w, float h, Sprite s = null)
		{
			return null;
		}

		public static TMP_Text Txt(string name, Transform parent, float css, Color col, TextAnchor anchor, float x, float y, float w, float h, bool stroke = true)
		{
			return null;
		}

		public static void Stroke(TMP_Text t, Color col, float px)
		{
		}

		public static void TextShadow(TMP_Text t, Color col, float dx, float dy)
		{
		}

		public static Shadow PictureShadow(Graphic g, Color col, float dx, float dy)
		{
			return null;
		}

		public static void SetSize(TMP_Text t, float cssPx)
		{
		}

		public static float Width(TMP_Text t, string s)
		{
			return 0f;
		}

		public static float Height(TMP_Text t, string s, float width)
		{
			return 0f;
		}

		public static void LineHeight(TMP_Text t, float px)
		{
		}

		public static Color Hex(string s)
		{
			return default;
		}

		public static Color Rgba(int r, int g, int b, float a = 1f)
		{
			return default;
		}

		public static float DarkAlpha(float a)
		{
			return 0f;
		}

		public static float LightAlpha(float a)
		{
			return 0f;
		}

		public static Sprite Load(string path)
		{
			return null;
		}

		public static JObject Json(string path)
		{
			return null;
		}

		public static Sprite Round(float r)
		{
			return null;
		}

		public static Sprite Circle()
		{
			return null;
		}

		public static Sprite VGradient(params (float at, Color c)[] stops)
		{
			return null;
		}

		private static Color Sample((float at, Color c)[] stops, float y)
		{
			return default;
		}

		public static float Bezier(float x1, float y1, float x2, float y2, float t)
		{
			return 0f;
		}

		private static float B(float a, float b, float u)
		{
			return 0f;
		}

		private static float DB(float a, float b, float u)
		{
			return 0f;
		}

		public static float EaseCss(float t)
		{
			return 0f;
		}

		public static float EaseInOutCss(float t)
		{
			return 0f;
		}

		public static float EaseOutCss(float t)
		{
			return 0f;
		}

		public static float EaseInCss(float t)
		{
			return 0f;
		}
	}
}
