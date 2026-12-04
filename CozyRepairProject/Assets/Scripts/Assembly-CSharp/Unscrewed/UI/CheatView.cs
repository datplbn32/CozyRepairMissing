using UnityEngine;
using UnityEngine.Rendering.Universal;

namespace Unscrewed.UI
{
	public static class CheatView
	{
		private const string PrefHex = "unscrewed.cheat.bg_hex";

		private const string DefaultHex = "#00FF00";

		public static readonly string[] Swatches;

		private static string hex;

		private static Color color;

		private static bool keyed;

		private static HDRColorBufferPrecision precisionWas;

		public static bool Solid;

		public static bool HideUi;

		public static bool Rest;

		public static bool Shooting;

		public static bool UiHidden => false;

		public static bool FramesRest => false;

		public static string Hex => null;

		public static bool TrySetHex(string text)
		{
			return false;
		}

		public static void Tick()
		{
		}

		private static void KeepAlpha(bool on)
		{
		}
	}
}
