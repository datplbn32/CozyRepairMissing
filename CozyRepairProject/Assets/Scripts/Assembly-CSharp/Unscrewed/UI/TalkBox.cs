using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Newtonsoft.Json.Linq;
using TMPro;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Flow;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class TalkBox
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass37_0
		{
			public bool full;

			internal void _003CTalk_003Eb__0()
			{
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CTalk_003Ed__37 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public TalkBox _003C_003E4__this;

			public List<TalkLine> lines;

			public string defaultWho;

			public Func<string, string> nameOf;

			public Action<TalkLine> onLine;

			private _003C_003Ec__DisplayClass37_0 _003C_003E8__1;

			private UiLayer _003Cme_003E5__2;

			private string _003ClastWho_003E5__3;

			private List<TalkLine>.Enumerator _003C_003E7__wrap3;

			private string _003Cshown_003E5__5;

			private TweenTask _003Cfinish_003E5__6;

			private int _003Cglyphs_003E5__7;

			private int _003Ci_003E5__8;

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

		private const int Order = 18;

		private static readonly Color Ink;

		private readonly Tweens tw;

		private UiLayer layer;

		private RectTransform box;

		private RectTransform tag;

		private Image tagImg;

		private Image nextImg;

		private TMP_Text line;

		private TMP_Text whoText;

		private JObject lay;

		private float clock;

		private bool showNext;

		private Signal tap;

		private bool skipped;

		private RectTransform skipBtn;

		private const int AllVisible = 99999;

		public bool LineOut => false;

		public string LineText { get; private set; }

		public bool Open => false;

		public bool SkipShown => false;

		public Vector2? SkipCentre => null;

		public TalkBox(Tweens tw)
		{
		}

		public void Drop()
		{
		}

		private void Build()
		{
		}

		private static Rect R(JToken t)
		{
			return default;
		}

		private void Resize(float textH)
		{
		}

		private void OnTap()
		{
		}

		private TweenTask NextTap()
		{
			return null;
		}

		private void BuildSkip()
		{
		}

		private void Skip()
		{
		}

		[AsyncStateMachine(typeof(_003CTalk_003Ed__37))]
		public TweenTask Talk(List<TalkLine> lines, string defaultWho, Func<string, string> nameOf, Action<TalkLine> onLine, bool skippable = false)
		{
			return null;
		}

		private static string Escape(string s)
		{
			return null;
		}

		private int Glyphs(string shown)
		{
			return 0;
		}

		private void SetTag(string who, string name)
		{
		}

		public void Tick(float dt)
		{
		}

		public void AutoTap()
		{
		}
	}
}
