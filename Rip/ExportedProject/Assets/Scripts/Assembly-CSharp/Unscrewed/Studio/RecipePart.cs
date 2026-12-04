using System.Collections.Generic;
using Newtonsoft.Json;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace Unscrewed.Studio
{
	public class RecipePart
	{
		public string id;

		public string name;

		public string nameVi;

		public List<RecipePiece> pieces;

		public float[] pos;

		public float[] rot;

		public JToken scale;

		public List<RecipeMat> mats;

		public List<string> after;

		[JsonProperty("out")]
		public float[] outDir;

		public bool outGiven;

		public float dist;

		public bool? distAuto;

		public bool twist;

		public bool strict;

		public bool faceToFit;

		public RecipeScrew screw;

		public bool dirt;

		public JToken dirtInside;

		public string dirtKind;

		public float? dirtFade;

		public bool dirtSides;

		public string dirtLook;

		public string dirtBase;

		public string dirtBase2;

		[JsonProperty(DefaultValueHandling = DefaultValueHandling.Ignore)]
		public bool dirtAll;

		[JsonProperty(DefaultValueHandling = DefaultValueHandling.Ignore)]
		public bool dirtFront;

		public List<string> dirtNodes;

		public string breaks;

		public string breaksVi;

		public bool housing;

		public List<string> merged;

		public List<GlowData> glow;

		public List<SpinData> spin;

		public FoundData found;

		public List<WearData> wear;

		public PartDerived derived;

		[JsonIgnore]
		public bool IsScrew => false;

		[JsonIgnore]
		public Vector3 Scale3 => default;
	}
}
