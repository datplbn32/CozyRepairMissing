using UnityEngine;

namespace Unscrewed.Haptics
{
	public struct HapticModifier
	{
		public float intensityMul;

		public float frequencyMul;

		public float durationMul;

		public int repeatOverride;

		public float repeatGapMsOverride;

		public AnimationCurve intensityEasing;

		public int[] patternMs;

		public static HapticModifier None => default;

		public static HapticModifier IntensityScale(float mul)
		{
			return default;
		}

		public static HapticModifier Lengths(params int[] ms)
		{
			return default;
		}

		public static HapticModifier Once()
		{
			return default;
		}
	}
}
