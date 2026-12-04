using System;
using System.Collections.Generic;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

namespace Unscrewed.Gameplay
{
	public class Hud
	{
		public enum Check
		{
			Todo = 0,
			On = 1,
			Done = 2
		}

		private class Fit
		{
			public TMP_Text t;

			public float size;

			public float min;

			public float box;

			public string last;

			public void Set(string s)
			{
			}
		}

		private sealed class MoreSig
		{
			private string icon;

			private float bw;

			private readonly List<string> more;

			public readonly List<Image> tint;

			public bool Same(string icon, IList<string> more, float bw)
			{
				return false;
			}

			public void Set(string icon, IList<string> more, float bw)
			{
			}
		}

		public Action<int> onStepDone;

		private const float Adjust = 1.2847966f;

		private static readonly Color Ink;

		private static readonly Color StepOn;

		private static readonly Color StepDone;

		private static readonly Color LcdInk;

		private readonly BenchWorld world;

		private readonly Canvas canvas;

		private readonly CanvasScaler scaler;

		private readonly RectTransform stage;

		private readonly RectTransform bannerShade;

		private RectTransform ticket;

		private RectTransform fill;

		private RectTransform ring;

		private RectTransform pry;

		private RectTransform pryFill;

		private RectTransform headline;

		private Image pryFillImg;

		private Image pryShade;

		private TMP_Text nameText;

		private TMP_Text stepText;

		private TMP_Text cashText;

		private TMP_Text headlineText;

		private TMP_Text skipText;

		private Image ringFg;

		private RectTransform[] ringCaps;

		private float fillW;

		private float headlineUntil;

		private float clock;

		private float headlineShownAt;

		private float cashShown;

		private float countFrom;

		private float countT;

		private float popT;

		private int cash;

		private static readonly Color LcdBlink;

		public bool stepReady;

		private readonly (Check state, int done, int total, bool hidden)[] checks;

		private float dW;

		private float fillH;

		private Fit nameFit;

		private Fit stepFit;

		private float stepBox;

		private Image want;

		private RectTransform wantDot;

		private Image wantDotFill;

		private bool wantOpen;

		private static Sprite pill;

		private static Sprite pillRing;

		private static Sprite ringSprite;

		private const float PillR = 32f;

		private static Sprite albumMark;

		private const float TileW = 72f;

		private const float TileH = 78f;

		private const float FaceX = 8f;

		private const float FaceY = 6f;

		private const float Face = 56f;

		private const float TileGap = 8f;

		private const float TileStep = 69f;

		private static readonly string[] ButtonNames;

		private readonly Dictionary<string, RectTransform> buttons;

		private readonly Dictionary<string, float> buttonPop;

		private SRect lcdBox;

		private bool shopBeside;

		private float ticketFromRight;

		private readonly List<(RectTransform t, float y0)> topItems;

		private readonly Dictionary<string, Image> badges;

		private readonly HashSet<string> badgeSeen;

		private Dictionary<string, Sprite> badgeArt;

		private IEnumerable<Sprite> badgeSprites;

		private bool badgeArtPc;

		private readonly Dictionary<string, RectTransform> badgeLines;

		private static Sprite dotSprite;

		private static readonly Dictionary<string, (string id, string old)> skinIcons;

		private static readonly Dictionary<string, ToolSkinArt> skinArts;

		public static bool BadgeBlink;

		private readonly Dictionary<string, RectTransform> badgeMore;

		private static Sprite pillSprite;

		private static readonly Dictionary<Sprite, Sprite> blankTiles;

		private static readonly Dictionary<Sprite, Sprite> iconOnly;

		private readonly Dictionary<string, MoreSig> badgeMoreSig;

		private static readonly Dictionary<Sprite, (Sprite left, Sprite mid, Sprite right, float cap, float w)> tilePieces;

		private const float MoreIcon = 26f;

		private const float MoreStep = 28f;

		private CanvasGroup headlineGroup;

		private const float SetGear = 30f;

		private const float SetCX = 20f;

		private const float SetCY = 19.5f;

		private const float SetBoxW = 40f;

		private const float SetBoxH = 42f;

		private const float WantDrop = 6f;

		private const float DotDrop = 7f;

		private float gearBottom;

		private Image settingsBtn;

		private Sprite settingsUp;

		private Sprite settingsDown;

		private float targetFill;

		private float shownFill;

		private TMP_Text albumText;

		private bool doneBar;

		private Image paperImg;

		private Sprite paperFull;

		private Sprite paperDone;

		private float announceUntil;

		public static bool TutAtTop;

		private bool tutLook;

		private string tutText;

		private Fit tutFit;

		private const float TutLineH = 19.5f;

		private const float TutH = 27.5f;

		private const float HeadH = 43f;

		private Fit headFit;

		private Image headlineIcon;

		private static readonly (string e, string path)[] HeadIcons;

		private int countShown;

		private bool styleHidden;

		private static string[] Steps => null;

		public RectTransform AlbumTab { get; private set; }

		public bool ShopBesideCash => false;

		public static Rect ButtonFace => default;

		public RectTransform SettingsHit { get; private set; }

		public bool TicketShown => false;

		public bool HeadlineShown => false;

		public float TicketBottom => 0f;

		public bool TutLineOn => false;

		public Hud(BenchWorld world, BenchAssets a, Transform parent)
		{
		}

		private static RectTransform NewRect(string name, Transform parent)
		{
			return null;
		}

		private static RectTransform Place(RectTransform r, float x, float y, float w, float h)
		{
			return null;
		}

		private Image Img(string name, Transform parent, Sprite s, float x, float y, float w, float h)
		{
			return null;
		}

		private TMP_Text Txt(string name, Transform parent, float size, Color col, TextAnchor anchor, float x, float y, float w, float h)
		{
			return null;
		}

		private static Sprite Stretchy(Sprite s)
		{
			return null;
		}

		private static SRect R(JToken t)
		{
			return default;
		}

		private void Build(BenchAssets a, JObject L)
		{
		}

		private static float Width(TMP_Text t, string s, float px)
		{
			return 0f;
		}

		private static void Apply(TMP_Text t, float px)
		{
		}

		public void SetWant(bool open, bool sticker, Color? paint)
		{
		}

		private Fit Calibrate(TMP_Text t, JToken web, float cssSize, float cssMin, float box)
		{
			return null;
		}

		private static Sprite PillRing()
		{
			return null;
		}

		private static Sprite Pill()
		{
			return null;
		}

		private static Sprite RingSprite()
		{
			return null;
		}

		public void BannerShade(bool on)
		{
		}

		public void Layout()
		{
		}

		private void BuildAlbumTab(float x, float y, float w, float h)
		{
		}

		private static Sprite AlbumMark()
		{
			return null;
		}

		private void BuildButtons(SRect lc, float ticketLeft)
		{
		}

		public void PopButton(string n)
		{
		}

		private void PlaceButtons()
		{
		}

		private void TickButtons(float dt)
		{
		}

		public void DrawWith(Camera cam)
		{
		}

		private void LoadBadgeArt()
		{
		}

		public void BeginBadges()
		{
		}

		private static Sprite Dot()
		{
			return null;
		}

		private void BadgeLine(string key, float x, float y, string kind, Vector2? anchor)
		{
		}

		private static (string, string) SkinIcon(string icon)
		{
			return default;
		}

		private static ToolSkinArt SkinArtOf(string id)
		{
			return null;
		}

		private static void SkinBadgeIcon(Image im, Sprite icon, Sprite tile)
		{
		}

		public static float TaskBadgeSize(string icon)
		{
			return 0f;
		}

		private static Sprite BadgePill()
		{
			return null;
		}

		private static Sprite BlankTile(Sprite src)
		{
			return null;
		}

		private static Sprite IconOnly(Sprite src)
		{
			return null;
		}

		private static (Sprite, Sprite, Sprite, float, float) TilePieces(Sprite src)
		{
			return default;
		}

		private static Color InnerColour(Sprite src)
		{
			return default;
		}

		public void Badge(string key, float x, float y, string icon, string kind = null, Vector2? anchor = null, IList<string> more = null)
		{
		}

		public void EndBadges()
		{
		}

		public void SetJob(string name)
		{
		}

		public void SetName(string name)
		{
		}

		public (float, float, float) MarkTops()
		{
			return default;
		}

		public void SettingsPress(bool on)
		{
		}

		public (float, float, float, bool, bool) MeasureName(string s)
		{
			return default;
		}

		public void Skipped(string what)
		{
		}

		private void SetSkip(string s)
		{
		}

		public void SetCheck(int i, Check state, int done, int total, bool hidden)
		{
		}

		private void UpdateStep()
		{
		}

		public void Announce(string text, float seconds)
		{
		}

		public void Headline(string text, float seconds)
		{
		}

		public void TutLine(string text, float seconds, float top)
		{
		}

		public void TutLineAt(float top)
		{
		}

		public void TutLineOff(string text = null)
		{
		}

		public bool TutLineKeep(string text, float seconds)
		{
			return false;
		}

		private void TutLook(bool on)
		{
		}

		public void Ring(float x, float y, float? k)
		{
		}

		public void PryBar(float x, float y, float? k, float rock = 0f)
		{
		}

		public RectTransform Piece(string n)
		{
			return null;
		}

		private static string CashWords(int n)
		{
			return null;
		}

		private void CashCount(int n)
		{
		}

		public void SetCash(int n)
		{
		}

		public void CountCash(int n)
		{
		}

		public void StyleHide(bool on)
		{
		}

		public void Tick(float dt)
		{
		}
	}
}
