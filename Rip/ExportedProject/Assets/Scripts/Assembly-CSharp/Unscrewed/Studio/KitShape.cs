using UnityEngine;

namespace Unscrewed.Studio
{
	public sealed class KitShape
	{
		public Mesh mesh;

		public KitMat[] mats;

		public string warning;

		public bool Alive => false;
	}
}
