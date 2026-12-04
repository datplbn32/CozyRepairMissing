using System;

namespace Unscrewed.ModelTxt
{
	[Serializable]
	public sealed class YP_ModelMaterial
	{
		public string name;

		public YP_ModelShader shader;

		public float[] baseColor;

		public float metallic;

		public float roughness;

		public float clearcoat;

		public float clearcoatRoughness;

		public float[] emissive;

		public YP_ModelAlpha alphaMode;

		public float alphaCutoff;

		public byte cull;

		public bool hasMetallicRoughness;

		public bool textureTransform;

		public YP_ModelTextureSlot baseColorTexture;

		public YP_ModelTextureSlot emissiveTexture;

		public bool hasTexture => false;
	}
}
