using UnityEngine;

namespace Unscrewed.Look
{
	public class LookShaderList : ScriptableObject
	{
		public Shader[] shaders;

		private static LookShaderList loaded;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void Load()
		{
		}
	}
}
