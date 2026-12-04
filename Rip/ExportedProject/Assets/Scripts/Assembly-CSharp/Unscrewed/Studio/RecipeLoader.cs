using System;
using Unscrewed.Gameplay;

namespace Unscrewed.Studio
{
	public static class RecipeLoader
	{
		public static BuiltDevice Current { get; private set; }

		public static bool Plays(Recipe r, string key)
		{
			return false;
		}

		public static bool PlaysRecipe(Recipe r, string key)
		{
			return false;
		}

		public static LoadedDevice TryLoad(string key, Func<string, LoadedDevice> legacy, bool onlyChanged = false)
		{
			return null;
		}
	}
}
