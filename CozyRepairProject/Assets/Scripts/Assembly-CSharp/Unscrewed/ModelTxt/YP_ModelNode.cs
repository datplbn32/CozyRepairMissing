using System;

namespace Unscrewed.ModelTxt
{
	[Serializable]
	public sealed class YP_ModelNode
	{
		public string name;

		public int parent;

		public float[] position;

		public float[] rotation;

		public float[] scale;

		public bool active;

		public YP_ModelPart mesh;
	}
}
