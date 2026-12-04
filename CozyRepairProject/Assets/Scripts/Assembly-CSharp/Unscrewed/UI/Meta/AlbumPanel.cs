using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;
using Unscrewed.Gameplay;

namespace Unscrewed.UI.Meta
{
	public class AlbumPanel
	{
		public const int Order = 50;

		private const int TabOrder = 12;

		private const int PW = 600;

		private const int PH = 800;

		private static readonly Color Ink;

		private static readonly Color Sub;

		private readonly GameFlow flow;

		private readonly UiLayer tabs;

		private UiLayer layer;

		private Image veil;

		private Image dot;

		private Image back;

		private Image shopDot;

		private float shopDotT;

		private RectTransform book;

		private RectTransform viewRoot;

		private CanvasGroup bookGroup;

		private CanvasGroup viewGroup;

		private Vector2 bookAt;

		private float openT;

		private float viewT;

		private ScrollList list;

		private List<Photo> photos;

		private readonly List<Texture2D> pics;

		private int viewing;

		private Action onBack;

		private int backTo;

		private const int FlyOrder = 30;

		private const int FullJobs = 5;

		private UiLayer flyLayer;

		private Image flyFlash;

		private TMP_Text plusText;

		private RectTransform flyPol;

		private RectTransform plusPill;

		private RectTransform flyShadow;

		private RectTransform flyPaper;

		private CanvasGroup flyGroup;

		private CanvasGroup plusGroup;

		private RawImage flyPic;

		private Texture2D flyTex;

		private Rect flyFrom;

		private float flyUntil;

		private float flashT;

		private float flyT;

		private float plusT;

		private float bobT;

		private bool flyFull;

		private bool flyLite;

		private RectTransform bobbing;

		private RenderTexture flyRt;

		private const float PlusScale = 1.6f;

		private readonly Queue<(Action<byte[]> done, byte[] jpg)> shotsReady;

		public static byte[] LastShot;

		private static readonly Color PicWait;

		private readonly List<float> polTop;

		private float polHeight;

		private const float GridTop = 80f;

		private RectTransform big;

		private RectTransform pvB;

		private RectTransform nxB;

		private Vector2 bigAt;

		private float swipeX;

		private Vector2 lastPointer;

		private readonly List<UiInput.Target> viewTargets;

		private bool swapping;

		public bool IsOpen => false;

		public bool TabsShown => false;

		public int Count => 0;

		public bool Viewing => false;

		public bool BackShown => false;

		private float FlyHold => 0f;

		private float FlyLen => 0f;

		private float W => 0f;

		private static float H => 0f;

		private static float SafeTop => 0f;

		private static float SafeBottom => 0f;

		public Vector2? TabCentre => null;

		public Vector2? CashCentre => null;

		public Vector2? NoAdsCentre => null;

		public Vector2? ShopButtonCentre => null;

		public Vector2? BackCentre => null;

		public Vector2? AgainCentre => null;

		public Vector2? ViewBackCentre => null;

		public bool DotShown => false;

		public int BackTo => 0;

		public RectTransform TabPiece => null;

		public bool TabLive => false;

		public bool NoPhotos => false;

		public AlbumPanel(GameFlow flow)
		{
		}

		private bool TabsLive()
		{
			return false;
		}

		private void BuildTabs()
		{
		}

		public void Replaying(int? backJob, Action onBack)
		{
		}

		public void Snap(Level lv, int job, string key, string name, string customer)
		{
		}

		private void Keep(Photo photo, byte[] jpg)
		{
		}

		private void PrepFly(Level lv, int job)
		{
		}

		private void BuildFly()
		{
		}

		private void StartFly(byte[] jpg)
		{
		}

		private void Plus()
		{
		}

		private Rect TicketBox()
		{
			return default;
		}

		private Rect PaperBox()
		{
			return default;
		}

		private void PlaceFly()
		{
		}

		public void FinishFly()
		{
		}

		private void Land(bool forced)
		{
		}

		private void TickFly()
		{
		}

		private void Shoot(Level lv, Action<byte[]> done)
		{
		}

		public void Open()
		{
		}

		private Texture2D Pic(int i)
		{
			return null;
		}

		private void ReadOnePic()
		{
		}

		public void Close()
		{
		}

		private string NameOf(Photo p)
		{
			return null;
		}

		private void Build()
		{
		}

		private void Empty(RectTransform page, float pw, float ph)
		{
		}

		private void Grid(RectTransform page, float pw, float ph)
		{
		}

		private void View(int i)
		{
		}

		private RectTransform NavButton(string k, bool off, float x, float y, Action go)
		{
			return null;
		}

		private bool Swiped()
		{
			return false;
		}

		private void Go(int d)
		{
		}

		private void Unview(bool sound)
		{
		}

		private bool CanReplay(Photo p)
		{
			return false;
		}

		private void Replay(int i)
		{
		}

		public void Tick(float dt)
		{
		}

		private void TickView(float dt)
		{
		}

		public Vector2? PhotoCentre(int i)
		{
			return null;
		}

		public RectTransform PhotoPiece(int job, bool reveal)
		{
			return null;
		}
	}
}
