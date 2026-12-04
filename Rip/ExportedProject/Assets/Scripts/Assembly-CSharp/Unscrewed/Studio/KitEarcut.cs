using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Studio
{
	public static class KitEarcut
	{
		private sealed class Node
		{
			public int i;

			public double x;

			public double y;

			public Node prev;

			public Node next;

			public bool steiner;
		}

		public static List<int> Triangulate(List<Vector2> outer, List<List<Vector2>> holes)
		{
			return null;
		}

		private static Node LinkedList(List<double> d, int start, int end, bool clockwise)
		{
			return null;
		}

		private static Node Filter(Node start, Node end = null)
		{
			return null;
		}

		private static void EarcutLinked(Node ear, List<int> tris, int pass)
		{
		}

		private static bool IsEar(Node ear)
		{
			return false;
		}

		private static Node CureLocalIntersections(Node start, List<int> tris)
		{
			return null;
		}

		private static void SplitEarcut(Node start, List<int> tris)
		{
		}

		private static Node EliminateHoles(List<double> d, List<int> holeIdx, Node outer)
		{
			return null;
		}

		private static Node EliminateHole(Node hole, Node outer)
		{
			return null;
		}

		private static Node FindHoleBridge(Node hole, Node outer)
		{
			return null;
		}

		private static bool SectorContainsSector(Node m, Node p)
		{
			return false;
		}

		private static Node Leftmost(Node start)
		{
			return null;
		}

		private static bool IsValidDiagonal(Node a, Node b)
		{
			return false;
		}

		private static double Area(Node p, Node q, Node r)
		{
			return 0.0;
		}

		private static bool Equals(Node a, Node b)
		{
			return false;
		}

		private static bool Intersects(Node p1, Node q1, Node p2, Node q2)
		{
			return false;
		}

		private static bool OnSegment(Node p, Node q, Node r)
		{
			return false;
		}

		private static bool IntersectsPolygon(Node a, Node b)
		{
			return false;
		}

		private static bool LocallyInside(Node a, Node b)
		{
			return false;
		}

		private static bool MiddleInside(Node a, Node b)
		{
			return false;
		}

		private static Node Split(Node a, Node b)
		{
			return null;
		}

		private static Node Insert(int i, double x, double y, Node last)
		{
			return null;
		}

		private static void Remove(Node p)
		{
		}

		private static bool InTriangle(double ax, double ay, double bx, double by, double cx, double cy, double px, double py)
		{
			return false;
		}

		private static double SignedArea(List<double> d, int start, int end)
		{
			return 0.0;
		}
	}
}
