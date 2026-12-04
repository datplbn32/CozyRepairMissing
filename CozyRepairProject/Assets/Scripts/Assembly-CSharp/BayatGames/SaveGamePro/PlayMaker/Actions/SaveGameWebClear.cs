using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using BayatGames.SaveGamePro.Networking;
using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro Cloud")]
	[Tooltip("Clears the user data from the Web.")]
	public class SaveGameWebClear : FsmStateAction
	{
		[CompilerGenerated]
		private sealed class _003CDoClear_003Ed__9 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public SaveGameWebClear _003C_003E4__this;

			private SaveGameWeb _003Cweb_003E5__2;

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
			public _003CDoClear_003Ed__9(int _003C_003E1__state)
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

		[RequiredField]
		public FsmString url;

		[RequiredField]
		public FsmString secretKey;

		[RequiredField]
		public FsmString username;

		public FsmString password;

		[Title("Store Request Error")]
		[Tooltip("The Error that is reported by Request")]
		[UIHint(UIHint.Variable)]
		public FsmString requestError;

		[Title("Store Cloud Error")]
		[Tooltip("The Error that is reported by Save Game Pro Cloud")]
		[UIHint(UIHint.Variable)]
		public FsmString cloudError;

		public FsmEvent isSuccess;

		public FsmEvent isFailed;

		public override void OnEnter()
		{
		}

		[IteratorStateMachine(typeof(_003CDoClear_003Ed__9))]
		private IEnumerator DoClear()
		{
			return null;
		}
	}
}
