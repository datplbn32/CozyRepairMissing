using System.Diagnostics;
using Unscrewed.Gameplay;

namespace Unscrewed.DevLog
{
	public static class LevelLoadLog
	{
		[Conditional("DEVELOPMENT_LOG")]
		public static void JobStart(BenchGame bench, int job, string key)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Freed(Stopwatch sw)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void DeviceLoaded(LoadedDevice dev, Stopwatch sw)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void JobBuilt(LoadedDevice dev, bool fromOverride, long freeMs, long deviceMs, long levelMs)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void JobFailed(string key, long ms)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Cdn(string text)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Cms(string text)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void LevelBegin()
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void LevelPart(string done)
		{
		}
	}
}
