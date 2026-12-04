using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class HintRemoteConfig : FConfigCms
	{
		public bool enableHint;

		public int levelShowHint;

		public int freeHintNum;

		public int hintGiftEvery;

		public override void OnData()
		{
		}
	}
}
