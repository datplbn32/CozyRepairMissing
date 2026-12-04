using TMPro;
using UnityEngine;

namespace Unscrewed.UI.Meta
{
	public static class MetaKit
	{
		public static bool PointerStage(out Vector2 p)
		{
			p = default;
			return false;
		}

		public static float Wheel()
		{
			return 0f;
		}

		public static Vector2 MouseStage()
		{
			return default;
		}

		public static string Ellipsis(TMP_Text t, string s, float width)
		{
			return null;
		}

		public static void Pop(RectTransform r, Vector2 at, CanvasGroup g, float t, float dur, float dy = 18f, float s0 = 0.92f)
		{
		}
	}
}
