namespace Unscrewed.Gameplay
{
	public static class DirtHand
	{
		public const string HandDir = "Dirt/Hand";

		public static bool Decode(string s, out int n, out byte[] target, out byte[] hold)
		{
			n = default;
			target = null;
			hold = null;
			return false;
		}

		public static string ProjectPath(string name)
		{
			return null;
		}

		public static string NameFor(string key, string part)
		{
			return null;
		}

		public static bool IsInline(string s)
		{
			return false;
		}

		public static byte[] ToFile(string s)
		{
			return null;
		}

		public static string Resolve(string s)
		{
			return null;
		}

		public static string Encode(int n, byte[] target, byte[] hold)
		{
			return null;
		}

		public static void Apply(float[] px, int s, int n, byte[] target, byte[] hold, float mr, float mg, float mb)
		{
		}

		public static void Mean(float[] px, out float r, out float g, out float b)
		{
			r = default;
			g = default;
			b = default;
		}
	}
}
