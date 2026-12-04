using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using UnityEngine;
using Unscrewed.Gameplay;
using Unscrewed.UI.Style;

namespace Unscrewed.Flow
{
	public class ReviewProbe : MonoBehaviour
	{
		private struct Res
		{
			public int[] n;

			public (Vector2 at, string old, string now)? demo;
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass17_0
		{
			public Level lv;

			internal bool _003CIdle_003Eb__4(Part x)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass17_1
		{
			public (List<Vector3> dirs, List<float> seen) faces;

			internal string _003CIdle_003Eb__6(Vector3 d, int i)
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass18_0
		{
			public Level lv;

			public Func<Part, bool> _003C_003E9__0;

			public Func<Part, bool> _003C_003E9__1;

			public Func<Part, bool> _003C_003E9__2;

			internal bool _003CFlip_003Eb__0(Part x)
			{
				return false;
			}

			internal bool _003CFlip_003Eb__1(Part x)
			{
				return false;
			}

			internal bool _003CFlip_003Eb__2(Part x)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass19_0
		{
			public Level lv;

			public Func<Part, bool> _003C_003E9__0;

			public Func<Part, bool> _003C_003E9__1;

			internal bool _003CPick_003Eb__0(Part x)
			{
				return false;
			}

			internal bool _003CPick_003Eb__1(Part x)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass22_0
		{
			public BenchToast t;

			internal bool _003CToasts_003Eb__0(string d)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass34_0
		{
			public Level lv;

			public Vector2 a;

			public Vector2 mid;

			internal Vector2 _003CScrubSeq_003Eb__1(float k)
			{
				return default;
			}

			internal Vector2 _003CScrubSeq_003Eb__2(float k)
			{
				return default;
			}

			internal Vector2 _003CScrubSeq_003Eb__3(float k)
			{
				return default;
			}

			internal Vector2 _003CScrubSeq_003Eb__4(float k)
			{
				return default;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass35_0
		{
			public Level lv;

			public Vector2 a;

			public float half;

			public Vector2 m2;

			internal Vector2 _003CSweepSeq_003Eb__1(float k)
			{
				return default;
			}

			internal Vector2 _003CSweepSeq_003Eb__2(float k)
			{
				return default;
			}

			internal Vector2 _003CSweepSeq_003Eb__3(float k)
			{
				return default;
			}

			internal Vector2 _003CSweepSeq_003Eb__4(float k)
			{
				return default;
			}

			internal Vector2 _003CSweepSeq_003Eb__5(float k)
			{
				return default;
			}

			internal Vector2 _003CSweepSeq_003Eb__6(float k)
			{
				return default;
			}

			internal Vector2 _003CSweepSeq_003Eb__7(float k)
			{
				return default;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass43_0
		{
			public Level lv;

			public Func<Part, bool> _003C_003E9__1;

			internal bool _003CRebuildTip_003Eb__1(Part q)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CBenchReady_003Ed__12 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private int _003Ci_003E5__2;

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
			public _003CBenchReady_003Ed__12(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CCleanFeel_003Ed__23 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private HashSet<string> _003Cseen_003E5__2;

			private float _003Ct0_003E5__3;

			private Level _003Clv_003E5__4;

			private string _003Ctool_003E5__5;

			private int _003Ci_003E5__6;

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
			public _003CCleanFeel_003Ed__23(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CDrop_003Ed__32 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Vector2 at;

			public ReviewProbe _003C_003E4__this;

			public Level lv;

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
			public _003CDrop_003Ed__32(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CFlip_003Ed__18 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass18_0 _003C_003E8__1;

			private string _003Ctag_003E5__2;

			private int _003Cg_003E5__3;

			private TweenTask _003Ct_003E5__4;

			private int _003Ci_003E5__5;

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
			public _003CFlip_003Ed__18(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CFrames_003Ed__9 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public int n;

			private int _003Ci_003E5__2;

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
			public _003CFrames_003Ed__9(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CGrab_003Ed__29 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			public Level lv;

			public string what;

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
			public _003CGrab_003Ed__29(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CHitches_003Ed__45 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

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
			public _003CHitches_003Ed__45(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CIdle_003Ed__17 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass17_0 _003C_003E8__1;

			private _003C_003Ec__DisplayClass17_1 _003C_003E8__2;

			private string _003Ctag_003E5__2;

			private float _003Ct0_003E5__3;

			private Part _003Cq_003E5__4;

			private int _003Ci_003E5__5;

			private List<Part>.Enumerator _003C_003E7__wrap5;

			private TweenTask _003Ct_003E5__7;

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
			public _003CIdle_003Ed__17(int _003C_003E1__state)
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

		[CompilerGenerated]
		private sealed class _003CLangCheck_003Ed__39 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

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
			public _003CLangCheck_003Ed__39(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CPick_003Ed__19 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass19_0 _003C_003E8__1;

			private string _003Ctag_003E5__2;

			private int[] _003Ctot_003E5__3;

			private (int step, Vector2 at, string old, string now)? _003Cdemo_003E5__4;

			private int _003Cstep_003E5__5;

			private int _003Cg_003E5__6;

			private TweenTask _003Ct_003E5__7;

			private int _003Ci_003E5__8;

			private bool[] _003C_003E7__wrap8;

			private bool _003Cold_003E5__10;

			private Vector2 _003Cat_003E5__11;

			private string _003Cwhat_003E5__12;

			private int _003Cslips0_003E5__13;

			private int _003Ci_003E5__14;

			private int _003Ci_003E5__15;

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
			public _003CPick_003Ed__19(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CRebuildTip_003Ed__43 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass43_0 _003C_003E8__1;

			private string _003Ctag_003E5__2;

			private float _003Ct0_003E5__3;

			private int _003Cshots_003E5__4;

			private List<Part>.Enumerator _003C_003E7__wrap4;

			private TweenTask _003Ct_003E5__6;

			private int _003Ci_003E5__7;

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
			public _003CRebuildTip_003Ed__43(int _003C_003E1__state)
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

		[CompilerGenerated]
		private sealed class _003CScrubSeq_003Ed__34 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public ReviewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass34_0 _003C_003E8__1;

			public string tag;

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
			public _003CScrubSeq_003Ed__34(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CSecs_003Ed__10 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public float s;

			private float _003Cuntil_003E5__2;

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
			public _003CSecs_003Ed__10(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CShot_003Ed__11 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			public string n;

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
			public _003CShot_003Ed__11(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CStart_003Ed__6 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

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
			public _003CStart_003Ed__6(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CStroke_003Ed__30 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Func<float, Vector2> path;

			public float sec;

			public ReviewProbe _003C_003E4__this;

			public string what;

			private float _003Ca_003E5__2;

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
			public _003CStroke_003Ed__30(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CSweepSeq_003Ed__35 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public ReviewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass35_0 _003C_003E8__1;

			public string tag;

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
			public _003CSweepSeq_003Ed__35(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CTakeTo_003Ed__31 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Vector2 at;

			public ReviewProbe _003C_003E4__this;

			private Vector2 _003Cg0_003E5__2;

			private float _003Ca_003E5__3;

			private Vector2 _003Cto_003E5__4;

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
			public _003CTakeTo_003Ed__31(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CTalk_003Ed__38 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private int _003Cjn_003E5__2;

			private float _003Ct0_003E5__3;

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
			public _003CTalk_003Ed__38(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CTalkUp_003Ed__37 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			public float max;

			private float _003Ct0_003E5__2;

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
			public _003CTalkUp_003Ed__37(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CToasts_003Ed__22 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public ReviewProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass22_0 _003C_003E8__1;

			private HashSet<string> _003Cseen_003E5__2;

			private string[] _003Cdone_003E5__3;

			private Level _003Clv_003E5__4;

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
			public _003CToasts_003Ed__22(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CWaitHint_003Ed__16 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public float max;

			public ReviewProbe _003C_003E4__this;

			private float _003Ct0_003E5__2;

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
			public _003CWaitHint_003Ed__16(int _003C_003E1__state)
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
			void IEnumerator.Reset()
			{
			}
		}

		public GameFlow flow;

		public string dir;

		public string mode;

		private readonly StringBuilder log;

		private string file;

		private Vector2 tipOff;

		private readonly List<Texture2D> grabs;

		private Vector2 cropAt;

		private int frameNo;

		private readonly List<(float t, float dt, string at)> frames;

		private readonly FrameTiming[] ftBuf;

		private readonly List<(float t, string what)> marks;

		private string lastState;

		private static float Clock => 0f;

		private void Log(string s)
		{
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__6))]
		private IEnumerator Start()
		{
			return null;
		}

		private void Flush()
		{
		}

		private void OnApplicationQuit()
		{
		}

		[IteratorStateMachine(typeof(_003CFrames_003Ed__9))]
		private IEnumerator Frames(int n)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSecs_003Ed__10))]
		private IEnumerator Secs(float s)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CShot_003Ed__11))]
		private IEnumerator Shot(string n)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CBenchReady_003Ed__12))]
		private IEnumerator BenchReady()
		{
			return null;
		}

		private void TapAt(Level lv, Vector2 s)
		{
		}

		[IteratorStateMachine(typeof(_003CWaitHint_003Ed__16))]
		private IEnumerator WaitHint(Level lv, float max)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CIdle_003Ed__17))]
		private IEnumerator Idle()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CFlip_003Ed__18))]
		private IEnumerator Flip()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPick_003Ed__19))]
		private IEnumerator Pick()
		{
			return null;
		}

		private Res Measure(Level lv, int step)
		{
			return default;
		}

		[IteratorStateMachine(typeof(_003CToasts_003Ed__22))]
		private IEnumerator Toasts()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CCleanFeel_003Ed__23))]
		private IEnumerator CleanFeel()
		{
			return null;
		}

		private static float LT(Level lv)
		{
			return 0f;
		}

		[IteratorStateMachine(typeof(_003CGrab_003Ed__29))]
		private IEnumerator Grab(Level lv, string what)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CStroke_003Ed__30))]
		private IEnumerator Stroke(Level lv, Func<float, Vector2> path, float sec, string what)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTakeTo_003Ed__31))]
		private IEnumerator TakeTo(Level lv, Vector2 at)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CDrop_003Ed__32))]
		private IEnumerator Drop(Level lv, Vector2 at)
		{
			return null;
		}

		private static (Vector2, Rect) DirtSpot(Level lv)
		{
			return default;
		}

		[IteratorStateMachine(typeof(_003CScrubSeq_003Ed__34))]
		private IEnumerator ScrubSeq(Level lv, string tag)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSweepSeq_003Ed__35))]
		private IEnumerator SweepSeq(Level lv, string tag)
		{
			return null;
		}

		private void SaveSeq(string tag)
		{
		}

		[IteratorStateMachine(typeof(_003CTalkUp_003Ed__37))]
		private IEnumerator TalkUp(float max = 120f)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTalk_003Ed__38))]
		private IEnumerator Talk()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLangCheck_003Ed__39))]
		private IEnumerator LangCheck()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CRebuildTip_003Ed__43))]
		private IEnumerator RebuildTip()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CHitches_003Ed__45))]
		private IEnumerator Hitches()
		{
			return null;
		}

		private void HitchReport()
		{
		}
	}
}
