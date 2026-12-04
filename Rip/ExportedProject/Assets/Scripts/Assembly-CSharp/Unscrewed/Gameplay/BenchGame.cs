using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.UI;

namespace Unscrewed.Gameplay
{
	public class BenchGame : MonoBehaviour
	{
		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CWon_003Ed__64 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public int index;

			public Level lv;

			public BenchGame _003C_003E4__this;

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

		public BenchAssets assets;

		public Camera cam;

		public Transform deskProps;

		public Transform screwDish;

		public Transform cuttingMat;

		[Tooltip("1-based job to start on.")]
		public int startJob;

		public bool forcePc;

		public readonly Tweens tw;

		[CompilerGenerated]
		private Action<int> m_JobStarted;

		[CompilerGenerated]
		private Action<int> m_JobWon;

		public bool manual;

		public bool autoNext;

		public Action<Level, int> onWon;

		public Func<bool> holdLevel;

		public Func<Vector2, bool> uiDown;

		public Action<Vector2> uiUp;

		public Func<bool> benchLocked;

		public Action<float> onFrame;

		private LoadedDevice dev;

		private string[] order;

		private readonly HashSet<Collider> propColliders;

		private Vector3 dishHome;

		private int cash;

		private bool booted;

		private int screenW;

		private int screenH;

		public bool externalStart;

		public static bool LibraryOrder;

		public Func<string, LoadedDevice> loadOverride;

		public Func<bool> benchCovered;

		public Func<bool> benchHidden;

		public Func<bool> listOpen;

		private bool frozen;

		private RenderTexture stillRt;

		private Canvas stillCanvas;

		private RawImage stillImg;

		private float stillAt;

		private float stillLiveUntil;

		private float stillSince;

		private static bool stillStale;

		private static bool stillHooked;

		private string stillTier;

		private int stillMip;

		private int stillLamp;

		private Camera backdropCam;

		private bool backdropLooked;

		private readonly Dictionary<string, (float at, int n)> caught;

		private float lastInputAt;

		private Rect lastSafe;

		public Func<bool> sceneBusy;

		public Func<bool> sceneWaits;

		public static Func<bool> AutoFps;

		public static Func<bool> Rests;

		public static Func<bool> RestOn;

		public static Func<bool> LowCapOk;

		public static int MaxFps;

		public static bool ProbeTouch;

		private const float RestAfter = 10f;

		private float strayAt;

		private readonly Dictionary<int, Vector2> down;

		private readonly Dictionary<int, float> movedAt;

		private const float STALE_FINGER = 20f;

		public bool ignoreInput;

		public static Func<Vector2, bool> OverlayClaims;

		private bool mouseSwallowed;

		private readonly HashSet<int> uiOwned;

		private readonly List<int> liftDown;

		private readonly List<int> liftUi;

		private readonly List<int> liftRest;

		private readonly HashSet<int> seenTouch;

		private readonly HashSet<int> ignoredTouch;

		private readonly Dictionary<int, Vector2> lastTouch;

		private const int MouseIdBase = 1073741824;

		private Vector2 lastMouse;

		public BenchWorld World { get; private set; }

		public Hud Hud { get; private set; }

		public Level Level { get; private set; }

		public DriverTool Driver { get; private set; }

		public int JobIndex { get; private set; }

		public int JobTotal => 0;

		public bool Frozen => false;

		public static bool StillStale
		{
			set
			{
			}
		}

		public static bool Resting { get; private set; }

		public event Action<int> JobStarted
		{
			[CompilerGenerated]
			add
			{
			}
			[CompilerGenerated]
			remove
			{
			}
		}

		public event Action<int> JobWon
		{
			[CompilerGenerated]
			add
			{
			}
			[CompilerGenerated]
			remove
			{
			}
		}

		public static bool AoPool(MeshFilter mf)
		{
			return false;
		}

		private void Start()
		{
		}

		public void Boot(int w, int h)
		{
		}

		private void PlaceDesk()
		{
		}

		public string KeyOf(int index)
		{
			return null;
		}

		public void RefreshOrder()
		{
		}

		public void ReleaseJob()
		{
		}

		public void StartJob(int index)
		{
		}

		private void BuildJob(int index)
		{
		}

		[AsyncStateMachine(typeof(_003CWon_003Ed__64))]
		private void Won(Level lv, int index)
		{
		}

		private static int JsRound(double x)
		{
			return 0;
		}

		public static int MagnifierPrice(int job)
		{
			return 0;
		}

		public static int Fee(int index)
		{
			return 0;
		}

		public static int PartPrice(int index)
		{
			return 0;
		}

		public static int Invoice(int index, float seconds, float parSeconds, int mistakes, int replaced = 0)
		{
			return 0;
		}

		private void Freeze(bool on)
		{
		}

		private void SyncBackdrop()
		{
		}

		private bool StillChanged()
		{
			return false;
		}

		private void Snap()
		{
		}

		public void Step(float dt)
		{
		}

		private static string FirstFrame(Exception e)
		{
			return null;
		}

		private void Caught(string where, Exception e)
		{
		}

		private void Pace()
		{
		}

		private static bool AnyTouch()
		{
			return false;
		}

		private void Update()
		{
		}

		private void WatchFingers()
		{
		}

		public void Resize(int w, int h)
		{
		}

		public static bool Claimed(Vector2 screen)
		{
			return false;
		}

		private bool DeskTap(Level lv, Vector2 s)
		{
			return false;
		}

		public void SwallowHeld()
		{
		}

		private void ReadInput()
		{
		}

		private void LetGoOfFingers()
		{
		}

		private void OnApplicationFocus(bool focus)
		{
		}

		private void OnApplicationPause(bool paused)
		{
		}

		private void DropStaleFingers(int except, Level lv, float t)
		{
		}

		private void ReadUiOnly()
		{
		}

		private void OnDestroy()
		{
		}
	}
}
