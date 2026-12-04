using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using Unity.Profiling;
using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.Rendering;
using Unscrewed.Gameplay;
using Unscrewed.UI;
using Unscrewed.UI.Style;

namespace Unscrewed.Flow
{
	public class UiProbe : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass10_0
		{
			public UiProbe _003C_003E4__this;

			public ProfilerRecorder canv;

			public ProfilerRecorder rend;

			public BenchWorld W;

			public JobSheet sheet;

			public Func<float> _003C_003E9__11;

			public Func<float> _003C_003E9__14;

			internal IEnumerator _003CScroll_003Eb__5()
			{
				return null;
			}

			internal float _003CScroll_003Eb__11()
			{
				return 0f;
			}

			internal float _003CScroll_003Eb__14()
			{
				return 0f;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass10_1
		{
			public Rect? sr;

			public _003C_003Ec__DisplayClass10_0 CS_0024_003C_003E8__locals1;

			internal IEnumerator _003CScroll_003Eb__13()
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass13_0
		{
			public Level lv;

			public Func<Part, bool> _003C_003E9__0;

			public Func<Part, bool> _003C_003E9__1;

			internal bool _003CStyle_003Eb__0(Part q)
			{
				return false;
			}

			internal bool _003CStyle_003Eb__1(Part q)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass18_0
		{
			public Level lv;

			public Func<Part, bool> _003C_003E9__0;

			internal bool _003CHud_003Eb__0(Part q)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass26_0
		{
			public Level lv;

			public Func<Part, bool> _003C_003E9__0;

			internal bool _003CPlanar_003Eb__0(Part q)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass47_0
		{
			public float mean;

			public Level lv;

			internal float _003CPaintFlow_003Eb__6((float t, float tx, float tz, string ph) q)
			{
				return 0f;
			}

			internal string _003CPaintFlow_003Eb__10(Renderer r)
			{
				return null;
			}
		}

		[CompilerGenerated]
		private sealed class _003CBenchReady_003Ed__19 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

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
			public _003CBenchReady_003Ed__19(int _003C_003E1__state)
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
		private sealed class _003CBig_003Ed__20 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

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
			public _003CBig_003Ed__20(int _003C_003E1__state)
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
		private sealed class _003CBloom_003Ed__23 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			private Level _003Clv_003E5__2;

			private Part _003Cglow_003E5__3;

			private string _003Ctag_003E5__4;

			private bool _003Ccheap_003E5__5;

			private bool _003Callowed_003E5__6;

			private float _003Ct0_003E5__7;

			private TweenTask _003Ct_003E5__8;

			private int _003Ci_003E5__9;

			private float[] _003C_003E7__wrap9;

			private float _003Cat_003E5__11;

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
			public _003CBloom_003Ed__23(int _003C_003E1__state)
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
		private sealed class _003CCrop_003Ed__44 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public UiProbe _003C_003E4__this;

			public int row;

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
			public _003CCrop_003Ed__44(int _003C_003E1__state)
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
		private sealed class _003CFrames_003Ed__15 : IEnumerator<object>, IEnumerator, IDisposable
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
			public _003CFrames_003Ed__15(int _003C_003E1__state)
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
		private sealed class _003CGpu_003Ed__25 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			public string what;

			private List<double> _003Cg_003E5__2;

			private int _003Ci_003E5__3;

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
			public _003CGpu_003Ed__25(int _003C_003E1__state)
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
		private sealed class _003CHud_003Ed__18 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass18_0 _003C_003E8__1;

			private bool _003Cday_003E5__2;

			private bool _003Ctalk_003E5__3;

			private bool _003Cbox_003E5__4;

			private bool _003Cpick_003E5__5;

			private bool _003Cbill_003E5__6;

			private bool _003Cday2_003E5__7;

			private int _003Ci_003E5__8;

			private string[] _003C_003E7__wrap8;

			private string _003Cg_003E5__10;

			private List<Part>.Enumerator _003C_003E7__wrap10;

			private TweenTask _003Ct_003E5__12;

			private int _003Ci_003E5__13;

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
			public _003CHud_003Ed__18(int _003C_003E1__state)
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
		private sealed class _003CLeg_003Ed__45 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Vector2 from;

			public Vector2 to;

			public System.Random rnd;

			public float speedPx;

			public UiProbe _003C_003E4__this;

			public Level lv;

			public string ph;

			public int filmRow;

			private float _003Clen_003E5__2;

			private float _003Cdist_003E5__3;

			private int _003Cframe_003E5__4;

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
			public _003CLeg_003Ed__45(int _003C_003E1__state)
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
		private sealed class _003CLesson_003Ed__21 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			private Hud _003Chud_003E5__2;

			private int _003Ci_003E5__3;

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
			public _003CLesson_003Ed__21(int _003C_003E1__state)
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
		private sealed class _003CPaint_003Ed__27 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public UiProbe _003C_003E4__this;

			private List<Part> _003Corder_003E5__2;

			private Part _003Csp_003E5__3;

			private List<Part>.Enumerator _003C_003E7__wrap3;

			private TweenTask _003Ct_003E5__5;

			private int _003Ci_003E5__6;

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
			public _003CPaint_003Ed__27(int _003C_003E1__state)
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
		private sealed class _003CPaintFlow_003Ed__47 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public UiProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass47_0 _003C_003E8__1;

			public Part sp;

			private BenchUi _003Cui_003E5__2;

			private int _003Cjob_003E5__3;

			private float _003Coff0_003E5__4;

			private List<Vector2> _003Cdry_003E5__5;

			private Vector2? _003Cgrab_003E5__6;

			private Vector2 _003CtipOff_003E5__7;

			private float _003Cx0_003E5__8;

			private float _003Cx1_003E5__9;

			private float _003Cym_003E5__10;

			private Vector2 _003Ca_003E5__11;

			private Vector2 _003Cb_003E5__12;

			private System.Random _003Crnd_003E5__13;

			private float _003CspeedPx_003E5__14;

			private int _003CrowsDone_003E5__15;

			private int _003Cextra_003E5__16;

			private string _003ClastBuzz_003E5__17;

			private bool _003ClitShot_003E5__18;

			private float _003CgiveUp_003E5__19;

			private Quaternion _003Cq0_003E5__20;

			private int _003Ci_003E5__21;

			private float _003Ch_003E5__22;

			private Vector2? _003Ctool_003E5__23;

			private float _003Cyb_003E5__24;

			private float _003Cxa_003E5__25;

			private float _003Cxb_003E5__26;

			private Vector2 _003Cfp_003E5__27;

			private int _003Cr_003E5__28;

			private Vector2 _003Cp0_003E5__29;

			private Vector2 _003Cp1_003E5__30;

			private int _003Ci_003E5__31;

			private Quaternion _003Cqa_003E5__32;

			private Vector2 _003Cp1_003E5__33;

			private (float, string)[] _003C_003E7__wrap33;

			private string _003Cnm_003E5__35;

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
			public _003CPaintFlow_003Ed__47(int _003C_003E1__state)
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
		private sealed class _003CPlanar_003Ed__26 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass26_0 _003C_003E8__1;

			private string _003Ctag_003E5__2;

			private int _003Cn_003E5__3;

			private int _003Ci_003E5__4;

			private Part _003Cnext_003E5__5;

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
			public _003CPlanar_003Ed__26(int _003C_003E1__state)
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
		private sealed class _003CPlanarDump_003Ed__17 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			public string tag;

			private RenderTexture _003Crt_003E5__2;

			private AsyncGPUReadbackRequest _003Creq_003E5__3;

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
			public _003CPlanarDump_003Ed__17(int _003C_003E1__state)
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
		private sealed class _003CPry_003Ed__22 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			private Hud _003Chud_003E5__2;

			private float[] _003C_003E7__wrap2;

			private int _003C_003E7__wrap3;

			private float _003Ck_003E5__5;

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
			public _003CPry_003Ed__22(int _003C_003E1__state)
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
		private sealed class _003CScroll_003Ed__10 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass10_0 _003C_003E8__1;

			private _003C_003Ec__DisplayClass10_1 _003C_003E8__2;

			private int _003Ci_003E5__2;

			private string[] _003C_003E7__wrap2;

			private string _003Cv_003E5__4;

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
			public _003CScroll_003Ed__10(int _003C_003E1__state)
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

			private void _003C_003Em__Finally2()
			{
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CSecs_003Ed__34 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public float t;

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
			public _003CSecs_003Ed__34(int _003C_003E1__state)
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
		private sealed class _003CSheet_003Ed__11 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			public Level lv;

			private JobSheet _003Csheet_003E5__2;

			private Rect? _003Cr_003E5__3;

			private BenchWorld _003CW_003E5__4;

			private Vector2 _003Cc_003E5__5;

			private float _003CatRelease_003E5__6;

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
			public _003CSheet_003Ed__11(int _003C_003E1__state)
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
		private sealed class _003CShot_003Ed__8 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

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
			public _003CShot_003Ed__8(int _003C_003E1__state)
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
		private sealed class _003CSnap_003Ed__16 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			public string scene;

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
			public _003CSnap_003Ed__16(int _003C_003E1__state)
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

			public UiProbe _003C_003E4__this;

			private Level _003Clv_003E5__2;

			private int _003Ci_003E5__3;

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
		private sealed class _003CStyle_003Ed__13 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public UiProbe _003C_003E4__this;

			private _003C_003Ec__DisplayClass13_0 _003C_003E8__1;

			private string[] _003Cargs_003E5__2;

			private int _003Cb_003E5__3;

			private int _003Cjob_003E5__4;

			private int _003Ci_003E5__5;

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
			public _003CStyle_003Ed__13(int _003C_003E1__state)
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
		private sealed class _003CTapStage_003Ed__33 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Vector2 at;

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
			public _003CTapStage_003Ed__33(int _003C_003E1__state)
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

		private Touchscreen finger;

		private readonly FrameTiming[] ftm;

		private readonly FrameTiming[] ft;

		private bool fps30;

		private bool fps60;

		private readonly List<string> brushRows;

		private readonly List<(float t, float tx, float tz, string ph)> poses;

		private float brushT0;

		private Texture2D strip;

		private const int CW = 150;

		private const int CH = 170;

		private const int NCROP = 14;

		private int crop;

		private Vector2 fingerAt;

		private string Tag => null;

		private void Log(string s)
		{
		}

		[IteratorStateMachine(typeof(_003CStart_003Ed__6))]
		private IEnumerator Start()
		{
			return null;
		}

		private void Touch(TouchPhase phase, Vector2 screen)
		{
		}

		[IteratorStateMachine(typeof(_003CShot_003Ed__8))]
		private IEnumerator Shot(string n)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CScroll_003Ed__10))]
		private IEnumerator Scroll(Level lv)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSheet_003Ed__11))]
		private IEnumerator Sheet(Level lv)
		{
			return null;
		}

		private static string Three(Quaternion q)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CStyle_003Ed__13))]
		private IEnumerator Style()
		{
			return null;
		}

		private void HudState(string scene)
		{
		}

		[IteratorStateMachine(typeof(_003CFrames_003Ed__15))]
		private IEnumerator Frames(int n)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSnap_003Ed__16))]
		private IEnumerator Snap(string scene)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPlanarDump_003Ed__17))]
		private IEnumerator PlanarDump(string tag)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CHud_003Ed__18))]
		private IEnumerator Hud()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CBenchReady_003Ed__19))]
		private IEnumerator BenchReady()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CBig_003Ed__20))]
		private IEnumerator Big(string n)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLesson_003Ed__21))]
		private IEnumerator Lesson()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPry_003Ed__22))]
		private IEnumerator Pry()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CBloom_003Ed__23))]
		private IEnumerator Bloom()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CGpu_003Ed__25))]
		private IEnumerator Gpu(string what)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPlanar_003Ed__26))]
		private IEnumerator Planar()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPaint_003Ed__27))]
		private IEnumerator Paint(Level lv)
		{
			return null;
		}

		private static float FaceOff(Level lv, Part sp)
		{
			return 0f;
		}

		[IteratorStateMachine(typeof(_003CTapStage_003Ed__33))]
		private IEnumerator TapStage(Level lv, Vector2 at)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSecs_003Ed__34))]
		private static IEnumerator Secs(float t)
		{
			return null;
		}

		private void Record(Level lv, string ph)
		{
		}

		[IteratorStateMachine(typeof(_003CCrop_003Ed__44))]
		private IEnumerator Crop(Level lv, int row)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLeg_003Ed__45))]
		private IEnumerator Leg(Level lv, Vector2 from, Vector2 to, float speedPx, string ph, int filmRow, System.Random rnd)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPaintFlow_003Ed__47))]
		private IEnumerator PaintFlow(Level lv, Part sp)
		{
			return null;
		}
	}
}
