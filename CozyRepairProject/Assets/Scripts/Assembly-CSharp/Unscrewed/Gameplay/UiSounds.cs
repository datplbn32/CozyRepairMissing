using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class UiSounds
	{
		private sealed class Low
		{
			private float a;

			private float y;

			public Low(float hz)
			{
			}

			public void Set(float hz)
			{
			}

			public float Run(float x)
			{
				return 0f;
			}
		}

		private const int Rate = 44100;

		private static List<AudioClip> made;

		private static System.Random rng;

		private static float N()
		{
			return 0f;
		}

		private static float R()
		{
			return 0f;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void AtStart()
		{
		}

		public static void Ensure()
		{
		}

		private static float Env(float t, float dur, float att, float rel)
		{
			return 0f;
		}

		private static float Kal(float t, float f, float decay = 3.2f)
		{
			return 0f;
		}

		private static float[] Tok(int n, float dur, float f0, float noise)
		{
			return null;
		}

		private static float[] Tap(int n, float dur)
		{
			return null;
		}

		private static void Swell(float[] o, float dur, float f0, float f1, float peakAt, float k)
		{
		}

		private static void Wood(float[] o, float t0, float f, float amp)
		{
		}

		private static float[] Open(int n, float dur)
		{
			return null;
		}

		private static float[] Close(int n, float dur)
		{
			return null;
		}

		private static float[] Pop(int n, float dur)
		{
			return null;
		}

		private static float[] Whoosh(int n, float dur)
		{
			return null;
		}

		private static float[] Sparkle(int n, float dur)
		{
			return null;
		}

		private static float[] Arp(int n, float dur, float[] notes, float step, float pad)
		{
			return null;
		}

		private static float[] Beep(int n, float dur)
		{
			return null;
		}

		private static float[] Shutter(int n, float dur)
		{
			return null;
		}

		private static float[] Error(int n, float dur)
		{
			return null;
		}

		private static float[] Glow(int n, float dur)
		{
			return null;
		}

		private static float[] Spin(int n, float dur)
		{
			return null;
		}

		private static void SkipNoise(int n)
		{
		}

		private static float[] ScrewIn(int n, float dur)
		{
			return null;
		}

		private static float[] Unclip(int n, float dur)
		{
			return null;
		}

		private static float[] Hinge(int n, float dur)
		{
			return null;
		}

		private static float[] Power(int n, float dur)
		{
			return null;
		}

		private static float[] PaintSwish(int n, float dur)
		{
			return null;
		}

		private static float[] Tear(int n, float dur)
		{
			return null;
		}

		private static float[] Slide(int n, float dur)
		{
			return null;
		}

		private static float[] Thud(int n, float dur)
		{
			return null;
		}

		private static float[] Clack(int n, float dur)
		{
			return null;
		}

		private static float[] Lift(int n, float dur)
		{
			return null;
		}

		private static float[] Place(int n, float dur)
		{
			return null;
		}

		private static AudioClip Make(string name, float dur, float peakTo, Func<int, float, float[]> f)
		{
			return null;
		}
	}
}
