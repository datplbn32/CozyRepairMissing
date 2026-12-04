using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using Unity.Profiling;
using UnityEngine;
using UnityEngine.Rendering.Universal;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class PerfProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass14_0
		{
			public Level lv;

			internal bool _003CScrew_003Eb__0(Part q)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CIdle_003Ed__13 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public int frames;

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
			public _003CIdle_003Ed__13(int _003C_003E1__state)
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
		private sealed class _003CMeasure_003Ed__10 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public IEnumerator scenario;

			public PerfProbe _003C_003E4__this;

			public string what;

			private List<double> _003Ccpu_003E5__2;

			private List<double> _003Crt_003E5__3;

			private List<double> _003Cgpu_003E5__4;

			private List<double> _003Cdt_003E5__5;

			private Dictionary<string, double> _003Csums_003E5__6;

			private int _003Cframes_003E5__7;

			private int _003Cbakes0_003E5__8;

			private int _003Cdraws0_003E5__9;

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
			public _003CMeasure_003Ed__10(int _003C_003E1__state)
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
		private sealed class _003CPair_003Ed__9 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public PerfProbe _003C_003E4__this;

			public string name;

			public Action flip;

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
			public _003CPair_003Ed__9(int _003C_003E1__state)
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
		private sealed class _003CScrew_003Ed__14 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			private _003C_003Ec__DisplayClass14_0 _003C_003E8__1;

			private Part _003Cp_003E5__2;

			private TweenTask _003Ct_003E5__3;

			private Part _003Cfirst_003E5__4;

			private TweenTask _003Ctt_003E5__5;

			private int _003Ci_003E5__6;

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
			public _003CScrew_003Ed__14(int _003C_003E1__state)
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
		private sealed class _003CStart_003Ed__8 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public PerfProbe _003C_003E4__this;

			private Level _003Clv_003E5__2;

			private UniversalRenderPipelineAsset _003Crp_003E5__3;

			private int _003CmaxWas_003E5__4;

			private bool _003Cg0_003E5__5;

			private Transform _003Cprops_003E5__6;

			private List<Canvas> _003Ccanvases_003E5__7;

			private bool _003CglowWas_003E5__8;

			private bool _003Cplanar_003E5__9;

			private bool _003Ccheap_003E5__10;

			private bool _003Cldr_003E5__11;

			private Light _003Csun_003E5__12;

			private LightShadows _003CshadowWas_003E5__13;

			private int _003Ci_003E5__14;

			private float _003Crs_003E5__15;

			private bool _003Cdt_003E5__16;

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
			public _003CStart_003Ed__8(int _003C_003E1__state)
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
		private sealed class _003CTurn_003Ed__12 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public PerfProbe _003C_003E4__this;

			public Level lv;

			public int frames;

			private Vector2 _003Cc_003E5__2;

			private int _003Ci_003E5__3;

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
			public _003CTurn_003Ed__12(int _003C_003E1__state)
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

		private readonly StringBuilder log;

		private readonly FrameTiming[] ft;

		private static readonly string[] Markers;

		private readonly List<(string name, ProfilerRecorder r)> recs;

		private void Log(string s)
		{
		}

		private void OnDestroy()
		{
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__8))]
		private IEnumerator Start()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPair_003Ed__9))]
		private IEnumerator Pair(string name, Action flip)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CMeasure_003Ed__10))]
		private IEnumerator Measure(string what, IEnumerator scenario)
		{
			return null;
		}

		private Vector2 MatSpot(Level lv)
		{
			return default;
		}

		[IteratorStateMachine(typeof(_003CTurn_003Ed__12))]
		private IEnumerator Turn(Level lv, int frames)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CIdle_003Ed__13))]
		private IEnumerator Idle(int frames)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CScrew_003Ed__14))]
		private IEnumerator Screw(Level lv)
		{
			return null;
		}
	}
}
