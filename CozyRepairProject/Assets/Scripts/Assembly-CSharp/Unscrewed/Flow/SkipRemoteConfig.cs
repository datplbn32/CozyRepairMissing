using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class SkipRemoteConfig : FConfigCms
	{
		public bool enableSkipLevel;

		public int levelShowSkip;

		public int skipFinePercent;

		public bool enableSkipMini;

		public bool enableSkipMiniCash;

		public int levelShowSkipMini;

		public override void OnData()
		{
		}
	}
}
