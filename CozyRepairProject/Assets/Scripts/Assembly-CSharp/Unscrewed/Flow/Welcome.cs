using System.Collections.Generic;

namespace Unscrewed.Flow
{
	public static class Welcome
	{
		private static bool checkedOnce;

		private static readonly string[][] Default;

		private static readonly Dictionary<string, string[][]> Lines;

		private static readonly Dictionary<string, string[]> First;

		public static bool TakeWelcomeBack(bool hasPlayed)
		{
			return false;
		}

		public static void ResetSession()
		{
		}

		public static (string, string) Line(string who, int seed, bool firstVisit)
		{
			return default;
		}

		private static (string, string) Said(string term, string[] l)
		{
			return default;
		}
	}
}
