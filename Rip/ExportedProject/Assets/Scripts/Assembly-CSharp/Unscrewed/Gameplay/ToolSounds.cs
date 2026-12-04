using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class ToolSounds
	{
		private sealed class Band
		{
			private float b0;

			private float b1;

			private float b2;

			private float a1;

			private float a2;

			private float x1;

			private float x2;

			private float y1;

			private float y2;

			public Band(float f, float q)
			{
			}

			public float Run(float x)
			{
				return 0f;
			}
		}

		private sealed class Low
		{
			private readonly float a;

			private float y;

			public Low(float f)
			{
			}

			public float Run(float x)
			{
				return 0f;
			}
		}

		private sealed class Drift
		{
			private readonly float f1;

			private readonly float f2;

			private readonly float f3;

			private readonly float p1;

			private readonly float p2;

			private readonly float p3;

			public Drift(float baseHz)
			{
			}

			public float At(float t)
			{
				return 0f;
			}
		}

		private sealed class Brown
		{
			private float y;

			public float Run()
			{
				return 0f;
			}
		}

		private const int Rate = 44100;

		private static List<AudioClip> made;

		private static System.Random rng;

		public static void Ensure()
		{
		}

		private static float N()
		{
			return 0f;
		}

		private static float Env(float t, float dur, float att, float rel)
		{
			return 0f;
		}

		private static float[] Air(int n, float dur)
		{
			return null;
		}

		private static float[] AirOn(int n, float dur)
		{
			return null;
		}

		private static float[] Wire(int n, float dur)
		{
			return null;
		}

		private static float[] VacBody(int n, float dur, Func<float, float> pitch, Func<float, float> amp, bool grit)
		{
			return null;
		}

		private static float[] Vac(int n, float dur)
		{
			return null;
		}

		private static float[] VacOn(int n, float dur)
		{
			return null;
		}

		private static float[] Thup(int n, float dur)
		{
			return null;
		}

		private static float[] Scrape(int n, float dur)
		{
			return null;
		}

		private static float[] Spray(int n, float dur)
		{
			return null;
		}

		private static float[] Flake(int n, float dur)
		{
			return null;
		}

		private static float[] Peel(int n, float dur)
		{
			return null;
		}

		private static float[] Aerosol(int n, float dur)
		{
			return null;
		}

		private static float[] AerosolOn(int n, float dur)
		{
			return null;
		}

		private static float[] Rattle(int n, float dur)
		{
			return null;
		}

		private static float[] Sand(int n, float dur)
		{
			return null;
		}

		private static float[] Sponge(int n, float dur)
		{
			return null;
		}

		private static float[] Bubble(int n, float dur)
		{
			return null;
		}

		private static float[] Brush(int n, float dur)
		{
			return null;
		}

		private static float[] SpongeBed(int n, float dur)
		{
			return null;
		}

		private static float[] BrushBed(int n, float dur)
		{
			return null;
		}

		private static float[] PaintBed(int n, float dur)
		{
			return null;
		}

		private static float[] PaintWet(int n, float dur)
		{
			return null;
		}

		private static float[] PaintRoll(int n, float dur)
		{
			return null;
		}

		private static float[] WireBed(int n, float dur)
		{
			return null;
		}

		private static float[] ScrapeBed(int n, float dur)
		{
			return null;
		}

		private static float[] VacBed(int n, float dur)
		{
			return null;
		}

		private static float[] AirBed(int n, float dur)
		{
			return null;
		}

		private static AudioClip MakeBed(string name, float dur, Func<int, float, float[]> f)
		{
			return null;
		}

		private static AudioClip Make(string name, float dur, Func<int, float, float[]> f)
		{
			return null;
		}
	}
}
