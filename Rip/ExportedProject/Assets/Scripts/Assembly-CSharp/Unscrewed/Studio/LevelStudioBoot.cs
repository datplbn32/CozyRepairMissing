using UnityEngine;
using UnityEngine.UIElements;

namespace Unscrewed.Studio
{
	public sealed class LevelStudioBoot : MonoBehaviour
	{
		public const string GameScene = "Assets/Unscrewed/Scenes/Game.unity";

		public const string GlbDir = "DeviceGlb";

		public StyleSheet uss;

		public ThemeStyleSheet theme;

		public TextAsset kitCatalogue;

		public Shader gltfMetallic;

		public Shader gltfSpecular;

		public Shader gltfUnlit;

		public Shader gltfClearcoat;

		public Shader gltfExportColor;

		public Shader gltfExportMaskMap;

		public Shader gltfExportMetalGloss;

		public Shader gltfExportNormal;

		public Shader gltfExportOcclusion;

		public Shader gltfExportSmoothness;

		public Font baloo;

		public Font balooBold;

		public Font fredoka;

		public Font hand;

		private void Start()
		{
		}
	}
}
