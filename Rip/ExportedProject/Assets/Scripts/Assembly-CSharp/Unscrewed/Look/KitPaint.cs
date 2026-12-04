using System.Collections.Generic;
using UnityEngine;
using Unscrewed.Flow;

namespace Unscrewed.Look
{
	public static class KitPaint
	{
		private enum Role
		{
			None = 0,
			Main = 1,
			MainLight = 2,
			MainDark = 3,
			Handle = 4,
			Dark = 5,
			Light = 6,
			Metal = 7,
			Brushed = 8,
			Bristle = 9,
			Foam = 10,
			Pad = 11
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
		}

		private static readonly Dictionary<Material, Orig> orig;

		private static readonly Dictionary<string, Dictionary<string, Role>> Roles;

		private static Role RoleOf(string tool, Renderer r)
		{
			return Role.None;
		}

		private static Orig Remember(Material m)
		{
			return null;
		}

		public static void Apply(Transform outer, string tool, Cosmetics.Kit kit)
		{
		}

		private static void Set(Material m, int id, float v)
		{
		}

		private static void Put(Material m, Orig o, Role role, Cosmetics.Kit kit)
		{
		}

		private static void PutMetal(Material m, Cosmetics.KitMetal f, float rougher)
		{
		}
	}
}
