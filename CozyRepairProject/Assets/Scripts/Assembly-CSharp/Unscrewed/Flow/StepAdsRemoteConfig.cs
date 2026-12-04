using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class StepAdsRemoteConfig : FConfigCms
	{
		public string interCleanedMode;

		public bool interAssembledNoStyle;

		public override void OnData()
		{
		}
	}
}
