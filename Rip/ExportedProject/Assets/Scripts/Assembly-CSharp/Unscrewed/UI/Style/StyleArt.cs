using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.UI.Style
{
	public class StyleArt : ScriptableObject
	{
		[Serializable]
		public class Piece
		{
			public string name;

			public Sprite sprite;

			public float w;

			public float h;

			public float bx;

			public float by;

			public float bw;

			public float bh;
		}

		[Serializable]
		public class Sticker
		{
			public string id;

			public string pack;

			public string name;

			public Sprite sprite;
		}

		public List<Piece> pieces;

		public List<Sticker> stickers;

		private Dictionary<string, Piece> byName;

		private Dictionary<string, Sticker> byId;

		private static StyleArt inst;

		private static ResourceRequest ahead;

		public static StyleArt Instance
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		public Piece Get(string name)
		{
			return null;
		}

		public Sticker GetSticker(string id)
		{
			return null;
		}

		public static void LoadAhead()
		{
		}
	}
}
