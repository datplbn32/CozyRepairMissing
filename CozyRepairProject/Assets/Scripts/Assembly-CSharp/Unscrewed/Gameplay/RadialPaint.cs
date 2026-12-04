using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class RadialPaint : GradientPaint
	{
		private readonly float cx;

		private readonly float cy;

		private readonly float r;

		public RadialPaint(float cx, float cy, float r)
		{
		}

		public override Color At(float x, float y)
		{
			return default;
		}
	}
}
