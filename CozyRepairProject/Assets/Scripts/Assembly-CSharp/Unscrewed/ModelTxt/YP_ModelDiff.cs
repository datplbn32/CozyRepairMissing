namespace Unscrewed.ModelTxt
{
	public struct YP_ModelDiff
	{
		public bool sameTopology;

		public string topologyIssue;

		public double extent;

		public double positionError;

		public double normalDegrees;

		public double uvError;

		public bool sameColors;

		public int vertexCountChanged;

		public double PositionAccuracy => 0.0;

		public static YP_ModelDiff Measure(YP_ModelData original, YP_ModelData decoded)
		{
			return default;
		}

		public static string MaterialIssue(YP_ModelMaterial a, YP_ModelMaterial b)
		{
			return null;
		}

		private static string SlotIssue(YP_ModelTextureSlot a, YP_ModelTextureSlot b, string slot)
		{
			return null;
		}

		public static string TextureIssue(YP_ModelTexture a, YP_ModelTexture b)
		{
			return null;
		}

		private static bool Same(float[] a, float[] b)
		{
			return false;
		}

		private YP_ModelDiff Fail(string issue)
		{
			return default;
		}

		private void Accumulate(YP_ModelPart from, int fromIndex, YP_ModelPart to, int toIndex, double[] a, double[] b)
		{
		}

		public static double Angle(float[] from, int fromIndex, float[] to, int toIndex)
		{
			return 0.0;
		}

		private static double UvError(float[] from, int fromIndex, float[] to, int toIndex)
		{
			return 0.0;
		}
	}
}
