using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace Unscrewed.Haptics
{
	public static class HapticUtility
	{
		private class HapticVoice
		{
			public HapticClipDefinition def;

			public HapticModifier mod;

			public float startRealtime;

			public float duration;

			public int repeat;

			public float gapSec;

			public float iMul;

			public float fMul;

			public float totalEnd;
		}

		[CompilerGenerated]
		private sealed class _003CEmphasisRepeatRoutine_003Ed__29 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public float gapSec;

			public float amplitude;

			public float freq;

			public int repeat;

			private int _003Cgen_003E5__2;

			private int _003Cr_003E5__3;

			object IEnumerator<object>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CEmphasisRepeatRoutine_003Ed__29(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CMixerDriverRoutine_003Ed__36 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			object IEnumerator<object>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CMixerDriverRoutine_003Ed__36(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CWaitRealtime_003Ed__43 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public float seconds;

			private float _003Cend_003E5__2;

			object IEnumerator<object>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CWaitRealtime_003Ed__43(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		private static HapticCatalog _catalog;

		private static HapticDeviceProfile _profile;

		private static bool _initialized;

		private static readonly List<HapticVoice> _voices;

		private static Coroutine _driverCoroutine;

		private static float _emphasisHoldUntil;

		private static int _stopGen;

		private const string CatalogResourcesPath = "HapticCatalogAndroid";

		private const string ProfileResourcesPath = "HapticDeviceProfile";

		private const float ErrorRewardCapRatio = 0.8f;

		private const float MixerTickSec = 0.03f;

		private const float EmphasisHoldSec = 0.1f;

		private const float PatternGuardMs = 0.25f;

		public static string LastPlayed;

		public static int PlayCount;

		public static string CatalogName => null;

		public static HapticCatalog Catalog => null;

		public static HapticDeviceProfile Profile => null;

		public static void EnsureInitialized()
		{
		}

		public static void Initialize(HapticCatalog catalog, HapticDeviceProfile profile = null)
		{
		}

		public static void Play(HapticCode code)
		{
		}

		public static void Play(HapticCode code, HapticModifier modifier)
		{
		}

		public static void StopAll()
		{
		}

		private static void ComputeMuls(HapticClipDefinition def, HapticModifier mod, out float iMul, out float fMul)
		{
			iMul = default;
			fMul = default;
		}

		private static void PlayEmphasis(HapticClipDefinition def, HapticModifier mod)
		{
		}

		[IteratorStateMachine(typeof(_003CEmphasisRepeatRoutine_003Ed__29))]
		private static IEnumerator EmphasisRepeatRoutine(float amplitude, float freq, int repeat, float gapSec)
		{
			return null;
		}

		private static void ComputeEmphasisPeak(HapticClipDefinition def, HapticModifier mod, float iMul, float fMul, out float amplitude, out float freq)
		{
			amplitude = default;
			freq = default;
		}

		private static void PlayPattern(HapticClipDefinition def, HapticModifier mod)
		{
		}

		private static int[] ClipPatternMs(HapticClipDefinition def, HapticModifier mod)
		{
			return null;
		}

		private static float[] PatternTimes(int[] ms)
		{
			return null;
		}

		private static void AddContinuousVoice(HapticClipDefinition def, HapticModifier mod)
		{
		}

		private static void EnsureDriver()
		{
		}

		[IteratorStateMachine(typeof(_003CMixerDriverRoutine_003Ed__36))]
		private static IEnumerator MixerDriverRoutine()
		{
			return null;
		}

		private static bool SampleVoice(HapticVoice v, float now, out float iSample, out float fSample)
		{
			iSample = default;
			fSample = default;
			return false;
		}

		private static float GetPlatformIntensityScale()
		{
			return 0f;
		}

		private static float GetProfileIntensityScale()
		{
			return 0f;
		}

		private static float GetRemoteIntensityScale()
		{
			return 0f;
		}

		private static float ApplyAndroidFloor(float intensity)
		{
			return 0f;
		}

		private static float SafeMul(float v)
		{
			return 0f;
		}

		[IteratorStateMachine(typeof(_003CWaitRealtime_003Ed__43))]
		private static IEnumerator WaitRealtime(float seconds)
		{
			return null;
		}
	}
}
