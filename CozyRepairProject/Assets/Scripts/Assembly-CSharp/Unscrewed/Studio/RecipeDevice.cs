using Newtonsoft.Json.Linq;

namespace Unscrewed.Studio
{
	public class RecipeDevice
	{
		public bool showFront;

		public float startTurnZ;

		public float[] startRot;

		public float[] finishRot;

		public string style;

		public string stylePart;

		public float dirtStrength;

		public float wear;

		public string wearUp;

		public string paintColor;

		public bool paintWhole;

		public JObject screw;

		public float viewScale;

		public float screwScale;

		public bool fullDetail;

		public bool colourMerge;

		public bool stickerOnPaintSide;

		public string stickerFace;

		public bool mergeMeshes;

		public JObject tasks;

		public string paintMain;

		public float? stickerScale;
	}
}
