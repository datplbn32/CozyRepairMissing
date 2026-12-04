using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class WorldFx
	{
		private class Spark
		{
			public Texture2D tex;

			public Color color;

			public float opacityNow;

			public float rotation;

			public Vector3 pos;

			public Vector3 v;

			public Vector2 scale;

			public float life;

			public float max;

			public float? bubble;

			public float? ring;

			public float? grow;

			public float? gravity;

			public float? opacity;

			public float? size;

			public float? drag;

			public float? floor;

			public float hitT;

			public Vector3 hitN;

			public float spin;

			public bool hasRay;

			public Vector3 rayFrom;

			public Vector3 rayDir;

			public float r0;

			public float r1;

			public float len;

			public float w;

			public bool rich;

			public float rise;

			public float wobAmp;

			public float wobPh;

			public bool halo;

			public float peak;

			public float haloRise;

			public float haloSize;

			public float haloGrow;

			public bool note;

			public float swayAmp;

			public float swayHz;

			public float swayPh;

			public float rock;

			public float rot0;

			public float stretch;

			public Vector3 swirlAxis;

			public bool suck;

			public Vector3 target;

			public float suckSpeed;

			public float suckR;

			public float suckEnd;

			public float swirl;

			public Vector2 scale0;

			public bool shrinkOut;

			public bool streak;

			public float depth;
		}

		public struct Draw
		{
			public Matrix4x4 matrix;

			public Material material;

			public MaterialPropertyBlock mpb;
		}

		public enum FlyKind
		{
			Dust = 0,
			Lint = 1,
			Wet = 2,
			Rust = 3,
			Soot = 4,
			Suds = 5,
			Flake = 6,
			Peel = 7
		}

		private static readonly List<Spark> sparks;

		private static Texture2D puffTex;

		private static Texture2D sparkTex;

		private static Texture2D ringTex;

		private static Texture2D rayTex;

		private static Texture2D bubbleTex;

		private static Texture2D glossTex;

		private static int richCount;

		private const int RICH_MAX = 60;

		private static readonly Stack<Spark> pool;

		private static readonly List<Spark> born;

		private static Material mat;

		private static Mesh quad;

		private static readonly List<Draw> draws;

		private static readonly List<MaterialPropertyBlock> blocks;

		private static Camera cam;

		private const int SliceSize = 128;

		private const int MaxSlices = 48;

		private static RenderTexture atlas;

		private static bool atlasFailed;

		private static bool atlasDirty;

		private static readonly Dictionary<Texture2D, int> slices;

		private static Mesh batchMesh;

		private static readonly List<Vector3> bPos;

		private static readonly List<Vector3> bUv;

		private static readonly List<Vector4> bCol;

		private static readonly List<int> bTri;

		private static readonly int AtlasId;

		public const int BatchPass = 1;

		private static int batchQuads;

		public static bool Batched;

		private static int peak;

		private static Texture2D glowTex;

		private static Texture2D noteTex;

		private static Texture2D heartTex;

		private static Texture2D starTex;

		private static Texture2D note2Tex;

		private static Texture2D note3Tex;

		public const int FinaleCap = 120;

		private static Texture2D[] flakeTex;

		private static Texture2D[] rustTex;

		private static Texture2D[] grimeTex;

		private static Texture2D[] plasticTex;

		public static int Gulps;

		private static readonly List<Renderer> boundsScratch;

		private static readonly int MainTex;

		private static readonly int ColorId;

		public static bool Hidden;

		public static readonly List<Renderer> Over;

		private static readonly Comparison<Spark> FarFirst;

		public static Mesh BatchMesh => null;

		public static Material BatchMaterial => null;

		private static bool CleanFull => false;

		public static int Peak => 0;

		public static bool Sparkling => false;

		public static Camera Camera
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public static Mesh Quad => null;

		private static float R => 0f;

		public static Texture2D GlowTex => null;

		public static Texture2D NoteTex => null;

		public static Texture2D HeartTex => null;

		public static Texture2D StarTex => null;

		public static Texture2D Note3Tex => null;

		public static Texture2D Note2Tex => null;

		public static Texture2D RingTex => null;

		public static int Count => 0;

		private static void EnsureAtlas()
		{
		}

		private static void Register(Texture2D t)
		{
		}

		private static void Load()
		{
		}

		private static Color Lin(Color c)
		{
			return default;
		}

		public static void Sparkle(Vector3 at, Color c, int count, float spread, bool ring = false)
		{
		}

		public static void Note(Vector3 at, float size, Color c, float life, Vector3 v, int shape, float swayAmp, float swayHz, float glow = 0.35f)
		{
		}

		private static Texture2D MakeTex(int n, Func<float, float, float> alpha)
		{
			return null;
		}

		public static void Wisp(Vector3 at, float size, float stretch, Color c, float life, float peak, Vector3 v, float grow, float swirl, float swirlHz)
		{
		}

		public static void Halo(Vector3 at, float size, Color c, float life, float peak = 1f, float rise = 0.15f, Texture2D tex = null, Vector3 v = default(Vector3), float grow = 0f, float rotation = 0f)
		{
		}

		public static void Burst(Vector3 at, float size, Color c, bool big = true)
		{
		}

		public static void Foam(Vector3 at, Vector3 dir, float size, bool rich = false)
		{
		}

		public static void Suds(Vector3 at, float size, int n = 1)
		{
		}

		private static void FoamRich(Vector3 at, Vector3 dir, float size)
		{
		}

		public static bool Bubble(Vector3 at, float b, Vector3 v, float life, float rise, float wob, float drag = 2.2f)
		{
			return false;
		}

		private static Spark Rich(Vector3 at, float b, float life)
		{
			return null;
		}

		private static void PopSpecks(Spark b)
		{
		}

		public static Texture2D RustTex()
		{
			return null;
		}

		public static Texture2D GrimeTex()
		{
			return null;
		}

		public static Texture2D PlasticTex()
		{
			return null;
		}

		public static Texture2D FlakeTex()
		{
			return null;
		}

		private static Texture2D GlossBubble(int n)
		{
			return null;
		}

		public static void Dust(Vector3 at, Vector3 dir, float size, float fling = 1f)
		{
		}

		public static FlyKind FlyOf(string look)
		{
			return FlyKind.Dust;
		}

		private static void AimHit(Spark s)
		{
		}

		public static void DirtFly(Vector3 at, Vector3 dir, float size, Color col, FlyKind kind, int n, bool blown = false, float force = 0.5f, Vector3 outward = default(Vector3))
		{
		}

		public static void Blow(Vector3 at, Vector3 dir, float size, float fling = 1f)
		{
		}

		public static void Peanuts(Vector3 at, float size, int n = 10, float burst = 1f)
		{
		}

		public static void Flakes(Vector3 at, Vector3 dir, float size, float k = 1f, Color? own = null)
		{
		}

		public static void Mist(Vector3 at, Vector3 nose, float size, string look = null)
		{
		}

		public static void Aerosol(Vector3 at, Vector3 nose, float size, Color tint, float k = 1f)
		{
		}

		public static void SandDust(Vector3 at, Vector3 dir, float size, Color finish, float k = 1f)
		{
		}

		public static void Peel(Vector3 at, Vector3 dir, float size, string look = null, float k = 1f)
		{
		}

		public static void Suck(Vector3 at, Vector3 mouth, float size, string look = null, float k = 1f, Color? own = null)
		{
		}

		private static Color Hex(int h)
		{
			return default;
		}

		public static void Tick(float dt)
		{
		}

		private static void AddBorn()
		{
		}

		public static Bounds BoundsOf(Transform t)
		{
			return default;
		}

		public static void Clear()
		{
		}

		public static List<Draw> Collect(Camera camera)
		{
			return null;
		}
	}
}
