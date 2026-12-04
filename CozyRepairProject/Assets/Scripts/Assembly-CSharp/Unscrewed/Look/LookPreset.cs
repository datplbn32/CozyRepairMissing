using System;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class LookPreset
	{
		public static readonly string[] Names;

		public static readonly string[] ShortNames;

		public static readonly string[] SlotNames;

		private const string PresetKey = "unscrewed.lookPreset";

		private const string SlotKey = "unscrewed.lookSlot";

		public const int DefaultPreset = 7;

		public const int DefaultSlot = 0;

		[CompilerGenerated]
		private static Action m_Changed;

		public const float LampHour = 19.2f;

		private static readonly LookScene.Daylight[][] KeySets;

		private static readonly Vector4[] Shade;

		private static readonly float[] Soft;

		private static readonly Color[] TintDay;

		private static readonly Color[] TintNight;

		private static readonly float[] ExpDay;

		private static readonly float[] ExpNight;

		private static readonly float[] Sat;

		public const float PartSat = 0f;

		public const float PlasticGloss = 0.72f;

		public const float DepthRim = 0.16f;

		public const float DepthShade = 0.07f;

		private static readonly Vector4[] ShadeKeys;

		public static bool AtCounter;

		public static string CounterStreet;

		public static int Current { get; private set; }

		public static int Slot { get; private set; }

		public static bool On => false;

		public static int Pick => 0;

		public static int TimeSlot => 0;

		public static LookScene.Daylight[] Keys => null;

		public static Vector4 ShadeTint => default;

		public static float SoftK => 0f;

		public static float Saturation => 0f;

		public static float CounterLampK => 0f;

		public static Color CounterLampTint => default;

		public static float StreetK => 0f;

		private static Color CounterGrade => default;

		private static float CounterSat => 0f;

		private static float CounterExp => 0f;

		public static Color CounterWallTint => default;

		public static Color CounterRoomTint => default;

		public static float CounterStreetK => 0f;

		public static float CounterCastK => 0f;

		public static event Action Changed
		{
			[CompilerGenerated]
			add
			{
			}
			[CompilerGenerated]
			remove
			{
			}
		}

		private static void Load()
		{
		}

		public static void Set(int preset)
		{
		}

		public static void SetSlot(int slot)
		{
		}

		public static (float, float) Hours(int job)
		{
			return default;
		}

		private static LookScene.Daylight D(float h, int sun, float power, float height, int fill, float fillP, float dusk)
		{
			return default;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void SetPartSat()
		{
		}

		public static Vector4 ShadeTintAt(float hour)
		{
			return default;
		}

		public static bool IsNight(float hour)
		{
			return false;
		}

		public static Color GradeTint(float night)
		{
			return default;
		}

		public static float Exposure(float night)
		{
			return 0f;
		}

		public static float Vignette(float night)
		{
			return 0f;
		}
	}
}
