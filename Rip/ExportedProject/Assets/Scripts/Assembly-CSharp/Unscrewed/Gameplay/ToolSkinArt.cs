using UnityEngine;

namespace Unscrewed.Gameplay
{
	public class ToolSkinArt : ScriptableObject
	{
		public GameObject model;

		public AudioClip loop;

		public AudioClip[] takes;

		public Sprite icon;

		public Shader fxShader;

		public Texture2D[] sprites;

		public static ToolSkinArt Load(string id)
		{
			return null;
		}
	}
}
