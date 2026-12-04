using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public class Part
	{
		public bool seen;

		public float seenUntil;

		public PartData def;

		public LivePart live;

		public Transform obj;

		public Vector3 homePos;

		public Quaternion homeQuat;

		public Vector3 mid;

		public bool swings;

		public Quaternion swingQ;

		public Vector3 swingPivot;

		public Vector3 outDir;

		public float dist;

		public bool screw;

		public bool inDevice;

		public bool busy;

		public Spot spot;

		public float scale;

		public Bounds box;

		public string dirt;

		public bool dirtClean;

		public bool broken;

		public bool wasBroken;

		public bool told;

		public bool kept;

		public bool fitted;

		public bool paintWant;

		public bool painted;

		public bool stickerWant;

		public bool stuck;

		public bool refinish;

		public bool refinished;

		public PaintCoat coat;

		public string paintFace;

		public string stickerFace;

		public int stickerCount;

		public readonly List<Renderer> renderers;

		public readonly List<Collider> colliders;

		public (Quaternion q, Bounds box)? lay;

		public Quaternion? layPre;

		public Vector3 layPivot;

		public List<Vector3> verts;

		public string Id => null;

		public bool HasDirt => false;

		public bool HasRefinish => false;

		public override string ToString()
		{
			return null;
		}
	}
}
