using System;
using System.Collections.Generic;

namespace Unscrewed.Flow
{
	[Serializable]
	public class SaveData
	{
		public int job;

		public int cash;

		public int restarted;

		public Dictionary<string, JobRecord> jobs;

		public List<string> storySeen;

		public string lang;

		public bool langPicked;

		public bool sound;

		public bool music;

		public bool haptic;

		public string gfx;

		public string fps;

		public List<string> tips;

		public string lastTalkDay;

		public List<string> mats;

		public List<string> packs;

		public string matColor;

		public List<string> paints;

		public List<string> propSkins;

		public Dictionary<string, string> propSkin;

		public Dictionary<string, int> adsSeen;

		public List<string> shopSeen;

		public List<string> newSeen;

		public bool albumNew;

		public bool noAds;

		public bool noAdsNotice;

		public int noAdsSince;

		public bool reviewRated;

		public int reviewAsks;

		public int reviewSince;

		public bool cheat;

		public bool cheatRow;

		public bool storyOff;

		public bool adsOff;

		public List<string> ftue;
	}
}
