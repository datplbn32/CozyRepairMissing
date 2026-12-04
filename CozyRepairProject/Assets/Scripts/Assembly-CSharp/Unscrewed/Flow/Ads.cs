using System;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace Unscrewed.Flow
{
	public static class Ads
	{
		public static Action<string, Action<bool>> Provider;

		public static Func<string, bool> RewardedReady;

		public static bool SimulateFail;

		public static bool SimulateNoAd;

		internal const bool TestBuild = false;

		public static Func<bool> ReadyCheck;

		public static Func<string, bool> RewardedAllowed;

		private static bool allowedWarned;

		public static Action<string, Action> InterstitialProvider;

		public static Action<bool> BannerProvider;

		public static Func<int, float> BannerRoomProvider;

		public static Action<Action> Curtain;

		public static Action CurtainOff;

		[CompilerGenerated]
		private static Action m_ForcedChanged;

		public static bool NoAdToShow { get; private set; }

		public static string NoAdText => null;

		public static bool Busy { get; private set; }

		public static bool Simulated => false;

		public static bool Off => false;

		public static bool Ready => false;

		public static bool BannerWanted { get; private set; }

		private static bool ForcedOff => false;

		public static bool ForcedOffForTest
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static event Action ForcedChanged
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

		public static void ShowRewarded(string placement, Action<bool> done)
		{
		}

		public static bool Allowed(string placement)
		{
			return false;
		}

		public static float BannerRoom(int job)
		{
			return 0f;
		}

		public static void ShowInterstitial(string placement, Action done = null)
		{
		}

		public static void Banner(bool show)
		{
		}

		public static void HideBanner()
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatic()
		{
		}
	}
}
