using System;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class FinaleSounds
	{
		private sealed class Band
		{
			private float b0;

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

			public void Set(float f, float q)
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

		private const int Rate = 44100;

		private static AudioClip[] made;

		private static readonly System.Random rng;

		private static float N()
		{
			return 0f;
		}

		private static float U()
		{
			return 0f;
		}

		public static AudioClip[] Clips()
		{
			return null;
		}

		private static float S(float x)
		{
			return 0f;
		}

		private static float Env(float t, float dur, float att, float rel)
		{
			return 0f;
		}

		private static float Bell(float t, float f, float decay, float att = 0.004f)
		{
			return 0f;
		}

		private static float Wood(float t, float f, float decay, float att = 0.006f)
		{
			return 0f;
		}

		private static float Pad(float t, float[] notes, float glide)
		{
			return 0f;
		}

		private static float[] Swell(int n, float dur)
		{
			return null;
		}

		private static float[] Burst(int n, float dur)
		{
			return null;
		}

		private static float[] Tink(int n, float dur)
		{
			return null;
		}

		private static float[] Gather(int n, float dur)
		{
			return null;
		}

		private static float[] Lock(int n, float dur)
		{
			return null;
		}

		private static AudioClip Make(string name, float dur, Func<int, float, float[]> f)
		{
			return null;
		}
	}
}
