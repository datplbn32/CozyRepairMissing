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
	public class AutoBtnProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003CPress_003Ed__18 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public AutoBtnProbe _003C_003E4__this;

			public Vector2 stage;

			public float hold;

			private Vector2 _003Cs_003E5__2;

			private float _003Ct0_003E5__3;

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
			public _003CPress_003Ed__18(int _003C_003E1__state)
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
		private sealed class _003CRun_003Ed__13 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public int j;

			public string moment;

			public AutoBtnProbe _003C_003E4__this;

			private string _003Ctag_003E5__2;

			private Level _003Clv_003E5__3;

			private string _003Cfrom_003E5__4;

			private int _003Cruns_003E5__5;

			private float _003Ct0_003E5__6;

			private bool _003CmidShot_003E5__7;

			private bool _003CbillShot_003E5__8;

			private string _003ClastToast_003E5__9;

			private int _003Ctoasts_003E5__10;

			private int _003Ci_003E5__11;

			private float _003Cuntil_003E5__12;

			private bool _003Creached_003E5__13;

			private bool _003ConPill_003E5__14;

			private int _003Ci_003E5__15;

			private string _003Ctoast_003E5__16;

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
			public _003CRun_003Ed__13(int _003C_003E1__state)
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
		private sealed class _003CShot_003Ed__19 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public AutoBtnProbe _003C_003E4__this;

			public string n;

			private Rect _003Cr_003E5__2;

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
			public _003CShot_003Ed__19(int _003C_003E1__state)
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
		private sealed class _003CStart_003Ed__11 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public AutoBtnProbe _003C_003E4__this;

			private int[] _003Cjobs_003E5__2;

			private string[][] _003Cplan_003E5__3;

			private int _003Ck_003E5__4;

			private int _003Ci_003E5__5;

			private int[] _003C_003E7__wrap5;

			private int _003Cj_003E5__7;

			private string[] _003C_003E7__wrap7;

			private int _003C_003E7__wrap8;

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
			public _003CStart_003Ed__11(int _003C_003E1__state)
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
		private sealed class _003CTapAuto_003Ed__17 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public AutoBtnProbe _003C_003E4__this;

			public string shotWhileShown;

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
			public _003CTapAuto_003Ed__17(int _003C_003E1__state)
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

		private Touchscreen finger;

		private int touchId;

		private int pass;

		private int fail;

		private int skipped;

		private static readonly string[] Order;

		private LiveAuto Auto => null;

		private void Log(string s)
		{
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__11))]
		private IEnumerator Start()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CRun_003Ed__13))]
		private IEnumerator Run(int j, string moment, bool first)
		{
			return null;
		}

		private string Auto_State(Level lv)
		{
			return null;
		}

		private static bool Reached(Level lv, string m, int inAt)
		{
			return false;
		}

		private static bool Past(Level lv, string m)
		{
			return false;
		}

		[IteratorStateMachine(typeof(_003CTapAuto_003Ed__17))]
		private IEnumerator TapAuto(string shotWhileShown)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPress_003Ed__18))]
		private IEnumerator Press(Vector2 stage, float hold)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CShot_003Ed__19))]
		private IEnumerator Shot(string n)
		{
			return null;
		}
	}
}
