using System;
using System.Collections.Generic;
using Falcon.Helpers.Devkit;
using Falcon.Modules.Core.BigData;
using UnityEngine;
using UnityEngine.Scripting;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	[Preserve]
	public class TurnLog : MySingleton<TurnLog>, ILevelTurnParamsProvider, ITurnParamsFiller, IMySingleton
	{
		private static string stage;

		private static Level tracked;

		private static float stageFrom;

		private static string leaving;

		[Preserve]
		public TurnLog()
		{
		}

		public static void Tick(Level lv)
		{
		}

		public static void Leaving(string why, Action send)
		{
		}

		public bool FillTurnParams(LevelHeartBeatParamV2 param)
		{
			return false;
		}

		public static void Where(Level lv, Dictionary<string, object> meta)
		{
		}

		public static string Stage(Level lv)
		{
			return null;
		}

		private static int Left(Level lv, string st)
		{
			return 0;
		}

		public static string View(Level lv)
		{
			return null;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void ResetStatic()
		{
		}
	}
}
