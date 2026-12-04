using System;

namespace Unscrewed.UI.Style
{
	public class StyleCallbacks
	{
		public Action<int> PickColor;

		public Action<int> PickSize;

		public Action<float> StickerScale;

		public Action<string, float, float> StickerStart;

		public Action<float, float> StickerMove;

		public Action<float, float> StickerEnd;

		public Action<string> PickPack;

		public Action StickerDone;

		public Action PaintDone;

		public Action BuyMore;
	}
}
