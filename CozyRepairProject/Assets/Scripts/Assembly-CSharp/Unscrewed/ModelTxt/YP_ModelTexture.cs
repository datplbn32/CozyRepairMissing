using System;

namespace Unscrewed.ModelTxt
{
	[Serializable]
	public sealed class YP_ModelTexture
	{
		public string name;

		public YP_ModelImageFormat format;

		public byte[] bytes;

		public int width;

		public int height;

		public bool linear;

		public bool mipmaps;

		public byte wrapU;

		public byte wrapV;

		public byte filter;

		public byte aniso;
	}
}
