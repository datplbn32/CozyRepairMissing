using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using UnityEngine;
using Unscrewed.DirtBurst;

namespace Unscrewed.Gameplay
{
	public sealed class Dirt
	{
		private struct ReachTri
		{
			public Vector3 a;

			public Vector3 b;

			public Vector3 c;

			public Vector2 ua;

			public Vector2 ub;

			public Vector2 uc;

			public bool own;

			public static ReachTri Of(Vector3 a, Vector3 b, Vector3 c, Vector2 ua, Vector2 ub, Vector2 uc, bool own)
			{
				return default;
			}
		}

		private sealed class Cover
		{
			public Renderer under;

			public MeshRenderer over;

			public Material mat;

			public int sub;

			public Color colour;

			public Color glow;

			public float coat;

			public float dark;
		}

		public struct Style
		{
			public int hex;

			public float eBase;

			public float eDark;

			public float bump;

			public float rough;

			public Color tint;

			public Color haze;
		}

		private sealed class ReachPaint : CanvasPaint
		{
			private readonly CanvasPaint inner;

			private readonly Dirt d;

			private readonly float scale;

			public ReachPaint(CanvasPaint inner, Dirt d, float scale)
			{
			}

			public override Color At(float x, float y)
			{
				return default;
			}
		}

		private sealed class ShapePaint : CanvasPaint
		{
			private readonly float cx;

			private readonly float cy;

			private readonly float ux;

			private readonly float uy;

			private readonly float vx;

			private readonly float vy;

			private readonly float det;

			private readonly float la;

			private readonly float lb;

			private readonly float rc;

			private readonly float f;

			private readonly float streaks;

			private readonly float a0;

			private readonly float period;

			public ShapePaint(float cx, float cy, Vector2 U, Vector2 V, float det, float la, float lb, float rc, float f, float streaks, float a0)
			{
			}

			public override Color At(float x, float y)
			{
				return default;
			}
		}

		public class SharedTexels
		{
			public int placed;

			public int shared;

			public int dusty;

			public int sharedDusty;

			public float dustShare;

			public int size;

			public float sepSteps;

			public bool repacked;

			public string noRepack;

			public List<(string pair, int texels)> pairs;

			public float PlacedShare => 0f;

			public float DustyShare => 0f;
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass112_0
		{
			public Dirt _003C_003E4__this;

			public Func<float> r;

			public float baseLum;

			internal void _003CBuild_003Eb__1()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass112_1
		{
			public float[] area;

			public float big;

			public int first;

			internal float _003CBuild_003Eb__4(int i)
			{
				return 0f;
			}

			internal bool _003CBuild_003Eb__5(int i)
			{
				return false;
			}

			internal bool _003CBuild_003Eb__6(int i)
			{
				return false;
			}

			internal bool _003CBuild_003Eb__7(int i)
			{
				return false;
			}

			internal float _003CBuild_003Eb__8(int a)
			{
				return 0f;
			}

			internal float _003CBuild_003Eb__9(int i)
			{
				return 0f;
			}
		}

		[CompilerGenerated]
		private sealed class _003CBuild_003Ed__112 : IEnumerable<Task>, IEnumerable, IEnumerator<Task>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private Task _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Dirt _003C_003E4__this;

			private _003C_003Ec__DisplayClass112_1 _003C_003E8__1;

			private _003C_003Ec__DisplayClass112_0 _003C_003E8__2;

			private bool _003Cboth_003E5__2;

			private bool _003CinsideB_003E5__3;

			private Task _003Cpainted_003E5__4;

			private Task _003Cdrawn_003E5__5;

			Task IEnumerator<Task>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CBuild_003Ed__112(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<Task> IEnumerable<Task>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003CReachSteps_003Ed__189 : IEnumerable<Task>, IEnumerable, IEnumerator<Task>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private Task _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Dirt _003C_003E4__this;

			private Action<bool> done;

			public Action<bool> _003C_003E3__done;

			Task IEnumerator<Task>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CReachSteps_003Ed__189(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<Task> IEnumerable<Task>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003CSidesLeft_003Ed__201 : IEnumerable<(int, float)>, IEnumerable, IEnumerator<(int, float)>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private (int side, float left) _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Dirt _003C_003E4__this;

			private int[] _003C_003E7__wrap1;

			private int _003C_003E7__wrap2;

			(int, float) IEnumerator<(int, float)>.Current
			{
				[DebuggerHidden]
				get
				{
					return System_002ECollections_002EGeneric_002EIEnumerator_003C_0028System_002EInt32side_002CSystem_002ESingleleft_0029_003E_002Eget_Current();
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CSidesLeft_003Ed__201(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			private (int, float) System_002ECollections_002EGeneric_002EIEnumerator_003C_0028System_002EInt32side_002CSystem_002ESingleleft_0029_003E_002Eget_Current()
			{
				return default;
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<(int, float)> IEnumerable<(int, float)>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		private int S;

		private const int M = 64;

		private static readonly (Vector3 dir, bool diag)[] Views;

		public readonly string kind;

		public readonly List<MeshFilter> meshes;

		private HashSet<Collider> colliders;

		public bool clean;

		public DirtLook look;

		private readonly Transform root;

		private readonly double seed;

		private readonly bool oneSide;

		private readonly bool forceSides;

		private readonly string inside;

		private readonly float fade;

		private Canvas2D layer;

		private Canvas2D comp;

		private Canvas2D wipe;

		private Canvas2D haze;

		private Canvas2D tint;

		private CanvasImage facingMask;

		private Texture2D tex;

		private Texture2D wtex;

		private Color32[] cbuf;

		private Color32[] wbuf;

		private readonly Canvas2D probe;

		private int alphaAt;

		private float[] alphaBuf;

		private int version;

		private List<int>[] cellTexels;

		private List<(Vector3 dir, bool diag, int[] texels)> views;

		private bool atlas;

		private bool repack;

		private bool sidesChosen;

		private readonly HashSet<Mesh> picSaved;

		private int bigCell;

		private const float BigW = 0.8f;

		private static readonly int DirtUvId;

		private static readonly int GlowId;

		private static readonly bool NoRepack;

		private Func<float> rand;

		private float initial;

		private byte[] mask;

		private bool changed;

		private bool wiped;

		private int[] sides;

		private readonly float[] cellLum;

		private float darkFade;

		private float strength;

		private float shade;

		public float tough;

		private bool sharpEdge;

		private DirtLook? forceLook;

		private readonly Dictionary<int, float> sideStart;

		private float[] sideArea;

		public int faceCell;

		public bool ownUv;

		public int[] faceCells;

		public float metalKeep;

		public bool lightRest;

		public float nookFade;

		public string handDust;

		private Vector3 atlasMin;

		public static double WrapMs;

		private static readonly Vector3[] CellWay3;

		private Vector3 atlasSize;

		private readonly List<Cover> covers;

		private readonly List<Material> mats;

		private readonly List<float> matRough;

		private static readonly int PicMapId;

		private static readonly int PicUv4Id;

		private static readonly int OverId;

		private readonly Color? base1;

		private readonly Color? base2;

		private readonly HashSet<Material> baseMats;

		private readonly bool dirtAll;

		private readonly bool dirtFront;

		private readonly List<Mesh> made;

		public static readonly Dictionary<string, double> Prof;

		private static readonly Stopwatch profSw;

		private double profAt;

		private static readonly Stack<CanvasImage> spare;

		private const int MaxSpare = 24;

		public bool splitInOut;

		public bool insideOnly;

		public bool noTrim;

		public bool depthSplit;

		public bool sheetFlip;

		private Vector3? insideMid;

		private int insideAxis;

		private bool insideSheet;

		private readonly List<(GameObject go, Material mat)> outer;

		private Texture2D outerTex;

		private float outerStart;

		private float outerAmt;

		private bool studioHidden;

		private const float OuterK = 0.85f;

		private bool ownSplit;

		private int agreeN;

		private int agreeY;

		private static readonly int SurfaceId;

		private const int MinPictureTexels = 4096;

		private List<ReachTri> reachTris;

		private Vector3 reachAt;

		private float reachSize;

		private int[][] reachViews;

		public bool skipBare;

		public Vector3? viewDir;

		private int[] Wrap;

		private int[] WrapHalf;

		private Vector3[] posMap;

		private byte[] posState;

		private int[] ownStart;

		private const float OwnShare = 0.2f;

		private Vector3[] ownPos;

		private bool reachOn;

		private Vector3 reachC;

		private float reachR;

		private Vector3 reachView;

		private static readonly bool NoReach;

		public static readonly bool CheckFar;

		public static long FarTexels;

		public static long NearTexels;

		private float[] farBefore;

		private static readonly bool NoRays;

		public float RayTrimmed;

		private readonly Dictionary<Mesh, (Vector3[] v, Vector2[] uv, int[] tri)> meshArrays;

		private float[] dryRough;

		public static double UpdateMs;

		public static RectInt LastRegion;

		public static int Stamps;

		public static int TiledRedos;

		public static double ComposeMs;

		public static double UploadMs;

		public static long UploadBytes;

		private bool redoAll;

		private bool peek;

		private CanvasImage empty;

		private static readonly bool VerifyRegions;

		private static readonly bool OldWipeUpload;

		private static int verifyRuns;

		private static int verifyBad;

		private readonly List<RectInt> rects;

		private bool paint3D;

		private bool uniformDust;

		private float dustAmount;

		private bool painted3D;

		private bool smooth3D;

		private Vector3[] posSNrm;

		private string name3D;

		private bool innerSoft;

		private bool innerKeepsInward;

		private Vector3 innerMid3;

		private bool laidByWays;

		private static readonly bool OldDustArg;

		private readonly bool OldDustMeasure;

		public const string OldDustPref = "Unscrewed.OldDust";

		public static bool? Paint3DOverride;

		private bool evenDust;

		private const float DustMatte = 0.35f;

		public static readonly int DustV2Id;

		public static readonly int DustNoiseId;

		public static readonly int DustMatteId;

		public static readonly int DustOldId;

		public static readonly int DustAmountId;

		internal static readonly bool OldGloss;

		private static readonly int DirtGlossId;

		private static readonly int DirtShineId;

		private static readonly int DarkDullId;

		public static bool OldTexelArrays;

		public static bool OldWearUpload;

		private byte[] wbytes;

		private static byte[] wearLut;

		public static bool OldCompose;

		private bool tinted;

		public static bool OldUpload;

		private RenderTexture rt;

		private readonly List<RectInt> toSend;

		private static readonly Dictionary<long, Texture2D> staging;

		private static int liveLayerRts;

		private bool layerRtCounted;

		private static int fronts;

		private int frontsSeen;

		private int packedCells;

		private Dictionary<long, List<int>>[] packGrid;

		private float packGridW;

		private int[] pieceOf;

		private List<int>[] pieceTexels;

		private int[] pieceCell;

		private Bounds[] pieceBox;

		private readonly List<(int piece, float cx, float cy)> stampedPieces;

		private bool visWanted;

		private int[] visBits;

		public static float SharedSepSteps;

		private static readonly bool FixedSize;

		private const int PoolSize = 256;

		public int resWanted;

		public float wipeReach;

		private bool sizeChosen;

		[ThreadStatic]
		private static float paintDensity;

		private static readonly bool HardCut;

		private const float CutFade = 7f;

		private float[] cutPre;

		private static readonly bool NoSpill;

		private const float SpillMax = 0.6f;

		private const float SpillReach = 0.12f;

		private Vector3[] posNrm;

		public float spread;

		public float spreadWidth;

		public float lightAmount;

		public float lightWidth;

		public bool lightSoft;

		public string lightTexName;

		public float lightTexScale;

		private Color32[] lightTexPx;

		private int lightTexW;

		private int lightTexH;

		private int spreadTexels;

		private static readonly bool OldStamp;

		private readonly int[] burstBox;

		public string texName;

		public float texScale;

		public float texRand;

		private Texture2D lookTex;

		private static readonly Dictionary<Texture2D, Color> lookAvg;

		private static readonly Dictionary<Texture2D, Color[]> lookPicks;

		public Color texTint;

		private const float TintMix = 0.85f;

		private float texPartSize;

		private static readonly int LookTexId;

		private static readonly int TexOnId;

		private static readonly int TexScaleId;

		private static readonly int TexSeedId;

		private static readonly int TexMirId;

		private static readonly int TexRandId;

		private static readonly int TexTintId;

		private static readonly int TexAvgId;

		public static bool Wipe3DOff;

		public static float Wipe3DScale;

		public static double Wipe3DMs;

		public static int Wipe3DCount;

		private Dictionary<long, List<int>> w3Grid;

		private float w3Cell;

		private float w3Spacing;

		private int[] gutStart;

		private int[] gutList;

		private static readonly bool OldPad;

		public static bool OldWear;

		private float flyAmt;

		private float flyR;

		private float flyG;

		private float flyB;

		public static float BladeDepthK;

		public static bool BladeFaceFilter;

		public static bool OldScraper;

		private sbyte[] wipeWay;

		private bool wrapFacing;

		private Vector3 touchWay;

		public static bool BackByTouch;

		private static readonly bool OldBack;

		private bool hitCellPad;

		public const float ZoneDoneMax = 0.1f;

		private const float ZoneMinShare = 0.0075f;

		private int[] zoneOf;

		private float[] measW;

		private float[] zoneStart;

		private int[] zonesCounted;

		private int zoneCount;

		private float zoneBox;

		private string zoneDims;

		private float[] zoneNow;

		public HashSet<Collider> Colliders => null;

		private bool OneSideRepack => false;

		public double HandMs { get; private set; }

		public static string ProfText => null;

		private DirtLook MainLook => DirtLook.Dust;

		public bool SheetBothSides => false;

		private bool OneSheet => false;

		private CanvasImage Empty => null;

		public static bool OldDust => false;

		private static byte[] WearLut => null;

		public static long StagingBytes => 0L;

		private static bool GpuUploadOk => false;

		private Texture LayerTex => null;

		private bool Packs => false;

		public int Size => 0;

		internal static float PaintDensity => 0f;

		private bool HandDustSize => false;

		private bool Spills => false;

		private bool SpreadWanted => false;

		private bool TexOn => false;

		private bool Use3D => false;

		private bool FrontTouchNow => false;

		public static Func<float> Rng(double seed)
		{
			return null;
		}

		private static (Vector3, bool)[] BuildViews()
		{
			return null;
		}

		private Rect CellRect(int cell)
		{
			return default;
		}

		private int CellAt(float x, float y)
		{
			return 0;
		}

		private Rect CellPx(int cell)
		{
			return default;
		}

		private void WrapStamps(int hit, float radius, float a0, float a1, float tx = -1f, float ty = -1f)
		{
		}

		private void WrapStampsBody(int hit, float radius, float a0, float a1, float tx, float ty)
		{
		}

		private void WrapStampsCells(int hit, float radius, float a0, float a1, float tx, float ty)
		{
		}

		private static Color? Hex(string s)
		{
			return null;
		}

		private static bool Near(Color a, Color b)
		{
			return false;
		}

		private void OnBase()
		{
		}

		private void Mark(string stage)
		{
		}

		private static Vector3 T3(Vector3 v)
		{
			return default;
		}

		public Dirt(Transform root, List<MeshFilter> meshes, double seed, string kind, bool oneSide, float strength, string inside, float fade, bool forceSides, string forceLook, string dirtBase = null, string dirtBase2 = null, bool dirtAll = false, bool dirtFront = false, string tool = null)
		{
		}

		private CanvasImage Rent()
		{
			return null;
		}

		private static void Give(CanvasImage c)
		{
		}

		private static Task Off(Action work)
		{
			return null;
		}

		private void Resume()
		{
		}

		[IteratorStateMachine(typeof(_003CBuild_003Ed__112))]
		public IEnumerable<Task> Build()
		{
			return null;
		}

		public static DirtLook? LookFor(string tool, DirtLook? authored, string kind)
		{
			return null;
		}

		public static string ToolOfLook(DirtLook l)
		{
			return null;
		}

		private static Color C01(float r, float g, float b, float a)
		{
			return default;
		}

		public static Style StyleOf(DirtLook l)
		{
			return default;
		}

		public void Show()
		{
		}

		private void SyncCovers()
		{
		}

		private static void DrawFacing(List<(Vector2 a, Vector2 b, Vector2 c, float w)> facing, CanvasImage maskImg)
		{
		}

		private static void EvenCoat(CanvasImage img)
		{
		}

		private static void BlurAlpha(CanvasImage img, int r)
		{
		}

		private static DirtLook? ParseLook(string s)
		{
			return null;
		}

		private static bool HasTex(Texture t)
		{
			return false;
		}

		private static float MetalOf(Material m)
		{
			return 0f;
		}

		private Color BaseLinear(Material m)
		{
			return default;
		}

		private static Color Glow(int hex, float intensity)
		{
			return default;
		}

		private static Texture2D NewTex(int w, int h, bool srgb)
		{
			return null;
		}

		private static void ReadTexture(Texture src, CanvasImage into)
		{
		}

		public void SetLook(string look)
		{
		}

		public void OuterFade(float amt)
		{
		}

		private Vector3 Radial(Vector3 p)
		{
			return default;
		}

		private Vector3 InsideMid()
		{
			return default;
		}

		public bool Inward(RaycastHit h)
		{
			return false;
		}

		private Mesh InnerOnly(MeshFilter mf)
		{
			return null;
		}

		private bool SplitOwnUv()
		{
			return false;
		}

		private Matrix4x4 Rel(MeshFilter mf)
		{
			return default;
		}

		private float[] AtlasUv(bool? insideArg, int[] prefer, List<(Vector2 a, Vector2 b, Vector2 c, float w)> facing, float[] cellLight, bool recollide = true)
		{
			return null;
		}

		private void Recollide()
		{
		}

		private bool CanRepack(Material first, out HashSet<Material> wornByOthers)
		{
			wornByOthers = null;
			return false;
		}

		private void OwnMaterials(HashSet<Material> wornByOthers)
		{
		}

		private int PictureTexels(Texture img)
		{
			return 0;
		}

		private static bool Opaque(CanvasImage img)
		{
			return false;
		}

		private bool OpaqueUnder(CanvasImage img)
		{
			return false;
		}

		private bool Overlapped()
		{
			return false;
		}

		private Mesh NonIndexed(MeshFilter mf)
		{
			return null;
		}

		private List<Rect> Rects()
		{
			return null;
		}

		public float DirtAt(Vector2 uv)
		{
			return 0f;
		}

		public bool OnDirtySide(Vector2 uv)
		{
			return false;
		}

		private void Paint(Func<float> r, Rect q)
		{
		}

		private bool Lay3D(Func<float> r, float more)
		{
			return false;
		}

		private List<int> ParticleCells(int most)
		{
			return null;
		}

		private void Mottle(Func<float> r)
		{
		}

		private void FadeDark(Rect q)
		{
		}

		private void Feather(Func<float> r, Rect q)
		{
		}

		private void Rims(Func<float> r)
		{
		}

		private List<int> RimCells()
		{
			return null;
		}

		private void BleedCells()
		{
		}

		private byte[] Reachable()
		{
			return null;
		}

		private void LayHand()
		{
		}

		private float[] Alpha()
		{
			return null;
		}

		private void Cells()
		{
		}

		private float MeasureRaw()
		{
			return 0f;
		}

		[IteratorStateMachine(typeof(_003CReachSteps_003Ed__189))]
		public IEnumerable<Task> ReachSteps(Action<bool> done)
		{
			return null;
		}

		private bool? ReachRead()
		{
			return null;
		}

		private void ReachDraw()
		{
		}

		private bool ReachEnd()
		{
			return false;
		}

		private float SideAmount(int i)
		{
			return 0f;
		}

		private float Start(int i)
		{
			return 0f;
		}

		private bool Counted(int i)
		{
			return false;
		}

		[IteratorStateMachine(typeof(_003CSidesLeft_003Ed__201))]
		public IEnumerable<(int, float)> SidesLeft()
		{
			return null;
		}

		public float Cleanness()
		{
			return 0f;
		}

		public (int, int) SideProgress()
		{
			return default;
		}

		public (float, float) LeftToward(Vector3 dir3)
		{
			return default;
		}

		public Vector3? DirtySide()
		{
			return null;
		}

		private Vector3? DirtiestNormal()
		{
			return null;
		}

		public float Amount()
		{
			return 0f;
		}

		public List<(int, Vector3, Vector3, float)> DirtyTexels(int n)
		{
			return null;
		}

		public static int TexelOf(Vector2 uv, int S = 256)
		{
			return 0;
		}

		public void SaveLayerPng(string path)
		{
		}

		public string Debug3(Vector3 toCam)
		{
			return null;
		}

		public float MeanLeft()
		{
			return 0f;
		}

		public float WorstLeft()
		{
			return 0f;
		}

		public float? TexelsPerUnit(RaycastHit hit)
		{
			return null;
		}

		public void Scrub(Vector2 uv, float radius = 22f, float strength = 1f)
		{
		}

		public void ScrubShape(Vector2 uv, Vector2 U, Vector2 V, float round, float feather, float streaks, float strength = 1f, float share = 1f, bool blade = false)
		{
		}

		private void WipeAt(float x, float y, float radius, float alpha)
		{
		}

		public void SetReach(Vector3 worldPoint, float worldRadius, Vector3? towardViewer = null)
		{
		}

		public void PrepareReach()
		{
		}

		public void ClearReach()
		{
		}

		private CanvasPaint Near(CanvasPaint p, int scale)
		{
			return null;
		}

		private float ReachK(float x, float y)
		{
			return 0f;
		}

		private float NearestSq(int i)
		{
			return 0f;
		}

		private int[][] TrimToRays()
		{
			return null;
		}

		private void EnsurePosMap()
		{
		}

		public Vector2? TexelOffset(RaycastHit hit, Vector3 w)
		{
			return null;
		}

		public void SetWet(float k)
		{
		}

		public void Finish(float k)
		{
		}

		public void DropHaze()
		{
		}

		private static long MipBytes(int w, int h, int bpp, bool mips)
		{
			return 0L;
		}

		public (long, long) HeldBytes()
		{
			return default;
		}

		public Color32[] BenchPicture()
		{
			return null;
		}

		public float[] BenchWear()
		{
			return null;
		}

		public void Update()
		{
		}

		public void Peek(bool on)
		{
		}

		private void UpdateBody()
		{
		}

		private void Compose(RectInt rl)
		{
		}

		private void ComposeRegion(RectInt rl)
		{
		}

		private void ComposeRegionBody(RectInt rl)
		{
		}

		private void Upload()
		{
		}

		private void UploadWipe()
		{
		}

		public void Dispose()
		{
		}

		public static List<MeshFilter> MeshesOf(Transform obj, PartData def)
		{
			return null;
		}

		private static bool SplitOfDirtNode(string name, PartData def)
		{
			return false;
		}

		public static MeshFilter BroadestMesh(Transform obj)
		{
			return null;
		}

		private static float DustAmountFor(float strength)
		{
			return 0f;
		}

		private void Prepare3D()
		{
		}

		private Vector3 Way3(int k)
		{
			return default;
		}

		private bool Paint3DAll(Func<float> r, IList<Rect> rects, float k = 1f)
		{
			return false;
		}

		private bool Facing3D(IList<Rect> rects, IEnumerable<int> alsoDusty)
		{
			return false;
		}

		private void Gutter3D(IList<Rect> rects, int passes = 8)
		{
		}

		private void InnerFade()
		{
		}

		private bool LayByWays()
		{
			return false;
		}

		private void Over(float[] px, int x0, int y0, int x1, int y1, float r8, float g8, float b8, float a)
		{
		}

		private bool EvenWanted()
		{
			return false;
		}

		private void ApplyDustV2(Cover c)
		{
		}

		public static float TexelsPerObjectUnit(Mesh m, int size)
		{
			return 0f;
		}

		private static (float, float, float, float) GlossOf(DirtLook l)
		{
			return default;
		}

		private void ApplyGloss(Cover c)
		{
		}

		private static bool Arg(string a)
		{
			return false;
		}

		private Texture2D NewWearTex(int n)
		{
			return null;
		}

		private void SendWear(bool whole = false)
		{
		}

		private void WearBytes(int x0, int y0, int x1, int y1)
		{
		}

		private void ComposeFused(RectInt rl)
		{
		}

		private static byte Byte(float v)
		{
			return 0;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void WatchFronts()
		{
		}

		private static void OnFocus(bool on)
		{
		}

		private void MakeLayerTex()
		{
		}

		private void KeepLayerTex()
		{
		}

		private void ReleaseLayerTex()
		{
		}

		private void SendRects()
		{
		}

		private static Texture2D Staging(int w, int h)
		{
			return null;
		}

		private Color32[] ReadBack()
		{
			return null;
		}

		private (Vector3[], Vector2[], int[]) ArraysOf(Mesh mesh)
		{
			return default;
		}

		private void PackOverlaps(List<(MeshFilter mf, Mesh mesh, Vector3[] p, Vector3[] vn)> tris, Vector3 size, int[] prefer, List<(Vector2 a, Vector2 b, Vector2 c, float w)> facing)
		{
		}

		private bool PackedPx(Vector3 partPoint, int cell, float within, out float px, out float py)
		{
			px = default;
			py = default;
			return false;
		}

		private void EnsurePieces()
		{
		}

		private int PieceAt(float x, float y)
		{
			return 0;
		}

		private void CrossPieces(int hit, float radius, float a0, float a1)
		{
		}

		private float TexelSpacingAt(Vector3 partPoint, int cell)
		{
			return 0f;
		}

		private void SeeTexels(float[] depth, int N, Vector3 c0, float r, Vector3 xAxis, Vector3 yAxis, Vector3 zAxis, byte[] into)
		{
		}

		private void GatherSeen(byte[][] perView)
		{
		}

		private void CutUnseen(int views)
		{
		}

		public SharedTexels MeasureShared()
		{
			return null;
		}

		private static float DensityFor(int size)
		{
			return 0f;
		}

		private void ChooseSize()
		{
		}

		private void SetSize(int n)
		{
		}

		private float MeanTexelsPerUnit()
		{
			return 0f;
		}

		private void CutStart()
		{
		}

		private void SoftenCuts()
		{
		}

		private void SoftenCutsBody(float[] pre, Stopwatch sw)
		{
		}

		private static bool DryLook(DirtLook l)
		{
			return false;
		}

		private static Vector3 SideWay(int cell)
		{
			return default;
		}

		private static Vector3 FaceWay3(Vector3 a, Vector3 b, Vector3 c)
		{
			return default;
		}

		private void Spill()
		{
		}

		private void SpillBody(Stopwatch sw)
		{
		}

		private static float Smooth(float a, float b, float x)
		{
			return 0f;
		}

		private static float Noise3(Vector3 p, uint s)
		{
			return 0f;
		}

		private static float Hash3(int x, int y, int z, uint s)
		{
			return 0f;
		}

		private void ReadLightTex()
		{
		}

		private Vector4 LightTexAt(float u, float v)
		{
			return default;
		}

		private void LightSpots(Func<float> r)
		{
		}

		private bool EdgeSetup(out sbyte[] cellOf, out bool[] dirty, out bool[] opposite, out List<int> src, out Vector4 col, out Vector3 bmin, out Vector3 ext, out float L)
		{
			cellOf = null;
			dirty = null;
			opposite = null;
			src = null;
			col = default;
			bmin = default;
			ext = default;
			L = default;
			return false;
		}

		private float[] EdgeD2(List<int> src, Vector3 bmin, Vector3 ext, float W, sbyte[] cellOf, bool[] dirty, bool[] opposite)
		{
			return null;
		}

		private void Spread(Func<float> r)
		{
		}

		private void StampOut(Canvas2D c, float cx, float cy, float radius, float a0, float a1, float x, float y, float w, float h)
		{
		}

		private void StampShapeOut(Canvas2D c, float cx, float cy, Vector2 U, Vector2 V, float det, float la, float lb, float rcIn, float fe, float streaks, float a0, float x, float y, float w, float h)
		{
		}

		private void StampWear(Canvas2D w, float cx, float cy, float pr, float x, float y, float size, float alpha)
		{
		}

		private ReachMap BurstReach()
		{
			return default;
		}

		private void BurstTouch(Canvas2D c)
		{
		}

		private float ReachAt(float x, float y)
		{
			return 0f;
		}

		public bool TryLookPick(out Color c)
		{
			c = default;
			return false;
		}

		private Color Tinted(Color c)
		{
			return default;
		}

		public bool TryLookColour(out Color c)
		{
			c = default;
			return false;
		}

		private bool TryRawLook(out Color c)
		{
			c = default;
			return false;
		}

		private static (Vector4, Vector4) TexSeedOf(string id)
		{
			return default;
		}

		public static DirtLook LookOfTask(string tool, string planLook, string kind, string deviceLook = null)
		{
			return DirtLook.Dust;
		}

		private void FindTex()
		{
		}

		private void ApplyTex(Cover c)
		{
		}

		private static float ReadWipe3DScale()
		{
			return 0f;
		}

		private void EnsureGutters()
		{
		}

		private bool PadDusty(float[] px, int k)
		{
			return false;
		}

		private void PadFollowOwners()
		{
		}

		private bool WearOn3D(bool on3D)
		{
			return false;
		}

		public (float, float) StudioDirtPlacedPadding()
		{
			return default;
		}

		private static long W3Key(int a, int b, int c)
		{
			return 0L;
		}

		private void EnsureW3Grid()
		{
		}

		private bool W3Steps(float tx, float ty, out Vector3 dx, out Vector3 dy)
		{
			dx = default;
			dy = default;
			return false;
		}

		public bool TakeFly(out float amount, out Color colour)
		{
			amount = default;
			colour = default;
			return false;
		}

		private static float ReadArg(string name, float or)
		{
			return 0f;
		}

		private bool Wipe3D(float tx, float ty, float radius, float a0, float a1, Vector2 U = default(Vector2), Vector2 V = default(Vector2), float round = 0f, float feather = 0f, float streaks = 0f, bool blade = false)
		{
			return false;
		}

		private void EnsureWipeWays()
		{
		}

		public (float, float) StudioDirtByFacing(Vector3 towardViewer)
		{
			return default;
		}

		public (int, int, int, int) StudioTouchCover(float[] before, Vector3 worldPoint, Vector2 uvHit, float worldWithin, Vector3 towardViewer)
		{
			return default;
		}

		public (int, int, int, int) StudioTouchCover(float[] before, Vector3 worldPoint, Vector2 uvHit, float worldWithin, Vector3 towardViewer, float worldFar, out float takenFar, out float takenAll)
		{
			takenFar = default;
			takenAll = default;
			return default;
		}

		private static Vector3 TouchWayOr(Vector3 way, Vector3 nrm, Vector3 view)
		{
			return default;
		}

		private bool HitCellFacing(int cell, float tx, float ty)
		{
			return false;
		}

		private void EndHitCellFacing(Vector3 twWas)
		{
		}

		private Vector3 CanvasTouchWay(int cell, float tx, float ty)
		{
			return default;
		}

		private Vector3 WayAt(float x, float y)
		{
			return default;
		}

		private float FacingAt(float x, float y, Vector3 fromTouch = default(Vector3))
		{
			return 0f;
		}

		private void ZoneLayout()
		{
		}

		private void ZoneMeasure()
		{
		}

		private float W(int k)
		{
			return 0f;
		}

		public float MeterLeft()
		{
			return 0f;
		}

		public float ZoneWorst()
		{
			return 0f;
		}
	}
}
