using System.Collections.Generic;

namespace Unscrewed.Gameplay
{
	public static class FinalePlans
	{
		public class Plan
		{
			public string hash;

			public float table;

			public float rise;

			public float fall;

			public int left;

			public Dictionary<string, float[]> parts;
		}

		public class Store
		{
			public int version;

			public Dictionary<string, Plan> plans;
		}

		public const int Version = 7;

		public const int Levels = 100;

		private static Dictionary<string, Plan> loaded;

		public static void Warm()
		{
		}

		public static Plan For(string key, string hash)
		{
			return null;
		}

		public static void Reload()
		{
		}

		public static string Hash(string s)
		{
			return null;
		}
	}
}
