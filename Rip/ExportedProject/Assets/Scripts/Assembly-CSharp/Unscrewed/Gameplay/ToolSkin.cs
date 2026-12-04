using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class ToolSkin
	{
		public string id;

		public string vi;

		public string en;

		public string model;

		public float yaw;

		public bool aimed;

		public string gameSfx;

		public string[] replaces;

		public string motion;

		public string mode;

		public float rk;

		public float sk;

		public float size;

		public float setupSize;

		public Vector3 setupRot;

		public Vector2 face;

		public string icon;

		public string loop;

		public string takes;

		public float loudness;

		public float pitchRise;

		public float takeGap;

		public bool wet;

		public bool hot;

		public ToolSkinEmit[] fx;

		public string Model => null;

		public bool TurnedBySetup => false;

		public bool Replaces(string tool)
		{
			return false;
		}
	}
}
