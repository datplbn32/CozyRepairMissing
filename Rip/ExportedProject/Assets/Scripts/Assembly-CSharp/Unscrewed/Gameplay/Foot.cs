namespace Unscrewed.Gameplay
{
	public struct Foot
	{
		public float x;

		public float z;

		public float yaw;

		public float hx;

		public float hz;

		public Foot(float x, float z, float yaw, float hx, float hz)
		{
			this.x = 0f;
			this.z = 0f;
			this.yaw = 0f;
			this.hx = 0f;
			this.hz = 0f;
		}

		public static implicit operator Foot(Spot s)
		{
			return default;
		}
	}
}
