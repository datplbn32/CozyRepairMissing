using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace Unscrewed.UI.Style
{
	public static class StickerArt
	{
		[CompilerGenerated]
		private sealed class _003Cget_Ids_003Ed__2 : IEnumerable<string>, IEnumerable, IEnumerator<string>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private string _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private List<StyleArt.Sticker>.Enumerator _003C_003E7__wrap1;

			string IEnumerator<string>.Current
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
			public _003Cget_Ids_003Ed__2(int _003C_003E1__state)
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

			[DebuggerHidden]
			IEnumerator<string> IEnumerable<string>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		public static readonly (string key, string icon, string name, int price)[] Packs;

		private static readonly HashSet<string> OffInChat;

		public static IEnumerable<string> Ids
		{
			[IteratorStateMachine(typeof(_003Cget_Ids_003Ed__2))]
			get
			{
				return null;
			}
		}

		public static List<string> PackIds(string pack)
		{
			return null;
		}

		public static string PackIcon(string pack)
		{
			return null;
		}

		public static string Name(string id)
		{
			return null;
		}

		public static Sprite Icon(string id)
		{
			return null;
		}

		public static Texture2D DieCut(string id)
		{
			return null;
		}
	}
}
