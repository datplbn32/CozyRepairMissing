using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class MatRemoteConfig : FConfigCms
	{
		public bool enableBlueMat;

		public override void OnData()
		{
		}
	}
}
