using System;
using Falcon.Modules.Core.RemoteConfigCms;

namespace Unscrewed.Flow
{
	[Serializable]
	public class ReviewRemoteConfig : FConfigCms
	{
		public bool enableReview;

		public int review_first_level;

		public int review_every;

		public int review_max;

		public override void OnData()
		{
		}
	}
}
