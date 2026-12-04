using System;
using System.Runtime.CompilerServices;

namespace Unscrewed.Gameplay
{
	public struct TweenTaskBuilder
	{
		private TweenTask task;

		private IAsyncStateMachine boxed;

		public TweenTask Task => null;

		public static TweenTaskBuilder Create()
		{
			return default;
		}

		public void Start<TSM>(ref TSM sm) where TSM : IAsyncStateMachine
		{
		}

		public void SetStateMachine(IAsyncStateMachine sm)
		{
		}

		public void SetResult()
		{
		}

		public void SetException(Exception e)
		{
		}

		private void Box<TSM>(ref TSM sm) where TSM : IAsyncStateMachine
		{
		}

		public void AwaitOnCompleted<TA, TSM>(ref TA awaiter, ref TSM sm) where TA : INotifyCompletion where TSM : IAsyncStateMachine
		{
		}

		public void AwaitUnsafeOnCompleted<TA, TSM>(ref TA awaiter, ref TSM sm) where TA : ICriticalNotifyCompletion where TSM : IAsyncStateMachine
		{
		}
	}
}
