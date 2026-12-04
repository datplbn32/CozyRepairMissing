using UnityEngine;

namespace Unscrewed.UI.Meta
{
	public class ScrollList
	{
		public readonly RectTransform view;

		public readonly RectTransform content;

		private readonly RectTransform track;

		private readonly RectTransform thumb;

		private readonly UiLayer layer;

		public float scroll;

		public float max;

		private float contentH;

		private bool dragging;

		private float y0;

		private float from;

		private float vel;

		private float wheelTo;

		public bool Locked;

		public bool Coasting => false;

		public bool Moved { get; private set; }

		public ScrollList(UiLayer layer, RectTransform parent, float x, float y, float w, float h, float barX)
		{
		}

		public void SetContentHeight(float h)
		{
		}

		public void Press(Vector2 p)
		{
		}

		public void Tick()
		{
		}

		private void Apply()
		{
		}

		public void Reveal(float y, float h)
		{
		}

		public bool Shows(Vector2 p)
		{
			return false;
		}
	}
}
