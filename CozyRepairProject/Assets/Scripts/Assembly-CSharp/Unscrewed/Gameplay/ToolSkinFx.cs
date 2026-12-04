using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class ToolSkinFx
	{
		private readonly Transform root;

		private readonly Dictionary<ToolSkinEmit, ParticleSystem> systems;

		private readonly Dictionary<ToolSkinEmit, float> acc;

		private readonly Dictionary<string, Material> mats;

		private readonly ToolSkinArt art;

		public int Alive => 0;

		public ToolSkinFx(Transform parent)
		{
		}

		private Material Mat(string tex)
		{
			return null;
		}

		private ParticleSystem System(ToolSkinEmit e)
		{
			return null;
		}

		public void Warm(ToolSkin s)
		{
		}

		public void Tick(ToolSkin s, float dt, Vector3 nose, Vector3 hit, Vector3 n, float unit, Color dirtCol, float dirtHere, bool air)
		{
		}

		private static void EmitOne(ParticleSystem ps, ToolSkinEmit e, float k, Vector3 nose, Vector3 hit, Vector3 n, Vector3 dir, float dist, Color dirtCol, bool air)
		{
		}

		public void Dispose()
		{
		}
	}
}
