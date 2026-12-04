using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;
using Unscrewed.Gameplay;

namespace Unscrewed.Flow
{
	public class DirtBench : MonoBehaviour
	{
		public sealed class Variant
		{
			public string name;

			public Action set;
		}

		private sealed class Scn
		{
			public string name;

			public string shape;

			public string kind;

			public string tool;

			public bool all;

			public int res;

			public int per;
		}

		private sealed class Result
		{
			public string scn;

			public string variant;

			public double genMs;

			public double paintMs;

			public long genHeap;

			public int genGc;

			public string prof;

			public readonly List<double> stamp;

			public readonly List<double> upd;

			public readonly List<double> dt;

			public readonly List<double> main;

			public readonly List<double> render;

			public readonly List<double> gpu;

			public double composeMs;

			public double uploadMs;

			public long uploadBytes;

			public long gcBytes;

			public int gcCount;

			public int stamps;

			public int misses;

			public long heldManaged;

			public long heldGpu;

			public float leftAtEnd;

			public string picDiff;

			public string wearDiff;
		}

		private sealed class Stroke
		{
			private readonly GameObject go;

			private readonly Dirt d;

			private readonly System.Random rng;

			private readonly Collider col;

			private readonly Vector3 centre;

			private readonly float R;

			private Vector3 view;

			private Vector3 ta;

			private Vector3 tb;

			private float drift;

			public Stroke(GameObject go, Dirt d, System.Random rng)
			{
			}

			private void Look()
			{
			}

			private float ScrubRadius(string tool, RaycastHit hit)
			{
				return 0f;
			}

			public void Touch(string tool, int f, int k, Result res)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CRun_003Ed__13 : IEnumerable<object>, IEnumerable, IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private string[] args;

			public string[] _003C_003E3__args;

			private string dir;

			public string _003C_003E3__dir;

			private bool frames;

			public bool _003C_003E3__frames;

			private string _003Conly_003E5__2;

			private int _003CframeCount_003E5__3;

			private List<Result> _003Cresults_003E5__4;

			private FrameTiming[] _003Cft_003E5__5;

			private string _003Chead_003E5__6;

			private List<Variant> _003Cvariants_003E5__7;

			private int _003Csi_003E5__8;

			private Scn[] _003C_003E7__wrap8;

			private int _003C_003E7__wrap9;

			private Scn _003Cscn_003E5__11;

			private Color32[] _003CrefPic_003E5__12;

			private float[] _003CrefWear_003E5__13;

			private List<Variant>.Enumerator _003C_003E7__wrap13;

			private Variant _003Cv_003E5__15;

			private Result _003Cres_003E5__16;

			private GameObject _003Cgo_003E5__17;

			private Dirt _003Cd_003E5__18;

			private Stroke _003Cstroke_003E5__19;

			private double _003Cc0_003E5__20;

			private double _003Cu0_003E5__21;

			private long _003Cb0_003E5__22;

			private int _003Cg0_003E5__23;

			private int _003Ck_003E5__24;

			object IEnumerator<object>.Current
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
			public _003CRun_003Ed__13(int _003C_003E1__state)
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
			IEnumerator<object> IEnumerable<object>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003CStart_003Ed__9 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public DirtBench _003C_003E4__this;

			private IEnumerator _003C_003E7__wrap1;

			object IEnumerator<object>.Current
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
			public _003CStart_003Ed__9(int _003C_003E1__state)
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
		}

		public string dir;

		private static readonly (string name, Action<bool> old)[] Parts;

		private static readonly Scn[] Scenarios;

		private static string[] argsSeen;

		public static List<Variant> Variants()
		{
			return null;
		}

		public static void Boot(GameFlow flow, string[] args)
		{
		}

		private static string[] AndroidArgs()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__9))]
		private IEnumerator Start()
		{
			return null;
		}

		private static double Ms(long t0)
		{
			return 0.0;
		}

		private static long Heap()
		{
			return 0L;
		}

		[IteratorStateMachine(typeof(_003CRun_003Ed__13))]
		public static IEnumerable Run(string dir, bool frames, string[] args)
		{
			return null;
		}

		private static string Line(Result r)
		{
			return null;
		}

		private static string PicDiff(Color32[] a, Color32[] b)
		{
			return null;
		}

		private static string WearDiff(float[] a, float[] b)
		{
			return null;
		}

		private static Dirt Make(GameObject go, Scn scn, int si, Result res)
		{
			return null;
		}

		private static void Kill(GameObject go)
		{
		}

		private static GameObject MakeShape(string shape, Vector3 at)
		{
			return null;
		}

		private static Mesh Finish(List<Vector3> v, List<Vector2> uv, List<int> tri)
		{
			return null;
		}

		private static Mesh Box(Vector3 size, int n)
		{
			return null;
		}

		private static Mesh Sphere(float r, int seg, int rings)
		{
			return null;
		}

		private static Mesh Cylinder(float r, float h, int seg, int rings)
		{
			return null;
		}
	}
}
