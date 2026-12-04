using System;
using System.Collections.Generic;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class Cheats
	{
		private sealed class ExitTap : MonoBehaviour
		{
			public Action onTap;

			private bool down;

			private bool onIt;

			private Vector2 last;

			private void Update()
			{
			}
		}

		private struct MiniUse
		{
			public string game;

			public int tier;

			public int lv;

			public bool teach;

			public string key;
		}

		public const bool Enabled = true;

		private const int Order = 23;

		private const int PickOrder = 55;

		private const float RowH = 28f;

		private const float RowEdge = 8f;

		private static readonly Color Pill;

		private static readonly Color Edge;

		private readonly GameFlow flow;

		private readonly UiLayer layer;

		private UiLayer pick;

		private TMP_Text lvno;

		private TMP_Text fps;

		private TMP_Text fpsInfo;

		private TMP_Text buildText;

		private TMP_Text skipText;

		private bool shownOn;

		private RectTransform row;

		private string builtLang;

		private int shownJob;

		private float lastW;

		private float lastBottom;

		private float fpsT;

		private float fpsAcc;

		private int fpsN;

		private const int AutoOrder = 30001;

		private UiLayer autoLayer;

		private RectTransform autoPill;

		private RectTransform autoStop;

		private RectTransform autoToast;

		private TMP_Text autoLabel;

		private TMP_Text autoToastText;

		private Image autoBg;

		private float autoToastUntil;

		private bool autoRunShown;

		public readonly LiveAuto auto;

		private bool lookMode;

		private const float AutoW = 36f;

		private const float WinW = 34f;

		private const float SkipW = 46f;

		public static readonly int[] Speeds;

		private RectTransform speedChip;

		private TMP_Text speedLabel;

		private Vector2 autoHome;

		private static readonly Color AutoRunPill;

		private int packView;

		private GameObject miniExit;

		private static Sprite ringSprite;

		private static readonly Color[] TierColors;

		private static readonly FrameTiming[] timings;

		private static string buildId;

		public static bool On => false;

		public static bool RowOn => false;

		public static float RowTop => 0f;

		public bool LookMode
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static int AutoSpeed
		{
			get
			{
				return 0;
			}
			set
			{
			}
		}

		public Rect? SpeedRect => null;

		public Rect? AutoRect => null;

		public Vector2 AutoCentre => default;

		public bool AutoToastShown => false;

		public string AutoToastText => null;

		public bool PickerOpen => false;

		public bool RowShown => false;

		private static string BuildId => null;

		public Vector2 PrevCentre => default;

		public Vector2 NextCentre => default;

		public Vector2 LvCentre => default;

		public Vector2? WinCentre => null;

		public Vector2 CashCentre => default;

		public bool WinShown => false;

		public static void TopUp()
		{
		}

		private static string SkipWords(Level lv)
		{
			return null;
		}

		public Cheats(GameFlow flow)
		{
		}

		public static float SafeBottom()
		{
			return 0f;
		}

		private static float SafeTop()
		{
			return 0f;
		}

		private static Image Box(string name, Transform parent, float x, float y, float w, float h, string label, float size, out TMP_Text text)
		{
			text = null;
			return null;
		}

		private void Build()
		{
		}

		private void BuildLookRow(float W, float y, float H, float Gap)
		{
		}

		public void CycleSpeed()
		{
		}

		public void PickSpeed(int speed)
		{
		}

		private void BuildAuto(float x, float y, float w, float h, float W)
		{
		}

		public void AutoToast(string msg, float sec = 2.6f)
		{
		}

		public void TickAuto(bool running)
		{
		}

		private void OpenPicker()
		{
		}

		private void OpenPackPicker()
		{
		}

		private void OpenPackPicker(int view)
		{
		}

		private void LabGrid(int view, float gridTop)
		{
		}

		private void ShowMiniExit()
		{
		}

		private static Sprite RingSprite()
		{
			return null;
		}

		private void CloseMiniExit()
		{
		}

		private static List<(string, string, List<MiniUse>)> MiniInUse()
		{
			return null;
		}

		private void OpenMiniPicker()
		{
		}

		private void OpenMiniGamePage(string key)
		{
		}

		private void PlayMiniUse(List<MiniUse> uses, int at)
		{
		}

		private TMP_Text MiniBack(float top, Action to)
		{
			return null;
		}

		private void MiniClose(float closeH)
		{
		}

		public void ShowPicker()
		{
		}

		private void OpenAnyPicker()
		{
		}

		public void StepJob(int d)
		{
		}

		private void ClosePicker()
		{
		}

		private int Neighbour(int d)
		{
			return 0;
		}

		public static bool Playable(int i)
		{
			return false;
		}

		private void Step(int d)
		{
		}

		private static string FrameMs()
		{
			return null;
		}

		public void Tick()
		{
		}

		private RectTransform Hit(string n)
		{
			return null;
		}

		public Vector2? PickCentre(int job)
		{
			return null;
		}
	}
}
