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
	[Tooltip("Saves the specified value using the given identifier to the Web.")]
	public class SaveGameWebSave : FsmStateAction
	{
		[CompilerGenerated]
		private sealed class _003CDoSave_003Ed__13 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public SaveGameWebSave _003C_003E4__this;

			private SaveGameWeb _003Cweb_003E5__2;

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
			public _003CDoSave_003Ed__13(int _003C_003E1__state)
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

		[CompoundArray("Count", "Identifier", "Value")]
		[RequiredField]
		public FsmString[] identifiers;

		[ArrayEditor(VariableType.String, null, 0, 0, 65536)]
		public FsmVar[] values;

		[Tooltip("Stop saving next identifiers and values when an error occures")]
		public FsmBool breakOnError;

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

		public override void Reset()
		{
		}

		public override void OnEnter()
		{
		}

		[IteratorStateMachine(typeof(_003CDoSave_003Ed__13))]
		private IEnumerator DoSave()
		{
			return null;
		}
	}
}
