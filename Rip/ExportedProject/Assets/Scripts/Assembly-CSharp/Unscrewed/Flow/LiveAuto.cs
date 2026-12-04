using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;
using Unscrewed.Gameplay;
using Unscrewed.UI;

namespace Unscrewed.Flow
{
	public class LiveAuto : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass51_0
		{
			public int was;

			public LiveAuto _003C_003E4__this;

			internal bool _003CDrive_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass54_0
		{
			public GameFlow f;

			public LiveAuto _003C_003E4__this;

			internal bool _003CPlay_003Eb__0()
			{
				return false;
			}

			internal bool _003CPlay_003Eb__1()
			{
				return false;
			}

			internal bool _003CPlay_003Eb__2()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CDrive_003Ed__51 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public LiveAuto _003C_003E4__this;

			private _003C_003Ec__DisplayClass51_0 _003C_003E8__1;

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
			public _003CDrive_003Ed__51(int _003C_003E1__state)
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
		private sealed class _003CPlay_003Ed__54 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public LiveAuto _003C_003E4__this;

			private _003C_003Ec__DisplayClass54_0 _003C_003E8__1;

			private float _003CgiveUp_003E5__2;

			private Level _003Clv_003E5__3;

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
			public _003CPlay_003Ed__54(int _003C_003E1__state)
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
		private sealed class _003CUntil_003Ed__50 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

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
			public _003CUntil_003Ed__50(int _003C_003E1__state)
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
		private sealed class _003CWait_003Ed__49 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public LiveAuto _003C_003E4__this;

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
			public _003CWait_003Ed__49(int _003C_003E1__state)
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

		public Cheats cheats;

		private Autoplay bench;

		private Coroutine co;

		private bool prevIgnore;

		private bool wasPressed;

		private bool pillPress;

		private int job;

		private Level startLevel;

		private float t0;

		private string startState;

		private static readonly bool liveAutoArg;

		private bool liveAutoFired;

		public bool Running { get; private set; }

		public string LastEnd { get; private set; }

		public int LastMisses { get; private set; }

		public int Runs { get; private set; }

		public bool LastJobDone { get; private set; }

		public static string LogPath => null;

		public bool CanBegin => false;

		private float Clock => 0f;

		private bool Gone => false;

		public void Toggle()
		{
		}

		public void Begin()
		{
		}

		public void Stop(string why)
		{
		}

		private void WriteLog()
		{
		}

		private void OnMiss(string part, string line)
		{
		}

		private string State()
		{
			return null;
		}

		private void Update()
		{
		}

		private void LateUpdate()
		{
		}

		private bool AnyPress(out Vector2 at)
		{
			at = default;
			return false;
		}

		private void OnDisable()
		{
		}

		[IteratorStateMachine(typeof(_003CWait_003Ed__49))]
		private IEnumerator Wait(float sec)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CUntil_003Ed__50))]
		private IEnumerator Until(Func<bool> ok, float max)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CDrive_003Ed__51))]
		private IEnumerator Drive()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPlay_003Ed__54))]
		private IEnumerator Play()
		{
			return null;
		}
	}
}
