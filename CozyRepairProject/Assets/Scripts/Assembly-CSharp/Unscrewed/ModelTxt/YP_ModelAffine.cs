namespace Unscrewed.ModelTxt
{
	public readonly struct YP_ModelAffine
	{
		private readonly double m00;

		private readonly double m01;

		private readonly double m02;

		private readonly double m03;

		private readonly double m10;

		private readonly double m11;

		private readonly double m12;

		private readonly double m13;

		private readonly double m20;

		private readonly double m21;

		private readonly double m22;

		private readonly double m23;

		public static YP_ModelAffine Identity => default;

		public double MaxStretch => 0.0;

		private YP_ModelAffine(double m00, double m01, double m02, double m03, double m10, double m11, double m12, double m13, double m20, double m21, double m22, double m23)
		{
			this.m00 = 0.0;
			this.m01 = 0.0;
			this.m02 = 0.0;
			this.m03 = 0.0;
			this.m10 = 0.0;
			this.m11 = 0.0;
			this.m12 = 0.0;
			this.m13 = 0.0;
			this.m20 = 0.0;
			this.m21 = 0.0;
			this.m22 = 0.0;
			this.m23 = 0.0;
		}

		public static YP_ModelAffine FromNode(YP_ModelNode node)
		{
			return default;
		}

		public static YP_ModelAffine FromTrs(float[] position, float[] rotation, float[] scale)
		{
			return default;
		}

		public static YP_ModelAffine operator *(YP_ModelAffine a, YP_ModelAffine b)
		{
			return default;
		}

		public void TransformPoint(float[] source, int at, double[] result)
		{
		}

		public static YP_ModelAffine[] NodeToRoot(YP_ModelData model)
		{
			return null;
		}
	}
}
