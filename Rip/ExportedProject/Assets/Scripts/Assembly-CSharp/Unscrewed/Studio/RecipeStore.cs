using System.Collections.Generic;

namespace Unscrewed.Studio
{
	public static class RecipeStore
	{
		public const string ProjectDir = "Assets/Unscrewed/Recipes/devices";

		public const string StreamingDir = "Recipes/devices";

		public static string OfficialDir => null;

		public static string LastSource { get; private set; }

		public static bool SavedHere(string key)
		{
			return false;
		}

		public static Recipe Find(string key)
		{
			return null;
		}

		private static Recipe ParseFound(string key, string text)
		{
			return null;
		}

		public static string ShippedText(string key, out string source)
		{
			source = null;
			return null;
		}

		public static string ShippedText(string key, out string source, out string hash)
		{
			source = null;
			hash = null;
			return null;
		}

		private static string ReadShipped(string key, out string srcHash)
		{
			srcHash = null;
			return null;
		}

		public static string TextHash(string text)
		{
			return null;
		}

		public static List<string> CopyMeshFiles(Recipe r, string key, string root, List<string> missing = null)
		{
			return null;
		}

		private static string ReadFile(string path, string source)
		{
			return null;
		}

		private static string ReadStreaming(string rel)
		{
			return null;
		}
	}
}
