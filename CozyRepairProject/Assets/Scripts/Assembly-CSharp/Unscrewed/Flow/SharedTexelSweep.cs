using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class SharedTexelSweep : MonoBehaviour
	{
		public class Row
		{
			public int level;

			public string key;

			public Level.SharedTexelFind f;
		}

		[CompilerGenerated]
		private sealed class _003CRun_003Ed__27 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public List<int> levels;

			private GameFlow _003Cflow_003E5__2;

			private bool _003CprevIntro_003E5__3;

			private List<int>.Enumerator _003C_003E7__wrap3;

			private int _003Clevel_003E5__5;

			private int _003Cjob_003E5__6;

			private float _003Cwait_003E5__7;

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
			public _003CRun_003Ed__27(int _003C_003E1__state)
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

		public static readonly List<Row> Rows;

		public static int Done;

		public static int Total;

		private static bool stop;

		private static readonly List<string> kept;

		public static SharedTexelSweep Instance { get; private set; }

		public static string CsvPath => null;

		public static bool Running { get; private set; }

		public static string Status { get; private set; }

		private static void KeepOthers(ICollection<int> levels)
		{
		}

		public static void Begin(string levels)
		{
		}

		public static void Stop()
		{
		}

		private static int JobOf(GameFlow flow, int level)
		{
			return 0;
		}

		private static int GameLevelOf(Level lv)
		{
			return 0;
		}

		public static void MeasureCurrent()
		{
		}

		private static void Add(int level, Level lv)
		{
		}

		[IteratorStateMachine(typeof(_003CRun_003Ed__27))]
		private IEnumerator Run(List<int> levels)
		{
			return null;
		}

		private static void WriteCsv()
		{
		}
	}
}
