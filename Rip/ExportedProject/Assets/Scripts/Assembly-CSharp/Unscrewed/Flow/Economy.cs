using System.Collections.Generic;
using Falcon.Modules.Core.GameData.Runtime;

namespace Unscrewed.Flow
{
	public static class Economy
	{
		public enum Ask
		{
			None = 0,
			Right = 1,
			Bad = 2,
			Skipped = 3,
			Little = 4,
			Patchy = 5
		}

		public struct Job
		{
			public int index;

			public int parts;

			public int mistakes;

			public float seconds;

			public float parSeconds;

			public IReadOnlyList<int> repairs;

			public Ask paint;

			public Ask sticker;

			public bool replay;

			public bool restarted;

			public (string label, int amount)? bonus;
		}

		private const string StoryV = "cozy1:";

		public const string Gold = "gold";

		public const string Cheat = "cheat";

		internal const double BaseAt1 = 8.0;

		internal const double BaseStep = 0.45;

		private const double SizeFixed = 0.6;

		private const double SizeByParts = 0.4;

		private const double StdParts = 21.0;

		private const double SizeMin = 0.75;

		private const double SizeMax = 1.35;

		private static readonly double[] RepairShare;

		private const int RepairMin = 2;

		private const double PaintShare = 0.25;

		private const double StickerShare = 0.1;

		private const double FastShare = 0.1;

		private const double CareShare = 0.1;

		private const int ExtremeExtra = 3;

		private static ResourceCollector Wallet => null;

		public static int Cash => 0;

		public static int JsRound(double x)
		{
			return 0;
		}

		internal static bool Logged(string where)
		{
			return false;
		}

		private static void Move(int amount, string where, string item = null)
		{
		}

		private static void Keep()
		{
		}

		internal static void MoveOld(int amount)
		{
		}

		public static int MagnifierPrice(int job)
		{
			return 0;
		}

		public static int BasePay(int index)
		{
			return 0;
		}

		public static double SizeFactor(int parts)
		{
			return 0.0;
		}

		public static int Fee(int index, int parts)
		{
			return 0;
		}

		public static int RepairPay(int index, int tier)
		{
			return 0;
		}

		public static (List<BillLine>, int) Invoice(Job j)
		{
			return default;
		}

		public static int ReturnPenalty(int index)
		{
			return 0;
		}

		public static void Pay(string key, int amount, bool replay = false)
		{
		}

		public static int Fine(int amount, string key = null)
		{
			return 0;
		}

		public static bool Spend(int amount, string where, string item = null)
		{
			return false;
		}

		public static void Add(int amount, string where = "cheat", string item = null)
		{
		}

		public static void Set(int amount)
		{
		}

		public static int TimesRepaired(string key)
		{
			return 0;
		}

		public static bool StorySeen(string key)
		{
			return false;
		}

		public static void MarkStorySeen(string key)
		{
		}
	}
}
