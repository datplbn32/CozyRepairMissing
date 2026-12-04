using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;

namespace Unscrewed.ModelTxt
{
	[Serializable]
	public sealed class YP_ModelData
	{
		[CompilerGenerated]
		private sealed class _003Cget_MeshNodes_003Ed__5 : IEnumerable<YP_ModelNode>, IEnumerable, IEnumerator<YP_ModelNode>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private YP_ModelNode _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public YP_ModelData _003C_003E4__this;

			private List<YP_ModelNode>.Enumerator _003C_003E7__wrap1;

			YP_ModelNode IEnumerator<YP_ModelNode>.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			object IEnumerator.Current
			{
				[DebuggerHidden]
				get
				{
					return null;
				}
			}

			[DebuggerHidden]
			public _003Cget_MeshNodes_003Ed__5(int _003C_003E1__state)
			{
			}

			[DebuggerHidden]
			void IDisposable.Dispose()
			{
			}

			private bool MoveNext()
			{
				return false;
			}

			bool IEnumerator.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				return this.MoveNext();
			}

			private void _003C_003Em__Finally1()
			{
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<YP_ModelNode> IEnumerable<YP_ModelNode>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		public string name;

		public List<YP_ModelNode> nodes;

		public List<YP_ModelMaterial> materials;

		public List<YP_ModelTexture> textures;

		public IEnumerable<YP_ModelNode> MeshNodes
		{
			[IteratorStateMachine(typeof(_003Cget_MeshNodes_003Ed__5))]
			get
			{
				return null;
			}
		}

		public int MeshCount => 0;

		public int VertexCount => 0;

		public int TriangleCount => 0;

		public long TextureBytes => 0L;
	}
}
