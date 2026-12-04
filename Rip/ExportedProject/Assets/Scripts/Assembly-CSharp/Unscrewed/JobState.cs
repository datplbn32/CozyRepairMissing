using System.Collections.Generic;
using Newtonsoft.Json.Linq;

namespace Unscrewed
{
	public class JobState
	{
		public int job;

		public string key;

		public JObject tasks;

		public int mistakeLimit;

		public float radius;

		public float[] innerOffset;

		public float[] devicePos;

		public float deviceScale;

		public int[] viewport;

		public float[] startQuat;

		public string paintMain;

		public float stickerScale;

		public List<RepairState> repairs;

		public List<PaintRequest> paint;

		public List<StickerRequest> sticker;

		public List<PaintColor> paints;

		public List<LivePart> parts;
	}
}
