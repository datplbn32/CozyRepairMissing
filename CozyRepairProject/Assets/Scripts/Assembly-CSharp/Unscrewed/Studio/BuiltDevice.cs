using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Studio
{
	public sealed class BuiltDevice
	{
		public Recipe recipe;

		public GameObject template;

		public Transform keyNode;

		public readonly HashSet<string> asBase;

		public bool geometryEdited;

		public readonly List<string> overridden;

		public readonly List<Material> made;

		public readonly List<string> warnings;
	}
}
