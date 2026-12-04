using System;
using UnityEngine;

namespace Unscrewed.UI
{
	public class LanguagePicker
	{
		private const float CellW = 150f;

		private const float CellH = 44f;

		private const float Gap = 10f;

		private const float Pad = 24f;

		private const float TitleH = 62f;

		private static readonly Color Ink;

		private UiLayer layer;

		public LanguagePicker(Transform parent, Action<string> pick)
		{
		}

		public void Close()
		{
		}
	}
}
