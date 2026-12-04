using System;
using System.Collections.Generic;
using System.Reflection;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class JobSheet
	{
		public enum PartState
		{
			In = 0,
			Out = 1,
			Next = 2
		}

		public class SheetPart
		{
			public Part part;

			public string name;

			public int screws;

			public PartState state;

			public string issue;

			public string @fixed;
		}

		public class Step
		{
			public string key;

			public string label;

			public int n;

			public int of;

			public bool done;

			public bool on;
		}

		public class Sheet
		{
			public string phase;

			public List<SheetPart> parts;

			public List<Step> tasks;
		}

		public static Func<Level, string> StyleLabel;

		private static readonly string[] StepKeys;

		private static readonly Color Ink;

		private static readonly Color StOff;

		private static readonly Color StOn;

		private static readonly Color StDone;

		private static readonly Color Unknown;

		private static readonly Color PeekInk;

		private const string Taught = "fixit.sheetTaught";

		private const float NudgeS = 2.9f;

		private const float PadT = 22f;

		private const float PadX = 8f;

		private const float PadB = 24f;

		private const float StH = 24f;

		private const float StGap = 2f;

		private const float LiH = 57f;

		private readonly BenchGame game;

		private readonly UiLayer shadeLayer;

		private readonly UiLayer layer;

		private readonly RectTransform clip;

		private readonly RectTransform paper;

		private readonly RectTransform body;

		private readonly Image paperImg;

		private readonly Image shade;

		private readonly JObject L;

		private RectTransform ticketRect;

		private UiInput.Target ticketTarget;

		private UiInput.Target paperTarget;

		private UiInput.Target shadeTarget;

		private bool open;

		private bool peeking;

		private bool nudging;

		private bool shown;

		private float clock;

		private Sheet drawn;

		private int jobIndex;

		private string faceCast;

		private string facePose;

		private float clipX;

		private float clipY;

		private float clipW;

		private float clipH;

		private float paperH;

		private float yFrom;

		private float yTo;

		private float yNow;

		private float yT;

		private float yDur;

		private bool yDragging;

		private float shadeFrom;

		private float shadeTo;

		private float shadeNow;

		private float shadeT;

		public static bool Enabled;

		public Action onRestart;

		public Action onReturn;

		public Func<(int fine, int cash, bool can)?> returnInfo;

		public static Func<bool> LessonCalm;

		private int slips;

		private float slipAt;

		private float nudgedAt;

		private float peekUntil;

		private float peekAt;

		private int iconTick;

		private JObject benchJ;

		private bool grabbing;

		private bool grabTap;

		private bool moved;

		private float grabY0;

		private float grabFrom;

		private bool listDrag;

		private float listY0;

		private float listFrom;

		private RectTransform listRect;

		private RectTransform listContent;

		private RectTransform scrollTrack;

		private RectTransform scrollThumb;

		private float scroll;

		private float listMax;

		private string drawnKey;

		private float scrollVel;

		private static readonly Dictionary<string, string> Icons;

		private static JObject castDefs;

		private readonly Dictionary<Part, Texture2D> icons;

		public static string DumpIcons;

		private static MethodInfo layM;

		private const int IconLayer = 31;

		private readonly Dictionary<Part, (int tries, float at)> iconRetry;

		private const int IconTries = 4;

		private readonly List<(RawImage img, Part p)> rowIcons;

		private RectTransform tick;

		private Image nudgeGlow;

		private float nsx;

		private float nsy;

		private const float StuckS = 22f;

		private const float StuckAgainS = 60f;

		private float stuckSince;

		private float bobbedAt;

		private float bobAt;

		private string stuckSig;

		private bool tipOn;

		private float calmSince;

		private UiLayer ask;

		public bool Nudging => false;

		public bool IsOpen => false;

		public Rect? ListStageRect => null;

		public float ScrollNow => 0f;

		public float ScrollMax => 0f;

		public bool LessonDue { get; private set; }

		public bool Shown
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public bool Asking => false;

		public RectTransform ListContent => null;

		private static List<Part> RemovalOrder(Level lv)
		{
			return null;
		}

		public static List<Step> JobSteps(Level lv)
		{
			return null;
		}

		public static Sheet Read(Level lv)
		{
			return null;
		}

		public JobSheet(BenchGame game)
		{
		}

		private void RaiseTicket()
		{
		}

		public void SetJob(int index)
		{
		}

		public void TapTicket()
		{
		}

		public void SetOpen(bool on)
		{
		}

		public void Peek(int step)
		{
		}

		public void Misstep(bool wrong, bool can)
		{
		}

		public void AskReturn()
		{
		}

		public void AskRestart(string fine = null)
		{
		}

		public void Tick(float dt)
		{
		}

		private void Slide(float to)
		{
		}

		private void Fade(float to)
		{
		}

		private void Place()
		{
		}

		private void PaperDown(Vector2 p)
		{
		}

		private void Grab(Vector2 p, bool tap)
		{
		}

		private void TickDrag()
		{
		}

		private void SetOpenFromDrag(bool on)
		{
		}

		private bool PointerStage(out Vector2 p)
		{
			p = default;
			return false;
		}

		private void Clear(RectTransform r)
		{
		}

		private void Redraw()
		{
		}

		private static string Key(Sheet sh)
		{
			return null;
		}

		private void Draw()
		{
		}

		private void Draw(Sheet sh)
		{
		}

		private void TickScroll(float dt)
		{
		}

		private void StepRow(Step t, float x, float y, float w)
		{
		}

		private void PartRow(Sheet sh, SheetPart p, SheetPart fixNext, float y, float w)
		{
		}

		private static (string, string, string) ChipWords(string c)
		{
			return default;
		}

		private static void Fit(TMP_Text t, string s, float css, float min, float box)
		{
		}

		private void Face(RectTransform parent, float x, float y)
		{
		}

		public static (Texture2D, float, float, float, float, float)? CastFace(string id, string want)
		{
			return null;
		}

		public bool IconMade(Part p)
		{
			return false;
		}

		public Texture2D IconNow(Part p)
		{
			return null;
		}

		public void ForgetIcons()
		{
		}

		private void ClearIcons()
		{
		}

		private bool IconDue(Part p)
		{
			return false;
		}

		private void RefreshRowIcons()
		{
		}

		private Texture Icon(Part p)
		{
			return null;
		}

		private static void Token(Texture2D pic, int S)
		{
		}

		private int RenderIcon(Part p, Texture2D pic, int S)
		{
			return 0;
		}

		private static void SetLayer(Transform t, int layer)
		{
		}

		private void BuildPeek(string key, string label)
		{
		}

		private void TickTick()
		{
		}

		private void Nudge()
		{
		}

		private void TickNudge()
		{
		}

		private void EndPeek(bool tuck)
		{
		}

		private void TickStuck(float dt)
		{
		}

		private void TickBob()
		{
		}

		private void Teach()
		{
		}

		private void HideTip()
		{
		}

		private void Learnt()
		{
		}

		private void Ask(string title, string bodyText, string fine, string note, string yesLabel, Action yes)
		{
		}

		private static float HeightLines(TMP_Text t, string s, float width, float lineH)
		{
			return 0f;
		}
	}
}
