using System;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class LookTextures
	{
		private sealed class XorShift
		{
			private uint s;

			public XorShift(uint seed)
			{
			}

			public double Next()
			{
				return 0.0;
			}
		}

		private static Texture2D wear;

		private static Texture2D paint;

		private static Texture2D micro;

		private static Texture2D white;

		private static Texture2D black;

		private static Texture2D cubeUv;

		public static Texture2D Wear => null;

		public static Texture2D Paint => null;

		public static Texture2D Micro => null;

		public static Texture2D White => null;

		public static Texture2D Black => null;

		public static Texture2D RoomEnv => null;

		private static double JsRound(double x)
		{
			return 0.0;
		}

		private static double Hash(double x, double y, double s)
		{
			return 0.0;
		}

		private static double VNoise(double u, double v, double p, double s)
		{
			return 0.0;
		}

		private static double Fbm(double u, double v, double p, int oct, double s)
		{
			return 0.0;
		}

		public static Func<double> KitRng(double seed)
		{
			return null;
		}

		public static byte[] WearBytes()
		{
			return null;
		}

		private static double Hypot(double a, double b)
		{
			return 0.0;
		}

		public static byte[] PaintBytes()
		{
			return null;
		}

		public static float[] MicroGrey()
		{
			return null;
		}
	}
}
