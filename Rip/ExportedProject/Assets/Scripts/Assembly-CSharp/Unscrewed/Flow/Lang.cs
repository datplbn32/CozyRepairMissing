using System;
using System.Runtime.CompilerServices;
using Unscrewed.LevelText;

namespace Unscrewed.Flow
{
	public static class Lang
	{
		public static readonly (string id, string name, string native)[] All;

		private static readonly string[] Open;

		private static string id;

		private static bool loaded;

		private static string shownFor;

		[CompilerGenerated]
		private static Action m_Changed;

		public static (string id, string name, string native)[] Shown => null;

		public static string Id => null;

		public static bool Vi => false;

		public static string Code => null;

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

		public static string Native(string code)
		{
			return null;
		}

		public static string Name(string code)
		{
			return null;
		}

		private static string Known(string code)
		{
			return null;
		}

		private static string Offered(string code)
		{
			return null;
		}

		public static void ShowFor(string code)
		{
		}

		private static void Load()
		{
		}

		private static void Apply()
		{
		}

		private static string System()
		{
			return null;
		}

		private static string Phone()
		{
			return null;
		}

		public static void Forget()
		{
		}

		public static string T(string term, string en, params object[] args)
		{
			return null;
		}

		public static string Word(string term, string en, params object[] args)
		{
			return null;
		}

		public static string Tr(string vi, string en)
		{
			return null;
		}

		public static string Data(string device, string vi, string en)
		{
			return null;
		}

		public static string PartShown(string device, string nameVi, string name, NameCase vi, NameCase en)
		{
			return null;
		}

		public static string Part(string device, string nameVi, string name, NameCase vi, NameCase en)
		{
			return null;
		}

		public static void Set(string to)
		{
		}

		public static void Set(bool toVi)
		{
		}
	}
}
