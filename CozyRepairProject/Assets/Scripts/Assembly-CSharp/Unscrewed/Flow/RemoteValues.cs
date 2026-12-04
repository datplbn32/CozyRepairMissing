using System;
using System.Collections.Generic;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	public static class RemoteValues
	{
		private static readonly Dictionary<Type, (FConfigCms config, float at)> cache;

		private static bool hooked;

		public static CleanedAdMode InterCleanedMode => CleanedAdMode.Last;

		public static bool InterAssembledNoStyle => false;

		public static bool ReviewOn => false;

		public static int ReviewFirstLevel => 0;

		public static int ReviewEvery => 0;

		public static int ReviewMax => 0;

		public static bool BlueMatOn => false;

		public static bool SaveProgressOn => false;

		public static bool ExplodeFinaleOn => false;

		public static float SoundMaster => 0f;

		public static int NoAdsMinLevel => 0;

		public static int NoAdsOfferEvery => 0;

		public static bool HintOn => false;

		public static int LevelShowHint => 0;

		public static int FreeHintNum => 0;

		public static int HintGiftEvery => 0;

		public static bool SkipLevelOn => false;

		public static int LevelShowSkip => 0;

		public static int SkipFinePercent => 0;

		public static bool SkipMiniOn => false;

		public static bool SkipMiniCashOn => false;

		public static int LevelShowSkipMini => 0;

		private static T Read<T>() where T : FConfigCms, new()
		{
			return null;
		}
	}
}
