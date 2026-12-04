using System.Collections.Generic;

namespace Unscrewed.Gameplay
{
	public class PersonaReport
	{
		public string persona;

		public string key;

		public int level;

		public bool finished;

		public float seconds;

		public float longestStuck;

		public float cleanSeconds;

		public int wrongTear;

		public int wrongBuild;

		public int wrongStreakMax;

		public int turns;

		public int hints;

		public int fingerMiss;

		public int gameTurns;

		public int actions;

		public int engineMiss;

		public int dropMiss;

		public int talkLines;

		public int talkChars;

		public int miniGames;

		public int shopBuys;

		public int shopFails;

		public float counterSeconds;

		public float miniSeconds;

		public float billSeconds;

		public float jobSeconds;

		public float longestLine;

		public float glare;

		public float dark;

		public int floating;

		public int patchy;

		public float patchyWorst;

		public readonly List<string> shots;

		public float minTargetPx;

		public float minGapPx;

		public int underHud;

		public int smallTargets;

		public int crowdedTargets;

		public float worstResidue;

		public string residuePart;

		public readonly List<string> notes;

		public string Json()
		{
			return null;
		}
	}
}
