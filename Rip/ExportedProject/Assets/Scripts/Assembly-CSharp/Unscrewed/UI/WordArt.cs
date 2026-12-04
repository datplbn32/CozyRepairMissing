using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace Unscrewed.UI
{
	public static class WordArt
	{
		public struct Info
		{
			public float w;

			public float h;

			public float l;

			public float r;

			public float top;

			public float bottom;

			public float left;

			public float right;

			public float pad;

			public float alpha;

			public Color color;
		}

		private static readonly Dictionary<string, JObject> folders;

		public static Info Of(string art)
		{
			return default;
		}

		private static bool Glyphs(TMP_Text t, out float lo, out float hi)
		{
			lo = default;
			hi = default;
			return false;
		}

		public static float SizeFor(TMP_Text t, string sample, float glyphH)
		{
			return 0f;
		}

		public static void CentreGlyphs(TMP_Text t, float cy)
		{
		}

		public static Image Draw(string name, Transform parent, string art, string text, string sample, float x, float y, float h, float anchorX = 0.5f, bool stretch = true, Color? col = null)
		{
			return null;
		}
	}
}
