using Newtonsoft.Json;
using Newtonsoft.Json.Linq;

namespace Unscrewed.Studio
{
	public class RecipePiece
	{
		[JsonProperty("base")]
		public string baseId;

		public string kind;

		public JObject p;

		public float[] at;

		public float[] rot;

		public JToken scale;

		public int? mat;

		[JsonIgnore]
		public bool IsBase => false;

		[JsonIgnore]
		public bool Placed => false;
	}
}
