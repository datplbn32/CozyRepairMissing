using System;
using UnityEngine;

namespace Unscrewed.UI
{
	public sealed class NoJobsCard
	{
		private const int Order = 24;

		private const float CardW = 340f;

		private const float CardH = 250f;

		private const float ButtonH = 52f;

		private static readonly Color Veil;

		private static readonly Color Paper;

		private static readonly Color Ink;

		private static readonly Color Green;

		private UiLayer layer;

		public bool Up => false;

		public void Show(Action album)
		{
		}

		public void Hide()
		{
		}
	}
}
