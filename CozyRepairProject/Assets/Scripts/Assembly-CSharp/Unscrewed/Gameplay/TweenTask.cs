using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;

namespace Unscrewed.Gameplay
{
	[AsyncMethodBuilder(typeof(TweenTaskBuilder))]
	public sealed class TweenTask : INotifyCompletion
	{
		private bool done;

		private List<Action> conts;

		public bool IsCompleted => false;

		public static TweenTask Done()
		{
			return null;
		}

		public TweenTask GetAwaiter()
		{
			return null;
		}

		public void GetResult()
		{
		}

		public void OnCompleted(Action c)
		{
		}

		public TweenTask Then(Action a)
		{
			return null;
		}

		internal void Resolve()
		{
		}

		public static TweenTask All(params TweenTask[] list)
		{
			return null;
		}
	}
}
