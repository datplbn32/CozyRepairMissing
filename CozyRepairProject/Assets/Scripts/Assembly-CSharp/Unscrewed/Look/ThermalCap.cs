using UnityEngine;

namespace Unscrewed.Look
{
	public static class ThermalCap
	{
		private const float PollEvery = 2f;

		private const float CoolHold = 20f;

		private const int StatusLight = 1;

		private const int StatusModerate = 2;

		private const int WarmFps = 45;

		private const int HotFps = 30;

		private const int HeadroomForecast = 10;

		private const float WarmHeadroom = 0.8f;

		private const float HotHeadroom = 0.95f;

		private static float nextPoll;

		private static float coolerSince;

		private static AndroidJavaObject power;

		private static int sdk;

		private static bool failed;

		public static int Level { get; private set; }

		private static int Read()
		{
			return 0;
		}

		public static int Cap(int want)
		{
			return 0;
		}

		private static void Step(int reading, float now)
		{
		}

		private static void SetLevel(int level)
		{
		}
	}
}
