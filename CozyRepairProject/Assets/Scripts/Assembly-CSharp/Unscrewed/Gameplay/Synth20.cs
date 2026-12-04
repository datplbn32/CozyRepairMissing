using System;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class Synth20
	{
		private sealed class Biquad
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

			public void Bandpass(float f, float q)
			{
			}

			public void Lowpass(float f, float q)
			{
			}

			public float Run(float x)
			{
				return 0f;
			}
		}

		private const int Rate = 44100;

		private const float Lift = 4.5454545f;

		private const string Name = "synth20";

		private static GameObject host;

		private static readonly System.Random rng;

		public static float Midi(int n)
		{
			return 0f;
		}

		public static void Tone(float f, float d, string type = "sine", float vol = 0.2f, float at = 0f, float to = 0f, float attack = 0.005f, float cutoff = 0f)
		{
		}

		public static void Noise(float d, float freq = 2000f, float q = 1.2f, float vol = 0.2f, float at = 0f, float to = 0f, float attack = 0f)
		{
		}

		public static float Tune((int n, float b)[] notes, float at = 0f, float beat = 0.18f, string type = "triangle", float vol = 0.055f, float hold = 1.5f)
		{
			return 0f;
		}

		private static float Gain(float t, float d, float vol, float attack, bool noise)
		{
			return 0f;
		}

		private static float Wave(string type, float ph, float dt)
		{
			return 0f;
		}

		private static float Blep(float t, float dt)
		{
			return 0f;
		}

		public static bool Live(out float volume, out float left)
		{
			volume = default;
			left = default;
			return false;
		}

		public static void StopAll()
		{
		}

		private static void Play(float[] data, float at, float vol)
		{
		}
	}
}
