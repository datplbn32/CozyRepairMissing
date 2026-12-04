using System.Collections.Generic;
using Newtonsoft.Json;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace Unscrewed
{
	public class DeviceData
	{
		public string key;

		public string baseKey;

		public string glbHash;

		public int job;

		public string name;

		public string nameVi;

		public string tip;

		public string tipVi;

		public bool showFront;

		public float startTurnZ;

		public float[] startRot;

		public float[] finishRot;

		public JObject tasks;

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

		public bool stickerOnPaintSide;

		public string stickerFace;

		public Dictionary<string, string> palette;

		public float radius;

		public float[] center;

		public Box3Data bounds;

		public int partCount;

		public int screwCount;

		public List<PartData> parts;

		public JobState game;

		[JsonIgnore]
		public string AssetKey => null;

		public Vector3 CenterUnity => default;

		public LivePart Live(string id)
		{
			return null;
		}

		public static DeviceData Parse(string json)
		{
			return null;
		}

		public static Vector3 ToUnity(float[] v)
		{
			return default;
		}
	}
}
