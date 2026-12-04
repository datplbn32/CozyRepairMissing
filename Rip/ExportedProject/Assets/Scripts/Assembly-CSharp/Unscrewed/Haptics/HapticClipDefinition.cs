using System;
using UnityEngine;

namespace Unscrewed.Haptics
{
	[Serializable]
	public class HapticClipDefinition
	{
		public HapticCode code;

		public string displayName;

		public string note;

		[Tooltip("Intensity (amplitude) envelope 0..1 over normalized t 0..1")]
		public AnimationCurve intensityCurve;

		[Tooltip("Frequency envelope 0..1 over normalized t 0..1")]
		public AnimationCurve frequencyCurve;

		[Tooltip("Thoi luong clip (s). Kieu Pattern: do dai moi nhip.")]
		[Min(0f)]
		public float durationSec;

		[Tooltip("So lan lap clip (vd H4 Reward Pulse = 2). 1 = phat 1 lan.")]
		[Min(1f)]
		public int repeatCount;

		[Tooltip("Khoang lang giua cac lap (ms). Kieu Emphasis toi thieu 100.")]
		[Min(0f)]
		public float repeatGapMs;

		public HapticPriority priority;

		[Tooltip("Step sampling de discretize curve (ms). Cang nho cang muot nhung ton CPU. Bo qua khi playbackMode = Emphasis.")]
		[Range(0f, 1000f)]
		public float sampleStepMs;

		[Tooltip("Continuous = sample envelope thanh nhieu PlayConstant (rung deu). Emphasis = phat 1 transient sac qua PlayEmphasis (tick gon; duration & envelope theo thoi gian khong dung, chi lay diem manh nhat lam bien do/tan so). Pattern = chi Android: repeatCount nhip dai durationSec, nghi repeatGapMs, o do manh mac dinh cua may (curve va he so cuong do khong dung).")]
		public HapticPlaybackMode playbackMode;
	}
}
