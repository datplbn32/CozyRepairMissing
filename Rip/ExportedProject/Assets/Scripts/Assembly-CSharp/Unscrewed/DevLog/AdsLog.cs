using System;
using System.Diagnostics;

namespace Unscrewed.DevLog
{
	public static class AdsLog
	{
		[Conditional("DEVELOPMENT_LOG")]
		public static void Ask(string text)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Note(string text, bool bad = false)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Watch(Func<bool> ready, Func<string[]> state)
		{
		}
	}
}
