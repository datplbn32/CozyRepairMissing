using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Text.RegularExpressions;
using System.Threading.Tasks;
using GLTFast;
using GLTFast.Materials;
using UnityEngine;
using UnityEngine.Networking;
using UnityEngine.Rendering.Universal;

namespace Unscrewed.Studio
{
	public static class RecipeMeshes
	{
		private sealed class Entry
		{
			public GameObject template;

			public GltfImport import;

			public readonly Dictionary<Material, string> shaders;

			public void Remember()
			{
			}

			public void Rebind()
			{
			}
		}

		private sealed class KeptShaderGenerator : UniversalRPMaterialGenerator
		{
			public KeptShaderGenerator(UniversalRenderPipelineAsset asset)
				: base(null)
			{
			}

			protected override Shader LoadShaderByName(string shaderName)
			{
				return null;
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CLoadNow_003Ed__38 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncTaskMethodBuilder<GameObject> _003C_003Et__builder;

			public byte[] bytes;

			public string hash;

			private GltfImport _003Cimp_003E5__2;

			private GameObject _003Croot_003E5__3;

			private TaskAwaiter<bool> _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CPreload_003Ed__42 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncTaskMethodBuilder<int> _003C_003Et__builder;

			public string key;

			public Recipe r;

			private int _003Cbad_003E5__2;

			private List<RecipePiece>.Enumerator _003C_003E7__wrap2;

			private RecipePiece _003Cpc_003E5__4;

			private string _003Chash_003E5__5;

			private TaskAwaiter<byte[]> _003C_003Eu__1;

			private TaskAwaiter<GameObject> _003C_003Eu__2;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CReadAsync_003Ed__31 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncTaskMethodBuilder<byte[]> _003C_003Et__builder;

			public string key;

			public string file;

			public string hash;

			private UnityWebRequest _003Creq_003E5__2;

			private UnityWebRequestAsyncOperation _003Cop_003E5__3;

			private YieldAwaitable.YieldAwaiter _003C_003Eu__1;

			private void MoveNext()
			{
			}

			void IAsyncStateMachine.MoveNext()
			{
				//ILSpy generated this explicit interface implementation from .override directive in MoveNext
				this.MoveNext();
			}

			[DebuggerHidden]
			private void SetStateMachine(IAsyncStateMachine stateMachine)
			{
			}

			void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine stateMachine)
			{
				//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
				this.SetStateMachine(stateMachine);
			}
		}

		public const string Kind = "mesh";

		public static string Problem;

		private static readonly Dictionary<string, Shader> keptShaders;

		private static IMaterialGenerator keptGenerator;

		private static readonly Dictionary<string, Entry> cache;

		private static readonly Dictionary<string, Task<GameObject>> loading;

		private static Transform holder;

		public static Func<string, IEnumerable<string>> MoreDirs;

		private static readonly Regex Dup;

		private static bool scanned;

		private static IMaterialGenerator Generator => null;

		private static Transform Holder => null;

		public static void KeepShaders(params Shader[] shaders)
		{
		}

		public static bool IsMesh(RecipePiece pc)
		{
			return false;
		}

		public static string FileOf(RecipePiece pc)
		{
			return null;
		}

		public static string HashOf(RecipePiece pc)
		{
			return null;
		}

		public static string NodeOf(RecipePiece pc)
		{
			return null;
		}

		public static Transform FindNode(Transform root, string name)
		{
			return null;
		}

		public static Transform Source(RecipePiece pc)
		{
			return null;
		}

		public static IEnumerable<RecipePiece> Pieces(Recipe r)
		{
			return null;
		}

		public static List<(string, string)> Files(Recipe r)
		{
			return null;
		}

		public static string DraftFilesDir(string key)
		{
			return null;
		}

		public static string OfficialFilesDir(string key)
		{
			return null;
		}

		public static string VersionPath(string key, string hash)
		{
			return null;
		}

		public static string Short(string hash)
		{
			return null;
		}

		public static bool SafeName(string file)
		{
			return false;
		}

		public static List<string> Dirs(string key)
		{
			return null;
		}

		public static string Hash(byte[] bytes)
		{
			return null;
		}

		public static string Find(string key, string file, string hash)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CReadAsync_003Ed__31))]
		public static Task<byte[]> ReadAsync(string key, string file, string hash)
		{
			return null;
		}

		public static GameObject Get(string hash)
		{
			return null;
		}

		public static bool Loaded(string hash)
		{
			return false;
		}

		public static void Rebind(string hash)
		{
		}

		public static bool OwnMissing(Recipe r)
		{
			return false;
		}

		public static List<RecipePiece> Missing(Recipe r)
		{
			return null;
		}

		public static Task<GameObject> Load(byte[] bytes, string hash)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CLoadNow_003Ed__38))]
		private static Task<GameObject> LoadNow(byte[] bytes, string hash)
		{
			return null;
		}

		private static void Tidy(Transform root)
		{
		}

		public static string Plain(string name)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CPreload_003Ed__42))]
		public static Task<int> Preload(Recipe r, string key = null)
		{
			return null;
		}

		public static void PreloadSaved()
		{
		}

		public static Transform Make(RecipePiece pc, RecipePart rp, Recipe r, Transform parent, BuiltDevice b)
		{
			return null;
		}

		public static int Tris(Transform root)
		{
			return 0;
		}

		public static int MaxTexture(Transform root)
		{
			return 0;
		}
	}
}
