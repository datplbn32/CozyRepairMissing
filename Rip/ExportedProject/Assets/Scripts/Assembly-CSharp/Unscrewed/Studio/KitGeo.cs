using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Studio
{
	public sealed class KitGeo
	{
		private sealed class CatmullRom
		{
			private readonly IList<Vector3> pts;

			private readonly bool closed;

			private readonly string type;

			private readonly float tension;

			private readonly float[] lengths;

			private const int Div = 200;

			public CatmullRom(IList<Vector3> pts, bool closed, string type, float tension)
			{
			}

			private float UFor(float u)
			{
				return 0f;
			}

			public Vector3 PointAt(float u)
			{
				return default;
			}

			public Vector3 TangentAt(float u)
			{
				return default;
			}

			private Vector3 Point(float t)
			{
				return default;
			}

			private static float Cubic(float x0, float x1, float x2, float x3, float t, float tension)
			{
				return 0f;
			}

			private static float NonUni(float x0, float x1, float x2, float x3, float dt0, float dt1, float dt2, float t)
			{
				return 0f;
			}

			private static float Poly(float c0, float c1, float c2, float c3, float t)
			{
				return 0f;
			}
		}

		public readonly List<Vector3> pos;

		public readonly List<Vector3> nrm;

		public readonly List<Vector2> uv;

		public readonly List<int> tri;

		public int Tris => 0;

		public int V(Vector3 p, Vector3 n, Vector2 t)
		{
			return 0;
		}

		public void T(int a, int b, int c)
		{
		}

		public KitGeo Apply(Matrix4x4 m)
		{
			return null;
		}

		public KitGeo Append(KitGeo g, Matrix4x4 m)
		{
			return null;
		}

		public KitGeo TwoSided()
		{
			return null;
		}

		public static Quaternion Euler(float rx, float ry, float rz)
		{
			return default;
		}

		public static Matrix4x4 M(float x, float y, float z, float rx = 0f, float ry = 0f, float rz = 0f, float sx = 1f, float sy = 1f, float sz = 1f)
		{
			return default;
		}

		public static Matrix4x4 RotX(float a)
		{
			return default;
		}

		public static Matrix4x4 RotY(float a)
		{
			return default;
		}

		public static Matrix4x4 RotZ(float a)
		{
			return default;
		}

		public static Matrix4x4 Move(float x, float y, float z)
		{
			return default;
		}

		public static Mesh ToMesh(IList<KitGeo> subs, string name)
		{
			return null;
		}

		private static (long, long, long) Q(Vector3 p, float k)
		{
			return default;
		}

		public static KitGeo FromSoup(List<Vector3> p, List<Vector2> t, List<bool> flat, float crease)
		{
			return null;
		}

		public static KitGeo Box(float w, float h, float d, int sx = 1, int sy = 1, int sz = 1)
		{
			return null;
		}

		private static void Plane(KitGeo g, int u, int v, int w, float udir, float vdir, float width, float height, float depth, int gx, int gy)
		{
		}

		public static KitGeo RoundedBox(float w, float h, float d, int segments, float radius)
		{
			return null;
		}

		public static KitGeo Cylinder(float rTop, float rBottom, float h, int seg, bool open = false, float thetaStart = 0f, float thetaLength = (float)Math.PI * 2f)
		{
			return null;
		}

		private static void Cap(KitGeo g, bool top, float r, float h, int seg, float thetaStart, float thetaLength)
		{
		}

		public static KitGeo Sphere(float r, int wSeg, int hSeg, float phiStart = 0f, float phiLength = (float)Math.PI * 2f, float thetaStart = 0f, float thetaLength = (float)Math.PI)
		{
			return null;
		}

		public static KitGeo Torus(float r, float tube, int radialSeg, int tubularSeg, float arc = (float)Math.PI * 2f)
		{
			return null;
		}

		public static KitGeo PlaneXY(float w, float h)
		{
			return null;
		}

		public static KitGeo FacePlane(float w, float l, int face)
		{
			return null;
		}

		public static KitGeo ShapeFlat(List<Vector2> outer, List<List<Vector2>> holes = null)
		{
			return null;
		}

		public static KitGeo RoundPlane(float w, float l, float r)
		{
			return null;
		}

		public static float Area(List<Vector2> c)
		{
			return 0f;
		}

		public static KitGeo ExtrudeY(KitOutline outer, IList<KitOutline> holes, float depth, int curveSegments = 10, float bevel = 0f)
		{
			return null;
		}

		private static KitGeo Extrude(List<Vector2> contour, List<List<Vector2>> holes, float depth, float bt, float bsz, float bo, int bevelSegments)
		{
			return null;
		}

		private static List<Vector2> BevelVecs(List<Vector2> c)
		{
			return null;
		}

		private static Vector2 BevelVec(Vector2 inPt, Vector2 inPrev, Vector2 inNext)
		{
			return default;
		}

		public static KitGeo Tube(IList<Vector3> points, int tubular, float radius, int radial, bool closed, string type = "centripetal", float tension = 0.5f)
		{
			return null;
		}
	}
}
