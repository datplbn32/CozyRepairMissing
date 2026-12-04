using System.Collections.Generic;
using Newtonsoft.Json;

namespace Unscrewed.Flow
{
	public class JobInfo
	{
		private class StoryCache
		{
			public int ver;

			public string app;

			public Dictionary<string, CachedStory> levels;
		}

		private class CachedStory
		{
			public bool web;

			public JobInfo job;
		}

		public int job;

		public string key;

		public Words device;

		public string who;

		public string cast;

		public Words name;

		public List<TalkLine> open;

		public List<TalkLine> after;

		public string arrive;

		public string handover;

		public Dictionary<string, string> pickup;

		public string annoyed;

		public bool @short;

		public int story;

		public bool rainy;

		public int day;

		public bool afternoon;

		private static List<JobInfo> all;

		public string wordsDev;

		private const int CacheVer = 2;

		private static Dictionary<string, Words> ticketNames;

		private static readonly Dictionary<string, Words> ticketCopies;

		public static List<JobInfo> All => null;

		private static string CachePath => null;

		[JsonIgnore]
		public string TicketName => null;

		public static (int, bool) CardFacts(int index)
		{
			return default;
		}

		public static void Reload()
		{
		}

		private static List<JobInfo> FromLevels()
		{
			return null;
		}

		public static JobInfo At(int index)
		{
			return null;
		}

		public void UseDevice(string dev)
		{
		}

		public static Words TicketWords(string key)
		{
			return null;
		}
	}
}
