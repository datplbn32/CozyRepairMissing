using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class DirtTex
	{
		public const string Root = "Dirt/Tex";

		public const string AssetRoot = "Assets/Unscrewed/Resources/Dirt/Tex";

		public static readonly DirtLook[] ToolLooks;

		private static readonly Dictionary<string, Texture2D> cache;

		private const int SampleCell = 128;

		public static string Key(DirtLook l)
		{
			return null;
		}

		public static Texture2D Load(DirtLook l, string name)
		{
			return null;
		}

		public static List<Texture2D> All(DirtLook l)
		{
			return null;
		}

		public static void Forget()
		{
		}

		public static string SafeName(string s)
		{
			return null;
		}

		public static byte[] BakeSample(DirtLook look, int n, double seed)
		{
			return null;
		}
	}
}
