using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Look
{
	public static class LookPost
	{
		public static float Exposure;

		public static float Amount;

		public static float Warm;

		public static float Low;

		public static float Time;

		public static bool AoOn;

		public static float AoBlend;

		public static bool GlowWanted;

		public static bool BloomAllowed;

		public const float BloomStrength = 0.45f;

		public const float BloomRadius = 0.5f;

		public const float BloomThreshold = 2.6f;

		public static bool ProbeNoOutlines;

		public static bool ProbeNoGrade;

		public static bool ProbeNoDepthFirst;

		public static bool ProbeUpscaleInGrade;

		public static bool ProbeNoFxaa;

		public static bool PlanarShadows;

		public static bool CheapBloom;

		public static bool LdrGrade;

		public static bool UpscaleInGrade;

		public static bool Lite;

		public static bool Fxaa;

		public static bool NoGrain;

		public static bool DepthFirst;

		public static bool KeyOn;

		public static Color KeyColor;

		public const float UpscaleSharp = 0.18f;

		public static float DrawnSharp;

		public static float UpscaledSharp;

		public static readonly List<Renderer> Stickers;

		public static bool BloomActive => false;

		public static float SharpNow => 0f;
	}
}
