using UnityEngine;

namespace Unscrewed.Gameplay
{
	public class CleanToolArt : ScriptableObject
	{
		public GameObject brush;

		public GameObject sponge;

		public GameObject paintbrush;

		public GameObject airduster;

		public GameObject wirebrush;

		public GameObject minivac;

		public GameObject scraper;

		public GameObject spraygun;

		public GameObject spraycan;

		public GameObject sandblock;

		public Shader rim;

		public Shader sweep;

		private static CleanToolArt inst;

		private static ResourceRequest ahead;

		public static CleanToolArt Instance => null;

		public static void LoadAhead()
		{
		}
	}
}
