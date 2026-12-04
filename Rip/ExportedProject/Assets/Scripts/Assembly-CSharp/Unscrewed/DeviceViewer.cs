using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

namespace Unscrewed
{
	[ExecuteAlways]
	public class DeviceViewer : MonoBehaviour
	{
		private class PartNode
		{
			public Transform t;

			public Vector3 home;

			public PartData d;

			public float dist;
		}

		public DeviceCatalog catalog;

		public Camera cam;

		[Tooltip("Height of the cutting mat's top surface.")]
		public float matY;

		[Tooltip("The device's bounding radius on the bench (world units), before its own viewScale.")]
		public float targetRadius;

		[Tooltip("1-based job shown first.")]
		public int startJob;

		[Range(0f, 1f)]
		public float explode;

		public bool buildUi;

		[Tooltip("Place the device and camera exactly as the web game's bench does on a phone (from the live pass data).")]
		public bool gameLayout;

		private Transform pivot;

		private GameObject current;

		private DeviceData data;

		private readonly List<PartNode> nodes;

		private int index;

		private bool explodeOn;

		private bool dragging;

		private Vector2 last;

		private Text label;

		private Text explodeLabel;

		public int Index => 0;

		public DeviceData Data => null;

		public GameObject Current => null;

		private void Start()
		{
		}

		private Transform Pivot()
		{
			return null;
		}

		public void Clear()
		{
		}

		public void Show(int i)
		{
		}

		public static Quaternion StartRotation(DeviceData d)
		{
			return default;
		}

		public static Quaternion FinishRotation(DeviceData d)
		{
			return default;
		}

		public static Transform FindDevice(Transform t, DeviceData d)
		{
			return null;
		}

		private static Bounds WorldBounds(GameObject go)
		{
			return default;
		}

		public void GameCamera()
		{
		}

		private void AimCamera()
		{
		}

		public void Next()
		{
		}

		public void Prev()
		{
		}

		public void ToggleExplode()
		{
		}

		public void ApplyExplode()
		{
		}

		private void Update()
		{
		}

		private void BuildUi()
		{
		}

		private static Text MakeText(Transform parent, Font font, int size, TextAnchor anchor)
		{
			return null;
		}

		private static Text MakeButton(Transform parent, Font font, string text, Vector2 anchor, UnityAction onClick)
		{
			return null;
		}
	}
}
