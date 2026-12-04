using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;
using Unscrewed.UI;
using Unscrewed.UI.Meta;

namespace Unscrewed.Flow
{
	public sealed class JobTuts
	{
		private sealed class Step
		{
			public string name;

			public Func<RectTransform> el;

			public Func<RectTransform> lit;

			public Func<string> say;

			public bool dim;

			public bool any;

			public bool press;

			public Action onTap;

			public float wait;

			public string card;

			public Action onAny;

			public Func<bool> done;

			public Func<bool> gone;
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CRun_003Ed__28 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public JobTuts _003C_003E4__this;

			public int index;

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

		private const string Key = "fixitTuts2.";

		private const int Order = 95;

		private const bool AlbumLesson = false;

		public const int ShopFrom = 5;

		private const bool ShopLesson = false;

		private readonly AlbumPanel album;

		private readonly ShopPanel shop;

		private Step[] steps;

		private RectTransform lastTarget;

		private float targetFor;

		private int k;

		private float t0;

		private float age;

		private bool seen;

		private bool running;

		private TweenTask finished;

		private string result;

		private bool stopped;

		private bool seenPhoto;

		private bool seenCard;

		private UiLayer layer;

		private RectTransform ring;

		private RectTransform cardBox;

		private Image ringImg;

		private readonly Image[] dims;

		private TMP_Text cardText;

		private TMP_Text cardSmall;

		private Image cardBg;

		private string cardWords;

		private string cardLaidWords;

		private bool cardLaidLine;

		private float cardLaidW;

		private float cardLaidTh;

		private Rect hole;

		private Vector2 downAt;

		private UiInput.Target below;

		private static Sprite ringSprite;

		public bool Taught { get; private set; }

		private static string BackWords => null;

		public static bool ShopDue(int index)
		{
			return false;
		}

		public JobTuts(AlbumPanel album, ShopPanel shop)
		{
		}

		private static bool Done(string k)
		{
			return false;
		}

		private static void SetDone(string k)
		{
		}

		public void Stop()
		{
		}

		[AsyncStateMachine(typeof(_003CRun_003Ed__28))]
		public TweenTask Run(int index)
		{
			return null;
		}

		private static (bool, string, int, string)? Pick()
		{
			return null;
		}

		private Step[] AlbumSteps(int job)
		{
			return null;
		}

		private Step[] ShopSteps((bool mat, string key, int price, string name) it)
		{
			return null;
		}

		private TweenTask Lesson(Step[] s)
		{
			return null;
		}

		private void End(string why)
		{
		}

		private RectTransform Target()
		{
			return null;
		}

		public void Tick(float dt)
		{
		}

		private void Build()
		{
		}

		private void Click()
		{
		}

		private void ShowCard(string words, bool goOn, float? at = null)
		{
		}

		private void Dim(Rect? box)
		{
		}

		private void HideAll()
		{
		}

		private void Clear()
		{
		}

		private static Sprite RingSprite()
		{
			return null;
		}
	}
}
