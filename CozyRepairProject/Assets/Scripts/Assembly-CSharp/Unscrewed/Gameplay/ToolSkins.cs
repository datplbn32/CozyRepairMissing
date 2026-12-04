using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text.RegularExpressions;

namespace Unscrewed.Gameplay
{
	public static class ToolSkins
	{
		[CompilerGenerated]
		private sealed class _003CFor_003Ed__8 : IEnumerable<ToolSkin>, IEnumerable, IEnumerator<ToolSkin>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private ToolSkin _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private string tool;

			public string _003C_003E3__tool;

			private ToolSkin[] _003C_003E7__wrap1;

			private int _003C_003E7__wrap2;

			ToolSkin IEnumerator<ToolSkin>.Current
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
			public _003CFor_003Ed__8(int _003C_003E1__state)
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

			[DebuggerHidden]
			IEnumerator<ToolSkin> IEnumerable<ToolSkin>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		public const float FxBudget = 0.5f;

		public static string TestSkin;

		public static readonly ToolSkin[] All;

		private static Dictionary<string, ToolSkin> byId;

		private static readonly Regex Elec;

		private static readonly Regex Glass;

		private static readonly Regex Fabric;

		private static readonly Regex Paper;

		private static readonly Regex Soft;

		public static readonly string[] Sprites;

		private static string ArgSkin()
		{
			return null;
		}

		private static ToolSkinEmit E(string tex, float l0, float l1, float s0, float s1, float v0, float v1, string hex0, float a0, float rate, int max, float grav, SkinShape shape, SkinFrom from, string hex1 = null, float burst = 0f, float every = 0.1f, bool grow = false, float spread = 14f, float tint = 0f)
		{
			return null;
		}

		public static ToolSkin Get(string id)
		{
			return null;
		}

		public static bool Fits(string tool, string skin)
		{
			return false;
		}

		[IteratorStateMachine(typeof(_003CFor_003Ed__8))]
		public static IEnumerable<ToolSkin> For(string tool)
		{
			return null;
		}

		public static string Unfit(string skin, string partName)
		{
			return null;
		}
	}
}
