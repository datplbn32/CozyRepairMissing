using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering;
using UnityEngine.Rendering.RenderGraphModule;
using UnityEngine.Rendering.Universal;

namespace Unscrewed.Look
{
	public static class PlanarShadows
	{
		private class Motion
		{
			public double sig;

			public float movedAt;
		}

		private class Data
		{
			public Material mat;

			public Material devMat;

			public readonly List<bool> dev;

			public TextureHandle copyFrom;

			public bool clear;

			public readonly List<Renderer> list;

			public readonly List<int> subs;
		}

		public class Pass : ScriptableRenderPass
		{
			private class BlurData
			{
				public Material mat;

				public TextureHandle src;

				public Vector4 size;

				public Vector4 dir;

				public MaterialPropertyBlock mpb;
			}

			private readonly Material mat;

			private Material propMat;

			private Material moveMat;

			private Material devMat;

			private static readonly int SrcId;

			private static readonly int TexSizeId;

			public Pass(Material m)
			{
			}

			private static RTHandle Alloc(RTHandle old, string name, bool two = false)
			{
				return null;
			}

			public override void RecordRenderGraph(RenderGraph rg, ContextContainer frameData)
			{
			}

			private void Layer(Data d, bool fast, TextureHandle from)
			{
			}

			private void Blur(RenderGraph rg, TextureHandle src, TextureHandle dst, Vector2 dir)
			{
			}

			private static void DrawList(Data x, RasterGraphContext ctx)
			{
			}
		}

		private static readonly int TexId;

		private static readonly int RectId;

		private static readonly int DirId;

		private static readonly int P0;

		private static readonly int P1;

		public const float PropShadowLength = 0.65f;

		public const float DeviceShadowLength = 0.75f;

		private static readonly int SunId;

		private const string Keyword = "_LOOK_PLANAR_SHADOW";

		private static RTHandle rt;

		private static RTHandle rtStatic;

		private static RTHandle rtSlow;

		private static Vector2Int size;

		private const bool LiteOneTap = false;

		private static readonly List<Renderer> props;

		private static readonly List<Renderer> moving;

		private static readonly List<int> propSubs;

		private static readonly List<int> movingSubs;

		private static readonly List<bool> movingDevice;

		private static readonly int DeskYId;

		private static readonly int LenId;

		private static readonly int CasterGId;

		private static float listAt;

		private static int listFrame;

		private static int listVersion;

		private static bool keywordOn;

		private static bool sunOff;

		private static bool liteOn;

		private const string LiteKeyword = "_LOOK_LITE";

		private static LightShadows sunWas;

		private static Vector3 bakedSun;

		private static Vector4 bakedRect;

		private static int bakedVersion;

		private static double movedSig;

		private static readonly Dictionary<Renderer, Motion> motion;

		private const float FastFor = 1f;

		private static readonly List<bool> fastNow;

		private static double slowSig;

		private static bool slowIsFinal;

		public static int SlowDraws;

		private static bool staticDirty;

		public static int StaticBakes;

		public static int MovingDraws;

		public static bool ProbeEveryFrame;

		private static int lastPropHash;

		private static int lastMovingHash;

		private static readonly List<Material> matsTmp;

		private static readonly Dictionary<Material, bool> casterPass;

		private static readonly Dictionary<Material, Shader> shaderOf;

		private static double bakedPropSig;

		private static Renderer deskR;

		public static RenderTexture MaskNow => null;

		public static void Sync()
		{
		}

		public static void Refresh()
		{
		}

		private static void Casters()
		{
		}

		private static int CasterMask(Renderer r, int subs)
		{
			return 0;
		}

		private static bool HasCasterPass(Material m)
		{
			return false;
		}

		public static string DumpCasters()
		{
			return null;
		}

		private static double One(Renderer r)
		{
			return 0.0;
		}

		private static void Split(out double slow, out double fast, out int fastCount)
		{
			slow = default;
			fast = default;
			fastCount = default;
		}

		private static double Signature(List<Renderer> list)
		{
			return 0.0;
		}

		private static Vector4 Rect(Camera cam, float y)
		{
			return default;
		}
	}
}
