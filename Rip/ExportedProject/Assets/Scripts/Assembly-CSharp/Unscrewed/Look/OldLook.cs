using System.Collections.Generic;
using System.Text.RegularExpressions;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class OldLook
	{
		private struct Entry
		{
			public WearKind kind;

			public float amount;

			public WearWhere where;

			public string on;

			public Entry(WearKind k, float a, WearWhere w, string o = null)
			{
				kind = WearKind.None;
				amount = 0f;
				where = WearWhere.Auto;
				on = null;
			}
		}

		public struct MeshBox
		{
			public Renderer r;

			public Vector3 min;

			public Vector3 max;

			public int round;

			public float lo;

			public float hi;
		}

		public static readonly int ClassId;

		public static readonly int BrokenId;

		public static readonly int OnlyId;

		private static readonly int GlobalId;

		private static readonly int DebugId;

		private static readonly int GlobalBId;

		public static readonly int WearId;

		public static readonly int WhereId;

		public static readonly int BoxCId;

		public static readonly int BoxHId;

		public static readonly int UpId;

		public static readonly int SpotsId;

		public static readonly int RevealId;

		public static readonly int RevealKId;

		private static readonly int ColId;

		private static readonly int MaskId;

		public static bool Enabled;

		public static float Strength;

		public static float MaskScale;

		public static float ColourScale;

		public static bool PolishOnInstall;

		public static bool ClassDefaults;

		public static float AuthoredStrength;

		private static Texture2DArray colours;

		private static Texture2D mask;

		private static float force;

		private static bool debug;

		private static readonly int ShineId;

		private static readonly int ShineKId;

		private static readonly Regex PcbName;

		private static readonly Regex OpticName;

		private static readonly Regex WoodName;

		private static readonly Regex RubberName;

		private static readonly Regex FabricName;

		private static readonly Dictionary<OldClass, Entry[]> Defaults;

		public static Dictionary<string, string> Tasks;

		public static float Boost;

		public static bool CleanToolAge;

		private static readonly (string task, Entry e)[] TaskAge;

		private static readonly Vector4[] spotBuf;

		private static readonly List<(Vector3 p, float r)> spotList;

		private static JObject overrides;

		public static float Force
		{
			get
			{
				return 0f;
			}
			set
			{
			}
		}

		public static bool DebugClasses
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static float NeutralCap => 0f;

		public static float NeutralDust => 0f;

		public static void EnsureGlobals()
		{
		}

		public static void SetShine(Vector3 dir, float pos, float width, float strength, float pulse)
		{
		}

		public static void ShineOff()
		{
		}

		private static void Push(bool ok = true)
		{
		}

		public static void Refresh()
		{
		}

		public static float PartAmount(bool dirt, bool broken, bool screw, int jobIndex, double rnd, string deviceKey)
		{
			return 0f;
		}

		public static OldClass Classify(Color gamma, float rough, float metal, bool blend, bool map, bool sheen, string name, string key, string partId, int slot)
		{
			return OldClass.None;
		}

		public static bool Suits(WearKind k, OldClass c)
		{
			return false;
		}

		private static bool OnFits(string on, OldClass c)
		{
			return false;
		}

		private static OldClass Claim(string on, OldClass c)
		{
			return OldClass.None;
		}

		private static T Parse<T>(string s, T d) where T : struct
		{
			return default;
		}

		public static Vector3 UpOf(string s)
		{
			return default;
		}

		private static bool Has(string tasks, string t)
		{
			return false;
		}

		private static bool Neutral(WearKind k)
		{
			return false;
		}

		private static bool TaskKind(WearKind k, string tasks)
		{
			return false;
		}

		private static WearKind Substitute(WearKind k)
		{
			return WearKind.None;
		}

		private static Entry[] NeutralAge(OldClass c)
		{
			return null;
		}

		private static void Tone(List<Entry> authored, OldClass cls, string tasks, out Entry? e0, out Entry? e1)
		{
			e0 = null;
			e1 = null;
		}

		public static void SetupPart(List<MeshBox> boxes, PartData pd, DeviceData data, float tile, Vector3 off, Vector3 up)
		{
		}

		public static int RevealKind(Transform obj)
		{
			return 0;
		}

		public static List<Material> PartMaterials(Transform obj, List<Material> into = null)
		{
			return null;
		}

		public static void SetReveal(List<Material> mats, Vector3 dir, float pos, float width, float glow, int kind, bool on)
		{
		}

		private static JObject Overrides(string key)
		{
			return null;
		}

		private static OldClass? Override(string key, string partId, int slot)
		{
			return null;
		}

		private static float DeviceAmount(string key)
		{
			return 0f;
		}
	}
}
