using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using UnityEngine;

namespace Unscrewed.Flow
{
	public class FrameWatch : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003CWatch_003Ed__26 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public FrameWatch _003C_003E4__this;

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
			public _003CWatch_003Ed__26(int _003C_003E1__state)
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

		public bool all;

		private const int GX = 6;

		private const int GY = 12;

		private readonly StringBuilder log;

		private int frame;

		private int flashes;

		private int recorded;

		private int poolJumps;

		private float lastPool;

		private int flightAt;

		private int flightShots;

		private Vector3 lastPoolV;

		private float[] m1;

		private float[] s1;

		private float[] m2;

		private float[] s2;

		private Texture2D t1;

		private Texture2D t2;

		private string st1;

		private string st2;

		private void Start()
		{
		}

		private string State()
		{
			return null;
		}

		private bool Recording()
		{
			return false;
		}

		private static void Grid(Color32[] px, int w, int h, float[] mean, float[] sd)
		{
		}

		[IteratorStateMachine(typeof(_003CWatch_003Ed__26))]
		private IEnumerator Watch()
		{
			return null;
		}

		private void Flush()
		{
		}

		private void OnDestroy()
		{
		}

		private void OnApplicationQuit()
		{
		}
	}
}
