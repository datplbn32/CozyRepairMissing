using System.Collections.Generic;
using Newtonsoft.Json;
using Newtonsoft.Json.Linq;

namespace Unscrewed.Studio
{
	public class Recipe
	{
		public const string Format = "unscrewed.recipe/1";

		[JsonProperty("$schema")]
		public string schema;

		public string format;

		public int version;

		public string key;

		public int? slot;

		[JsonProperty("base")]
		public RecipeBase baseGlb;

		public string name;

		public string nameVi;

		public string tip;

		public string tipVi;

		public Dictionary<string, string> palette;

		public RecipeDevice device;

		public List<RecipePart> parts;

		public RecipeJob job;

		public RecipeDerived derived;

		public JObject story;

		public JObject plan;

		public static Recipe Parse(string json)
		{
			return null;
		}

		public string ToJson()
		{
			return null;
		}

		public RecipePart Part(string id)
		{
			return null;
		}

		public string Resolve(string colour)
		{
			return null;
		}
	}
}
