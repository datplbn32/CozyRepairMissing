using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;

namespace Unscrewed.ModelTxt
{
	public static class YP_ModelBinary
	{
		private sealed class MeshLibrary
		{
			[CompilerGenerated]
			private sealed class _003CCandidates_003Ed__7 : IEnumerable<(MeshRecord, int)>, IEnumerable, IEnumerator<(MeshRecord, int)>, IEnumerator, IDisposable
			{
				private int _003C_003E1__state;

				private (MeshRecord source, int back) _003C_003E2__current;

				private int _003C_003El__initialThreadId;

				public MeshLibrary _003C_003E4__this;

				private MeshRecord record;

				public MeshRecord _003C_003E3__record;

				private List<int> _003Clist_003E5__2;

				private int _003Ctried_003E5__3;

				private int _003Ci_003E5__4;

				(MeshRecord, int) IEnumerator<(MeshRecord, int)>.Current
				{
					[DebuggerHidden]
					get
					{
						return System_002ECollections_002EGeneric_002EIEnumerator_003C_0028Unscrewed_002EModelTxt_002EYP_ModelBinary_002EMeshRecordsource_002CSystem_002EInt32back_0029_003E_002Eget_Current();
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
				public _003CCandidates_003Ed__7(int _003C_003E1__state)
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

				[DebuggerHidden]
				private (MeshRecord, int) System_002ECollections_002EGeneric_002EIEnumerator_003C_0028Unscrewed_002EModelTxt_002EYP_ModelBinary_002EMeshRecordsource_002CSystem_002EInt32back_0029_003E_002Eget_Current()
				{
					return default;
				}

				[DebuggerHidden]
				void IEnumerator.Reset()
				{
				}

				[DebuggerHidden]
				IEnumerator<(MeshRecord, int)> IEnumerable<(MeshRecord, int)>.GetEnumerator()
				{
					return null;
				}

				[DebuggerHidden]
				IEnumerator IEnumerable.GetEnumerator()
				{
					return null;
				}
			}

			private readonly List<MeshRecord> records;

			private readonly Dictionary<(int, int, int, int), List<int>> byShape;

			public int Count => 0;

			public MeshRecord this[int index] => null;

			public void Add(MeshRecord record)
			{
			}

			[IteratorStateMachine(typeof(_003CCandidates_003Ed__7))]
			public IEnumerable<(MeshRecord, int)> Candidates(MeshRecord record)
			{
				return null;
			}
		}

		private sealed class SameVertex : IEqualityComparer<int>
		{
			private readonly MeshRecord record;

			public SameVertex(MeshRecord record)
			{
			}

			public bool Equals(int a, int b)
			{
				return false;
			}

			public int GetHashCode(int v)
			{
				return 0;
			}

			private static bool Same<T>(T[] values, int a, int b, int width)
			{
				return false;
			}
		}

		private sealed class MeshRecord
		{
			public int flags;

			public float step;

			public int normalBits;

			public int count;

			public int unused;

			public int positionCount;

			public int[] corners;

			public int[] submeshLengths;

			public int[] vertexPosition;

			public long[] positions;

			public int[] normals;

			public long[] uv0;

			public long[] uv1;

			public long[] colors;
		}

		private sealed class RecentVertices
		{
			private readonly int[] recent;

			private int filled;

			public int HighWater { get; private set; }

			public int Encode(int vertex)
			{
				return 0;
			}

			public int Decode(int code)
			{
				return 0;
			}

			private void Touch(int vertex)
			{
			}
		}

		private sealed class ParallelogramTraversal
		{
			private readonly bool[] known;

			private readonly Dictionary<long, int> opposite;

			private readonly long elementCount;

			private readonly int width;

			private readonly int[] sharedPosition;

			private readonly int[] lastAtPosition;

			private int last;

			public ParallelogramTraversal(int elementCount, int width, int[] sharedPosition, int positionCount)
			{
			}

			public bool IsKnown(int element)
			{
				return false;
			}

			public void MarkKnown(int element)
			{
			}

			public void Predict(int[] corners, int triangle, int corner, long[] values, long[] prediction)
			{
			}

			public void PredictAlone(int element, long[] values, long[] prediction)
			{
			}

			public void AddTriangle(int[] corners, int triangle)
			{
			}

			private long EdgeKey(int a, int b)
			{
				return 0L;
			}
		}

		private struct Writer
		{
			private byte[] buffer;

			private int length;

			public int Length => 0;

			public Writer(int capacity)
			{
				buffer = null;
				length = 0;
			}

			public void Append(in Writer other)
			{
			}

			public byte[] ToArray()
			{
				return null;
			}

			private void Need(int extra)
			{
			}

			public void Byte(byte value)
			{
			}

			public void Var(int value)
			{
			}

			public void Zig(int value)
			{
			}

			public void Float(float value)
			{
			}

			public void Bytes(byte[] value)
			{
			}

			public void Text(string value)
			{
			}
		}

		private struct Reader
		{
			private readonly byte[] buffer;

			private readonly int end;

			private int at;

			public bool AtEnd => false;

			public int Position => 0;

			public Reader(byte[] buffer, int start, int end)
			{
				this.buffer = null;
				this.end = 0;
				at = 0;
			}

			public byte Byte()
			{
				return 0;
			}

			public int Var()
			{
				return 0;
			}

			public int Count(int limit)
			{
				return 0;
			}

			public int Zig()
			{
				return 0;
			}

			public float Float()
			{
				return 0f;
			}

			public byte[] Bytes(int size)
			{
				return null;
			}

			public string Text(int limit)
			{
				return null;
			}
		}

		private const byte ModePlain = 0;

		private const byte ModeCopy = 1;

		private const int MaxCopyCandidates = 4;

		private const int AffineSize = 12;

		public const byte Version = 7;

		public const double HalfCellDiagonal = 0.8660254037844386;

		private const byte Magic0 = 89;

		private const byte Magic1 = 80;

		private const byte Magic2 = 77;

		private const int HasNormals = 1;

		private const int HasUv0 = 2;

		private const int HasUv1 = 4;

		private const int HasColors = 8;

		private const int AllChannels = 15;

		private const int NodeHasPosition = 1;

		private const int NodeHasRotation = 2;

		private const int NodeHasScale = 4;

		private const int NodeHasMesh = 8;

		private const int NodeInactive = 16;

		private const int NodeMeshTangents = 32;

		private const int NodeMeshNamed = 64;

		private const int NodeMeshShared = 128;

		private const int MaterialHasMetallicRoughness = 1;

		private const int MaterialHasBaseColorTexture = 2;

		private const int MaterialHasEmissiveTexture = 4;

		private const int MaterialTextureTransform = 8;

		private const int TextureLinear = 1;

		private const int TextureMipmaps = 2;

		private const int StreamStructure = 0;

		private const int StreamIndices = 1;

		private const int StreamVertexPositions = 2;

		private const int StreamTextures = 10;

		private const int StreamCount = 11;

		private static readonly int[] PositionStreams;

		private static readonly int[] NormalStreams;

		private static readonly int[] Uv0Streams;

		private static readonly int[] Uv1Streams;

		private static readonly int[] ColorStreams;

		private const int RecentVertexCount = 32;

		private const int MinNormalBits = 6;

		private const int MaxNormalBits = 16;

		private const double MinTolerance = 1E-07;

		private const int MaxListCount = 1048576;

		private const int MaxVertexCount = 16777216;

		private const int MaxIndexCount = 67108864;

		private const int MaxNameLength = 4096;

		private const int MaxTextureBytes = 268435456;

		private const int MaxTextureSide = 32768;

		private const double MaxQuantized = 134217728.0;

		private static (int, int, int, int) ShapeKey(MeshRecord record)
		{
			return default;
		}

		private static bool SameShape(MeshRecord a, MeshRecord b)
		{
			return false;
		}

		private static Writer[] TryWriteCopy(MeshLibrary library, MeshRecord record, YP_ModelPart part)
		{
			return null;
		}

		private static void WriteResidual(Writer[] s, int[] componentStreams, long[] values, long[] source)
		{
		}

		private static long[] ReadResidual(Reader[] s, int[] componentStreams, long[] source)
		{
			return null;
		}

		private static void ReadCopy(Reader[] streams, MeshLibrary library, MeshRecord record, int materialCount, List<int> materials)
		{
		}

		private static long[] PredictPositions(MeshRecord source, float[] affine, float targetStep)
		{
			return null;
		}

		private static int[] PredictNormals(MeshRecord source, float[] affine, int bits)
		{
			return null;
		}

		private static float[] FitAffine(MeshRecord source, MeshRecord target)
		{
			return null;
		}

		private static bool Solve(double[,] matrix, double[,] rhs)
		{
			return false;
		}

		public static bool IsBinary(byte[] bytes)
		{
			return false;
		}

		public static string ToText(YP_ModelData model, YP_ModelQuantize quantize)
		{
			return null;
		}

		public static YP_ModelData FromText(string text)
		{
			return null;
		}

		public static byte[] ToBytes(YP_ModelData model, YP_ModelQuantize quantize)
		{
			return null;
		}

		public static YP_ModelData FromBytes(byte[] compressed)
		{
			return null;
		}

		public static byte[] Gzip(byte[] payload)
		{
			return null;
		}

		public static byte[] Gunzip(byte[] compressed)
		{
			return null;
		}

		public static double Extent(YP_ModelData model)
		{
			return 0.0;
		}

		public static double RootStep(YP_ModelData model, double tolerance)
		{
			return 0.0;
		}

		public static float MeshStep(double rootStep, YP_ModelAffine toRoot)
		{
			return 0f;
		}

		public static float UvStep(double tolerance)
		{
			return 0f;
		}

		private static float PowerOfTwoAtMost(double value)
		{
			return 0f;
		}

		public static byte[] Write(YP_ModelData model, YP_ModelQuantize quantize)
		{
			return null;
		}

		private static void WriteTextures(Writer[] streams, YP_ModelData model)
		{
		}

		private static void WriteMaterials(ref Writer w, YP_ModelData model)
		{
		}

		private static void WriteSlot(ref Writer w, YP_ModelTextureSlot slot, YP_ModelData model)
		{
		}

		private static List<YP_ModelTexture> ReadTextures(Reader[] streams)
		{
			return null;
		}

		private static List<YP_ModelMaterial> ReadMaterials(ref Reader r, int textureCount)
		{
			return null;
		}

		private static YP_ModelTextureSlot ReadSlot(ref Reader r, int textureCount)
		{
			return null;
		}

		private static void ValidateNodes(YP_ModelData model)
		{
		}

		private static Writer[] NewWriters(int capacity = 4096)
		{
			return null;
		}

		private static void WriteMesh(Writer[] streams, MeshLibrary library, YP_ModelPart part, YP_ModelData model, YP_ModelQuantize quantize, float step, int normalBits, float uvStep)
		{
		}

		private static MeshRecord Prepare(YP_ModelPart part, YP_ModelData model, YP_ModelQuantize quantize, float step, int normalBits, float uvStep)
		{
			return null;
		}

		private static void MergeIdenticalVertices(MeshRecord record)
		{
		}

		private static T[] Compact<T>(T[] values, List<int> kept, int width)
		{
			return null;
		}

		private static bool UsesTexture(YP_ModelPart part, YP_ModelData model)
		{
			return false;
		}

		private static void WritePlain(Writer[] s, MeshRecord record, YP_ModelPart part)
		{
		}

		private static int[] PositionCorners(int[] corners, int[] vertexPosition)
		{
			return null;
		}

		private static bool HasChannel(float[] values, int vertexCount, int width)
		{
			return false;
		}

		private static long[] Quantize(List<int> order, float[] values, int width, float step)
		{
			return null;
		}

		private static int[] Weld(long[] quantized, int count, out long[] positions)
		{
			positions = null;
			return null;
		}

		private static void EncodeAttribute(Writer[] streams, int[] componentStreams, int[] corners, long[] values, int width, int[] vertexPosition, int positionCount)
		{
		}

		private static Writer[] LocalWriters(int count)
		{
			return null;
		}

		private static int TotalLength(Writer[] writers)
		{
			return 0;
		}

		private static long[] DecodeAttribute(Reader[] streams, int[] componentStreams, int[] corners, int elementCount, int width, int[] vertexPosition, int positionCount)
		{
			return null;
		}

		private static void EncodeParallelogram(Writer[] streams, int[] componentStreams, int[] corners, long[] values, int width, int[] sharedPosition, int positionCount)
		{
		}

		private static long[] DecodeParallelogram(Reader[] streams, int[] componentStreams, int[] corners, int elementCount, int width, int[] sharedPosition, int positionCount)
		{
			return null;
		}

		private static void NormalPrediction(int vertex, int[] vertexPosition, int[] lastAtPosition, int[] welded, int[] encoded, out int predictedU, out int predictedV)
		{
			predictedU = default;
			predictedV = default;
		}

		private static int[] PredictWeldedNormals(int[] positionCorners, long[] positions, int bits)
		{
			return null;
		}

		private static int[] NewFilled(int length, int value)
		{
			return null;
		}

		public static void EncodeOctahedral(float[] normals, int at, int bits, out int u, out int v)
		{
			u = default;
			v = default;
		}

		public static void DecodeOctahedral(int u, int v, int bits, float[] into, int at)
		{
		}

		public static YP_ModelData Read(byte[] bytes)
		{
			return null;
		}

		private static YP_ModelPart ReadMesh(Reader[] streams, MeshLibrary library, int normalBits, float uvStep, int materialCount)
		{
			return null;
		}

		private static void ReadPlain(Reader[] streams, MeshRecord record, int materialCount, List<int> materials)
		{
		}

		private static int ReadMaterialIndex(ref Reader r, int materialCount)
		{
			return 0;
		}

		private static YP_ModelPart ToPart(MeshRecord record, List<int> materials, int normalBits, float uvStep)
		{
			return null;
		}

		private static float[] Scale(long[] values, float step)
		{
			return null;
		}

		private static bool IsZero(float[] values)
		{
			return false;
		}

		private static bool IsOne(float[] values)
		{
			return false;
		}

		private static bool IsIdentityRotation(float[] values)
		{
			return false;
		}

		private static void WriteFloats(ref Writer w, float[] values)
		{
		}

		private static void ReadFloats(ref Reader r, float[] into)
		{
		}
	}
}
