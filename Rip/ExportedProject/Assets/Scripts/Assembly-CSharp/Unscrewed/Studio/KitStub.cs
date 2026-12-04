using Newtonsoft.Json.Linq;
using UnityEngine;

namespace Unscrewed.Studio
{
	public static class KitStub
	{
		public sealed class Marker : MonoBehaviour
		{
			public string kind;
		}

		private static Shader lit;

		private static Shader Lit => null;

		private static float P(JObject p, string k, float d)
		{
			return 0f;
		}

		public static Transform Make(RecipePiece pc, RecipePart rp, Recipe r, Transform parent, BuiltDevice b)
		{
			return null;
		}

		private static void Place(Transform t, RecipePiece pc)
		{
		}

		private static Material SlotMaterial(RecipePart rp, Recipe r, RecipeMat rm, BuiltDevice b)
		{
			return null;
		}

		private static Material Fixed(KitMat km, RecipePart rp, BuiltDevice b)
		{
			return null;
		}

		private static void Transparent(Material m)
		{
		}

		private static Transform Stub(RecipePiece pc, RecipePart rp, Recipe r, Transform parent, BuiltDevice b, RecipeMat rm)
		{
			return null;
		}
	}
}
