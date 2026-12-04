using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class DamageTex
	{
		public const string Root = "Damage/Tex";

		public const string AssetRoot = "Assets/Unscrewed/Resources/Damage/Tex";

		public const string BumpSuffix = "_bump";

		public const string EmberSuffix = "_ember";

		public static readonly string[] Kinds;

		private static readonly Dictionary<string, (string vi, string en)> names;

		private static readonly Dictionary<string, Texture2D> cache;

		public static string NameVi(string kind)
		{
			return null;
		}

		public static string NameEn(string kind)
		{
			return null;
		}

		public static bool Known(string kind)
		{
			return false;
		}

		public static (float, float) Surface(string kind)
		{
			return default;
		}

		public static string KindForGame(string game)
		{
			return null;
		}

		public static string FindKind(string name)
		{
			return null;
		}

		private static Texture2D Get(string kind, string file)
		{
			return null;
		}

		public static Texture2D Load(string kind, string name)
		{
			return null;
		}

		public static Texture2D Bump(string kind, string name)
		{
			return null;
		}

		public static Texture2D Ember(string kind, string name)
		{
			return null;
		}

		private static bool IsAux(string n)
		{
			return false;
		}

		public static List<Texture2D> All(string kind)
		{
			return null;
		}

		public static void Forget()
		{
		}
	}
}
