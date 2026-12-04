using System.Diagnostics;
using UnityEngine;

namespace Unscrewed.Flow
{
	internal static class MonetizationHooks
	{
		private const float MaxBannerShare = 0.15f;

		private const bool InterstitialForRewarded = false;

		private const string OfferPlace = "no_ads_offer";

		private const string WinPlacement = "InterstitialWin";

		private const string RetryPlacement = "InterstitialRetry";

		private const float ReadyKeep = 0.5f;

		private static int Job => 0;

		public static float BannerPx()
		{
			return 0f;
		}

		private static float SystemDensity()
		{
			return 0f;
		}

		private static void TellJob()
		{
		}

		private static string Placement(string placement)
		{
			return null;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Connect()
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		private static void ConnectDevLog()
		{
		}
	}
}
