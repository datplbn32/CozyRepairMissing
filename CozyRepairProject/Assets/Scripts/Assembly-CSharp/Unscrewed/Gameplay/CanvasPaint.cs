using UnityEngine;

namespace Unscrewed.Gameplay
{
	public abstract class CanvasPaint
	{
		public abstract Color At(float x, float y);

		public static Color Rgba(float r, float g, float b, float a = 1f)
		{
			return default;
		}
	}
}
