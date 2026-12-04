using UnityEngine;

namespace Unscrewed.Flow
{
	public static class MediaSettings
	{
		private const string Get = "falcon.modules.ui.settings_get_media";

		private const string Saved = "falcon.modules.ui.settings_media_save";

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Answer()
		{
		}

		public static void Publish(string flag, bool on)
		{
		}

		public static void PublishAll()
		{
		}

		private static int Graphics(string gfx)
		{
			return 0;
		}
	}
}
