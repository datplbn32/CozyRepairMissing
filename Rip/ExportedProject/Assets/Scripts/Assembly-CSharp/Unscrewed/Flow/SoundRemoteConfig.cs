using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class SoundRemoteConfig : FConfigCms
	{
		public float soundMaster;

		public override void OnData()
		{
		}
	}
}
