using System.Collections.Generic;
using UnityEngine;
using Unscrewed.Look;

namespace Unscrewed.Gameplay
{
	public sealed class RefinishCoat
	{
		public enum Kind
		{
			Paint = 0,
			Plastic = 1,
			Varnish = 2
		}

		private struct Sample
		{
			public Vector3 wp;

			public Vector3 wn;

			public Transform t;

			public Vector3 local;

			public Vector3 ln;
		}

		private class MeshInfo
		{
			public int[] tris;

			public Vector3[] verts;

			public Vector3[] normals;

			public readonly List<Vector4> uv1;

			public readonly List<Vector4> uv2;
		}

		private static readonly int MapId;

		private static readonly int BoxId;

		private static readonly int InvId;

		private static readonly int KId;

		private const float R3 = 0.57735f;

		private static readonly Vector3[] Tetra;

		private const int MAXN = 36;

		private const int SAMPLES = 640;

		public readonly Kind kind;

		public readonly bool sand;

		public readonly Color tint;

		public readonly List<Material> mats;

		private readonly Transform root;

		private readonly Texture3D tex;

		private readonly Color32[] buf;

		private readonly int nx;

		private readonly int ny;

		private readonly int nz;

		private readonly Vector3 lo;

		private readonly Vector3 size;

		private readonly Vector3 inv;

		private bool dirty;

		private bool full;

		private bool sandLook;

		private float hint;

		private float wet;

		private readonly List<Sample> pts;

		private readonly Dictionary<Mesh, MeshInfo> infos;

		public int SampleCount => 0;

		public bool Full => false;

		private static bool Target(OldClass c)
		{
			return false;
		}

		private static OldClass ClassOf(Material m)
		{
			return OldClass.None;
		}

		private static WearKind KindOf(string s)
		{
			return WearKind.None;
		}

		public static bool Suits(Transform obj, PartData def, out Kind kind, out bool sand, out Color tint, List<Material> targets)
		{
			kind = default;
			sand = default;
			tint = default;
			return false;
		}

		public RefinishCoat(Transform root, Kind kind, bool sand, Color tint, List<Material> targets, ICollection<Collider> own, int seed)
		{
		}

		private MeshInfo Info(Mesh m)
		{
			return null;
		}

		private void Sampling(List<(MeshFilter mf, MeshInfo info, bool[] subOk)> filters, ICollection<Collider> own, int seed)
		{
		}

		private static bool Escapes(Vector3 p, Vector3 n, List<Collider> cols, float size)
		{
			return false;
		}

		public void Bind()
		{
		}

		public void SetHint(float k)
		{
		}

		public void SetWet(float k)
		{
		}

		public void SetFull()
		{
		}

		public void Flush()
		{
		}

		public void Dispose()
		{
		}

		public bool WearAt(RaycastHit h, out Vector3 wp, out Vector3 wn, out float perWorld)
		{
			wp = default;
			wn = default;
			perWorld = default;
			return false;
		}

		public float Stamp(Vector3 wp, Vector3 wn, float radius, float amount, float cap)
		{
			return 0f;
		}

		private static byte Add(byte v, float a, int cap, ref float added)
		{
			return 0;
		}

		private static Vector4 Weights(Vector3 n, bool stamp)
		{
			return default;
		}

		public float LevelAt(Vector3 wp, Vector3 wn)
		{
			return 0f;
		}

		public float Coverage(Camera cam, float level)
		{
			return 0f;
		}

		public float Coverage(float level)
		{
			return 0f;
		}

		public void RaiseAll(float level, float k = 1f)
		{
		}

		private static byte Up(byte v, int to, float k)
		{
			return 0;
		}

		public void SandLook(bool on)
		{
		}

		public List<Vector3> Below(float level, int max = 7)
		{
			return null;
		}
	}
}
