using System;
using System.Collections.Generic;
using Newtonsoft.Json.Linq;

namespace Unscrewed.Flow
{
	public static class GameLevels
	{
		private sealed class Level
		{
			public string key;

			public string text;

			public string recipe;

			public string src;

			public string notCms;

			public bool decoded;

			public bool fromCdn;

			public bool fromCms;

			public bool planRead;

			public LevelPlan.Entry plan;
		}

		public const string ResourceDir = "Levels";

		public const string ProjectDir = "Assets/Unscrewed/Levels/Resources/Levels";

		public const string CdnDir = "Assets/Unscrewed/Levels/Cdn";

		public const string StreamingDir = "Levels";

		public const int OldCount = 50;

		public const int AppFiles = 100;

		public const int AppCount = 100;

		public const int FixedLevels = 20;

		private static List<Level> all;

		private static Dictionary<string, Level> byKey;

		private static string sources;

		private static string cmsOff;

		private static JArray webStories;

		private static bool stale;

		private const string PrefLocalOnly = "levels_local_only";

		private static List<Level> All => null;

		public static int Count => 0;

		public static List<string> Keys => null;

		public static string Sources => null;

		public static string CmsLevels => null;

		public static bool LocalOnly
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static string KeyAt(int index)
		{
			return null;
		}

		public static int IndexOf(string key)
		{
			return 0;
		}

		public static bool FromCdn(string key)
		{
			return false;
		}

		public static string SourceOf(string key)
		{
			return null;
		}

		public static string SourceDetail(string key)
		{
			return null;
		}

		public static void Reload()
		{
		}

		public static void Stale()
		{
		}

		public static bool TakeNew()
		{
			return false;
		}

		public static string LocalText(int n)
		{
			return null;
		}

		private static void Load()
		{
		}

		private static Level PackLevel(LevelPackEntry p)
		{
			return null;
		}

		private static Dictionary<int, string> FromCms()
		{
			return null;
		}

		private static Level Decoded(string key)
		{
			return null;
		}

		public static string Fingerprint(int i)
		{
			return null;
		}

		public static string RecipeText(string key, out string src)
		{
			src = null;
			return null;
		}

		public static bool Lean(string key)
		{
			return false;
		}

		public static string BaseOf(string key)
		{
			return null;
		}

		public static string BaseIn(string recipe, string key)
		{
			return null;
		}

		private static string BaseIn(JObject recipe)
		{
			return null;
		}

		public static LevelPlan.Entry PlanOf(string key)
		{
			return null;
		}

		public static List<JobInfo> Jobs(Func<int, JobInfo> cached = null, bool[] web = null)
		{
			return null;
		}

		public static JObject StoryFor(string key, JObject recipe)
		{
			return null;
		}
	}
}
