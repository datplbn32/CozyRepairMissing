using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using UnityEngine;
using UnityEngine.InputSystem;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class StressProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass55_0
		{
			public string did;

			public string kind;

			public Level lv;

			public Part p;

			internal bool _003CInject_003Eb__0(Part q)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass56_0
		{
			public Level lv;

			internal bool _003CChaos_003Eb__2(Part p)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CChaos_003Ed__56 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public StressProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass56_0 _003C_003E8__1;

			private Vector2 _003Cat_003E5__2;

			private int _003Ca_003E5__3;

			private int _003Cb_003E5__4;

			private Vector2 _003Cpb_003E5__5;

			private float _003Cg_003E5__6;

			private int _003Ci_003E5__7;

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
			public _003CChaos_003Ed__56(int _003C_003E1__state)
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
		private sealed class _003CFrames_003Ed__46 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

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
			public _003CFrames_003Ed__46(int _003C_003E1__state)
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
		private sealed class _003CInject_003Ed__55 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public StressProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass55_0 _003C_003E8__1;

			private int _003Cfires_003E5__2;

			private float _003Ct_003E5__3;

			private float _003Cwaited_003E5__4;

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
			public _003CInject_003Ed__55(int _003C_003E1__state)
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
		private sealed class _003COneRun_003Ed__37 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public StressProbe _003C_003E4__this;

			public int job;

			public float until;

			private Level _003Clv_003E5__2;

			private float _003CrunT0_003E5__3;

			private IEnumerator _003Cit_003E5__4;

			private string _003Csig_003E5__5;

			private float _003ClastChange_003E5__6;

			private bool _003CstallLogged_003E5__7;

			private IEnumerator _003Cchaos_003E5__8;

			private float _003CnextChaos_003E5__9;

			private bool _003CapDone_003E5__10;

			private float _003CcoveredSince_003E5__11;

			private float _003CnextCover_003E5__12;

			private float _003CpanelSince_003E5__13;

			private float _003CpanelFor_003E5__14;

			private int _003Ci_003E5__15;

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
			public _003COneRun_003Ed__37(int _003C_003E1__state)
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
		private sealed class _003CSecs_003Ed__47 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public float s;

			private float _003Cu_003E5__2;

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
			public _003CSecs_003Ed__47(int _003C_003E1__state)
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
		private sealed class _003CSlideFrom_003Ed__49 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public StressProbe _003C_003E4__this;

			public Vector2 a;

			public Vector2 b;

			public float sec;

			public float holdEnd;

			private int _003Cid_003E5__2;

			private float _003Cs0_003E5__3;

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
			public _003CSlideFrom_003Ed__49(int _003C_003E1__state)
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
		private sealed class _003CStart_003Ed__35 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public StressProbe _003C_003E4__this;

			private List<int>.Enumerator _003C_003E7__wrap1;

			private int _003Cjob_003E5__3;

			private float _003Cuntil_003E5__4;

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
			public _003CStart_003Ed__35(int _003C_003E1__state)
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
		private sealed class _003CTapAt_003Ed__48 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public StressProbe _003C_003E4__this;

			public Vector2 at;

			public float hold;

			private int _003Cid_003E5__2;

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
			public _003CTapAt_003Ed__48(int _003C_003E1__state)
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

		public string dir;

		public List<int> jobs;

		public float minutes;

		public int seed;

		public bool injectFaults;

		private int injected;

		private int injectOk;

		private bool fingerTest;

		public int fps;

		public bool hitches;

		private readonly StringBuilder log;

		private System.Random rnd;

		private Touchscreen ts;

		private Autoplay ap;

		private int exceptions;

		private int stalls;

		private int locks;

		private int runs;

		private int doneRuns;

		private int chaosN;

		private string lastException;

		private string chaosNow;

		private float t0;

		private readonly HashSet<int> held;

		private int nextId;

		private float R => 0f;

		private Level L => null;

		private Vector2 Stage => default;

		private void Update()
		{
		}

		private float Rng(float a, float b)
		{
			return 0f;
		}

		private T Pick<T>(IList<T> l)
		{
			return default;
		}

		private void Log(string s)
		{
		}

		private void OnEnable()
		{
		}

		private void OnDisable()
		{
		}

		private void OnLogMsg(string msg, string stack, LogType type)
		{
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__35))]
		private IEnumerator Start()
		{
			return null;
		}

		private void WriteLog()
		{
		}

		[IteratorStateMachine(typeof(_003COneRun_003Ed__37))]
		private IEnumerator OneRun(int job, float until)
		{
			return null;
		}

		private static string Sig(Level lv)
		{
			return null;
		}

		private string State(Level lv)
		{
			return null;
		}

		private static string PartsState(Level lv)
		{
			return null;
		}

		private void Touch(int id, Vector2 stage, TouchPhase ph)
		{
		}

		private void ReleaseTouches()
		{
		}

		private int NewId()
		{
			return 0;
		}

		[IteratorStateMachine(typeof(_003CFrames_003Ed__46))]
		private IEnumerator Frames(int n)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSecs_003Ed__47))]
		private IEnumerator Secs(float s)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTapAt_003Ed__48))]
		private IEnumerator TapAt(Vector2 at, float hold = -1f)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSlideFrom_003Ed__49))]
		private IEnumerator SlideFrom(Vector2 a, Vector2 b, float sec, float holdEnd = 0f)
		{
			return null;
		}

		private Vector2 RandomPoint()
		{
			return default;
		}

		private Vector2 PartPoint(Level lv, Part p)
		{
			return default;
		}

		private Vector2 PropPoint(Level lv)
		{
			return default;
		}

		[IteratorStateMachine(typeof(_003CInject_003Ed__55))]
		private IEnumerator Inject(Level lv)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CChaos_003Ed__56))]
		private IEnumerator Chaos(Level lv)
		{
			return null;
		}
	}
}
