using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using Falcon.Helpers.Devkit;
using Falcon.Modules.Level.Core;

namespace Unscrewed.Flow
{
	[Primary(0)]
	public class LevelCms : IFLevelProvider, IMySingleton
	{
		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CSurvey_003Ed__4 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public int first;

			public int last;

			private int _003Cn_003E5__2;

			private TaskAwaiter _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		public string GetLevelData(int level)
		{
			return null;
		}

		public string GetLevelParam(string levelData)
		{
			return null;
		}

		public bool IsValidLevelData(string levelData)
		{
			return false;
		}

		public static void Note(string text)
		{
		}

		[AsyncStateMachine(typeof(_003CSurvey_003Ed__4))]
		public static void Survey(int first, int last)
		{
		}

		public static string DeviceOf(string levelData, out string key)
		{
			key = null;
			return null;
		}
	}
}
