using System;
using System.Runtime.CompilerServices;

namespace Unscrewed.UI
{
	public static class CheatAccess
	{
		public enum EditorMode
		{
			UserData = 0,
			On = 1,
			Off = 2
		}

		public const string EditorPref = "unscrewed.cheat.editor";

		private static bool? granted;

		[CompilerGenerated]
		private static Action m_Changed;

		public static bool Granted => false;

		private static bool UserFlag => false;

		private static bool ArgsAllowed => false;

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

		public static void Refresh()
		{
		}

		private static bool Work()
		{
			return false;
		}

		private static bool Arg(string name)
		{
			return false;
		}
	}
}
