namespace Unscrewed.Haptics
{
	public static class HapticFeel
	{
		public const int FaintMs = 5;

		public static float FaintScale;

		public static HapticCode FromMs(int ms)
		{
			return HapticCode.H0;
		}

		public static HapticCode FromPattern(int[] pattern)
		{
			return HapticCode.H0;
		}

		public static void Buzz(int ms)
		{
		}

		public static void Buzz(int[] pattern)
		{
		}
	}
}
