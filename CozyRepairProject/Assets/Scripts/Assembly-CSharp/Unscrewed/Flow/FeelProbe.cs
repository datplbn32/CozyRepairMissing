using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using UnityEngine;

namespace Unscrewed.Flow
{
	public class FeelProbe : MonoBehaviour
	{
		private class Run
		{
			public string state;

			public float start;

			public float end;

			public readonly List<float> dt;

			public float worst;

			public float worstAt;

			public float firstWorst;
		}

		[CompilerGenerated]
		private sealed class _003CStart_003Ed__19 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FeelProbe _003C_003E4__this;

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
			public _003CStart_003Ed__19(int _003C_003E1__state)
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

		private string shotDir;

		private GameFlow flow;

		private bool shots;

		private float t0;

		private float shotNext;

		private int shotN;

		private int buzzSeen;

		private float auditAt;

		private string lastLine;

		private readonly StringBuilder texts;

		private readonly HashSet<string> textSeen;

		private readonly FrameTiming[] ft;

		private readonly StringBuilder frames;

		private readonly List<Run> runs;

		private Run cur;

		private void Audit(string st)
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Hook()
		{
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__19))]
		private IEnumerator Start()
		{
			return null;
		}

		private string State()
		{
			return null;
		}

		private static bool Mine(string s)
		{
			return false;
		}

		private void Frame()
		{
		}

		private void OnApplicationQuit()
		{
		}
	}
}
