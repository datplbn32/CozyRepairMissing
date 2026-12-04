using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class SolidPaint : CanvasPaint
	{
		private readonly Color pm;

		public SolidPaint(Color c)
		{
		}

		public override Color At(float x, float y)
		{
			return default;
		}
	}
}
