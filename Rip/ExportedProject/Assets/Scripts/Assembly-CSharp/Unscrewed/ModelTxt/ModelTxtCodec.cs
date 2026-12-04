using System.Collections.Generic;
using System.Text.RegularExpressions;
using UnityEngine;

namespace Unscrewed.ModelTxt
{
	public static class ModelTxtCodec
	{
		public sealed class Result
		{
			public string Error;

			public readonly List<string> Warnings;

			public string Text;

			public byte[] Bytes;

			public YP_ModelData Model;

			public YP_ModelDiff Diff;

			public int VertexCount;

			public int TexturesFromFile;

			public int TexturesReadBack;

			public bool Ok => false;
		}

		public const string TextExt = ".txt";

		public const string BytesExt = ".ypm";

		private const double ToleranceSlack = 0.001;

		public static readonly YP_ModelQuantize Quantize;

		private static readonly Regex GltfImageName;

		private static readonly Regex SamplerSuffix;

		public static Result Encode(GameObject root, string glbPathOrNull, bool asText, YP_ModelQuantize quantize = null, bool verify = true)
		{
			return null;
		}

		public static Result Capture(GameObject root, string glbPathOrNull, YP_ModelQuantize quantize = null)
		{
			return null;
		}

		public static string Check(YP_ModelData original, YP_ModelData decoded, YP_ModelQuantize quantize, out YP_ModelDiff diff)
		{
			diff = default;
			return null;
		}

		public static YP_ModelData Decode(string text)
		{
			return null;
		}

		public static YP_ModelData Decode(byte[] bytes)
		{
			return null;
		}

		public static GameObject DecodeToTemplate(string text, Transform parent, out YP_ModelResources resources)
		{
			resources = null;
			return null;
		}

		public static GameObject DecodeToTemplate(byte[] bytes, Transform parent, out YP_ModelResources resources)
		{
			resources = null;
			return null;
		}

		private static YP_ModelTexture CaptureTexture(Texture texture, YP_ModelGlb glb, Result result)
		{
			return null;
		}

		public static int FindImage(Texture texture, YP_ModelGlb glb, List<string> warnings)
		{
			return 0;
		}

		private static bool SameBytes(byte[] a, byte[] b)
		{
			return false;
		}

		public static byte[] ReadBackPng(Texture texture, bool linear)
		{
			return null;
		}

		public static void ClampBrokenUvs(YP_ModelData model, YP_ModelQuantize quantize, List<string> warnings)
		{
		}
	}
}
