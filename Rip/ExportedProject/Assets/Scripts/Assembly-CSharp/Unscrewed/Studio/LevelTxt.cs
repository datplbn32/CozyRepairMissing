using Newtonsoft.Json.Linq;

namespace Unscrewed.Studio
{
	public static class LevelTxt
	{
		public sealed class Header
		{
			public string format;

			public string key;

			public string src;

			public string hash;

			public int ver;
		}

		public const string Format = "unscrewed.level/1";

		public const string Ext = ".txt";

		public static string Encode(string recipeJson, string src = null)
		{
			return null;
		}

		public static Header ReadHeader(string text)
		{
			return null;
		}

		public static string Decode(string text, out Header h)
		{
			h = null;
			return null;
		}

		private static Header HeaderOf(JObject o)
		{
			return null;
		}

		private static JToken Lean(JToken t)
		{
			return null;
		}

		private static string Hash16(string s)
		{
			return null;
		}
	}
}
