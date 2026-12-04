using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed
{
	[CreateAssetMenu(menuName = "Unscrewed/Device Catalog")]
	public class DeviceCatalog : ScriptableObject
	{
		[Serializable]
		public class Entry
		{
			public int job;

			public string key;

			public GameObject prefab;

			public TextAsset json;
		}

		public List<Entry> entries;

		public TextAsset levels;

		public int Count => 0;

		public Entry ByKey(string key)
		{
			return null;
		}
	}
}
