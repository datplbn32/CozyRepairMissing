using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class NoAdsRemoteConfig : FConfigCms
	{
		public int noads_min_level;

		public int noads_offer_every;

		public override void OnData()
		{
		}
	}
}
