using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public class BenchWorld
	{
		private sealed class ByDistance : IComparer<RaycastHit>
		{
			public static readonly ByDistance It;

			public int Compare(RaycastHit a, RaycastHit b)
			{
				return 0;
			}
		}

		public const float DesignH = 844f;

		public const float DesignW = 474.75f;

		public static bool KeepDesignWidth;

		public const float DeskTop = 0.12f;

		public const float DishScale = 0.9f;

		public const float DriverScale = 0.9f;

		public const float CounterZ = -17f;

		private const float MatBand = 0.55f;

		public readonly Camera cam;

		public float w;

		public float h;

		public Rect screenRect;

		public float pxPerStage;

		public bool pcStage;

		public float topInsetBase;

		public float safeTop;

		public float safeBottom;

		public static Vector2? SimInsets;

		public static float BannerPx;

		public float bottomInset;

		public SRect playRect;

		public SRect toolRect;

		public SRect deviceRect;

		public Vector3 anchor;

		public Vector3 anchorOnMat;

		public float radius;

		public float matRadius;

		public DeskRect matArea;

		public DeskRect toolArea;

		public DeskRect screwBox;

		private Vector3 hintSpot;

		public float screwFloor;

		public readonly List<(Vector3 pos, float size)> boosterSlots;

		public readonly List<(float x, float z, float r)> obstacles;

		public (float x, float z, float r) lampSpot;

		public Vector3 matPos;

		public float matW;

		public float matD;

		public readonly List<(string name, Vector3 pos, Quaternion rot, float scale)> props;

		public readonly Vector3 benchPos;

		private static int syncedFrame;

		private RaycastHit[] pickBuf;

		public static float StageH { get; private set; }

		public static float StageExtra => 0f;

		public float topInset => 0f;

		public static Rect SafeArea => default;

		public Vector3 HintSpot => default;

		public Vector3 ScrewBoxCentre => default;

		private static float MatEdge(float mw)
		{
			return 0f;
		}

		public BenchWorld(Camera cam)
		{
		}

		public void Fit(int screenW, int screenH, bool forcePc = false)
		{
		}

		public Vector2 ToStage(Vector2 screen)
		{
			return default;
		}

		public Vector2 ToScreen(float x, float y)
		{
			return default;
		}

		public Vector2 Project(Vector3 v)
		{
			return default;
		}

		public Ray RayAt(float px, float py)
		{
			return default;
		}

		public Vector3 GroundAt(float px, float py, float y = 0f)
		{
			return default;
		}

		private static Vector3 T(Vector3 u)
		{
			return default;
		}

		private void LayoutAtBench()
		{
		}

		private static DeskRect Mirror(float minX, float maxX, float minZ, float maxZ)
		{
			return default;
		}

		private void BuildProps(float R, bool wide)
		{
		}

		public static void SyncOnce()
		{
		}

		public RaycastHit[] Pick(float px, float py)
		{
			return null;
		}

		public int PickShared(float px, float py, out RaycastHit[] hits)
		{
			hits = null;
			return 0;
		}
	}
}
