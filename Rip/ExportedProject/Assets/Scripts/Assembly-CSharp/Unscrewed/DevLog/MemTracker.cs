using System.Diagnostics;

namespace Unscrewed.DevLog
{
	public static class MemTracker
	{
		[Conditional("DEVELOPMENT_LOG")]
		public static void Mark(string label, bool assetDiff = true)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void MarkLater(string label, bool assetDiff = false, bool withAdStore = false)
		{
		}
	}
}
