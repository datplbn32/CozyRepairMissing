using System.Collections.Generic;
using Newtonsoft.Json.Linq;

namespace Unscrewed.Studio
{
	public class RecipeJob
	{
		public JObject tasks;

		public RecipeSpice spice;

		public List<string> brokenIds;

		public List<RecipeRepair> repairs;

		public List<string> dirtyIds;

		public List<string> grimeIds;

		public List<RecipePaint> paint;

		public List<StickerRequest> sticker;
	}
}
