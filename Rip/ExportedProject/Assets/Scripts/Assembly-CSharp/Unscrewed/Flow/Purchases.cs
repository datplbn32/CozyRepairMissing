using System;
using System.Runtime.CompilerServices;

namespace Unscrewed.Flow
{
	public static class Purchases
	{
		public const string RemoveAds = "com.fc.electronic.repair.shop.simulator.remove_ads_2";

		public const string RemoveAdsPrice = "$2.99";

		public const int RemoveAdsCash = 200;

		public static Action<string, Action<bool>> Provider;

		public static Action<Action<string[]>> Restorer;

		public static Func<string, string> PriceOf;

		public static Func<bool> NoAdsFlag;

		public static Action<bool> SetNoAdsFlag;

		public static bool SimulateFail;

		[CompilerGenerated]
		private static Action m_Changed;

		public static bool Busy { get; private set; }

		public static bool CanRestore => false;

		public static bool Simulated => false;

		public static bool NoAds => false;

		public static bool LastGrantFresh { get; private set; }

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

		public static string PriceLabel(string product)
		{
			return null;
		}

		public static void Buy(string product, Action<bool> done)
		{
		}

		public static void Restore(Action<bool> done)
		{
		}

		public static void Received(string product, bool fresh)
		{
		}

		private static string Name(string product)
		{
			return null;
		}

		private static void Grant(string product, bool fresh)
		{
		}

		public static void ResetForTest()
		{
		}
	}
}
