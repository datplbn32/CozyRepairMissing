using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;
using UnityEngine.UIElements;
using Unscrewed.Flow;

namespace Unscrewed.UI
{
	public sealed class CheatFab : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass125_0
		{
			public bool done;

			internal void _003CAllPresets_003Eb__0()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CAllPresets_003Ed__125 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public CheatFab _003C_003E4__this;

			private _003C_003Ec__DisplayClass125_0 _003C_003E8__1;

			private string _003Cat_003E5__2;

			private int _003Ck_003E5__3;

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
			public _003CAllPresets_003Ed__125(int _003C_003E1__state)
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

		private const int SortingOrder = 31000;

		private const float FabSize = 64f;

		private const float FabIdleOpacity = 0.25f;

		private const float DragThreshold = 14f;

		private const float ChipHeight = 60f;

		private const string PrefFabRight = "unscrewed.cheat.fab_right";

		private const string PrefFabY = "unscrewed.cheat.fab_y";

		private const string PrefPinned = "unscrewed.cheat.pinned";

		private const float PinChipHeight = 52f;

		private const int ClearWaitMs = 3000;

		private static readonly int[] CashSteps;

		private PanelSettings panel;

		private VisualElement root;

		private VisualElement fab;

		private VisualElement scrim;

		private VisualElement gameSections;

		private bool shotHidden;

		private Label subtitle;

		private Label toast;

		private Label clearLabel;

		private TextField jobField;

		private TextField cashField;

		private TextField hexField;

		private IVisualElementScheduledItem toastHide;

		private IVisualElementScheduledItem clearDisarm;

		private bool clearArmed;

		private readonly List<Action> onShow;

		private bool shown;

		private bool open;

		private bool fabRight;

		private float fabYRatio;

		private bool dragging;

		private int pointerId;

		private Vector2 pressPos;

		private Vector2 fabStart;

		private Rect appliedSafeArea;

		private VisualElement pinBar;

		private Label pinLevel;

		private Label pinAutoLabel;

		private Label pinChipLabel;

		private Label pinSpeedLabel;

		private bool pinned;

		private bool pinShown;

		private int pinShownJob;

		private string pinShownSrc;

		private bool pinShownRunning;

		private float autoSeenRunning;

		private bool autoRunningAtDown;

		private int pinShownSpeed;

		private Action markSpeed;

		private bool fabFaded;

		private Action markGfx;

		private Label fabCount;

		private int fabCountShown;

		private Func<Vector2, bool> claims;

		private string adInspectorNote;

		private static readonly string[] TierPicks;

		private static readonly int[] MsaaPicks;

		private static readonly int[] DustCapPicks;

		private static readonly float[] SharpPicks;

		private static readonly float[] MipBiasPicks;

		private static readonly (string name, Action set)[] LowPresets;

		private static readonly string[] RatePicks;

		private int lowPreset;

		private const float ShareStep = 0.05f;

		private static readonly bool AutoPresets;

		private const float AutoPresetsDelay = 8f;

		private bool runningAll;

		private bool autoPresetsDone;

		private float autoPresetsWait;

		private TextField markField;

		private Label resetLabel;

		private float resetArmedAt;

		public static CheatFab Instance { get; private set; }

		public bool IsOpen => false;

		public static bool Busy => false;

		private static float FabRest => 0f;

		private static bool AutoRunning => false;

		private bool AutoWasRunning => false;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Create()
		{
		}

		private void OnEnable()
		{
		}

		private void OnDisable()
		{
		}

		private void OnDestroy()
		{
		}

		private void OpenAdInspector()
		{
		}

		private static string AndroidTestDeviceId()
		{
			return null;
		}

		private void Update()
		{
		}

		private void Apply(bool want)
		{
		}

		private bool Claims(Vector2 screen)
		{
			return false;
		}

		public void Show()
		{
		}

		private void DrawSubtitle()
		{
		}

		public void Hide()
		{
		}

		public static string SafeCode()
		{
			return null;
		}

		private void BuildFab()
		{
		}

		private void DrawCountdown()
		{
		}

		private void OnFabDown(PointerDownEvent e)
		{
		}

		private void OnFabMove(PointerMoveEvent e)
		{
		}

		private void OnFabUp(PointerUpEvent e)
		{
		}

		private void EndFabPress()
		{
		}

		private Rect SafePanelRect()
		{
			return default;
		}

		private void PlaceFab(bool force, bool animate = false)
		{
		}

		private void BuildPinBar()
		{
		}

		private static VisualElement PinChip(string text, Action onClick, float width, Color? fill = null)
		{
			return null;
		}

		private void PlacePinBar(float fabLeft, float fabTop)
		{
		}

		private void UpdatePinBar()
		{
		}

		private static string PinSource(GameFlow flow)
		{
			return null;
		}

		private void PinAutoUp()
		{
		}

		private void PinSpeedUp()
		{
		}

		private void SetPinned(bool on)
		{
		}

		private string PinText()
		{
			return null;
		}

		private VisualElement LookRows()
		{
			return null;
		}

		private VisualElement SpeedRow()
		{
			return null;
		}

		private VisualElement GraphicsSection()
		{
			return null;
		}

		private static VisualElement RowHead(string title)
		{
			return null;
		}

		private static void Mark(VisualElement chip, bool on)
		{
		}

		private void PickTier(string tier)
		{
		}

		private void Retune(Action set)
		{
		}

		private void StepShare(bool scene, int dir)
		{
		}

		private void PickLowPreset(int k)
		{
		}

		private void ApplyLowPreset(int k)
		{
		}

		private void MeasureAllPresets()
		{
		}

		[IteratorStateMachine(typeof(_003CAllPresets_003Ed__125))]
		private IEnumerator AllPresets()
		{
			return null;
		}

		private void AutoPresetsTick()
		{
		}

		private void CopyGfxReport()
		{
		}

		private void ClearGfxReport()
		{
		}

		private static string Where()
		{
			return null;
		}

		private void ResetGfx()
		{
		}

		private void StartMeasure()
		{
		}

		private void BuildSheet()
		{
		}

		private VisualElement Header()
		{
			return null;
		}

		private void BuildSections(VisualElement c)
		{
		}

		private void StepJob(int delta)
		{
		}

		private void PlayJob()
		{
		}

		private void PlayAt(int job)
		{
		}

		private static int NextMark()
		{
			return 0;
		}

		private void StepMark(int delta)
		{
		}

		private int TypedMark()
		{
			return 0;
		}

		private void SeeMark()
		{
		}

		private void PlayMark()
		{
		}

		private static string ResetText(bool armed)
		{
			return null;
		}

		private void ArmOrReset()
		{
		}

		private void ResetAll()
		{
		}

		private void PickJob()
		{
		}

		private void AddCash(int amount)
		{
		}

		private void SetCash()
		{
		}

		private void DrawCash()
		{
		}

		private void SetBackground(string code)
		{
		}

		private void RunAuto()
		{
		}

		private void ClearTap()
		{
		}

		private void ArmClear(bool on)
		{
		}

		private void Act(Action action, string message)
		{
		}

		private void ShowToast(string message)
		{
		}

		private static VisualElement Spaced(VisualElement row)
		{
			return null;
		}

		private static VisualElement Section(string title, params VisualElement[] children)
		{
			return null;
		}

		private VisualElement SwitchRow(string title, string sub, Func<bool> get, Action<bool> set)
		{
			return null;
		}

		private static VisualElement Chip(string text, Action onClick, Color? fill = null, Color? textColor = null)
		{
			return null;
		}

		private static VisualElement Icon(string letter, Color tint)
		{
			return null;
		}

		private static VisualElement Grow(VisualElement child, float grow)
		{
			return null;
		}

		private static void StyleInput(TextField field)
		{
		}
	}
}
