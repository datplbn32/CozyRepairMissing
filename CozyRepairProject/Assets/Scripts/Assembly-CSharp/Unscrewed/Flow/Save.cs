namespace Unscrewed.Flow
{
	public static class Save
	{
		private const string Key = "unscrewed.save";

		private static SaveData data;

		public static bool NoDisk;

		public static SaveData Data => null;

		private static void Load()
		{
		}

		public static string Snapshot()
		{
			return null;
		}

		public static void Restore(string json)
		{
		}

		public static void Write()
		{
		}

		public static void Reset()
		{
		}

		public static bool Tip(string key)
		{
			return false;
		}

		public static void SetTip(string key)
		{
		}
	}
}
