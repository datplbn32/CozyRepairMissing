using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class SaveProgressRemoteConfig : FConfigCms
	{
		public bool enableSaveProgress;

		public override void OnData()
		{
		}
	}
}
