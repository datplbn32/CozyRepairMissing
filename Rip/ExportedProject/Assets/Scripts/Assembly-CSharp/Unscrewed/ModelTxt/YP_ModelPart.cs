using System;
using System.Collections.Generic;

namespace Unscrewed.ModelTxt
{
	[Serializable]
	public sealed class YP_ModelPart
	{
		public string name;

		public float[] vertices;

		public float[] normals;

		public float[] uv0;

		public float[] uv1;

		public byte[] colors;

		public bool tangents;

		public List<YP_ModelSubmesh> submeshes;

		public int VertexCount => 0;

		public YP_ModelPart WithMaterials(IReadOnlyList<int> materials)
		{
			return null;
		}
	}
}
