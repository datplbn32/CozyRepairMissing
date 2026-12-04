using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class DeviceLoader
	{
		public const string BundleDir = "Devices";

		public const string DevicesPath = "Assets/Unscrewed/Devices";

		public const string ModelDir = "Models";

		public const string ModelExt = ".ypm";

		public const string ModelList = "ModelTxtJobs";

		private static HashSet<string> modelTxt;

		private static bool modelTxtRead;

		public static bool PreferModelTxt;

		public const string BundledList = "BundledJobs";

		private static HashSet<string> bundled;

		private static bool bundledRead;

		private static bool? useRecipes;

		private static Transform modelHolder;

		public static bool PreferBundles;

		public static bool UseRecipes
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		private static Transform ModelHolder => null;

		public static string BundlePath(string key)
		{
			return null;
		}

		public static bool HasModelTxt(string key)
		{
			return false;
		}

		public static bool HasBundle(string key)
		{
			return false;
		}

		public static bool CanLoad(string key)
		{
			return false;
		}

		public static LoadedDevice Load(string key)
		{
			return null;
		}

		public static LoadedDevice LoadLegacy(string key)
		{
			return null;
		}

		public static LoadedDevice LoadModelTxt(string key)
		{
			return null;
		}

		public static byte[] ReadStreaming(string rel)
		{
			return null;
		}
	}
}
