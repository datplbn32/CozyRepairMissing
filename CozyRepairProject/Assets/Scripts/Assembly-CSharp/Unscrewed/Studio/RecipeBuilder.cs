using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Studio
{
	public static class RecipeBuilder
	{
		private static Transform holder;

		private static BuiltDevice last;

		public const string ScaledSuffix = "#s";

		public static readonly Dictionary<string, (float rough, float metal)> Presets;

		private static Transform Holder => null;

		private static void Kill(Object o)
		{
		}

		public static void Release(BuiltDevice b)
		{
		}

		public static BuiltDevice Build(Recipe r, LoadedDevice baseDev)
		{
			return null;
		}

		private static Transform WrapScaled(Transform node, Vector3 scale)
		{
			return null;
		}

		public static BuiltDevice BuildForLoad(Recipe r, LoadedDevice baseDev)
		{
			return null;
		}

		public static float BaseScrewScale(DeviceData d, PartData p)
		{
			return 0f;
		}

		private static bool Same(float[] a, float[] b)
		{
			return false;
		}

		private static void Place(Transform t, float[] at, float[] rot, JToken scale)
		{
		}

		public static double[] ThreeQuat(float[] rot)
		{
			return null;
		}

		public static Quaternion Euler(float[] rot)
		{
			return default;
		}

		public static List<Material> Slots(Transform part)
		{
			return null;
		}

		public static int PieceSlots(RecipePiece pc, LoadedDevice baseDev)
		{
			return 0;
		}

		public static Color GetLinear(Material m, string n, Color d)
		{
			return default;
		}

		private static void SetLinear(Material m, string n, Color lin)
		{
		}

		private static bool IsHdr(Material m, string n)
		{
			return false;
		}

		private static float GetF(Material m, string n, float d)
		{
			return 0f;
		}

		public static bool ParseHex(string hex, out Color c)
		{
			c = default;
			return false;
		}

		public static string Hex(Color srgb)
		{
			return null;
		}

		public static Color SrgbOf(Material m)
		{
			return default;
		}

		public static bool SameColour(Color srgb, Color want)
		{
			return false;
		}

		private static void ApplyMats(RecipePart rp, Recipe r, Transform node, BuiltDevice b)
		{
		}

		public static Box3Data BoxIn(Transform root, Matrix4x4 toFrame)
		{
			return null;
		}
	}
}
