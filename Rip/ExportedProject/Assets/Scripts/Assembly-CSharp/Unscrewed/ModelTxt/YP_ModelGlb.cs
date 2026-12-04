using Newtonsoft.Json.Linq;

namespace Unscrewed.ModelTxt
{
	public sealed class YP_ModelGlb
	{
		public readonly JObject json;

		private readonly byte[] file;

		private readonly int binStart;

		private readonly int binLength;

		private readonly string directory;

		private readonly byte[][] buffers;

		private const uint GlbMagic = 1179937895u;

		private const uint ChunkJson = 1313821514u;

		private const uint ChunkBin = 5130562u;

		public int ImageCount => 0;

		private YP_ModelGlb(JObject json, byte[] file, int binStart, int binLength, string directory)
		{
		}

		public static YP_ModelGlb Load(string path)
		{
			return null;
		}

		public static YP_ModelGlb Parse(byte[] bytes, string directory = null)
		{
			return null;
		}

		public string ImageName(int index)
		{
			return null;
		}

		public string ImageMime(int index)
		{
			return null;
		}

		public byte[] ImageBytes(int index)
		{
			return null;
		}

		private byte[] BufferView(int index)
		{
			return null;
		}

		private byte[] Buffer(int index)
		{
			return null;
		}

		private byte[] ReadUri(string uri)
		{
			return null;
		}

		public static YP_ModelImageFormat FormatOf(byte[] bytes)
		{
			return YP_ModelImageFormat.Unknown;
		}

		public static bool SizeOf(byte[] bytes, out int width, out int height)
		{
			width = default;
			height = default;
			return false;
		}

		private static int BigEndian(byte[] bytes, int at)
		{
			return 0;
		}
	}
}
