using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.UI
{
	public class UiLayer
	{
		public readonly Canvas canvas;

		public readonly RectTransform stage;

		public readonly GameObject root;

		public readonly int order;

		internal static readonly List<UiLayer> all;

		public bool Shown
		{
			get
			{
				return false;
			}
			set
			{
			}
		}

		public float W => 0f;

		public float H => 0f;

		public UiLayer(string name, int order, Transform parent = null)
		{
		}

		public void Destroy()
		{
		}
	}
}
