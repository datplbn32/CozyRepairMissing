using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;
using Unscrewed.UI;

namespace Unscrewed.Flow
{
	public class Counter
	{
		private class Gate
		{
			private bool fired;

			private readonly List<TweenTask> waiting;

			public void Fire()
			{
			}

			public TweenTask Race(TweenTask t)
			{
				return null;
			}

			public TweenTask Wait()
			{
				return null;
			}
		}

		private sealed class Packed
		{
			public Transform t;

			public Vector3 pos;

			public Vector3 scale;

			public Vector3 above;

			public Vector3 inside;

			public float fit;
		}

		private class PoseArt
		{
			public float w;

			public float h;

			public float ax;

			public float ay;

			public float dx;

			public float dy;
		}

		private class CastDef
		{
			public float @ref;

			public float stature;

			public string fallback;

			public Dictionary<string, PoseArt> poses;

			public Dictionary<string, List<string>> expr;

			public HashSet<string> files;
		}

		private class Cut
		{
			public GameObject go;

			public Material m;

			public MeshFilter mf;

			public string id;

			public CastDef def;

			public float k;

			public readonly Dictionary<string, (Mesh mesh, Texture2D tex, float h)> poses;

			public Vector3 stand;

			public float size;

			public Vector3 s0;

			public float t;

			public bool idle;

			public float opacity;

			public float curH;

			public Transform T => null;
		}

		private class Parcel
		{
			public Transform root;

			public float h;

			public (Transform t, int sign, bool lng, float y0, float drop, Vector3 basePos)[] flaps;

			public bool[] alongX;

			public float rim;

			public Transform twine;

			public (Transform t, int sx, float x0, float z)[] strips;

			public float w;

			public float hh;

			public float lidTop;

			public float innerW;

			public float innerD;

			public readonly List<Renderer> renderers;

			public Transform tapeWhole;

			public Transform[] runs;

			public Transform[] slits;

			public Transform[] halves;

			public Transform wallsCut;

			private float lastTie;

			private bool packing;

			public Light glow;

			public float glowPower;

			public bool Visible
			{
				get
				{
					return false;
				}
				set
				{
				}
			}

			public void Open(float k)
			{
			}

			public void Tie(float k)
			{
			}

			private static void Lay(Transform[] rs, float k)
			{
			}
		}

		private class Spark
		{
			public Transform t;

			public Material m;

			public Vector3 v;

			public float life;

			public float max;

			public float size;

			public float drag;

			public float gravity;

			public float rot;

			public Color col;
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass60_0
		{
			public Counter _003C_003E4__this;

			public Cut c;

			public Vector3 s0;

			internal void _003CAppear_003Eb__0(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass61_0
		{
			public int myGen;

			public Counter _003C_003E4__this;

			public Gate skipped;

			public TweenTask ready;

			public Gate aborted;

			public Parcel parcel;

			public Vector3 above0;

			public Vector3 onCounter;

			public float counterSize;

			public Transform cam;

			public Vector3 camFrom;

			public Quaternion qFrom;

			public Quaternion qTo;

			public Vector3 onMat;

			public Cut cut;

			public bool landed;

			public Vector3 inBox;

			public Vector3 peak;

			public Transform device;

			public Vector3 homePos;

			public float homeScale;

			public Quaternion homeQuat;

			internal TweenTask _003CPlay_003Eb__6(float d, Action<float> f, Func<float, float> e)
			{
				return null;
			}

			internal void _003CPlay_003Eb__7(float k)
			{
			}

			internal void _003CPlay_003Eb__8(float k)
			{
			}

			internal void _003CPlay_003Eb__9(float k)
			{
			}

			internal void _003CPlay_003Eb__10(float k)
			{
			}

			internal void _003CPlay_003Eb__11(float k)
			{
			}

			internal void _003CPlay_003Eb__13(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass61_2
		{
			public TweenTask tapped;

			public bool waiting;

			public _003C_003Ec__DisplayClass61_0 CS_0024_003C_003E8__locals2;

			internal void _003CPlay_003Eb__15()
			{
			}

			internal bool _003CPlay_003Eb__16()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass63_0
		{
			public Func<bool> waiting;

			public Parcel parcel;

			public Action _003C_003E9__0;

			internal void _003CRock_003Eb__0()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass63_1
		{
			public float baseY;

			public _003C_003Ec__DisplayClass63_0 CS_0024_003C_003E8__locals1;

			internal void _003CRock_003Eb__1(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass69_0
		{
			public Counter _003C_003E4__this;

			public int myGen;

			public Gate skipped;

			public Parcel parcel;

			public List<Packed> more;

			public Transform cam;

			public Vector3 camFrom;

			public (Vector3 pos, Vector3 target) view;

			public Quaternion qFrom;

			public Quaternion qTo;

			public Vector3 onMat;

			public Vector3 onLedge;

			public float ledgeSize;

			public Vector3 away;

			internal void _003CHandBack_003Eb__2(float k)
			{
			}

			internal void _003CHandBack_003Eb__3(float k)
			{
			}

			internal void _003CHandBack_003Eb__4(float k)
			{
			}

			internal void _003CHandBack_003Eb__5(float k)
			{
			}

			internal void _003CHandBack_003Eb__6(float k)
			{
			}

			internal void _003CHandBack_003Eb__7(float k)
			{
			}

			internal void _003CHandBack_003Eb__8(float k)
			{
			}

			internal TweenTask _003CHandBack_003Eb__9(float d, Action<float> f, Func<float, float> e)
			{
				return null;
			}

			internal void _003CHandBack_003Eb__10(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass70_0
		{
			public Cut cut;

			public float y0;

			public float h;

			public Counter _003C_003E4__this;

			internal void _003CWalkOff_003Eb__0(float k)
			{
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CAppear_003Ed__60 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Counter _003C_003E4__this;

			public Cut c;

			public Func<float, Action<float>, Func<float, float>, TweenTask> run;

			private _003C_003Ec__DisplayClass60_0 _003C_003E8__1;

			private object _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CHandBack_003Ed__69 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Counter _003C_003E4__this;

			public Transform device;

			public IReadOnlyList<Transform> along;

			private _003C_003Ec__DisplayClass69_0 _003C_003E8__1;

			public JobInfo job;

			public string pose;

			private Vector3 _003Clid_003E5__2;

			private TweenTask _003Cpop_003E5__3;

			private Cut _003Ccut_003E5__4;

			private object _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CPlay_003Ed__61 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Counter _003C_003E4__this;

			public TweenTask ready;

			public Transform device;

			public JobInfo job;

			public string arrivePose;

			public TweenTask shown;

			private _003C_003Ec__DisplayClass61_0 _003C_003E8__1;

			public Func<TweenTask> talk;

			public string handoverPose;

			private _003C_003Ec__DisplayClass61_2 _003C_003E8__2;

			private Vector3 _003Clid_003E5__2;

			private object _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CRock_003Ed__63 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public Func<bool> waiting;

			public Parcel parcel;

			private _003C_003Ec__DisplayClass63_0 _003C_003E8__1;

			public Counter _003C_003E4__this;

			private _003C_003Ec__DisplayClass63_1 _003C_003E8__2;

			private object _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CWalkOff_003Ed__70 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Counter _003C_003E4__this;

			private _003C_003Ec__DisplayClass70_0 _003C_003E8__1;

			private object _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		private readonly BenchGame game;

		private readonly Transform root;

		public Action<bool> onBoxWait;

		public static readonly bool HoldOpenBox;

		public const int HiddenLayer = 30;

		private Transform hiddenDevice;

		private readonly Dictionary<GameObject, int> hiddenWas;

		private readonly List<Transform> hiddenScan;

		private bool skipping;

		private int gen;

		private Gate skipGate;

		private Gate abortGate;

		private Action tapToOpen;

		private Parcel waitBox;

		private Cut poseCut;

		private float hop;

		private (Cut cut, Parcel parcel)? back;

		private Cut offCut;

		private readonly List<Cut> idling;

		private bool afterTalk;

		private float clock;

		private float boxWaitAt;

		private const float BoxLock = 0.35f;

		private const float PackFitAcross = 0.8f;

		private const float PackFitHigh = 1.1f;

		private const float PackSink = 0.5f;

		private const float FLOOR = -40f;

		private const float CounterZ = -17f;

		private const float WALL_Z = -21f;

		private const float WIN_W = 150f;

		private const float SILL = 18f;

		private const float LEDGE_D = 26f;

		private const float LEDGE_TOP = 20.4f;

		private const float WIN_TOP = 150f;

		private const float SHELF_Y = 164f;

		private const float ROOM_S = 0.1f;

		private const float WIDE = 1.3f;

		private const float ADULT = 3.15f;

		private const float ChildLift = 0.4f;

		private static readonly Vector3 STAND;

		private static readonly Dictionary<string, float> StreetLevel;

		private GameObject roomGo;

		private Light roomLamp;

		private float lampPower;

		private Color lampColor;

		private bool roomShown;

		private Material streetMat;

		private Material wallMat;

		private Material roomMat;

		private Texture roomTex0;

		private Texture roomTexLit;

		private Renderer clockR;

		private Renderer calR;

		private Texture2D clockTex;

		private Texture2D calTex;

		private string street;

		private readonly Dictionary<string, Texture2D> streetTex;

		private Shader cutShader;

		private bool built;

		private static readonly string[] TexProps;

		private float hour;

		private int shownMinute;

		private int shownDay;

		private string shownLang;

		private static JObject clockJ;

		private static JObject calJ;

		private static Color32[] clockGlyphs;

		private static Color32[] digitsInk;

		private static Color32[] digitsRed;

		private static int clockGlyphW;

		private static int digitsW;

		private static Color32[] clockPx;

		private static Color32 clockBg;

		private static string clockChars;

		private static int clockCell;

		private static int[] clockSlotX;

		private static readonly char[] clockStr;

		private static Color32[] flipRow;

		private static JObject calPageJ;

		private static readonly string[] CalDays;

		private static Dictionary<string, CastDef> cast;

		private static Dictionary<string, string> alias;

		private static readonly Dictionary<string, string> MoodAlias;

		private static readonly Dictionary<string, string[]> Near;

		private static JObject parcelJ;

		public static float BoxGlowRange;

		public static float BoxGlowPower;

		private static Texture2D boxTape;

		private static Texture2D boxBadge;

		private static Texture2D boxFragile;

		private static Texture2D boxTicket;

		private static Material boxDecal;

		private readonly List<Spark> sparks;

		private Texture2D sparkTex;

		private Mesh sparkMesh;

		private UiLayer labelLayer;

		private RectTransform labelBox;

		private CanvasGroup labelGroup;

		private TMP_Text labelText;

		private float labelT;

		private bool labelIn;

		private float labelK;

		private readonly Image[] waitDots;

		private float waitT;

		public static bool WindowLightOn;

		private readonly List<(Material m, float k, float phase)> windowGlow;

		private float windowClock;

		private static Texture2D glowFrame;

		private static Texture2D glowPool;

		private BenchWorld W => null;

		private Tweens tw => null;

		public bool Playing { get; private set; }

		public bool BoxWaiting => false;

		public bool BoxOpenHeld { get; private set; }

		public string Beat { get; private set; }

		public bool StandsStill => false;

		private float BaseFov => 0f;

		public Vector2? ParcelStage => null;

		private void HideDevice(Transform device, bool hide)
		{
		}

		private void KeepHidden()
		{
		}

		public Counter(BenchGame game)
		{
		}

		private void SetLens(float k)
		{
		}

		private void SetView(Vector3? pos, Vector3 target)
		{
		}

		private (Vector3, Vector3) CounterView()
		{
			return default;
		}

		private void SetCinematic(bool on)
		{
		}

		public TweenTask Prepare()
		{
			return null;
		}

		public void Cancel()
		{
		}

		public bool Tap(Vector2 stage)
		{
			return false;
		}

		public void SetPose(string expr)
		{
		}

		public void Tick(float dt)
		{
		}

		[AsyncStateMachine(typeof(_003CAppear_003Ed__60))]
		private TweenTask Appear(Cut c, Func<float, Action<float>, Func<float, float>, TweenTask> run)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CPlay_003Ed__61))]
		public TweenTask Play(JobInfo job, Transform device, Func<TweenTask> talk, TweenTask shown, string arrivePose, string handoverPose, TweenTask ready = null)
		{
			return null;
		}

		private static Color UiKit_Hex(int rgb)
		{
			return default;
		}

		[AsyncStateMachine(typeof(_003CRock_003Ed__63))]
		private void Rock(Parcel parcel, Func<bool> waiting)
		{
		}

		private static Packed PackOf(Transform t, Parcel parcel, Vector3 onMat)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CHandBack_003Ed__69))]
		public TweenTask HandBack(JobInfo job, Transform device, string pose, IReadOnlyList<Transform> along = null)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CWalkOff_003Ed__70))]
		public TweenTask WalkOff()
		{
			return null;
		}

		public void Leave()
		{
		}

		private static Vector3 RoomPt(float x, float y, float z)
		{
			return default;
		}

		private static Vector3 U(Vector3 t)
		{
			return default;
		}

		private static float Smoothstep(float x, float a, float b)
		{
			return 0f;
		}

		private void Build()
		{
		}

		private static Mesh Quad(float x0, float x1, float y0, float y1)
		{
			return null;
		}

		private void ShowRoom(bool on)
		{
		}

		public void ReapplyLook()
		{
		}

		public void SetStreet(string t)
		{
		}

		public void SetTime(float hour, int day)
		{
		}

		private void RedrawClock()
		{
		}

		public void SetHour(float hour)
		{
		}

		private static Color32[] Png(string path, out int w, out int h)
		{
			w = default;
			h = default;
			return null;
		}

		private static void Blit(Color32[] dst, int dw, int dh, Color32[] src, int sw, int cellX, int cellW, int x)
		{
		}

		private static void SetPicture(Renderer r, Texture tex)
		{
		}

		private static void FlipRows(Color32[] px, int w, int h)
		{
		}

		private void DrawClock(int minute)
		{
		}

		private void DrawCalendar(int day)
		{
		}

		private static void CalendarWords(Color32[] page, int W, int H, int wd)
		{
		}

		private static void Lay(Color32[] page, int i, Color c, float a)
		{
		}

		private static void LoadCast()
		{
		}

		private static string CastId(string who)
		{
			return null;
		}

		private static List<string> ExprPoses(CastDef def, string want)
		{
			return null;
		}

		public static string PickPose(string who, string want, string avoid = "", int seed = 0)
		{
			return null;
		}

		private static string CastPose(string id, string want, out CastDef def)
		{
			def = null;
			return null;
		}

		private void SetOpacity(Cut c, float a)
		{
		}

		private bool UsePose(Cut c, string pose)
		{
			return false;
		}

		private Cut CustomerCut(JobInfo job, string expr)
		{
			return null;
		}

		private void FitClip(Cut c)
		{
		}

		private void KillCut(Cut c)
		{
		}

		private Parcel CardboardBox(float r)
		{
			return null;
		}

		private static Material BoxMat(Texture tex, Color tint, string name)
		{
			return null;
		}

		private void BoxDress(Parcel p, Transform inst, Func<string, Transform> find)
		{
		}

		private static void KillParcel(Parcel p)
		{
		}

		private bool HitParcel(Parcel p, Vector2 stage)
		{
			return false;
		}

		private void Sparkle(Vector3 at, Color color, int count, float spread, bool ring)
		{
		}

		private void TickSparks(float dt)
		{
		}

		private void ShowLabel(bool on)
		{
		}

		private void BuildLabel()
		{
		}

		private void ShowWaitDots(bool on)
		{
		}

		private void TickWaitDots()
		{
		}

		private void TickLabel(float dt)
		{
		}

		private static Texture2D GlowTex(string name, int w, int h, Func<float, float, float> f)
		{
			return null;
		}

		private static float Soft(float u, float edge)
		{
			return 0f;
		}

		private static Mesh Quad4(Vector3 bl, Vector3 br, Vector3 tr, Vector3 tl)
		{
			return null;
		}

		private void BuildWindowLight(Transform parent)
		{
		}

		private Color WindowLightColour()
		{
			return default;
		}

		private void TintWindowLight()
		{
		}

		private void TickWindowLight(float dt)
		{
		}
	}
}
