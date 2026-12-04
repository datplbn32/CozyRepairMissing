using System;

namespace Unscrewed.ModelTxt
{
	[Serializable]
	public sealed class YP_ModelTextureSlot
	{
		public int texture;

		public float[] st;

		public float[] rotation;

		public byte texCoord;
	}
}
