using System.Diagnostics;
using Unscrewed.Gameplay;

namespace Unscrewed.DevLog
{
	public static class InputLog
	{
		public const string RouteBench = "bàn";

		public const string RouteLocked = "khoá";

		public const string RouteDesk = "đồ trên bàn";

		public const string RouteUi = "giao diện";

		[Conditional("DEVELOPMENT_LOG")]
		public static void Note(string text, bool bad = false)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Press(int id, string route, Level lv, float x, float y)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Move(int id, float x, float y)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Up(int id, Level lv)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void App(string what, BenchGame game)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Drop(int id)
		{
		}

		[Conditional("DEVELOPMENT_LOG")]
		public static void Frame(BenchGame game)
		{
		}
	}
}
