using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using Unity.Profiling;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class FinaleProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003CPerf_003Ed__7 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FinaleProbe _003C_003E4__this;

			public Level lv;

			public List<string> rows;

			public int job;

			public string key;

			private int _003CmaxWas_003E5__2;

			private ProfilerRecorder _003Cgc_003E5__3;

			private List<double> _003CrestCpu_003E5__4;

			private List<double> _003CrestGpu_003E5__5;

			private List<double> _003Ccpu_003E5__6;

			private List<double> _003Cgpu_003E5__7;

			private long _003CgcBytes_003E5__8;

			private int _003Cframes_003E5__9;

			private int _003CmaxSprites_003E5__10;

			private List<double> _003ConCpu_003E5__11;

			private List<double> _003ConGpu_003E5__12;

			private int _003Ci_003E5__13;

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
			public _003CPerf_003Ed__7(int _003C_003E1__state)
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
		private sealed class _003CStart_003Ed__6 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FinaleProbe _003C_003E4__this;

			private bool _003Cskip_003E5__2;

			private bool _003Cperf_003E5__3;

			private List<string> _003CperfRows_003E5__4;

			private List<int>.Enumerator _003C_003E7__wrap4;

			private int _003Cjob_003E5__6;

			private Level _003Clv_003E5__7;

			private string _003Csub_003E5__8;

			private float _003Ct0_003E5__9;

			private int _003Cn_003E5__10;

			private bool _003Ctapped_003E5__11;

			private bool _003Cstarted_003E5__12;

			private float _003CoverAt_003E5__13;

			private int _003Ci_003E5__14;

			private float _003Ct_003E5__15;

			private float _003Cnext_003E5__16;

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
			public _003CStart_003Ed__6(int _003C_003E1__state)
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

		public GameFlow flow;

		public string dir;

		private readonly StringBuilder log;

		private readonly FrameTiming[] ft;

		private void Log(string s)
		{
		}

		private static List<int> Jobs(string arg)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__6))]
		private IEnumerator Start()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPerf_003Ed__7))]
		private IEnumerator Perf(Level lv, int job, string key, List<string> rows)
		{
			return null;
		}

		private void Sample(List<double> cpu, List<double> gpu)
		{
		}
	}
}
