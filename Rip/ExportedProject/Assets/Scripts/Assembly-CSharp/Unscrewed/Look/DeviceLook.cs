using System;
using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class DeviceLook
	{
		public struct LookOrigin
		{
			public Color baseLin;

			public float rough;

			public float metal;

			public float cc;

			public float ccr;
		}

		public static float AtlasPlasticRough;

		private static Shader shader;

		private static JObject matData;

		private static readonly Dictionary<Mesh, float> baseAmount;

		private static readonly Dictionary<Mesh, Mesh> cloneOf;

		private static JArray lastEntries;

		private static string lastDeviceKey;

		private static JArray lastDevice;

		public static IReadOnlyCollection<Mesh> InPlace;

		private static HashSet<Mesh> inPlace;

		private static readonly Dictionary<Material, (Color c, float r)> unaged;

		private static readonly Dictionary<string, Vector4> Calm;

		public static float PropDeep;

		private static readonly List<(Material m, Color deep, float deepRough, Color own, float ownRough, Vector4 calm)> counterProps;

		private static JObject alphaData;

		private static string alphaKey;

		public static readonly Dictionary<string, LookOrigin> EditedFrom;

		private static readonly List<Vector4> tmp;

		private static readonly Dictionary<Mesh, float> nowAmount;

		private static readonly Dictionary<Mesh, float> baseOld;

		public static Shader Shader => null;

		public static float WearAll
		{
			get
			{
				return 0f;
			}
			set
			{
			}
		}

		private static bool AtlasSelfGlow(Material src)
		{
			return false;
		}

		public static void SetComicLevel(int index)
		{
		}

		private static JArray Entries(string group, string key)
		{
			return null;
		}

		private static JToken ReadMaterials(string group, string key)
		{
			return null;
		}

		public static void Apply(Transform inner, DeviceData data, int jobIndex)
		{
		}

		private static void ApplyLook(Transform inner, DeviceData data, int jobIndex)
		{
		}

		public static void SetWear(Transform obj, float k)
		{
		}

		public static float WearLeft(Transform obj)
		{
			return 0f;
		}

		public static Action<float> WearFader(Transform obj)
		{
			return null;
		}

		public static bool HasGlow(Transform root)
		{
			return false;
		}

		public static void Renew(Transform obj)
		{
		}

		public static void Remesh(Mesh old, Mesh fresh)
		{
		}

		public static void SetWearWipe(Material m, Texture t)
		{
		}

		public static void NoWear(Transform obj)
		{
		}

		public static void ApplyProp(Transform root, string name, bool rich)
		{
		}

		private static void FlattenDriverCap(Transform root)
		{
		}

		public static void PropsAtCounter(bool on)
		{
		}

		private static bool IsGltf(Material m)
		{
			return false;
		}

		private static bool PlainBox(Renderer rend)
		{
			return false;
		}

		private static bool HiddenHelper(Renderer rend)
		{
			return false;
		}

		private static bool ConvertRenderer(Renderer rend, JArray entries, LookOwner owner, bool broken, string hint = null, string key = null, string partId = null)
		{
			return false;
		}

		private static void SetVertexColors(Renderer rend)
		{
		}

		private static float Get(Material m, string n, float d)
		{
			return 0f;
		}

		private static JToken AlphaMapFor(Color baseLin, float rough, float metal)
		{
			return null;
		}

		private static Color Linear(Material m, string n, Color d)
		{
			return default;
		}

		private static float F(JToken t, string k, float d)
		{
			return 0f;
		}

		private static JToken Match(Material src, JArray entries, Color baseLin, float rough, float metal, float cc, float ccr, bool map, bool mr, bool blend)
		{
			return null;
		}

		public static void RegisterEdit(Material edited, Material original)
		{
		}

		private static Material Convert(Material src, JArray entries, bool broken, out bool opaque, string hint = null, string key = null, string partId = null, int slot = -1)
		{
			opaque = default;
			return null;
		}

		private static Material ConvertLook(Material src, JArray entries, bool broken, out bool opaque)
		{
			opaque = default;
			return null;
		}

		private static Mesh Own(MeshFilter mf, LookOwner owner)
		{
			return null;
		}

		private static bool Bake(Renderer rend, Matrix4x4 toInner, float tile, Vector3 offset, float amount, LookOwner owner, float old, Vector3 up, out OldLook.MeshBox box)
		{
			box = default;
			return false;
		}

		private static void SetAmount(Mesh mesh, float k)
		{
		}

		internal static void Forget(Mesh m)
		{
		}

		private static void Prune()
		{
		}

		private static void DropDead<K, V>(Dictionary<K, V> d) where K : UnityEngine.Object
		{
		}
	}
}
