using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using UnityEngine;
using Unscrewed.Flow;

namespace Unscrewed.Gameplay
{
	public static class Damage
	{
		public sealed class Pick
		{
			public string kind;

			public string tex;

			public float scale;

			public string game;
		}

		private sealed class Packed
		{
			private readonly byte[] b;

			private int o;

			public Packed(byte[] bytes, int start)
			{
			}

			private uint Varint()
			{
				return 0u;
			}

			private int Zigzag()
			{
				return 0;
			}

			public float[] Floats(bool present, int stride, bool keep)
			{
				return null;
			}

			public int[] Ints(bool present, bool keep)
			{
				return null;
			}
		}

		private sealed class Look
		{
			public Texture2D map;

			public Texture2D bump;

			public Texture2D ember;
		}

		public const string Prefix = "damage";

		private static List<Object> made;

		private static bool quiet;

		private static readonly Dictionary<string, Texture2D> tex;

		private static readonly int OffsetFactor;

		private static readonly int OffsetUnits;

		private static Texture2D halo;

		public static Dictionary<string, Pick> PicksOf(LevelPlan.Entry plan)
		{
			return null;
		}

		public static int Show(string key, Dictionary<string, Transform> broken, Dictionary<string, Pick> picks, List<Object> into)
		{
			return 0;
		}

		public static Dictionary<string, string> KindsOf(string key)
		{
			return null;
		}

		private static JObject Meta(string key, out Packed pk, out TextAsset ta)
		{
			pk = null;
			ta = null;
			return null;
		}

		private static Texture2D Tex(string name)
		{
			return null;
		}

		public static void Clear()
		{
		}

		public static int Add(string key, Dictionary<string, Transform> broken, Dictionary<string, Pick> picks = null)
		{
			return 0;
		}

		private static int Generate(string id, Transform obj, Pick pick)
		{
			return 0;
		}

		private static void Clip(List<Vector3> poly, List<Vector3> tmp, Vector3 axis, float at, bool keepAbove)
		{
		}

		private static int[] I(JArray a)
		{
			return null;
		}

		public static void Remove(Transform obj)
		{
		}

		private static float[] F(JToken t)
		{
			return null;
		}

		private static GameObject Build(JToken m, float[] pos, float[] nrm, float[] uv, int[] idx, Transform obj, string kind, int k, float ph, Pick pick = null)
		{
			return null;
		}

		private static void Layer(GameObject parent, Mesh mesh, Material mat, string name)
		{
		}

		private static Texture2D SootHalo()
		{
			return null;
		}

		private static Material DecalMaterial(string kind, float rough, float bump, bool ember, float emissive, Look lk = null)
		{
			return null;
		}

		private static Material SolidMaterial(JObject so)
		{
			return null;
		}
	}
}
