namespace Unscrewed.Flow
{
	public static class Music
	{
		private static string mood;

		public static bool Enabled
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static bool Sound
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static bool Haptic
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public static string Mood => null;

		public static bool Raining => false;

		public static void Init()
		{
		}

		public static bool Get(string flag)
		{
			return false;
		}

		public static void Set(string flag, bool on)
		{
		}

		public static void SetMood(string m)
		{
		}

		public static void SetRain(bool on)
		{
		}

		public static void Suspend(bool on)
		{
		}
	}
}
