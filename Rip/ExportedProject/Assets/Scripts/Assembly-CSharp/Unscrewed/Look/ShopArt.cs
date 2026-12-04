using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class ShopArt
	{
		public enum Finish
		{
			None = 0,
			Glitter = 1,
			Metallic = 2,
			Pearl = 3,
			Chrome = 4,
			Holo = 5,
			Glow = 6,
			Gloss = 7
		}

		private static readonly Dictionary<string, Texture2D> balls;

		private static Sprite play;

		private static uint HashU(int x, int y)
		{
			return 0u;
		}

		private static float Hash(int x, int y)
		{
			return 0f;
		}

		public static Texture2D Ball(string css, Finish fx, bool disc = false)
		{
			return null;
		}

		public static Sprite Play()
		{
			return null;
		}
	}
}
