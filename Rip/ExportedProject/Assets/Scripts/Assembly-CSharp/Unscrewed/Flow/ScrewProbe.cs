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
	public class ScrewProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass4_0
		{
			public Level lv;

			internal bool _003CStart_003Eb__0(Part p)
			{
				return false;
			}

			internal bool _003CStart_003Eb__3(Part p)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CRebuild_003Ed__5 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public ScrewProbe _003C_003E4__this;

			public Part a;

			private List<Part> _003Corder_003E5__2;

			private WaitForEndOfFrame _003CeofI_003E5__3;

			private int _003Cflashes_003E5__4;

			private TweenTask _003Ctt_003E5__5;

			private Vector3 _003Chole_003E5__6;

			private TweenTask _003Cdrive_003E5__7;

			private int _003Cf_003E5__8;

			private WaitForEndOfFrame _003Ceof_003E5__9;

			private float _003CminLum_003E5__10;

			private List<Part>.Enumerator _003C_003E7__wrap10;

			private TweenTask _003Ct_003E5__12;

			private int _003Ci_003E5__13;

			private Part _003Cp_003E5__14;

			private float _003Cprev_003E5__15;

			private Texture2D _003CprevTex_003E5__16;

			private int _003Cafter_003E5__17;

			private int _003Ci_003E5__18;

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
			public _003CRebuild_003Ed__5(int _003C_003E1__state)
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
		private sealed class _003CShot_003Ed__8 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ScrewProbe _003C_003E4__this;

			public string n;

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
			public _003CShot_003Ed__8(int _003C_003E1__state)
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
		private sealed class _003CStart_003Ed__4 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ScrewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass4_0 _003C_003E8__1;

			private Part _003Ca_003E5__2;

			private Part _003Ckeep_003E5__3;

			private TweenTask _003Ct_003E5__4;

			private int _003Cf_003E5__5;

			private WaitForEndOfFrame _003Ceof_003E5__6;

			private int _003Ci_003E5__7;

			private TweenTask _003Ctt_003E5__8;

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
			public _003CStart_003Ed__4(int _003C_003E1__state)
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

		private void Log(string s)
		{
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__4))]
		private IEnumerator Start()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CRebuild_003Ed__5))]
		private IEnumerator Rebuild(Level lv, Part a)
		{
			return null;
		}

		private static float MeanLum(Texture2D tex, float x0, float y0, float x1, float y1)
		{
			return 0f;
		}

		private static float LumAt(Level lv, Vector3 world)
		{
			return 0f;
		}

		[IteratorStateMachine(typeof(_003CShot_003Ed__8))]
		private IEnumerator Shot(string n)
		{
			return null;
		}

		private static float Lum(Level lv, Part p)
		{
			return 0f;
		}

		private void Describe(string tag, Part p)
		{
		}

		private void Finish()
		{
		}
	}
}
