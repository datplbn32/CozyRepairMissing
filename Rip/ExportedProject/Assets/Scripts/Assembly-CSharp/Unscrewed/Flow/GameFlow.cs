using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Text;
using Newtonsoft.Json.Linq;
using UnityEngine;
using UnityEngine.UIElements;
using Unscrewed.Gameplay;
using Unscrewed.Studio;
using Unscrewed.UI;
using Unscrewed.UI.Meta;

namespace Unscrewed.Flow
{
	public class GameFlow : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass155_0
		{
			public JobInfo job;

			public GameFlow _003C_003E4__this;

			internal bool _003CIntro_003Eb__1(JobInfo o)
			{
				return false;
			}

			internal void _003CIntro_003Eb__2(TalkLine l)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass155_1
		{
			public List<TalkLine> lines;

			public bool heard;

			public _003C_003Ec__DisplayClass155_0 CS_0024_003C_003E8__locals1;
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass168_0
		{
			public bool toShop;

			public Signal noted;

			internal void _003CPickUp_003Eb__2(bool go)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass207_0
		{
			public bool toShop;

			public Signal noted;

			internal void _003CPreviewRun_003Eb__0(bool go)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass213_0
		{
			public bool toShop;

			public Signal noted;

			internal void _003CReturnJob_003Eb__1(bool go)
			{
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CBenchUnderCard_003Ed__159 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public GameFlow _003C_003E4__this;

			public Level lv;

			private Stopwatch _003Csw_003E5__2;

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
		private struct _003CComeBack_003Ed__157 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public int i;

			public GameFlow _003C_003E4__this;

			public Level lv;

			public int tok;

			public JobInfo job;

			public JObject kept;

			private int _003Cjn_003E5__2;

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

		[CompilerGenerated]
		private sealed class _003CFirstFrames_003Ed__109 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			private StringBuilder _003Csb_003E5__2;

			private float _003Ct_003E5__3;

			private int _003Ck_003E5__4;

			object IEnumerator<object>.Current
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
			public _003CFirstFrames_003Ed__109(int _003C_003E1__state)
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
		}

		[CompilerGenerated]
		private sealed class _003CFirstStart_003Ed__105 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public GameFlow _003C_003E4__this;

			private int _003CstartTok_003E5__2;

			private int _003Cindex_003E5__3;

			private bool _003ClangWas_003E5__4;

			private bool _003CcomicFirst_003E5__5;

			private float _003Cuntil_003E5__6;

			private Stopwatch _003Csw_003E5__7;

			object IEnumerator<object>.Current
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
			public _003CFirstStart_003Ed__105(int _003C_003E1__state)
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
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CIntro_003Ed__155 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public JobInfo job;

			public GameFlow _003C_003E4__this;

			public int i;

			public Level lv;

			public int tok;

			private _003C_003Ec__DisplayClass155_1 _003C_003E8__1;

			private int _003Cjn_003E5__2;

			private string _003Ckey_003E5__3;

			private bool _003CcomicNow_003E5__4;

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
		private struct _003CPickUp_003Ed__168 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public GameFlow _003C_003E4__this;

			public Level lv;

			public int i;

			private _003C_003Ec__DisplayClass168_0 _003C_003E8__1;

			private int _003Ctok_003E5__2;

			private JobInfo _003Cjob_003E5__3;

			private int _003Cjn_003E5__4;

			private bool _003Cagain_003E5__5;

			private List<Cosmetics.Opening> _003Copening_003E5__6;

			private bool _003ClessonNext_003E5__7;

			private int _003Cnext_003E5__8;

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
		private struct _003CPreviewRun_003Ed__207 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public int mark;

			public GameFlow _003C_003E4__this;

			public List<Cosmetics.Opening> opening;

			private _003C_003Ec__DisplayClass207_0 _003C_003E8__1;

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
		private struct _003CReturnJob_003Ed__213 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public GameFlow _003C_003E4__this;

			private _003C_003Ec__DisplayClass213_0 _003C_003E8__1;

			private Level _003Clv_003E5__2;

			private int _003Ctok_003E5__3;

			private int _003Ci_003E5__4;

			private JobInfo _003Cjob_003E5__5;

			private int _003Cfine_003E5__6;

			private List<Cosmetics.Opening> _003Copening_003E5__7;

			private int _003Cnext_003E5__8;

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

		[CompilerGenerated]
		private sealed class _003CShotAt_003Ed__158 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public float sec;

			public string path;

			object IEnumerator<object>.Current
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
			public _003CShotAt_003Ed__158(int _003C_003E1__state)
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
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CSwitchToAccount_003Ed__222 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public GameFlow _003C_003E4__this;

			public int index;

			private int _003Ctok_003E5__2;

			private TweenTask _003Ccard_003E5__3;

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

		public BenchGame game;

		private Transform photoFrame;

		private bool noIntroArg;

		public bool manual;

		public Action<Level> studioWon;

		[CompilerGenerated]
		private Action<int> m_JobStarted;

		[CompilerGenerated]
		private Action<int> m_JobReady;

		[CompilerGenerated]
		private Action<bool> m_CinematicChanged;

		[CompilerGenerated]
		private Action<int, string> m_Moment;

		public Counter counter;

		public TalkBox talk;

		public DayCard dayCard;

		public IntroComic comic;

		private readonly Tweens comicTw;

		public Invoice bill;

		public HudExtras extras;

		public JobSheet sheet;

		public SettingsPanel settings;

		private NoJobsCard noJobs;

		public Lessons lessons;

		public Cheats cheats;

		private AccountTag accountTag;

		public ShopPanel shop;

		public HintButton hint;

		public AlbumPanel album;

		public NoAdsPanel noAds;

		public NoticePanel notice;

		public ReviewPanel review;

		public AccountPanel account;

		public NewInShopPanel newIn;

		private int token;

		private (int home, bool won)? replay;

		private bool replayStart;

		private int introFor;

		private float dayHour;

		private float lightT;

		private bool jobWon;

		private int returning;

		private bool booted;

		private bool comeBack;

		private bool comingBack;

		private const float ComicCloudWait = 15f;

		private bool comicLifting;

		private List<Canvas> heldCanvases;

		private List<VisualElement> heldDocs;

		private int piecesTok;

		private const int PiecesWaitMs = 20000;

		private readonly HashSet<string> piecesTried;

		private bool jobStarted;

		private bool benchUnderCard;

		private readonly List<(int frame, TweenTask task)> frameWaits;

		private const double DirtSliceMs = 16.0;

		private const double DirtDropSliceMs = 4.0;

		private const double DirtStillCardSliceMs = 50.0;

		private int openTok;

		private int openJob;

		private float openFor;

		private bool openDirtForced;

		private readonly HashSet<int> unstuck;

		private const float OpeningDirtS = 25f;

		private const float OpeningGiveUpS = 45f;

		private bool artLater;

		private static bool warmed;

		private JobTuts jobTuts;

		private Level firstCleanAsked;

		private Vector2Int bannerFitSize;

		private static readonly Dictionary<string, string> PaintVi;

		private static readonly string[] PlayerKeys;

		public static bool ReturnItemOn;

		private int aheadJob;

		private int afterComic;

		private string pendingLang;

		private int pendingLangJob;

		public static GameFlow Instance { get; private set; }

		public static int JobCount => 0;

		public BenchWorld World => null;

		public Level Level => null;

		public Tweens Tw => null;

		public int JobIndex { get; private set; }

		public JobInfo Job => null;

		public bool Cinematic { get; private set; }

		public bool BoxWait { get; private set; }

		public bool StepReady { get; private set; }

		public bool Paused { get; set; }

		public bool OverlayOpen => false;

		public bool Replaying => false;

		public bool StyleUp => false;

		public bool AutoRun { get; set; }

		public bool noIntro
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public bool PlayerRun => false;

		public bool NoJobsUp => false;

		public bool CardOnScreen { get; private set; }

		private bool NoForcedAds => false;

		public bool NoAdsOffered => false;

		private static bool OwnWords => false;

		public static string FreshStartRefused => null;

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

		public event Action<int> JobReady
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

		public event Action<bool> CinematicChanged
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

		public event Action<int, string> Moment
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

		public void HideNoJobs()
		{
		}

		private void Awake()
		{
		}

		private void OnDestroy()
		{
		}

		private void Start()
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.SubsystemRegistration)]
		private static void QuietLogs()
		{
		}

		[IteratorStateMachine(typeof(_003CFirstStart_003Ed__105))]
		private IEnumerator FirstStart()
		{
			return null;
		}

		private void ComicOntoCard(int index)
		{
		}

		[IteratorStateMachine(typeof(_003CFirstFrames_003Ed__109))]
		private IEnumerator FirstFrames()
		{
			return null;
		}

		private static bool LaunchUnderCard()
		{
			return false;
		}

		private bool ComicDue(int jn)
		{
			return false;
		}

		private void PreCard(int index)
		{
		}

		public void Boot(int w, int h)
		{
		}

		private void HoldCanvases()
		{
		}

		private void FreeCanvases()
		{
		}

		private void SetCinematic(bool on)
		{
		}

		private static float ShiftStart(int job)
		{
			return 0f;
		}

		private static float ShiftEnd(int job)
		{
			return 0f;
		}

		private bool WaitPieces(int index, int tok)
		{
			return false;
		}

		private void PreloadPieces(int index)
		{
		}

		private Recipe PiecesRecipe(int index, out string key)
		{
			key = null;
			return null;
		}

		private TweenTask FramesDrawn(int n)
		{
			return null;
		}

		private void TickFrameWaits()
		{
		}

		public void StartLevel(int index)
		{
		}

		public void StartOver()
		{
		}

		public void LevelsChanged()
		{
		}

		private void ShowNoJobs()
		{
		}

		private double DirtSlice()
		{
			return 0.0;
		}

		private bool DirtMayStep()
		{
			return false;
		}

		private void WatchOpening(int tok, int i)
		{
		}

		private void CheckOpening()
		{
		}

		private void Unstick(int tok, int i, string why, Exception e = null)
		{
		}

		[AsyncStateMachine(typeof(_003CIntro_003Ed__155))]
		private void Intro(int tok, int i, JobInfo job, Level lv)
		{
		}

		public void Reopen()
		{
		}

		[AsyncStateMachine(typeof(_003CComeBack_003Ed__157))]
		private void ComeBack(int tok, int i, JobInfo job, Level lv, JObject kept)
		{
		}

		[IteratorStateMachine(typeof(_003CShotAt_003Ed__158))]
		private IEnumerator ShotAt(float sec, string path)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CBenchUnderCard_003Ed__159))]
		private TweenTask BenchUnderCard(Level lv)
		{
			return null;
		}

		private void ArtLater()
		{
		}

		private void WarmUp(Level lv)
		{
		}

		private string NameOf(string who)
		{
			return null;
		}

		private void Begin(int tok)
		{
		}

		private static string JobMood(Level lv)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CPickUp_003Ed__168))]
		private void PickUp(int i, Level lv)
		{
		}

		private TweenTask InterstitialBreak()
		{
			return null;
		}

		private void StepDoneAd(int step)
		{
		}

		private void PartCleanedAd(Level lv)
		{
		}

		private void RetryAfterAd()
		{
		}

		public void RefitBanner()
		{
		}

		private void FitBanner()
		{
		}

		private void RefreshBanner()
		{
		}

		private TweenTask AdNoteBreak()
		{
			return null;
		}

		private TweenTask NoAdsBreak(int jn)
		{
			return null;
		}

		private bool ReviewDue(int jn, bool busy)
		{
			return false;
		}

		private TweenTask ReviewBreak()
		{
			return null;
		}

		private int NoAdsDue(int jn)
		{
			return 0;
		}

		private TweenTask CardFirst(int index)
		{
			return null;
		}

		private static string PaintName(string en, bool? vi = null)
		{
			return null;
		}

		public static (string, string) ColourWords(int ix)
		{
			return default;
		}

		public static string ColourWord(int ix)
		{
			return null;
		}

		private static string BaseColourWord(string name)
		{
			return null;
		}

		private static (string, string) Voice(string who)
		{
			return default;
		}

		private List<TalkLine> RequestLines(Level lv, int jn, string who, string pose)
		{
			return null;
		}

		private static string PaintGripe(string want, int job, bool vi)
		{
			return null;
		}

		private List<TalkLine> Gripes(Level lv, int jn, string pose)
		{
			return null;
		}

		private static (string, string, Func<string>) PartWords(Level lv, Part p)
		{
			return default;
		}

		private static string SideName(string f, bool vi)
		{
			return null;
		}

		public void Retry()
		{
		}

		private int ReplayHome((int home, bool won) r)
		{
			return 0;
		}

		public void ReplayJob(int i)
		{
		}

		public void BackHome()
		{
		}

		public string PreviewNewIn(int mark)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CPreviewRun_003Ed__207))]
		private void PreviewRun(int mark, List<Cosmetics.Opening> opening)
		{
		}

		public bool FreshStart()
		{
			return false;
		}

		private (int, int, bool)? ReturnInfo()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CReturnJob_003Ed__213))]
		private void ReturnJob()
		{
		}

		private void Frame(float dt)
		{
		}

		private void OnApplicationPause(bool p)
		{
		}

		private void OnApplicationQuit()
		{
		}

		private void ApplyPendingLang()
		{
		}

		[AsyncStateMachine(typeof(_003CSwitchToAccount_003Ed__222))]
		private void SwitchToAccount(int index)
		{
		}

		private int NextJob(int i)
		{
			return 0;
		}

		private void Restored((int job, bool vi)? was)
		{
		}

		public void AutoAdvance()
		{
		}
	}
}
