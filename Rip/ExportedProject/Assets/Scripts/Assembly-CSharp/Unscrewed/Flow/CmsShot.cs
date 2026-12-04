using UnityEngine;

namespace Unscrewed.Flow
{
	public static class CmsShot
	{
		private static bool on;

		private static bool solid;

		private static bool hideUi;

		private static bool tuned;

		private static string tier;

		private static float? scale;

		private static float? surface;

		private static int? msaa;

		private static bool? lite;

		private static bool? fxaa;

		private static bool? bloom;

		private static bool? grain;

		private static bool? half;

		private static bool? dBatch;

		private static bool? dFly;

		private static bool? dRelief;

		private static bool? dOneAxis;

		private static bool? dBig;

		private static bool? dEdge;

		private static int? dCap;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Hook()
		{
		}

		public static void Begin()
		{
		}

		public static void End()
		{
		}
	}
}
