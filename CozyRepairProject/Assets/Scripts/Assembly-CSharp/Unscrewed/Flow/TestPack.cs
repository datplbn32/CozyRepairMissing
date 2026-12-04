using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public static class TestPack
	{
		public struct Entry
		{
			public string key;

			public string vi;

			public string en;

			public string tagVi;

			public string tagEn;

			public string tools;

			public string labPart;

			public string labTool;

			public string labShapeVi;

			public string labDevice;

			public string label;

			public int slot;

			public bool plan;

			public string Name => null;

			public string Tag => null;

			public Entry(string key, string vi, string en, string tagVi = null, string tagEn = null, string tools = null)
			{
				this.key = null;
				this.vi = null;
				this.en = null;
				this.tagVi = null;
				this.tagEn = null;
				this.tools = null;
				labPart = null;
				labTool = null;
				labShapeVi = null;
				labDevice = null;
				label = null;
				slot = 0;
				plan = false;
			}
		}

		public class Pack
		{
			public string tabVi;

			public string tabEn;

			public string titleVi;

			public string titleEn;

			public Entry[] jobs;

			public bool lab;

			public string Tab => null;

			public string Title => null;
		}

		public struct LabTool
		{
			public string tool;

			public string vi;

			public string en;

			public int first;

			public int count;

			public string Name => null;
		}

		private class LabFile
		{
			public string tool;

			public string vi;

			public string en;

			public List<LabPart> parts;
		}

		private class LabPart
		{
			public string key;

			public string part;

			public string name;

			public string device;

			public string shape;

			public string shapeVi;
		}

		[CompilerGenerated]
		private sealed class _003CLabWatch_003Ed__29 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public GameFlow flow;

			public int at;

			private Entry _003Ce_003E5__2;

			private bool _003Cstyled_003E5__3;

			private float _003Ct0_003E5__4;

			private Level _003Clv_003E5__5;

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
			public _003CLabWatch_003Ed__29(int _003C_003E1__state)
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

		private static readonly Entry[] Y2KJobs;

		private const string Hid = "Có đồ giấu bên trong";

		private const string HidEn = "Something hidden inside";

		private const string Mod = "Máy ghép";

		private const string ModEn = "Module";

		private const string Boss = "Màn trùm";

		private const string BossEn = "Boss level";

		private static readonly Entry[] NewJobs;

		private const string Air = "Bình khí nén";

		private const string AirEn = "Air duster";

		private const string Wire = "Bàn chải sắt";

		private const string WireEn = "Wire brush";

		private const string Vac = "Máy hút bụi mini";

		private const string VacEn = "Mini vacuum";

		private const string Scr = "Thanh cạo nhựa";

		private const string ScrEn = "Plastic scraper";

		private const string Spr = "Súng phun";

		private const string SprEn = "Spray gun";

		private static readonly Entry[] ToolJobs;

		private static readonly Entry[] BetweenJobs;

		public static readonly Pack[] Packs;

		public static LabTool[] LabTools;

		private static Dictionary<string, LevelPlan.Entry> plans;

		public const int SlotBase = 10;

		private static Level lastWon;

		public static int Sel { get; private set; }

		public static Pack Cur => null;

		public static Entry[] Y2K => null;

		public static bool Active { get; private set; }

		public static int At { get; private set; }

		public static Entry Current => default;

		private static Entry[] LabJobs()
		{
			return null;
		}

		private static LoadedDevice PrepareLab(LoadedDevice ld, Entry e)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLabWatch_003Ed__29))]
		private static IEnumerator LabWatch(GameFlow flow, int at)
		{
			return null;
		}

		public static Dictionary<string, string> ToolOverrides(string key)
		{
			return null;
		}

		public static List<(int, int, int, Entry)> Between()
		{
			return null;
		}

		public static LevelPlan.Entry PlanFor(string key)
		{
			return null;
		}

		public static void ReloadPlans()
		{
		}

		public static string Label(int jobIndex)
		{
			return null;
		}

		public static int LabelKey(int jobIndex)
		{
			return 0;
		}

		public static bool Has(string key)
		{
			return false;
		}

		public static void Play(GameFlow flow, int i)
		{
		}

		public static void Play(GameFlow flow, int pack, int i)
		{
		}

		public static void Stop(GameFlow flow)
		{
		}

		private static void Won(GameFlow flow, Level lv)
		{
		}

		public static string[] Missing(int pack)
		{
			return null;
		}
	}
}
