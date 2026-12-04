using Newtonsoft.Json;

namespace Unscrewed
{
	public class LivePart
	{
		public string id;

		public bool screw;

		[JsonProperty("out")]
		public float[] outDir;

		public float dist;

		public float scale;

		public bool broken;

		public string dirt;
	}
}
