using System;
using System.Collections.Generic;
using Falcon.Modules.Core.SaveProgress.Runtime;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;

namespace Unscrewed.UI.Meta
{
	public class AccountPanel
	{
		private enum Page
		{
			Hub = 0,
			Busy = 1,
			Conflict = 2,
			Sure = 3,
			SignOutAsk = 4,
			Done = 5,
			Loading = 6,
			Fail = 7,
			Out = 8,
			Kicked = 9
		}

		public const int Order = 53;

		private const string CatAsk = "AdBreak/cat_sit";

		private const string CatSorry = "AdBreak/cat_hug";

		private static readonly Color Ink;

		private static readonly Color Sub;

		private static readonly Color Orange;

		private static readonly Color Gold;

		private static readonly Color Lip;

		private readonly GameFlow flow;

		private UiLayer layer;

		private Image veil;

		private RectTransform book;

		private RectTransform pic;

		private RectTransform primary;

		private CanvasGroup bookGroup;

		private TMP_Text dots;

		private string dotsBase;

		private float openT;

		private float bumpT;

		private float awayT;

		private float pw;

		private float bh;

		private Page page;

		private ConflictInfo conflict;

		private bool sureServer;

		private bool tookServer;

		private bool pending;

		private readonly List<(RectTransform r, float phase)> stars;

		public Func<bool> Calm;

		public bool IsOpen => false;

		public AccountPanel(GameFlow flow)
		{
		}

		public void Open()
		{
		}

		public void Close()
		{
		}

		private void Teardown()
		{
		}

		private void Leave()
		{
		}

		private void OnHeard(PlayerLogin.Note note, ConflictInfo info, string why)
		{
		}

		private void Show(Page p)
		{
		}

		private void Build(bool fresh)
		{
		}

		private float Answer(RectTransform pg, float y, string title, string cat, string msg, bool good)
		{
			return 0f;
		}

		private float Title(RectTransform pg, float y, string text)
		{
			return 0f;
		}

		private float Pill(RectTransform pg, float y, string text)
		{
			return 0f;
		}

		private float Picture(RectTransform pg, float y, string sprite, float maxW)
		{
			return 0f;
		}

		private float Message(RectTransform pg, float y, string text)
		{
			return 0f;
		}

		private float Small(RectTransform pg, float y, string text, Color? col = null)
		{
			return 0f;
		}

		private float Green(RectTransform pg, float y, string label, Action tap)
		{
			return 0f;
		}

		private float Cream(RectTransform pg, float y, string label, Action tap)
		{
			return 0f;
		}

		private void Tap(Action a)
		{
		}

		private float Cards(RectTransform pg, float y)
		{
			return 0f;
		}

		private void Ask(bool server)
		{
		}

		private void Card(RectTransform pg, float x, float y, float w, float h, bool online, string head, int job, int cash, string when, Action tap)
		{
		}

		private static string When(string unix)
		{
			return null;
		}

		private void Star(RectTransform pg, float cx, float cy, float size, Color c, float phase)
		{
		}

		public void Tick(float dt)
		{
		}

		public void Preview(string which)
		{
		}
	}
}
