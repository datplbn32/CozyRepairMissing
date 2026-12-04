using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Look
{
	public class LookOwner : MonoBehaviour
	{
		public readonly List<Mesh> meshes;

		public readonly List<Material> materials;

		private void OnDestroy()
		{
		}
	}
}
