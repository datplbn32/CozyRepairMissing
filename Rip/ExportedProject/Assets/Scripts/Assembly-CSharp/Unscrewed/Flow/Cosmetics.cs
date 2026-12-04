using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;

namespace Unscrewed.Flow
{
	public static class Cosmetics
	{
		public abstract class Item
		{
			public string key;

			public string vi;

			public string en;

			public int coins;

			public int ads;

			public int opens;

			private string idKey;

			private string idMemo;

			public string Name => null;

			public string Word => null;

			public string Term => null;

			public bool Free => false;

			public abstract string Kind { get; }

			public string Id => null;
		}

		public enum MatStyle
		{
			Solid = 0,
			Linear = 1,
			Radial = 2,
			Split = 3,
			Stripes = 4,
			Dots = 5,
			Check = 6,
			Wood = 7,
			Denim = 8,
			Felt = 9,
			Stars = 10
		}

		public sealed class Mat : Item
		{
			public MatStyle style;

			public string[] cols;

			public float angle;

			public bool print;

			public string art;

			private Color[] c;

			public override string Kind => null;

			public string swatch => null;

			public int price => 0;

			public Color[] Colors => null;

			public static Color OnBench(Color c)
			{
				return default;
			}
		}

		public enum PaintFx
		{
			None = 0,
			Glitter = 1,
			Metallic = 2,
			Pearl = 3,
			Chrome = 4,
			Holo = 5,
			Glow = 6
		}

		public sealed class Paint : Item
		{
			public string css;

			public int baseIx;

			public PaintFx fx;

			public override string Kind => null;

			public int Hex24 => 0;

			public Vector4 FxVector => default;
		}

		public enum PropFx
		{
			None = 0,
			Metallic = 1,
			Pearl = 2,
			Gloss = 3,
			Carbon = 4
		}

		public enum ShaftFinish
		{
			Steel = 0,
			Chrome = 1,
			BlackOxide = 2,
			Gold = 3,
			RoseGold = 4,
			Titanium = 5,
			Rainbow = 6
		}

		public sealed class PropSkin : Item
		{
			public string prop;

			public string css;

			public PropFx fx;

			public string grip;

			public ShaftFinish shaft;

			public override string Kind => null;

			public bool Original => false;
		}

		public enum KitMetal
		{
			Steel = 0,
			Chrome = 1,
			Gold = 2,
			Bronze = 3,
			Black = 4,
			Lilac = 5
		}

		public sealed class Kit : Item
		{
			public string main;

			public string handle;

			public string dark;

			public string light;

			public string bristle;

			public string foam;

			public string pad;

			public PropFx fx;

			public KitMetal metal;

			public override string Kind => null;

			public bool Original => false;

			public string Picture => null;
		}

		public struct Pack
		{
			public string key;

			public string vi;

			public string en;

			public string icon;

			public int price;

			public int opens;

			public string Name => null;

			public string Word => null;

			public string Term => null;

			public Pack(string key, string vi, string en, string icon, int price)
			{
				this.key = null;
				this.vi = null;
				this.en = null;
				this.icon = null;
				this.price = 0;
				opens = 0;
			}
		}

		public struct Opening
		{
			public Item item;

			public Pack? pack;

			public string tab;

			public string card;

			public string name;
		}

		[CompilerGenerated]
		private sealed class _003CAffordableAll_003Ed__115 : IEnumerable<(string, string)>, IEnumerable, IEnumerator<(string, string)>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private (string tab, string id) _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private Mat[] _003C_003E7__wrap1;

			private int _003C_003E7__wrap2;

			private Paint[] _003C_003E7__wrap3;

			private PropSkin[] _003C_003E7__wrap4;

			private Kit[] _003C_003E7__wrap5;

			private Pack[] _003C_003E7__wrap6;

			(string, string) IEnumerator<(string, string)>.Current
			{
				[DebuggerHidden]
				get
				{
					return System_002ECollections_002EGeneric_002EIEnumerator_003C_0028System_002EStringtab_002CSystem_002EStringid_0029_003E_002Eget_Current();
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
			public _003CAffordableAll_003Ed__115(int _003C_003E1__state)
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
			private (string, string) System_002ECollections_002EGeneric_002EIEnumerator_003C_0028System_002EStringtab_002CSystem_002EStringid_0029_003E_002Eget_Current()
			{
				return default;
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<(string, string)> IEnumerable<(string, string)>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003CLensSkins_003Ed__25 : IEnumerable<PropSkin>, IEnumerable, IEnumerator<PropSkin>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private PropSkin _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			PropSkin IEnumerator<PropSkin>.Current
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
			public _003CLensSkins_003Ed__25(int _003C_003E1__state)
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
			IEnumerator<PropSkin> IEnumerable<PropSkin>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003CScrewdriverSkins_003Ed__24 : IEnumerable<PropSkin>, IEnumerable, IEnumerator<PropSkin>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private PropSkin _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			PropSkin IEnumerator<PropSkin>.Current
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
			public _003CScrewdriverSkins_003Ed__24(int _003C_003E1__state)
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
			IEnumerator<PropSkin> IEnumerable<PropSkin>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		public static readonly Mat[] Mats;

		public static readonly Paint[] Paints;

		public static readonly (string key, string vi, string en)[] Props;

		public static readonly PropSkin[] PropSkins;

		public static readonly Kit[] Kits;

		public static readonly Pack[] AllPacks;

		public static readonly HashSet<string> Retired;

		public static readonly Pack[] Packs;

		private static readonly Dictionary<string, (int opens, int coins)> Schedule;

		private const string MatSlotsWere = "SSGLDDSSDDDGSSLDDGSSDDDGSSLDDGSSDDDGSSDDDLDDDD";

		private const double PricesSetForBase = 28.0;

		private const int PriceStep = 5;

		private static readonly Dictionary<string, int> FirstVisit;

		private static readonly HashSet<string> previewSeen;

		public const int FirstNote = 5;

		public const int NoteEvery = 10;

		[CompilerGenerated]
		private static Action m_Changed;

		public static bool AllMatsOpen;

		public const string GreenMat = "green";

		public const string BlueMat = "blue";

		private static bool matsPlanned;

		private static bool blueDefault;

		private static int blueCoins;

		private static int blueOpens;

		private static Dictionary<string, string> packIds;

		private static readonly HashSet<string> dotNow;

		private static readonly Predicate<string> NotNow;

		public static string FreePack => null;

		public static int JobsDone => 0;

		public static int PreviewDone { get; private set; }

		public static string MatColor => null;

		public static string DefaultMat => null;

		public static Mat MatNow => null;

		public static Kit KitNow => null;

		public static event Action Changed
		{
			[CompilerGenerated]
			add
			{
			}
			[CompilerGenerated]
			remove
			{
			}
		}

		public static Vector4 FxOf(PaintFx fx)
		{
			return default;
		}

		public static Color Hex(string s)
		{
			return default;
		}

		private static Mat M(string key, string vi, string en, MatStyle style, int coins, int ads, float angle, params string[] cols)
		{
			return null;
		}

		private static Mat Solid(string key, string vi, string en, string css, int coins)
		{
			return null;
		}

		private static Mat Art(string key, string vi, string en, string art, string css, int coins)
		{
			return null;
		}

		private static Paint P(string key, string vi, string en, string css, int baseIx, PaintFx fx, int coins, int ads)
		{
			return null;
		}

		public static string PropName(string prop)
		{
			return null;
		}

		public static string PropWord(string prop)
		{
			return null;
		}

		private static PropSkin[] BuildPropSkins()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CScrewdriverSkins_003Ed__24))]
		private static IEnumerable<PropSkin> ScrewdriverSkins()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLensSkins_003Ed__25))]
		private static IEnumerable<PropSkin> LensSkins()
		{
			return null;
		}

		public static string LensSprite()
		{
			return null;
		}

		private static Kit K(string key, string vi, string en, int coins, int ads, string main, string handle, string dark, string light, string bristle, string foam, string pad, PropFx fx, KitMetal metal)
		{
			return null;
		}

		private static void PaintPlan()
		{
		}

		private static void MatPlan()
		{
		}

		static Cosmetics()
		{
		}

		private static int Scaled(int coins, int opens)
		{
			return 0;
		}

		private static void ScalePrices()
		{
		}

		public static void SetPreview(int jobsDone)
		{
		}

		private static bool NewId(string id, int opens, bool owned)
		{
			return false;
		}

		public static bool IsNew(Item it)
		{
			return false;
		}

		public static bool IsNew(Pack p)
		{
			return false;
		}

		public static bool TabNew(string tab)
		{
			return false;
		}

		public static void MarkNewSeen(IEnumerable<string> ids)
		{
		}

		public static List<int> Marks()
		{
			return null;
		}

		public static bool IsOpen(Item it)
		{
			return false;
		}

		public static bool IsOpen(Pack p)
		{
			return false;
		}

		public static bool OpensAt(int jobsDone)
		{
			return false;
		}

		public static List<Opening> OpeningAt(int jobsDone)
		{
			return null;
		}

		public static bool NoteAt(int jobsDone)
		{
			return false;
		}

		public static List<Opening> NoteItems(int jobsDone)
		{
			return null;
		}

		public static List<Opening> OpeningIn(int after, int upTo)
		{
			return null;
		}

		private static void Changed_()
		{
		}

		public static void Reload()
		{
		}

		public static Mat MatOf(string k)
		{
			return null;
		}

		public static Paint PaintOf(string k)
		{
			return null;
		}

		public static PropSkin PropSkinOf(string k)
		{
			return null;
		}

		public static Kit KitOf(string k)
		{
			return null;
		}

		public static Pack? PackOf(string k)
		{
			return null;
		}

		private static List<string> ListOf(Item it)
		{
			return null;
		}

		public static bool Owns(Item it)
		{
			return false;
		}

		public static bool OwnsMat(string k)
		{
			return false;
		}

		public static bool OwnsPaint(string k)
		{
			return false;
		}

		public static bool OwnsPack(string k)
		{
			return false;
		}

		public static List<string> OwnedPacks()
		{
			return null;
		}

		public static List<Paint> OwnedPaints()
		{
			return null;
		}

		public static int AdsSeen(Item it)
		{
			return 0;
		}

		private static void SyncMatMode()
		{
		}

		public static void SetMatColor(string k)
		{
		}

		public static PropSkin PropSkinNow(string prop)
		{
			return null;
		}

		public static void SetPropSkin(string k)
		{
		}

		public static void SetKit(string k)
		{
		}

		private static void Grant(Item it)
		{
		}

		public static bool BuyWithCash(Item it)
		{
			return false;
		}

		public static void WatchAd(Item it, Action<bool, bool> done)
		{
		}

		public static bool BuyMat(string k)
		{
			return false;
		}

		public static bool BuyPack(string k)
		{
			return false;
		}

		public static bool Affordable(Item it)
		{
			return false;
		}

		public static bool AffordablePack(Pack p)
		{
			return false;
		}

		public static string PackId(string k)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CAffordableAll_003Ed__115))]
		private static IEnumerable<(string, string)> AffordableAll()
		{
			return null;
		}

		public static bool Unseen(string id)
		{
			return false;
		}

		public static bool ShopDot()
		{
			return false;
		}

		private static bool DotSees(string id)
		{
			return false;
		}

		public static bool TabDot(string tab)
		{
			return false;
		}

		public static void MarkSeen(IEnumerable<string> ids)
		{
		}

		public static void ResetShop()
		{
		}
	}
}
