using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class PaintCoat
	{
		private class Target
		{
			public Material mat;

			public float tone;
		}

		private struct Sample
		{
			public Vector3 at;

			public Vector3 n;

			public int g;

			public float tu;

			public float tv;

			public int c;

			public int side;

			public bool fill;

			public byte gen;
		}

		private class Bristle
		{
			public float o;

			public float w;

			public int s;
		}

		private class Stroke
		{
			public int side;

			public float depth;

			public Vector2? last;

			public Vector2? lastN;

			public Vector2? headN;

			public Vector2? lastWet;

			public List<Bristle> bristles;

			public int pen;

			public Color col;

			public Color[] shades;
		}

		private const int MAX_GROUPS = 64;

		public static readonly string[] SIDES;

		private const float SIDE_COS = 0.5f;

		private const float PART_COS = 0.72f;

		private const float BRUSH_R = 0.125f;

		private const float TILE_PAD = 1.06f;

		private const float CORE = 0.82f;

		private const int WET = 40;

		private const float WET_LIFE = 1.2f;

		private const float FINISH_DUR = 0.6f;

		private const int BRISTLES = 14;

		private static readonly Matrix4x4 Mirror;

		private Vector4 sameCol;

		public static Color? SameHint;

		public static List<Transform> AlsoParts;

		public static List<Vector4> SkipBalls;

		public readonly List<Transform> also;

		public readonly List<Renderer> meshes;

		public readonly Transform part;

		private readonly HashSet<Renderer> mine;

		public static bool Legacy;

		private string lastSide;

		public bool done;

		public int pen;

		public bool whole;

		public readonly string face;

		private int[] colors;

		private readonly Transform root;

		private readonly List<Target> targets;

		private readonly List<Material> ownCopies;

		private readonly List<(Renderer r, Material[] ms)> ownOrig;

		private readonly Dictionary<Renderer, int> gid;

		private List<Sample> samples;

		private readonly HashSet<int> touched;

		private Vector3 centre;

		private Vector3 extent;

		private Vector3 invS;

		private readonly int T;

		private readonly Canvas2D ctx;

		private readonly Texture2D tex;

		private readonly Color32[] buf;

		private bool dirty;

		private bool anyPaint;

		private Stroke stroke;

		private readonly List<(int side, float u, float v, float t)> wet;

		private float clock;

		private float sweep;

		private Matrix4x4 uInv;

		private readonly Vector4[] uWet;

		private int uWetN;

		private Vector4 uShine;

		private readonly List<Mesh> grouped;

		public static string ProfText;

		public static bool WetLook;

		public int sideOnly;

		private const int DEPTH_N = 48;

		private Texture2D depthTex;

		public static bool FrontOnly;

		private const float KEEP_CELL = 0.001f;

		private Vector4[] penFx;

		private const int PAL_MAX = 40;

		private readonly Vector4[] palCol;

		private readonly Vector4[] palFx;

		private static readonly int FloodFxId;

		private Vector3? lastHit3;

		private const int SAMPLE_N = 20;

		public static bool Paint3D;

		private readonly float[] stepPx;

		private readonly float[] step3;

		private readonly float[] cellArea;

		private List<int>[] near;

		private Bounds partBox;

		private readonly List<(int side, float x, float y, float h, Color col, float t0, float dur)> growing;

		private readonly Vector2?[] lastDab;

		public static int BLEED;

		public static Vector3? HeadAcrossWorld;

		public static bool FlatBrush;

		private const float HEAD_DEPTH = 0.28f;

		public static double UploadMs;

		private static readonly Dictionary<long, Texture2D> staging;

		private static readonly int FloodInvId;

		private static readonly int FloodCId;

		private static readonly int FloodSId;

		private static readonly int FloodTexelId;

		private static readonly int FloodWetId;

		private static readonly int FloodSameId;

		private static readonly int FloodPalId;

		private static readonly int FloodPalFxId;

		private static readonly int FloodPalNId;

		private static readonly int FloodWetNId;

		private static readonly int FloodWetRId;

		private static readonly int FloodShineId;

		private static readonly int FloodEdgeId;

		private Matrix4x4 pushedInv;

		private Vector4 pushedShine;

		private Vector4 pushedSame;

		private Vector3 pushedC;

		private Vector3 pushedS;

		private int pushedWetN;

		private int pushedTargets;

		private int pushedMats;

		private int pushedPalN;

		private bool pushedPart;

		private readonly Vector4[] pushedPal;

		private readonly Vector4[] pushedPalFx;

		private float sweepUpTo;

		public string shineFace;

		private bool noDepth;

		private bool disposed;

		private Matrix4x4 ToRoot => default;

		private Matrix4x4 FromRoot => default;

		private float R => 0f;

		public bool AnyPaint => false;

		public Vector4 Fx { get; private set; }

		public string StrokeSide => null;

		public int SampleCount => 0;

		public bool NoDepth
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static Vector3 FaceDir(string f)
		{
			return default;
		}

		private static int AxisOf(int side)
		{
			return 0;
		}

		public static List<Vector4> ParseSkip(List<string> lines)
		{
			return null;
		}

		private static Vector4 PictureColour(Transform part, HashSet<Renderer> keep = null)
		{
			return default;
		}

		public bool Mine(Renderer r)
		{
			return false;
		}

		private static Color Lin(Material m)
		{
			return default;
		}

		private static Color Emis(Material m)
		{
			return default;
		}

		private static bool Clear(Material m)
		{
			return false;
		}

		private static float Metal(Material m)
		{
			return 0f;
		}

		private static (float, float, float) Hsl(Color c)
		{
			return default;
		}

		private static float HueGap(float a, float b)
		{
			return 0f;
		}

		public static bool SameColour(Material m, Material r)
		{
			return false;
		}

		private static Material OneMat(Renderer r)
		{
			return null;
		}

		private static List<Renderer> PartGroup(Transform part, Material reference, Func<Transform, int> ownerOf, int ix, out Material rf)
		{
			rf = null;
			return null;
		}

		public static List<Renderer> ColourGroup(Transform root, Material r)
		{
			return null;
		}

		private static bool Paintable(Material m)
		{
			return false;
		}

		private static float AreaOf(Renderer r)
		{
			return 0f;
		}

		public static Material MainColour(Transform root, Material prefer)
		{
			return null;
		}

		private Bounds RootBox()
		{
			return default;
		}

		private List<(Renderer, Vector3, Vector3)> SideHits(Bounds box, string f, int n)
		{
			return null;
		}

		public PaintCoat(Transform root, Material reference, int[] colors, List<Transform> parts, string face, int res = 256, Transform only = null, bool widen = true, bool sameOnly = false)
		{
		}

		private void BuildDepth()
		{
		}

		private void SetBox()
		{
		}

		private (float, float) TileUV(int side, Vector3 p)
		{
			return default;
		}

		public void Resample()
		{
		}

		private static (int, int, int) Cell(Vector3 p, float cs)
		{
			return default;
		}

		private static Dictionary<(int, int, int), List<int>> KeptGrid(List<Sample> keep)
		{
			return null;
		}

		private static int Kept(Dictionary<(int, int, int), List<int>> g, List<Sample> keep, Vector3 at, int side)
		{
			return 0;
		}

		private int SideOf(Vector3 n)
		{
			return 0;
		}

		public void SetPen(int i)
		{
		}

		public void SetColors(int[] c)
		{
		}

		public void SetFx(Vector4 fx)
		{
		}

		public void SetPenFx(Vector4[] fx)
		{
		}

		private static Color Shade(int hex, float k)
		{
			return default;
		}

		private void LoadStroke(Stroke s)
		{
		}

		public int GroupOf(Renderer r)
		{
			return 0;
		}

		public void Lift()
		{
		}

		public string Brush(Ray ray, Renderer hitR, Vector3 hitPoint, Vector3 hitNormal, bool hasHit, bool cont)
		{
			return null;
		}

		private static float Hyp(float a, float b)
		{
			return 0f;
		}

		private void Patch(Sample q, Color col, float dur = 0.22f, float delay = 0f)
		{
		}

		private void Dab(int side, float u, float v, float rad, Color col)
		{
		}

		private void Grow()
		{
		}

		private void BuildNear()
		{
		}

		public int AutoFill()
		{
			return 0;
		}

		private void Warm()
		{
		}

		private void Draw(Stroke s, Vector2? from, float x, float y, Canvas2D into = null)
		{
		}

		private void DrawFlat(Stroke s, Vector2? from, float x, float y, Canvas2D c)
		{
		}

		internal void Follow()
		{
		}

		public void Update(float dt)
		{
		}

		private bool SendRect(RectInt r)
		{
			return false;
		}

		private bool PushChanged()
		{
			return false;
		}

		public void PushAll()
		{
		}

		private void Push()
		{
		}

		private void FillAsked(float upTo, string f = null, float from = -9f)
		{
		}

		public float Coverage()
		{
			return 0f;
		}

		public float BiggestGap()
		{
			return 0f;
		}

		public float PenShare()
		{
			return 0f;
		}

		public (int, float) AskedColour()
		{
			return default;
		}

		public List<Vector3> Dry()
		{
			return null;
		}

		private Bounds PartBox()
		{
			return default;
		}

		public float DryShare(string f)
		{
			return 0f;
		}

		public string MostDrySide()
		{
			return null;
		}

		public int SamplesOn(string f)
		{
			return 0;
		}

		public float AreaOn(string f)
		{
			return 0f;
		}

		public string BiggestSide()
		{
			return null;
		}

		public bool BroadEnough(string f)
		{
			return false;
		}

		public List<Vector3> DryOn(Func<string, bool> on)
		{
			return null;
		}

		public float Finish()
		{
			return 0f;
		}

		public void Seal(bool fill = true)
		{
		}

		public void FillRest()
		{
		}

		private void FillCanvas()
		{
		}

		public byte[] PicturePng()
		{
			return null;
		}

		private void WholeCoat()
		{
		}

		public bool Recall(byte[] png, int pen)
		{
			return false;
		}

		public List<Transform> Owners(List<Transform> parts)
		{
			return null;
		}

		public void Dispose()
		{
		}
	}
}
