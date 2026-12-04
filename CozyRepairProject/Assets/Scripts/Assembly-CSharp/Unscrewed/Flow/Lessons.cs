using System;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class Lessons
	{
		private class Tip
		{
			public bool on;

			public bool done;

			public int taps0;

			public float at;

			public float flip0;

			public Vector3 local;

			public Part p;
		}

		private readonly BenchGame game;

		private Level L;

		private Level topWordsFor;

		private Action<string> topWords;

		public Func<bool> SheetLessonDue;

		private bool zoomTaught;

		private bool zoomOn;

		private int zoomTaps0;

		private float zoomAt;

		private float zoomT0;

		private float zoomZ0;

		private float zoomSet;

		private Tip dbl;

		private Tip mat;

		private (Part p, float until, bool shown)? driverTip;

		private float stuckTipAt;

		private int rebuildFrom;

		private bool rebuildTipOn;

		private (bool on, bool turned, float since, bool wrong, float lastU) shell;

		private const float Job2StartZoom = 0.8f;

		private Part sweepPart;

		private float sweepSince;

		private float sweepNext;

		public static bool IdleInAuto;

		public static bool IdleGlowOn;

		private float dblAgainAt;

		private bool lampSwitchHand;

		private float bulbReadyAt;

		private string rebuildWords;

		private Part rebuildPart;

		private Part rebuildWordsFor;

		private string rebuildWordsLang;

		private string rebuildWordsText;

		private int rebuildSteps;

		private Part ftuePart;

		private bool turnTipOn;

		private const string TurnKey = "fixit.turnTaught";

		private Level turnShownOn;

		private float turnShownFor;

		private const string ToolKey = "fixit.toolTaught.";

		private string toolKeyFor;

		private string toolKey;

		private bool toolTipOn;

		private float toolUsed;

		private const string ColourKey = "fixit.colourTaught";

		private const string StickerKey = "fixit.stickerTaught";

		private const string PaintKey = "fixit.paintTaught";

		private bool styleTipOn;

		private bool paintTipOn;

		private Level screwTapLevel;

		private bool screwTapOn;

		private bool screwTapShown;

		private bool screwTapDone;

		private int screwTapIn;

		private Rect? ticket;

		private BenchWorld W => null;

		private bool IsPhone => false;

		private bool DriverTaught => false;

		private bool StepReady => false;

		private bool Cine => false;

		private bool Cleaning => false;

		public bool CalmForTip => false;

		private bool DblFlipped => false;

		public Lessons(BenchGame game)
		{
		}

		public void Prepare(Level lv)
		{
		}

		private void NewJob(Level lv)
		{
		}

		private Vector2 At(Vector3 p)
		{
			return default;
		}

		private void Hide()
		{
		}

		private void PointAt(Vector2 c, string text, string gesture = "tap", Vector2? dir = null, bool full = false)
		{
		}

		public void SheetOpened()
		{
		}

		public void Tick(float dt)
		{
		}

		private void TickEarlySweep()
		{
		}

		private void TickIdleGlow()
		{
		}

		private void TickZoomTip()
		{
		}

		private void TickDblTip()
		{
		}

		private void TickMatTip()
		{
		}

		private void ShowDriverTip(Part p, float secs)
		{
		}

		private void TickDriverTip()
		{
		}

		private void PointDriverTo(Vector2 target, string text)
		{
		}

		private void TickScrewRing()
		{
		}

		private void TickLampTip()
		{
		}

		private void TickRebuildWords()
		{
		}

		private void TickScrewInTip()
		{
		}

		private void TickBulbTip()
		{
		}

		private void TickTutorial()
		{
		}

		private void Show(Level.TeachHint h, float? above = null)
		{
		}

		private void TickTurnTip()
		{
		}

		public static bool ToolDue(string tool)
		{
			return false;
		}

		private void TickToolTip()
		{
		}

		private void TickStyleTips()
		{
		}

		private void TickShellTip()
		{
		}

		private static Vector3 BoxCentre(Transform o)
		{
			return default;
		}

		private void TickScrewTapTip()
		{
		}

		private void TickRebuildTip()
		{
		}

		private void TickSheetTip()
		{
		}

		private Rect? TicketRect()
		{
			return null;
		}
	}
}
