using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.ModelTxt
{
	public static class YP_ModelMeshBuilder
	{
		private sealed class CaptureContext
		{
			public YP_ModelData model;

			public List<string> warnings;

			public Func<Texture, YP_ModelTexture> captureTexture;

			public readonly Dictionary<Material, int> materials;

			public readonly Dictionary<Texture, int> textures;

			public readonly Dictionary<Mesh, YP_ModelPart> parts;

			public int nullMaterial;
		}

		public const string MetallicShaderName = "Shader Graphs/glTF-pbrMetallicRoughness";

		public const string ClearcoatShaderName = "Shader Graphs/glTF-pbrMetallicRoughness-Clearcoat";

		public const string SpecularShaderName = "Shader Graphs/glTF-pbrSpecularGlossiness";

		public const string UnlitShaderName = "Shader Graphs/glTF-unlit";

		public static YP_ModelData Capture(GameObject root, string modelName, List<string> warnings = null, Func<Texture, YP_ModelTexture> captureTexture = null)
		{
			return null;
		}

		private static void CaptureNode(Transform transform, int parent, CaptureContext context)
		{
		}

		private static YP_ModelPart CapturePart(MeshFilter filter, CaptureContext context)
		{
			return null;
		}

		private static List<int> SubmeshMaterials(MeshFilter filter, CaptureContext context)
		{
			return null;
		}

		private static int MaterialIndex(Material material, CaptureContext context)
		{
			return 0;
		}

		private static int TextureIndex(Texture texture, CaptureContext context)
		{
			return 0;
		}

		public static YP_ModelShader? ShaderOf(Shader shader)
		{
			return null;
		}

		public static YP_ModelMaterial CaptureMaterial(Material material, Func<Texture, int> textureIndex, List<string> warnings)
		{
			return null;
		}

		private static YP_ModelMaterial CaptureOtherMaterial(Material material, Func<Texture, int> textureIndex, List<string> warnings)
		{
			return null;
		}

		private static YP_ModelTextureSlot CaptureSlot(Material material, string property, Func<Texture, int> textureIndex)
		{
			return null;
		}

		public static float GetFloat(Material material, string property, float fallback)
		{
			return 0f;
		}

		public static Texture GetTexture(Material material, string property)
		{
			return null;
		}

		public static bool IsHdr(Material material, string property)
		{
			return false;
		}

		public static Color GetLinear(Material material, string property, Color fallback)
		{
			return default;
		}

		public static Mesh BuildPartMesh(YP_ModelPart part, string name)
		{
			return null;
		}

		public static Mesh BuildCombinedMesh(YP_ModelData model, out int[] materialOfSubmesh)
		{
			materialOfSubmesh = null;
			return null;
		}

		public static GameObject BuildHierarchy(YP_ModelData model, Transform parent, Func<YP_ModelMaterial, Material> resolveMaterial, List<Mesh> createdMeshes = null)
		{
			return null;
		}

		public static GameObject BuildCombined(YP_ModelData model, Transform parent, Func<YP_ModelMaterial, Material> resolveMaterial, out Mesh mesh)
		{
			mesh = null;
			return null;
		}

		private static void ApplyTransform(YP_ModelNode node, Transform target)
		{
		}

		private static Matrix4x4[] NodeToRoot(YP_ModelData model)
		{
			return null;
		}

		private static Material[] ResolveMaterials(YP_ModelData model, Func<YP_ModelMaterial, Material> resolveMaterial)
		{
			return null;
		}

		private static float[] Flatten(Vector3[] values)
		{
			return null;
		}

		private static float[] Flatten(List<Vector2> values)
		{
			return null;
		}

		private static byte[] Flatten(Color32[] values)
		{
			return null;
		}

		private static Vector3 Vector3At(float[] values, int index)
		{
			return default;
		}

		private static Vector2 Vector2At(float[] values, int index)
		{
			return default;
		}

		private static Color32 Color32At(byte[] values, int index)
		{
			return default;
		}

		private static List<Vector3> ToVector3(float[] values)
		{
			return null;
		}

		private static List<Vector2> ToVector2(float[] values)
		{
			return null;
		}

		private static List<Color32> ToColor32(byte[] values)
		{
			return null;
		}
	}
}
