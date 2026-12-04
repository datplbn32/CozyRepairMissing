using System.Collections.Generic;
using Falcon.Modules.Core.AccountData;
using UnityEngine;

namespace Unscrewed.Flow
{
	[FGameDataType("player_save", false)]
	public class CloudSave : FGameData<CloudSave>
	{
		public const string TypeName = "player_save";

		public int job;

		public Dictionary<string, JobRecord> jobs;

		public List<string> storySeen;

		public List<string> tips;

		public List<string> ftue;

		public string lang;

		public bool langPicked;

		public bool sound;

		public bool music;

		public bool haptic;

		public List<string> mats;

		public List<string> packs;

		public List<string> paints;

		public List<string> propSkins;

		public Dictionary<string, string> propSkin;

		public string matColor;

		public Dictionary<string, int> adsSeen;

		public List<string> shopSeen;

		public bool noAds;

		public bool noAdsNotice;

		public int noAdsSince;

		public long savedAt;

		private static bool came;

		private static bool cameWithSave;

		private static bool dirty;

		private static bool watching;

		private static float sentAt;

		private const float Every = 3f;

		private static bool loginDone;

		private static float holdUntil;

		private const float HoldMax = 30f;

		private const string PrefLoggedIn = "cloud_logged_in_once";

		private static int loggedOnce;

		public static bool Due => false;

		public static bool MayCome => false;

		private static bool LoggedOnce => false;

		public static string LangBefore { get; private set; }

		private void From(SaveData d)
		{
		}

		private void Into(SaveData d)
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Watch()
		{
		}

		public static void Follow(SaveData d)
		{
		}

		public static void Dirty()
		{
		}

		public static void Tick()
		{
		}

		public static void HoldForAccount()
		{
		}

		public static void Flush()
		{
		}

		public static (int, bool)? Take()
		{
			return null;
		}
	}
}
