using System;

namespace Unscrewed.ModelTxt
{
	[Serializable]
	public sealed class YP_ModelQuantize
	{
		public double positionTolerance;

		public double uvTolerance;

		public int normalBits;

		public bool keepNormals;

		public bool keepUv0;

		public bool keepUv1;

		public bool dropUvWithoutTexture;

		public bool keepColors;

		public bool reuseCopies;

		public bool preserveVertexCount;

		public YP_ModelQuantize Clone()
		{
			return null;
		}
	}
}
