using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class DropProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003CRecord_003Ed__7 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public DropProbe _003C_003E4__this;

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
			public _003CRecord_003Ed__7(int _003C_003E1__state)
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
		private sealed class _003CStart_003Ed__5 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public DropProbe _003C_003E4__this;

			private Level _003Clv_003E5__2;

			private string _003Ctag_003E5__3;

			private Part _003Cfirst_003E5__4;

			private int _003Ci_003E5__5;

			private List<Part>.Enumerator _003C_003E7__wrap5;

			private Part _003Cp_003E5__7;

			private bool _003Cshoot_003E5__8;

			private TweenTask _003Ct_003E5__9;

			private Vector2 _003Cfrom_003E5__10;

			private Vector2 _003Cto_003E5__11;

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
			public _003CStart_003Ed__5(int _003C_003E1__state)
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

		private readonly List<(float ms, Texture2D tex)> frames;

		private bool recording;

		private float t0;

		[IteratorStateMachine(typeof(_003CStart_003Ed__5))]
		private IEnumerator Start()
		{
			return null;
		}

		private void Begin()
		{
		}

		[IteratorStateMachine(typeof(_003CRecord_003Ed__7))]
		private IEnumerator Record()
		{
			return null;
		}

		private void Save(string name)
		{
		}
	}
}
