using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Newtonsoft.Json.Linq;
using UnityEngine;
using UnityEngine.UI;
using Unscrewed.Gameplay;

namespace Unscrewed.UI
{
	public class DayCard
	{
		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CLift_003Ed__34 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public DayCard _003C_003E4__this;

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

		private const int Order = 60;

		private readonly Tweens tw;

		private UiLayer layer;

		private CanvasGroup group;

		private RectTransform logo;

		private readonly Image[] dots;

		private Rect logoBox;

		private float clock;

		private JObject lay;

		public const float MinShow = 1.9f;

		public const float DropTime = 0.9f;

		private float shownAt;

		private float dropStart;

		private static readonly (float at, float y, float sx, float sy)[] DropKeys;

		public bool Up => false;

		public Transform Root => null;

		public bool Held { get; private set; }

		public int For { get; private set; }

		public bool Dropping => false;

		public float DropLeft => 0f;

		public DayCard(Tweens tw)
		{
		}

		public void Drop()
		{
		}

		public void Release()
		{
		}

		private static Rect R(JToken t)
		{
			return default;
		}

		public void Show(int day, bool rainy, bool afternoon, bool hold = false, int forJob = -1)
		{
		}

		[AsyncStateMachine(typeof(_003CLift_003Ed__34))]
		public TweenTask Lift()
		{
			return null;
		}

		public void Tick(float dt)
		{
		}
	}
}
