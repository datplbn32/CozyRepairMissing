using System.Collections.Generic;
using UnityEngine;
using Unscrewed.Flow;

namespace Unscrewed.Look
{
	public static class PropPaint
	{
		private enum Role
		{
			None = 0,
			Main = 1,
			Grip = 2,
			Shaft = 3
		}

		private class Orig
		{
			public Color col;

			public float metal;

			public float rough;

			public float clear;

			public float clearR;

			public float irid;

			public float iridT;

			public float env;

			public Vector4 calm;

			public int main;

			public Role role;

			public float tone;
		}

		private static readonly Dictionary<string, Color[]> Main;

		private static readonly Dictionary<string, (Role role, Color col)[]> Parts;

		private static readonly Dictionary<Material, Orig> orig;

		public static string OriginalCss(string prop)
		{
			return null;
		}

		private static float Lum(Color c)
		{
			return 0f;
		}

		private static Orig Remember(Material m, string prop)
		{
			return null;
		}

		public static void Apply(Transform root, string prop)
		{
		}

		public static void Dress(Transform root, string prop, Cosmetics.PropSkin skin, List<Material> made)
		{
		}

		private static void Put(Material m, Orig o, Cosmetics.PropSkin skin)
		{
		}

		private static void PutGrip(Material m, Cosmetics.PropSkin skin)
		{
		}

		private static void PutShaft(Material m, Cosmetics.ShaftFinish f)
		{
		}
	}
}
