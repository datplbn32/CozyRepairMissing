using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class WindowWatch : MonoBehaviour
	{
		private const float Every = 0.5f;

		private const int MaxTries = 3;

		private AndroidJavaObject decor;

		private float next;

		private Vector2Int seen;

		private Vector2Int pending;

		private Vector2Int triedAt;

		private int pendingReads;

		private int tries;

		private string lastLine;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Boot()
		{
		}

		private void Update()
		{
		}

		private Vector2Int Read()
		{
			return default;
		}

		private void OnDestroy()
		{
		}
	}
}
