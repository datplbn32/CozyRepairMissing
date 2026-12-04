using Newtonsoft.Json.Linq;

namespace Unscrewed.Flow
{
	public static class JobMemory
	{
		private const int Format = 1;

		private static string Dir => null;

		private static string MainFile => null;

		public static int Writes { get; private set; }

		public static double LastMs { get; private set; }

		public static int LastBytes { get; private set; }

		public static void Write(int job, string key, string shape, JObject kept)
		{
		}

		public static JObject Find(int job, string key, string shape)
		{
			return null;
		}

		public static void WritePicture(string name, byte[] bytes)
		{
		}

		public static byte[] ReadPicture(string name)
		{
			return null;
		}

		public static void Clear()
		{
		}
	}
}
