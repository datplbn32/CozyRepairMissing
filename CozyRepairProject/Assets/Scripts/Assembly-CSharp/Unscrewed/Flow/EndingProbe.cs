using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using UnityEngine;
using UnityEngine.InputSystem;
using Unscrewed.UI;

namespace Unscrewed.Flow
{
	public class EndingProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass29_0
		{
			public EndingProbe _003C_003E4__this;

			public int job;

			internal bool _003CEnding_003Eb__0()
			{
				return false;
			}

			internal bool _003CEnding_003Eb__1()
			{
				return false;
			}

			internal bool _003CEnding_003Eb__2()
			{
				return false;
			}

			internal bool _003CEnding_003Eb__3()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CEnding_003Ed__29 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public EndingProbe _003C_003E4__this;

			public int job;

			public bool watchOnly;

			private _003C_003Ec__DisplayClass29_0 _003C_003E8__1;

			public bool tapBill;

			private bool _003CaudTalk_003E5__2;

			private float _003Cgive_003E5__3;

			private float _003CbillGone_003E5__4;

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
			public _003CEnding_003Ed__29(int _003C_003E1__state)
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
		private sealed class _003CFling_003Ed__25 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Rect r;

			public Func<float> now;

			public EndingProbe _003C_003E4__this;

			public float dy;

			public string what;

			private Vector2 _003Cc_003E5__2;

			private int _003Ck_003E5__3;

			private float _003Csgn_003E5__4;

			private float _003Cy0_003E5__5;

			private float _003Cs0_003E5__6;

			private float _003Cs1_003E5__7;

			private int _003Ci_003E5__8;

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
			public _003CFling_003Ed__25(int _003C_003E1__state)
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
		private sealed class _003CMeta_003Ed__31 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public EndingProbe _003C_003E4__this;

			private Rect _003Cr3_003E5__2;

			private float _003CW_003E5__3;

			private Rect _003Cr1_003E5__4;

			private (string k, Vector2?) _003Cbuy_003E5__5;

			private int _003Cc0_003E5__6;

			private Rect _003Cr2_003E5__7;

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
			public _003CMeta_003Ed__31(int _003C_003E1__state)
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
		private sealed class _003CSecs_003Ed__27 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public float s;

			private float _003Ca_003E5__2;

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
			public _003CSecs_003Ed__27(int _003C_003E1__state)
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
		private sealed class _003CStart_003Ed__21 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public EndingProbe _003C_003E4__this;

			private string[] _003Cargs_003E5__2;

			private bool _003Cauto_003E5__3;

			private FlowAutoplay _003Cfa_003E5__4;

			private List<int>.Enumerator _003C_003E7__wrap4;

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
			public _003CStart_003Ed__21(int _003C_003E1__state)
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

			private void _003C_003Em__Finally1()
			{
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CSwipe_003Ed__26 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public EndingProbe _003C_003E4__this;

			public Vector2 from;

			public Vector2 to;

			public int n;

			private int _003Ci_003E5__2;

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
			public _003CSwipe_003Ed__26(int _003C_003E1__state)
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
		private sealed class _003CTap_003Ed__24 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public EndingProbe _003C_003E4__this;

			public string what;

			public Vector2 stage;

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
			public _003CTap_003Ed__24(int _003C_003E1__state)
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
		private sealed class _003CToBench_003Ed__30 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public EndingProbe _003C_003E4__this;

			public int job;

			private float _003Cgive_003E5__2;

			private bool _003CaudCard_003E5__3;

			private bool _003CaudTalk_003E5__4;

			private Vector2? _003Cp_003E5__5;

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
			public _003CToBench_003Ed__30(int _003C_003E1__state)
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
		private sealed class _003CUntil_003Ed__28 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Func<bool> ok;

			public float max;

			private float _003Ca_003E5__2;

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
			public _003CUntil_003Ed__28(int _003C_003E1__state)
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
		private sealed class _003CWatch_003Ed__35 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public EndingProbe _003C_003E4__this;

			private WaitForEndOfFrame _003Ceof_003E5__2;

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
			public _003CWatch_003Ed__35(int _003C_003E1__state)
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

		private string dir;

		private GameFlow flow;

		private readonly StringBuilder log;

		private readonly StringBuilder frames;

		private readonly List<(float t, float dt, double cpu, double gpu, int fps, string state)> rows;

		private readonly List<(float t, string state)> marks;

		private readonly FrameTiming[] ft;

		private Touchscreen finger;

		private bool shots;

		private bool recording;

		private bool watching;

		private string shotDir;

		private int shotN;

		private float shotNext;

		private float t0;

		private string lastState;

		private readonly HashSet<string> audited;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Hook()
		{
		}

		private void Log(string s)
		{
		}

		private static string Arg(string[] a, string k)
		{
			return null;
		}

		private static List<int> Jobs(string arg)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__21))]
		private IEnumerator Start()
		{
			return null;
		}

		private Vector2 Screen0(Vector2 stage)
		{
			return default;
		}

		private void Touch(TouchPhase phase, Vector2 stage)
		{
		}

		[IteratorStateMachine(typeof(_003CTap_003Ed__24))]
		private IEnumerator Tap(Vector2 stage, string what)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CFling_003Ed__25))]
		private IEnumerator Fling(Rect r, Func<float> now, string what, float dy = 300f)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSwipe_003Ed__26))]
		private IEnumerator Swipe(Vector2 from, Vector2 to, int n = 8)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSecs_003Ed__27))]
		private static IEnumerator Secs(float s)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CUntil_003Ed__28))]
		private static IEnumerator Until(Func<bool> ok, float max)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CEnding_003Ed__29))]
		private IEnumerator Ending(int job, bool tapBill, bool watchOnly)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CToBench_003Ed__30))]
		private IEnumerator ToBench(int job)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CMeta_003Ed__31))]
		private IEnumerator Meta()
		{
			return null;
		}

		private void Begin(string name)
		{
		}

		private void End()
		{
		}

		private string State()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CWatch_003Ed__35))]
		private IEnumerator Watch()
		{
			return null;
		}

		private static List<UiInput.Target> Targets()
		{
			return null;
		}

		private void Audit(string screen)
		{
		}

		private static string Short(string s)
		{
			return null;
		}

		private static string PathOf(Transform t)
		{
			return null;
		}

		private void Report(bool final = true)
		{
		}
	}
}
