using UnityEngine;

namespace Unscrewed.Studio
{
	public sealed class KitMat
	{
		public bool slot;

		public Color color;

		public float rough;

		public float metal;

		public float alpha;

		public Texture2D tex;

		public bool hasTex;

		public bool twoSided;

		public static readonly KitMat Slot;

		public string Key => null;

		public static KitMat Mat(int hex, float rough = 0.55f, float metal = 0f)
		{
			return null;
		}

		public static KitMat Mat(Color c, float rough = 0.55f, float metal = 0f)
		{
			return null;
		}

		public static KitMat Plastic(int hex)
		{
			return null;
		}

		public static KitMat Metal(int hex = 12896720, float rough = 0.3f)
		{
			return null;
		}

		public static KitMat Rubber(int hex = 5593439)
		{
			return null;
		}

		public static KitMat Alu(int hex = 12172997, float rough = 0.38f)
		{
			return null;
		}

		public static KitMat Chrome(int hex = 15133164)
		{
			return null;
		}

		public static KitMat Copper()
		{
			return null;
		}

		public static KitMat Glass(int tint = 10467528, float opacity = 0.3f)
		{
			return null;
		}

		public static KitMat Tex(Texture2D t, float rough = 0.6f)
		{
			return null;
		}
	}
}
