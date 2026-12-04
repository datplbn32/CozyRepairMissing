using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Experimental.Rendering;
using UnityEngine.Rendering;
using UnityEngine.Rendering.RenderGraphModule;
using UnityEngine.Rendering.Universal;

namespace Unscrewed.Look
{
	public class LookFeature : ScriptableRendererFeature
	{
		private class DepthFirstPass : ScriptableRenderPass
		{
			private class Data
			{
				public RendererListHandle list;
			}

			private static readonly ShaderTagId Tag;

			public override void RecordRenderGraph(RenderGraph rg, ContextContainer frameData)
			{
			}
		}

		private class KeyClearPass : ScriptableRenderPass
		{
			private class Data
			{
				public Color color;
			}

			public override void RecordRenderGraph(RenderGraph rg, ContextContainer frameData)
			{
			}
		}

		private class FullData
		{
			public Material mat;

			public int pass;

			public TextureHandle src;

			public TextureHandle[] tex;

			public int texCount;

			public Vector4 size;

			public Vector4 dir;

			public float p0;

			public float p1;

			public Color c0;

			public Color c1;

			public float[] coeffs;

			public MaterialPropertyBlock mpb;
		}

		private class OutlineFxPass : ScriptableRenderPass
		{
			private class MaskData
			{
				public Material mat;

				public List<Renderer> list;
			}

			private class FxData
			{
				public List<WorldFx.Draw> draws;

				public List<Renderer> over;

				public Mesh batch;

				public Material batchMat;
			}

			private struct Style
			{
				public Color visible;

				public Color hidden;

				public float strength;

				public float thickness;

				public float glow;

				public float pulse;
			}

			private readonly Material mat;

			private static readonly Style Issue;

			private static readonly Style Hint;

			public OutlineFxPass(Material m)
			{
			}

			private static Color Hex(int h)
			{
				return default;
			}

			public override void RecordRenderGraph(RenderGraph rg, ContextContainer frameData)
			{
			}

			private void Outline(RenderGraph rg, TextureHandle color, TextureDesc cd, UniversalResourceData res, List<Renderer> list, Style s, string tag)
			{
			}
		}

		private class StkData
		{
			public List<Renderer> list;
		}

		private class GradeData
		{
			public Material mat;

			public TextureHandle src;

			public TextureHandle ao;

			public TextureHandle bloom;

			public TextureHandle bloomTight;

			public TextureHandle stk;

			public float sharp;

			public float fxaa;

			public float grain;

			public Vector4 key;

			public Vector4 srcTexel;

			public bool aoOn;

			public float aoBlend;

			public float exposure;

			public float aspect;

			public float amount;

			public float warm;

			public float low;

			public float time;

			public MaterialPropertyBlock mpb;
		}

		private class GradePass : ScriptableRenderPass
		{
			private readonly Material mat;

			private static readonly int BloomTex;

			private static readonly int BloomK;

			private static readonly int BloomTight;

			private static readonly int BloomTightK;

			private static readonly int SharpId;

			private static readonly int SrcTexelId;

			private static readonly int FxaaId;

			private static readonly int GrainId;

			private static readonly int KeyId;

			private static readonly int AoTex;

			private static readonly int AoOn;

			private static readonly int AoBlend;

			private static readonly int StkMask;

			private static readonly int StkOn;

			private static readonly Predicate<Renderer> Gone;

			private static readonly int Exposure;

			private static readonly int Aspect;

			private static readonly int Amount;

			private static readonly int Warm;

			private static readonly int Low;

			private static readonly int Time2;

			private static readonly int[] Kernels;

			private static float TightW;

			private static readonly float[] ChainW;

			private static readonly float[][] Coeffs;

			static GradePass()
			{
			}

			private static float[][] BuildCoeffs()
			{
				return null;
			}

			public GradePass(Material m)
			{
			}

			public override void RecordRenderGraph(RenderGraph rg, ContextContainer frameData)
			{
			}
		}

		public Shader shader;

		private Material mat;

		private OutlineFxPass outlinePass;

		private GradePass gradePass;

		private PlanarShadows.Pass planarPass;

		private DepthFirstPass depthFirst;

		private KeyClearPass keyClear;

		private static readonly int SrcId;

		private static readonly int[] TexIds;

		private static readonly int TexSizeId;

		private static readonly int DirId;

		private static readonly int P0;

		private static readonly int P1;

		private static readonly int C0;

		private static readonly int C1;

		private static readonly int CoeffsId;

		public override void Create()
		{
		}

		protected override void Dispose(bool disposing)
		{
		}

		public override void AddRenderPasses(ScriptableRenderer renderer, ref RenderingData renderingData)
		{
		}

		private static TextureHandle Make(RenderGraph rg, TextureDesc like, int w, int h, string name, GraphicsFormat format = GraphicsFormat.R16G16B16A16_SFloat)
		{
			return default;
		}

		private static void Full(RenderGraph rg, string name, Material mat, int pass, TextureHandle dst, TextureHandle src, Vector2 srcSize, Vector2 dir = default(Vector2), float p0 = 0f, float p1 = 0f, Color c0 = default(Color), Color c1 = default(Color), float[] coeffs = null, params TextureHandle[] tex)
		{
		}
	}
}
