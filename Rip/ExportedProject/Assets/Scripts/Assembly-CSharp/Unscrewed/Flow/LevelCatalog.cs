using System;
using System.Collections.Generic;

namespace Unscrewed.Flow
{
	[Serializable]
	public sealed class LevelCatalog
	{
		public string format;

		public long serial;

		public List<LevelPackEntry> levels;
	}
}
