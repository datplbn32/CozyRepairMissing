using System.Collections.Generic;
using System.Text.RegularExpressions;
using UnityEngine;

namespace Unscrewed.Studio
{
	public static class JobBaker
	{
		public static readonly Dictionary<string, string> GameVi;

		public static readonly string[] TierVi;

		public static readonly (string css, string en, string vi)[] Paints;

		private const RegexOptions Rx = RegexOptions.ECMAScript | RegexOptions.CultureInvariant;

		private static readonly Regex TapeA;

		private static readonly Regex SolderA;

		private static readonly Regex RotateA;

		private static readonly Regex TracesA;

		private static readonly Regex BoardA;

		private static readonly Regex TapeB;

		private static readonly Regex SolderB;

		private static readonly Regex RotateB;

		private static readonly Regex TracesB;

		private static readonly Regex BoardB;

		private static float R4(double v)
		{
			return 0f;
		}

		public static List<string> FaultGames(string name, string breaks)
		{
			return null;
		}

		public static List<string> FaultHints(string name, string breaks)
		{
			return null;
		}

		public static DeviceData Bake(BuiltDevice b)
		{
			return null;
		}

		public static Box3Data DeviceBox(BuiltDevice b)
		{
			return null;
		}

		public static float AutoDist(Box3Data box, Vector3 outDir, float radius)
		{
			return 0f;
		}

		public static bool DistAuto(RecipePart rp, Recipe r)
		{
			return false;
		}

		public static Box3Data PartBox(Transform part, bool screw)
		{
			return null;
		}

		private static Vector3 Norm(float[] v)
		{
			return default;
		}

		private static JobState Game(BuiltDevice b, DeviceData d, HashSet<string> broken, HashSet<string> dust, HashSet<string> grime, bool trust, Dictionary<string, float> redo)
		{
			return null;
		}
	}
}
