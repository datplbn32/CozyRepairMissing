using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Studio
{
	public static class PieceTextures
	{
		private sealed class Fp
		{
			public int w;

			public int h;

			public Color32[] px;
		}

		public static bool On;

		public const string Proxy = "proxy@";

		public const float Same = 3f;

		private const int Thumb = 16;

		private static readonly Dictionary<Texture, Fp> prints;

		private static readonly Dictionary<(Material, int), Fp> wanted;

		private static Texture2D reader;

		public static int LastShared;

		public static int LastFreed;

		public static void Share(Transform baseRoot, List<Transform> pieces, List<Material> made)
		{
		}

		private static bool UnderAny(Transform t, HashSet<Transform> roots)
		{
			return false;
		}

		private static Texture Find(Fp fp, List<Texture> pool)
		{
			return null;
		}

		private static float Diff(Fp a, Fp b)
		{
			return 0f;
		}

		private static Fp Print(Texture t)
		{
			return null;
		}
	}
}
