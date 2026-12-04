using System.Collections.Generic;
using Newtonsoft.Json;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace Unscrewed
{
	public class PartData
	{
		public string id;

		public string name;

		public string nameVi;

		public bool screw;

		public string holds;

		public ScrewLookData screwLook;

		public List<string> after;

		public bool strict;

		[JsonProperty("out")]
		public float[] outDir;

		public bool outGiven;

		public float dist;

		public bool twist;

		public bool faceToFit;

		public float[] pos;

		public float[] rot;

		public float[] quat;

		public float scale;

		public Box3Data box;

		public bool dirt;

		public JToken dirtInside;

		public string dirtKind;

		public float? dirtFade;

		public bool dirtSides;

		public string dirtLook;

		public string dirtBase;

		public string dirtBase2;

		public bool dirtAll;

		public bool dirtFront;

		public List<string> dirtNodes;

		public string breaks;

		public string breaksVi;

		public bool housing;

		public FoundData found;

		public List<WearData> wear;

		public List<string> merged;

		public List<GlowData> glow;

		public List<SpinData> spin;

		public JobFlags job;

		public List<string> faultGames;

		public List<string> faultHints;

		public int turns;

		public float outSeconds;

		public float[] headTop;

		public Vector3 OutUnity => default;

		public Vector3 PosUnity => default;
	}
}
