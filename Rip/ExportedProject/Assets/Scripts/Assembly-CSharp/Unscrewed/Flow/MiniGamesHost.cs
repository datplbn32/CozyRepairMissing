using UnityEngine;

namespace Unscrewed.Flow
{
	internal sealed class MiniGamesHost : MonoBehaviour
	{
		private const double WebPricesSetForBase = 28.0;

		private float since;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Wire()
		{
		}

		private static bool SkipJobReached()
		{
			return false;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void Spawn()
		{
		}

		private void Update()
		{
		}
	}
}
