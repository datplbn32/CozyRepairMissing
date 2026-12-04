using UnityEngine;
using UnityEngine.Rendering;

namespace Unscrewed.Look
{
	[ExecuteAlways]
	public class PageBackdrop : MonoBehaviour
	{
		public Shader shader;

		public Camera stage;

		public bool flip;

		private Material mat;

		private Mesh tri;

		private CommandBuffer cmd;

		private static readonly int PageSize;

		private static readonly int StageRect;

		private static readonly int TopDown;

		private void OnEnable()
		{
		}

		private void OnDisable()
		{
		}

		private bool Prepare(RenderTexture rt, Rect r)
		{
			return false;
		}

		private void OnEnd(ScriptableRenderContext ctx, Camera cam)
		{
		}

		public void DrawNow(RenderTexture rt)
		{
		}

		private void OnDestroy()
		{
		}
	}
}
