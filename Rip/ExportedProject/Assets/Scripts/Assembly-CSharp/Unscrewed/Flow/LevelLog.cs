using System;
using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public static class LevelLog
	{
		private static bool ready;

		private static bool open;

		private static int level;

		private static readonly int[] Milestones;

		public static int Level => 0;

		public static bool Open => false;

		private static void Try(Action log)
		{
		}

		public static void Follow(int now)
		{
		}

		public static void Resync()
		{
		}

		public static void Ready(JObject kept, bool counts)
		{
		}

		public static void Start(Level lv)
		{
		}

		public static void Won(Level lv, int pay)
		{
		}

		private static void Milestone(int n)
		{
		}

		public static void Left(Level lv, string why)
		{
		}

		public static void Pause()
		{
		}

		public static void Keep(JObject kept)
		{
		}

		private static Dictionary<string, object> Meta(Level lv)
		{
			return null;
		}

		private static Dictionary<string, int> Boosters(Level lv)
		{
			return null;
		}
	}
}
