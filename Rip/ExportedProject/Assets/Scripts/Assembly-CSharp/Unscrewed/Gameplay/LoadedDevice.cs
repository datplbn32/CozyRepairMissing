using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public sealed class LoadedDevice
	{
		public string key;

		public GameObject prefab;

		public DeviceData data;

		public AssetBundle bundle;

		public Action releaseTemplate;

		public Action releaseModel;

		public IReadOnlyCollection<Mesh> ownMeshes;

		public void ReleaseTemplate()
		{
		}

		public void Unload()
		{
		}
	}
}
