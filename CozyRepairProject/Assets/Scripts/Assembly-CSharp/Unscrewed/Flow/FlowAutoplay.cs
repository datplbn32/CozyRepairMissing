using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class FlowAutoplay : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass19_0
		{
			public GameFlow f;

			public Func<bool> _003C_003E9__0;

			public Func<bool> _003C_003E9__1;

			internal bool _003CPlay_003Eb__0()
			{
				return false;
			}

			internal bool _003CPlay_003Eb__1()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass19_1
		{
			public int job;

			public _003C_003Ec__DisplayClass19_0 CS_0024_003C_003E8__locals1;

			internal bool _003CPlay_003Eb__2()
			{
				return false;
			}

			internal bool _003CPlay_003Eb__3()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CLive_003Ed__10 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FlowAutoplay _003C_003E4__this;

			private IEnumerator _003Cit_003E5__2;

			object IEnumerator<object>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CLive_003Ed__10(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CPlay_003Ed__19 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FlowAutoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass19_1 _003C_003E8__1;

			private bool _003CshotCounter_003E5__2;

			private float _003CgiveUp_003E5__3;

			private bool _003CshotPickup_003E5__4;

			object IEnumerator<object>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CPlay_003Ed__19(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CUntil_003Ed__16 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FlowAutoplay _003C_003E4__this;

			public float max;

			public Func<bool> ok;

			private float _003Cuntil_003E5__2;

			object IEnumerator<object>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CUntil_003Ed__16(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CWait_003Ed__15 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FlowAutoplay _003C_003E4__this;

			public float sec;

			private float _003Cuntil_003E5__2;

			object IEnumerator<object>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003CWait_003Ed__15(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		public GameFlow flow;

		public Autoplay bench;

		public int fromJob;

		public int toJob;

		public string shotsDir;

		public Func<string, bool> shooter;

		public readonly StringBuilder log;

		public bool finished;

		private float t;

		public bool stepped;

		public float clock;

		private static readonly bool DirtScan;

		private void Start()
		{
		}

		[IteratorStateMachine(typeof(_003CLive_003Ed__10))]
		private IEnumerator Live()
		{
			return null;
		}

		public void Log(string s)
		{
		}

		private void Update()
		{
		}

		[IteratorStateMachine(typeof(_003CWait_003Ed__15))]
		private IEnumerator Wait(float sec)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CUntil_003Ed__16))]
		private IEnumerator Until(Func<bool> ok, float max)
		{
			return null;
		}

		private void Shot(int job, string moment)
		{
		}

		[IteratorStateMachine(typeof(_003CPlay_003Ed__19))]
		public IEnumerator Play()
		{
			return null;
		}
	}
}
