using System;
using System.Collections.Generic;
using System.Text.RegularExpressions;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class FitSounds
	{
		private const int Rate = 44100;

		private static List<AudioClip> made;

		private static System.Random rng;

		private static readonly Regex BoardW;

		private static readonly Regex CellW;

		private static readonly Regex NotCellW;

		private static readonly Regex RubberW;

		private static readonly Regex WoodW;

		private static readonly Regex MetalW;

		private static readonly Regex GlassW;

		private const string Plastic = "SFX_Plastic_Install";

		private static float N()
		{
			return 0f;
		}

		public static void Ensure()
		{
		}

		private static Regex W(string alt)
		{
			return null;
		}

		public static string Of(Part p)
		{
			return null;
		}

		private static float Ring(float t, float f, float decay)
		{
			return 0f;
		}

		private static float[] Click(int n, float f, float q, float decay, float delay = 0f)
		{
			return null;
		}

		private static float[] Metal(int n, float dur)
		{
			return null;
		}

		private static float[] Wood(int n, float dur)
		{
			return null;
		}

		private static float[] Glass(int n, float dur)
		{
			return null;
		}

		private static float[] Rubber(int n, float dur)
		{
			return null;
		}

		private static float[] Board(int n, float dur)
		{
			return null;
		}

		private static float[] Cell(int n, float dur)
		{
			return null;
		}

		private static AudioClip Make(string name, float dur, Func<int, float, float[]> f)
		{
			return null;
		}
	}
}
