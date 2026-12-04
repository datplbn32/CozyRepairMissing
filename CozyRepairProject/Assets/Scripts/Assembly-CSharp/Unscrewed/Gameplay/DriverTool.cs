using UnityEngine;

namespace Unscrewed.Gameplay
{
	public class DriverTool
	{
		public readonly Transform root;

		private readonly Transform model;

		private readonly Transform spinner;

		private readonly BenchWorld world;

		private Vector3 pos;

		private Vector3 aimPos;

		private Quaternion quat;

		private Quaternion aimQuat;

		private float spin;

		private float spinSpeed;

		private bool placed;

		private bool held;

		private float grow;

		private float pop;

		private float len;

		private float idle;

		public bool nudge;

		private const float WiggleT = 1.2f;

		private float shakeLeft;

		private float shakeLen;

		private const float ShakeOne = 0.55f;

		public bool Shaking => false;

		public bool Wiggling => false;

		public bool Shown
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public void Shake(int times)
		{
		}

		public DriverTool(BenchWorld world, GameObject glb, Transform parent)
		{
		}

		public bool Hit(float x, float y)
		{
			return false;
		}

		private static float Sq(float v)
		{
			return 0f;
		}

		public Vector3 AlongTool(float k)
		{
			return default;
		}

		public void Dock()
		{
		}

		public (Vector3, Vector3, Vector3, float)? DockLine()
		{
			return null;
		}

		public void Hand(Vector3 at)
		{
		}

		public void Grab()
		{
		}

		public void OnScrew(Vector3 at, Vector3 axis, float turning)
		{
		}

		public void Lever(Vector3 at, Vector3 axis)
		{
		}

		private Quaternion FaceCam(Vector3 axis)
		{
			return default;
		}

		public void Tick(float dt)
		{
		}
	}
}
