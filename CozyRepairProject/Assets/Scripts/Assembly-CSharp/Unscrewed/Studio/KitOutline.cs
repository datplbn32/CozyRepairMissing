using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Studio
{
	public sealed class KitOutline
	{
		private readonly Func<int, List<Vector2>> make;

		private KitOutline(Func<int, List<Vector2>> make)
		{
		}

		public List<Vector2> Points(int div)
		{
			return null;
		}

		public KitOutline Fixed(int div)
		{
			return null;
		}

		private static void Arc(List<Vector2> o, float cx, float cy, float r, float a0, float a1, bool clockwise, int res)
		{
		}

		public static KitOutline RR(float w, float l, float r, float cx = 0f, float cz = 0f)
		{
			return null;
		}

		public static KitOutline RRInset(float w, float l, float r, float inset, float cx = 0f, float cz = 0f)
		{
			return null;
		}

		public static KitOutline Circle(float x, float z, float r, bool clockwise = true)
		{
			return null;
		}

		public static List<KitOutline> Grille(float cx, float cz, float w, float l, float pitch, float r, bool round)
		{
			return null;
		}

		public static List<KitOutline> Slots(float cx, float cz, float w, float l, int n, float slotW, bool alongX)
		{
			return null;
		}
	}
}
