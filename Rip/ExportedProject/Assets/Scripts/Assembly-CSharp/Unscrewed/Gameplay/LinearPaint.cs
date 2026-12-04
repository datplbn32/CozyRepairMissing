using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class LinearPaint : GradientPaint
	{
		private readonly float x0;

		private readonly float y0;

		private readonly float dx;

		private readonly float dy;

		private readonly float l2;

		public LinearPaint(float x0, float y0, float x1, float y1)
		{
		}

		public override Color At(float x, float y)
		{
			return default;
		}
	}
}
