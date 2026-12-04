using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class IntroComic
	{
		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CLift_003Ed__33 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public IntroComic _003C_003E4__this;

			private UiLayer _003Cme_003E5__2;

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

		private const int Order = 70;

		private readonly Tweens tw;

		private UiLayer layer;

		private CanvasGroup group;

		private static readonly (string res, int page, float ratio, string sfx)[] Frames;

		private const float AutoNext = 2.2f;

		private const float Gap = 8f;

		private const float Side = 12f;

		private RectTransform[] pages;

		private int shown;

		private bool locked;

		private bool done;

		private float pageX;

		private float pageW;

		private float captionY;

		private int day;

		private bool rainy;

		private bool afternoon;

		public bool Up => false;

		public Transform Root => null;

		public TweenTask Finished { get; private set; }

		public IntroComic(Tweens tw)
		{
		}

		public void Show(int day, bool rainy, bool afternoon)
		{
		}

		private static float PageH(int page, float w)
		{
			return 0f;
		}

		private void Next()
		{
		}

		private void AddFrame(int i)
		{
		}

		private void Caption()
		{
		}

		private void Finish()
		{
		}

		[AsyncStateMachine(typeof(_003CLift_003Ed__33))]
		public TweenTask Lift()
		{
			return null;
		}

		public void Skip()
		{
		}

		public void Drop()
		{
		}
	}
}
