using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Haptics
{
	[CreateAssetMenu(menuName = "Falcon/Haptic/Catalog", fileName = "HapticCatalog")]
	public class HapticCatalog : ScriptableObject
	{
		[Tooltip("Mot dinh nghia cho moi HapticCode. Thieu code nao thi Play(code) se silently no-op.")]
		public List<HapticClipDefinition> clips;

		private Dictionary<HapticCode, HapticClipDefinition> _lookup;

		public HapticClipDefinition Get(HapticCode code)
		{
			return null;
		}

		public void InvalidateLookup()
		{
		}

		private void EnsureLookup()
		{
		}

		public void EnsureAllCodes()
		{
		}
	}
}
