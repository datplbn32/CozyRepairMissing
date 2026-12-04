using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class FinaleRemoteConfig : FConfigCms
	{
		public bool enableExplodeFinale;

		public override void OnData()
		{
		}
	}
}
