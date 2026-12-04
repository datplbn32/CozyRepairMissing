using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;

namespace Unscrewed.UI.Style
{
	public class BenchUi
	{
		private class Hit
		{
			public string kind;

			public int i;

			public string key;

			public Rect r;

			public bool inCard;

			public Image img;

			public Sprite normal;

			public Sprite pressed;

			public RectTransform rt;

			public Vector2 rtPos;
		}

		private static readonly Color TextInk;

		private static readonly Color FaceInk;

		private static readonly Color HintInk;

		private static readonly Color PillInk;

		private static readonly Color MeterInk;

		private readonly BenchWorld world;

		private readonly StyleArt art;

		private readonly Canvas canvas;

		private readonly CanvasScaler scaler;

		private readonly RectTransform stage;

		private readonly RectTransform meterRt;

		private readonly RectTransform toolsRt;

		private readonly RectTransform cardRt;

		private readonly RectTransform cardBody;

		private readonly RectTransform ghostRt;

		private readonly RectTransform goalRt;

		private float goalW;

		private Image ghostSticker;

		private float dockBottom;

		private float clock;

		private float builtW;

		private string meterLabel;

		private float meterK;

		private float meterFrom;

		private float meterTo;

		private float meterAt;

		private Image meterFill;

		private TMP_Text meterPct;

		private float meterH;

		private CleanTool? toolActive;

		private Action<CleanTool> toolPick;

		private Action toolFlip;

		private StyleOptions opts;

		private StyleCallbacks cbs;

		private float cardH;

		private bool doneShown;

		private bool paintDoneShown;

		private RectTransform popRt;

		private float popAt;

		private float shakeAt;

		private RectTransform knobRt;

		private RectTransform fillMask;

		private TMP_Text pctText;

		private float sliderX;

		private float sliderW;

		private float sliderV;

		private RectTransform chipsRow;

		private GameObject chevL;

		private GameObject chevR;

		private float chipsScroll;

		private float chipsMax;

		private float chipsW;

		private float chipsX0;

		private const float TabW0 = 60f;

		private const float TabH0 = 47f;

		private const float TabStep0 = 68f;

		private float TabW;

		private float TabH;

		private float TabStep;

		private readonly List<Hit> hits;

		private int pid;

		private Hit held;

		private float downX;

		private float downY;

		private float downScroll;

		private bool scrolling;

		private string dragId;

		private RectTransform tileUp;

		private float tileUpAt;

		private float tileDownAt;

		[CompilerGenerated]
		private Action<bool> m_StyleStepChanged;

		private static readonly Dictionary<Sprite, Sprite> slicedMore;

		private const float CardDrop = 22f;

		private float meterHideAt;

		private float meterBarW;

		private const float GoalH = 43f;

		private const float FootW = 120f;

		private const float FootK = 1f;

		private static readonly Dictionary<Sprite, Sprite> slicedFoot;

		public bool StyleStepShown { get; private set; }

		public Canvas Canvas => null;

		private float DockW => 0f;

		private float CardW => 0f;

		private float CardX => 0f;

		private float Bottom => 0f;

		private bool CardOn => false;

		private bool MeterOn => false;

		private bool ToolsOn => false;

		private float ToolsH => 0f;

		private float CardY => 0f;

		private float ToolsY => 0f;

		private float MeterY => 0f;

		private bool DockShown => false;

		public bool DockVisible => false;

		public Rect? GoalRect => null;

		private float FootH => 0f;

		public bool DraggingSticker => false;

		public Vector2? DoneCentre => null;

		public Vector2? MoreCentre => null;

		public float? MeterTop => null;

		public Rect? CardRect => null;

		public event Action<bool> StyleStepChanged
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

		public BenchUi(Transform canvasParent, BenchWorld world, float dockBottom = 96f, StyleArt art = null)
		{
		}

		private StyleArt.Piece P(string name)
		{
			return null;
		}

		private void Words(Image im, string name)
		{
		}

		private Image Piece(RectTransform parent, string name, float x, float y, float bw = -1f)
		{
			return null;
		}

		private static Sprite SlicedMore(Sprite src)
		{
			return null;
		}

		private static void FitSlices(Image im)
		{
		}

		private Image Sliced(RectTransform parent, string name, float x, float y, float w, float h)
		{
			return null;
		}

		private Image Glyph(RectTransform parent, string emoji, float css, float x, float y)
		{
			return null;
		}

		private static float GlyphWidth(string emoji, float css)
		{
			return 0f;
		}

		private TMP_Text Txt(RectTransform parent, string s, float css, Color col, TextAnchor a, float x, float y, float w, float h, bool stroke = true)
		{
			return null;
		}

		private float W(string s, float css)
		{
			return 0f;
		}

		public void Layout()
		{
		}

		public void DrawWith(Camera cam)
		{
		}

		public float DockTop()
		{
			return 0f;
		}

		public void SetDockBottom(float px)
		{
		}

		private void Place()
		{
		}

		public void SetMeter(string label, float k = 0f)
		{
		}

		public void HideMeterIn(float sec)
		{
		}

		private void SizeMeterFill()
		{
		}

		private float ShownMeter()
		{
			return 0f;
		}

		private void BuildMeter()
		{
		}

		public void ShowCleanTools(CleanTool? active, Action<CleanTool> onPick = null, Action onFlip = null)
		{
		}

		private void BuildTools()
		{
		}

		public void ShowStyle(StyleOptions o, StyleCallbacks cb = null)
		{
		}

		private void BuildCard()
		{
		}

		private void AddHit(string kind, float x, float y, float w, float h, Image img = null, string normal = null, string pressed = null, int i = 0, string key = null)
		{
		}

		private float BuildPaint(PaintOptions p, float cw, float y)
		{
			return 0f;
		}

		private void BuildGoal(StyleOptions o)
		{
		}

		private float GoalY()
		{
			return 0f;
		}

		private static int SwatchArt(string css, int i)
		{
			return 0;
		}

		private void Line(RectTransform parent, string s, float css, Color col, float x, float y, float w, float h)
		{
		}

		private float BuildSticker(StickerOptions st, float cw, float y)
		{
			return 0f;
		}

		private Image FootPiece(string name, float x, float y, out float k)
		{
			k = default;
			return null;
		}

		private static string GlyphPack(string icon)
		{
			return null;
		}

		private string PackArt(StickerPackOption pk)
		{
			return null;
		}

		private void BuildPackTabs(StickerOptions st, float ox, float y, float cw)
		{
		}

		private GameObject Chevron(bool right, float cx, float cy)
		{
			return null;
		}

		private void ShowTab(int i)
		{
		}

		private Sprite StickerSprite(string id)
		{
			return null;
		}

		private void SetSlider(float pct)
		{
		}

		private void ScrollChips(float v)
		{
		}

		private void Pop(RectTransform r, float cx, float cy)
		{
		}

		public void ShakeCard()
		{
		}

		private void BuildGhost()
		{
		}

		private void MoveGhost(float x, float y)
		{
		}

		public void GhostVisible(bool on)
		{
		}

		public bool Blocks(float x, float y)
		{
			return false;
		}

		private Vector2 Origin(Hit h)
		{
			return default;
		}

		private Rect Abs(Hit h)
		{
			return default;
		}

		private Hit HitAt(float x, float y)
		{
			return null;
		}

		public bool Down(int id, float x, float y)
		{
			return false;
		}

		public bool Move(int id, float x, float y)
		{
			return false;
		}

		public bool Up(int id, float x, float y)
		{
			return false;
		}

		public bool Cancel(int id)
		{
			return false;
		}

		private bool Release(int id, float x, float y, bool cancel)
		{
			return false;
		}

		private void SlideTo(float x)
		{
		}

		private Vector2? Centre(Func<Hit, bool> f)
		{
			return null;
		}

		public Vector2? SwatchCentre(int i)
		{
			return null;
		}

		public Vector2? StickerCentre(int i)
		{
			return null;
		}

		public Vector2? StickerCentre(string id)
		{
			return null;
		}

		public Vector2? ToolCentre(CleanTool t)
		{
			return null;
		}

		public Vector2? PackCentre(string key)
		{
			return null;
		}

		public Vector2? SliderPoint(float pct)
		{
			return null;
		}

		public void Tick(float dt)
		{
		}

		public void HideAll()
		{
		}

		public void Dispose()
		{
		}
	}
}
