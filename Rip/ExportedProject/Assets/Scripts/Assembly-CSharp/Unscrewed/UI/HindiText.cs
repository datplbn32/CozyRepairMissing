using TMPro;
using UnityEngine;
using Unscrewed.Deva;

namespace Unscrewed.UI
{
	public static class HindiText
	{
		private sealed class Pre : ITextPreprocessor
		{
			private readonly bool tags;

			public Pre(bool tags)
			{
			}

			public string PreprocessText(string s)
			{
				return null;
			}
		}

		public const string FontId = "297584a45ac4a038";

		public const int Upem = 1000;

		public const string FacePath = "Fonts/Hindi SDF";

		public const string TablePath = "Fonts/Hindi Glyphs";

		public const string ShaperDir = "DevaShape";

		private static DevaText text;

		private static IDevaShaper shaper;

		private static bool shaperTried;

		private static bool hooked;

		private static bool fixing;

		private static readonly Pre withTags;

		private static readonly Pre plain;

		public static ITextPreprocessor Preprocessor => null;

		public static Font FontFile => null;

		public static float FaceScale => 0f;

		private static DevaText Text => null;

		public static IDevaShaper Shaper => null;

		public static bool Has(string s)
		{
			return false;
		}

		public static string Shape(string s, bool tags = true)
		{
			return null;
		}

		public static string ShapeForFontFile(string s)
		{
			return null;
		}

		public static DevaGlyph[] GlyphsOf(string run)
		{
			return null;
		}

		private static void Create()
		{
		}

		private static void Add(DevaTable glyphs)
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void Hook()
		{
		}

		private static void Changed(Object o)
		{
		}
	}
}
