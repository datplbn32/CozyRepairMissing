using System;
using System.Threading.Tasks;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class PassingTrain
	{
		private const int Rate = 22050;

		private const float Length = 20f;

		private const string Name = "passing_train";

		private static Task<float[]> baking;

		private static AudioClip clip;

		private static AudioSource src;

		private static float wait;

		private static float dir;

		public static void Tick(GameObject host, float dt, float music)
		{
		}

		public static bool Live(out float volume, out float left)
		{
			volume = default;
			left = default;
			return false;
		}

		public static void Stop()
		{
		}

		public static void Now()
		{
		}

		private static float[] Make(int seed)
		{
			return null;
		}

		private static void Knock(float[] o, float at, float g, Func<float> rnd)
		{
		}

		private static void Whistle(float[] o, float at, float len, float f, float g, float sag)
		{
		}
	}
}
