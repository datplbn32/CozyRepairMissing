using System;
using System.Collections.Concurrent;
using System.Runtime.CompilerServices;
using Falcon.Modules.Core.SaveProgress.Runtime;

namespace Unscrewed.Flow
{
	public static class PlayerLogin
	{
		public enum Note
		{
			SignedIn = 0,
			Failed = 1,
			SignedOut = 2,
			SignOutFailed = 3,
			Kicked = 4,
			Conflict = 5
		}

		[CompilerGenerated]
		private static Action<Note, ConflictInfo, string> m_Heard;

		private static readonly ConcurrentQueue<(Note note, ConflictInfo info, string why)> heard;

		private static bool started;

		public static PlatformType Platform => PlatformType.FB;

		public static string PlatformName => null;

		public static bool Offered => false;

		public static bool Busy { get; private set; }

		public static bool Switching { get; private set; }

		private static SaveProgressController Ctrl => null;

		public static bool Bound => false;

		public static int Code => 0;

		public static event Action<Note, ConflictInfo, string> Heard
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

		public static void Start()
		{
		}

		private static void Hear(Note note, ConflictInfo info = null, string why = null)
		{
		}

		public static void Pump()
		{
		}

		public static void AccountCame()
		{
		}

		public static void SignIn()
		{
		}

		public static void SignOut()
		{
		}

		public static void Choose(bool server)
		{
		}

		public static void Cancel()
		{
		}
	}
}
