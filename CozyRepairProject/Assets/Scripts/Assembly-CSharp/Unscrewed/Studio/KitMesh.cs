using System;
using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace Unscrewed.Studio
{
	public static class KitMesh
	{
		public sealed class Ctx
		{
			public readonly JObject p;

			public readonly string slotHex;

			public readonly bool hasSlot;

			public readonly List<string> notes;

			public Ctx(JObject p, string slotHex, bool hasSlot)
			{
			}

			private JToken T(string k)
			{
				return null;
			}

			public float F(string k, float d, float min = -1000000f, float max = 1000000f)
			{
				return 0f;
			}

			public int I(string k, int d, int min = -1000000, int max = 1000000)
			{
				return 0;
			}

			public bool B(string k, bool d)
			{
				return false;
			}

			public string S(string k, string d)
			{
				return null;
			}

			public bool Has(string k)
			{
				return false;
			}

			public int Col(string k, int d)
			{
				return 0;
			}

			public JArray A(string k)
			{
				return null;
			}

			public KitMat Main(int defHex, float rough = 0.45f, float metal = 0f, string k = "color")
			{
				return null;
			}
		}

		public sealed class Build
		{
			private readonly List<(KitMat mat, KitGeo geo)> parts;

			public int Tris => 0;

			public KitGeo Of(KitMat m)
			{
				return null;
			}

			public void Add(KitGeo g, KitMat m)
			{
			}

			public void Add(KitGeo g, KitMat m, Matrix4x4 at)
			{
			}

			public void Add(Build other, Matrix4x4 at)
			{
			}

			internal KitShape ToShape(string name)
			{
				return null;
			}
		}

		private sealed class TexCache
		{
			private readonly int cap;

			private readonly Dictionary<string, LinkedListNode<(string key, Texture2D tex)>> map;

			private readonly LinkedList<(string key, Texture2D tex)> order;

			public TexCache(int cap)
			{
			}

			public Texture2D Get(string key, Func<Texture2D> make)
			{
				return null;
			}

			public void Clear()
			{
			}
		}

		private static readonly Dictionary<string, Action<Ctx, Build>> Builders;

		private static readonly HashSet<string> SlotTinted;

		private const int MeshCap = 1500;

		private static readonly Dictionary<string, LinkedListNode<(string key, KitShape shape)>> cache;

		private static readonly LinkedList<(string key, KitShape shape)> lru;

		private static readonly TexCache labels;

		private static readonly TexCache boards;

		private static readonly Dictionary<string, Vector3> PortSizes;

		public static IReadOnlyCollection<string> Kinds => null;

		public static bool Builds(string kind)
		{
			return false;
		}

		private static Dictionary<string, Action<Ctx, Build>> MakeBuilders()
		{
			return null;
		}

		public static KitShape Get(string kind, JObject p, bool hasSlot, string slotHex = null)
		{
			return null;
		}

		private static void Drop(LinkedListNode<(string key, KitShape shape)> node)
		{
		}

		private static void Kill(UnityEngine.Object o)
		{
		}

		public static void Clear()
		{
		}

		private static void ClearTextures()
		{
		}

		private static Texture2D LabelTex(string text, float w, float l, string color, string bg, int weight)
		{
			return null;
		}

		private static Texture2D DecalTex(string key, float w, float l, Action<KitCanvas, int, int> draw, int px = 256)
		{
			return null;
		}

		public static KitGeo RBox(float w, float h, float d, float? r = null)
		{
			return null;
		}

		public static KitGeo Cyl(float r, float h, string axis = "y", int seg = 28, float? rTop = null)
		{
			return null;
		}

		private static Matrix4x4 Axis(string axis, bool torus)
		{
			return default;
		}

		public static KitGeo Box(float w, float h, float d)
		{
			return null;
		}

		public static KitGeo Slab(float w, float h, float l, float r, float bevel)
		{
			return null;
		}

		private static void Shell(Ctx c, Build o)
		{
		}

		private static List<KitOutline> Holes(Ctx c)
		{
			return null;
		}

		public static Build Screw(string kind, float size, KitMat m)
		{
			return null;
		}

		private static Matrix4x4 At(float x, float y, float z, float rx = 0f, float ry = 0f, float rz = 0f)
		{
			return default;
		}

		private static void AddLabel(Build o, string text, float w, float l, Matrix4x4 at, string color = "#e8e4da", string bg = null, int face = 1, int weight = 700)
		{
		}

		public static Func<float> Rng(double seed)
		{
			return null;
		}

		private static int Round(float v)
		{
			return 0;
		}

		private static void AddParts(Dictionary<string, Action<Ctx, Build>> b)
		{
		}

		private static int Hex(Color c)
		{
			return 0;
		}

		private static List<Vector3> Points(Ctx c, string k)
		{
			return null;
		}

		private static Vector2 Vec2(Ctx c, string k, Vector2 d)
		{
			return default;
		}

		private static KitGeo RBoxSeg(float w, float h, float d, float r, int segments)
		{
			return null;
		}

		private static Build Knob(float r, float h, KitMat body, int indicator, string axis)
		{
			return null;
		}

		private static Build Battery(float r, float len, KitMat wrap, int band)
		{
			return null;
		}

		private static Build Fan(float size, float h, KitMat frame, int blades, int bladeColor)
		{
			return null;
		}

		private static Build Blower(float r, float h, KitMat m)
		{
			return null;
		}

		private static Build Heatsink(float w, float l, float h, int fins, KitMat m)
		{
			return null;
		}

		private static Build Port(string kind, Ctx c)
		{
			return null;
		}

		private static Build Speaker(float r, float depth, KitMat frame)
		{
			return null;
		}

		private static Build Motor(float r, float len, KitMat can)
		{
			return null;
		}

		private static void Board(Ctx c, Build o)
		{
		}

		private static void Pcb(Ctx c, Build o, float w, float l, float t, float seed, List<float[]> chips, List<(float x, float z, float r, float h, int? col)> caps)
		{
		}

		private static Vector2 PcbNormal(Vector2 a, Vector2 b)
		{
			return default;
		}

		private static Color Tone(Color baseSrgb, Color to, float f)
		{
			return default;
		}

		private static Texture2D PcbTexture(float bw, float bl, string color, float seed, List<float[]> chips, List<(float x, float z, float r, float h, int? col)> caps)
		{
			return null;
		}
	}
}
