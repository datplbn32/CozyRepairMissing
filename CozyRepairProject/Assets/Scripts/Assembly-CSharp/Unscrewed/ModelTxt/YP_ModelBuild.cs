using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.ModelTxt
{
	public static class YP_ModelBuild
	{
		public const string MetallicGuid = "b9d29dfa1474148e792ac720cbd45122";

		public const string SpecularGuid = "9a07dad0f3c4e43ff8312e3b5fa42300";

		public const string UnlitGuid = "c87047c884d9843f5b0f4cce282aa760";

		public const string ClearcoatGuid = "c18c97ae1ce021b4980c5d19a54f0d3c";

		public static Func<YP_ModelShader, Shader> ShaderResolver;

		private static readonly Dictionary<string, Shader> kept;

		private static readonly Dictionary<YP_ModelShader, Shader> found;

		private static readonly int BaseColorFactor;

		private static readonly int MetallicFactor;

		private static readonly int RoughnessFactor;

		private static readonly int MetallicRoughnessTexture;

		private static readonly int EmissiveFactor;

		private static readonly int AlphaCutoff;

		private static readonly int ClearcoatFactor;

		private static readonly int ClearcoatRoughnessFactor;

		private static readonly int Cull;

		private static readonly int AlphaClip;

		private static readonly int Surface;

		private static readonly int SrcBlend;

		private static readonly int DstBlend;

		private static readonly int ZWrite;

		private static readonly int ZTestGBuffer;

		private static readonly int AlphaDstBlend;

		public static Texture MetallicRoughnessStandIn => null;

		public static void KeepShaders(params Shader[] shaders)
		{
		}

		public static string ShaderName(YP_ModelShader kind)
		{
			return null;
		}

		public static Shader FindShader(YP_ModelShader kind)
		{
			return null;
		}

		public static GameObject Build(YP_ModelData model)
		{
			return null;
		}

		public static GameObject Build(YP_ModelData model, Transform parent, out YP_ModelResources resources, bool texturesReadable = false)
		{
			resources = null;
			return null;
		}

		public static Texture2D BuildTexture(YP_ModelTexture source, bool readable = false)
		{
			return null;
		}

		public static Material BuildMaterial(YP_ModelMaterial source, IReadOnlyList<Texture2D> textures)
		{
			return null;
		}

		private static bool SetTexture(Material material, string property, YP_ModelTextureSlot slot, IReadOnlyList<Texture2D> textures)
		{
			return false;
		}
	}
}
