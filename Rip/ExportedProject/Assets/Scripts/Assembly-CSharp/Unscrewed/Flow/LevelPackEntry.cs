using System;

namespace Unscrewed.Flow
{
	[Serializable]
	public sealed class LevelPackEntry
	{
		public int n;

		public string key;

		public string model;

		public string zip;

		public string url;

		public string sha256;

		public long size;
	}
}
