using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using Newtonsoft.Json.Linq;
using UnityEngine;
using UnityEngine.Networking;

namespace Unscrewed.Flow
{
	public static class LevelPacks
	{
		[Serializable]
		private sealed class Source
		{
			public string catalog;

			public string signature;

			public string lookup;

			public string games;
		}

		[Serializable]
		private sealed class Found
		{
			public string url;
		}

		private sealed class Runner : MonoBehaviour
		{
			[CompilerGenerated]
			private sealed class _003C_003Ec__DisplayClass1_0
			{
				public string text;

				public string signature;

				internal void _003CStart_003Eb__0(string u)
				{
				}

				internal void _003CStart_003Eb__1(string u)
				{
				}
			}

			[CompilerGenerated]
			private sealed class _003CStart_003Ed__1 : IEnumerator<object>, IEnumerator, IDisposable
			{
				private int _003C_003E1__state;

				private object _003C_003E2__current;

				public Runner _003C_003E4__this;

				private _003C_003Ec__DisplayClass1_0 _003C_003E8__1;

				private float _003Cwait_003E5__2;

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
				public _003CStart_003Ed__1(int _003C_003E1__state)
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

			public Source source;

			[IteratorStateMachine(typeof(_003CStart_003Ed__1))]
			private IEnumerator Start()
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass57_0
		{
			public byte[] text;

			public byte[] signature;

			internal void _003CUpdate_003Eb__0(byte[] b)
			{
			}

			internal void _003CUpdate_003Eb__1(byte[] b)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass66_0
		{
			public string root;
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass66_1
		{
			public byte[] zip;

			public LevelPackEntry entry;

			public _003C_003Ec__DisplayClass66_0 CS_0024_003C_003E8__locals1;

			internal void _003CFillUp_003Eb__0(byte[] b)
			{
			}

			internal void _003CFillUp_003Eb__1()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CFetch_003Ed__56 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public string url;

			public int timeout;

			public Action<byte[]> got;

			private UnityWebRequest _003Cq_003E5__2;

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
			public _003CFetch_003Ed__56(int _003C_003E1__state)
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
		private sealed class _003CFillUp_003Ed__66 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			private _003C_003Ec__DisplayClass66_0 _003C_003E8__1;

			private _003C_003Ec__DisplayClass66_1 _003C_003E8__2;

			private int _003Cfetched_003E5__2;

			private string _003Cfailed_003E5__3;

			private LevelPackEntry _003Cl_003E5__4;

			private Task _003Ctask_003E5__5;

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
			public _003CFillUp_003Ed__66(int _003C_003E1__state)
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
		private sealed class _003CFind_003Ed__55 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Action<string> got;

			public string lookup;

			public string name;

			private UnityWebRequest _003Cq_003E5__2;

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
			public _003CFind_003Ed__55(int _003C_003E1__state)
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
		private sealed class _003CGameFile_003Ed__9 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Action<string> got;

			public string name;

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
			public _003CGameFile_003Ed__9(int _003C_003E1__state)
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
		private sealed class _003CTryAgain_003Ed__67 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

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
			public _003CTryAgain_003Ed__67(int _003C_003E1__state)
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
		private sealed class _003CUpdate_003Ed__57 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public string catalogUrl;

			public string signatureUrl;

			private _003C_003Ec__DisplayClass57_0 _003C_003E8__1;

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
			public _003CUpdate_003Ed__57(int _003C_003E1__state)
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

		private static Runner runner;

		private static Source config;

		public const string Format = "unscrewed.levels/1";

		public const string CatalogFile = "levels.json";

		public const string SignatureFile = "levels.json.sig";

		public const string LevelFile = "level.txt";

		public const int AppData = 150;

		public const string DamageExt = ".damage";

		public const string ExtraExt = ".extra.json";

		private const string StampFile = ".sha256";

		private const int FetchFor = 60;

		private const int ZipFor = 180;

		private const float RetryFirst = 30f;

		private const float RetryLast = 300f;

		public const int Ahead = 10;

		private static LevelCatalog catalog;

		private static bool read;

		private static int reach;

		private static readonly HashSet<string> wanted;

		private static readonly Dictionary<string, string> stamps;

		private static string zipBase;

		private static float retry;

		private static bool retrying;

		private static string fetchError;

		private static string lastUpdate;

		private static string extraPath;

		private static DateTime extraTime;

		private static JObject extraRows;

		private static Source Config => null;

		public static string Root => null;

		public static string LastUpdate
		{
			get
			{
				return null;
			}
			private set
			{
			}
		}

		private static LevelCatalog Current => null;

		public static IEnumerable<LevelPackEntry> Installed => null;

		private static string Key => null;

		public static bool Filling { get; private set; }

		private static Runner Host()
		{
			return null;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Spawn()
		{
		}

		[IteratorStateMachine(typeof(_003CGameFile_003Ed__9))]
		public static IEnumerator GameFile(string name, Action<string> got)
		{
			return null;
		}

		private static LevelCatalog Parse(byte[] text, byte[] signature)
		{
			return null;
		}

		private static bool Has(LevelPackEntry l)
		{
			return false;
		}

		private static bool Fresh(LevelPackEntry l)
		{
			return false;
		}

		public static string TextOf(LevelPackEntry l)
		{
			return null;
		}

		public static string ModelPath(string model, string ext)
		{
			return null;
		}

		public static JToken Extra(string model, string field)
		{
			return null;
		}

		public static JToken ExtraIn(string path, string field)
		{
			return null;
		}

		private static void Install(string root, LevelPackEntry l, byte[] zip)
		{
		}

		[IteratorStateMachine(typeof(_003CFind_003Ed__55))]
		private static IEnumerator Find(string lookup, string name, Action<string> got)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CFetch_003Ed__56))]
		private static IEnumerator Fetch(string url, Action<byte[]> got, int timeout = 60)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CUpdate_003Ed__57))]
		public static IEnumerator Update(string catalogUrl, string signatureUrl)
		{
			return null;
		}

		public static void Reach(int level)
		{
		}

		public static bool Want(string key)
		{
			return false;
		}

		private static LevelPackEntry Next()
		{
			return null;
		}

		private static void Fill()
		{
		}

		[IteratorStateMachine(typeof(_003CFillUp_003Ed__66))]
		private static IEnumerator FillUp()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTryAgain_003Ed__67))]
		private static IEnumerator TryAgain()
		{
			return null;
		}

		public static void Clear()
		{
		}
	}
}
