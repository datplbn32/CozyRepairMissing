using UnityEngine;

namespace Unscrewed.Gameplay
{
	public struct Xf
	{
		public Vector3 pos;

		public Quaternion quat;

		public float scale;

		public Xf(Vector3 p, Quaternion q, float s)
		{
			pos = default;
			quat = default;
			scale = 0f;
		}
	}
}
