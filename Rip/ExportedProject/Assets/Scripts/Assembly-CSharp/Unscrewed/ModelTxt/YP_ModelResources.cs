using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.ModelTxt
{
	public sealed class YP_ModelResources
	{
		public readonly List<Mesh> meshes;

		public readonly List<Material> materials;

		public readonly List<Texture2D> textures;

		public void Destroy()
		{
		}

		internal static void DestroyAny(Object o)
		{
		}
	}
}
