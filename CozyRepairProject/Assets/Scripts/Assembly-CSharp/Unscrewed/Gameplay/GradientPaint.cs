using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public abstract class GradientPaint : CanvasPaint
	{
		private readonly List<(float t, Color c)> stops;

		private float[] st;

		private Color[] pms;

		public GradientPaint Stop(float t, Color c)
		{
			return null;
		}

		protected Color Eval(float t)
		{
			return default;
		}

		private static Color Pm(Color c)
		{
			return default;
		}
	}
}
