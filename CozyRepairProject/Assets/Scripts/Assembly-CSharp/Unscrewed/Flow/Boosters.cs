using UnityEngine;

namespace Unscrewed.Flow
{
	public static class Boosters
	{
		public const string Hint = "hint_booster";

		public const string FromGift = "gift";

		public const string FromAds = "ads";

		public const string SpentOnHint = "hint";

		private static BoosterData data;

		private static bool listening;

		private static bool movedOld;

		private const string OldFree = "hintsFree2";

		private const string OldGiven = "hintsGiven";

		private static BoosterData Data => null;

		public static int Hints => 0;

		public static void GiveGifts(int earned, string item)
		{
		}

		public static void Give(int amount, string where, string item = null)
		{
		}

		public static bool UseHint(string item = null)
		{
			return false;
		}

		public static void Reset()
		{
		}

		public static (int, int) Snapshot()
		{
			return default;
		}

		public static void Restore((int hints, int gifts) s)
		{
		}

		private static void Keep()
		{
		}

		private static void MoveOld(BoosterData d)
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatic()
		{
		}
	}
}
