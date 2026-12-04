using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Text;
using UnityEngine;
using Unscrewed.MiniGames;
using Unscrewed.UI.Style;

namespace Unscrewed.Gameplay
{
	public class Autoplay : MonoBehaviour
	{
		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass12_0
		{
			public Level lv;

			internal bool _003CSwipeTurn_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass44_0
		{
			public Level lv;

			public Autoplay _003C_003E4__this;

			internal bool _003CPlay_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass45_0
		{
			public Level lv;

			public Func<Part, bool> _003C_003E9__3;

			public Func<bool> _003C_003E9__5;

			public Func<Part, bool> _003C_003E9__0;

			public Func<bool> _003C_003E9__1;

			public Func<Part, bool> _003C_003E9__2;

			internal bool _003CPlayBench_003Eb__3(Part q)
			{
				return false;
			}

			internal bool _003CPlayBench_003Eb__5()
			{
				return false;
			}

			internal bool _003CPlayBench_003Eb__0(Part q)
			{
				return false;
			}

			internal bool _003CPlayBench_003Eb__1()
			{
				return false;
			}

			internal bool _003CPlayBench_003Eb__2(Part q)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass46_0
		{
			public Level lv;

			internal bool _003CTurn_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass47_0
		{
			public Level lv;

			internal bool _003CTurnHole_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass49_0
		{
			public Level lv;

			public Part p;

			internal bool _003CTapWork_003Eb__0()
			{
				return false;
			}

			internal bool _003CTapWork_003Eb__1()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass53_0
		{
			public Part p;

			internal bool _003CTapPart_003Eb__0()
			{
				return false;
			}

			internal bool _003CTapPart_003Eb__1()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass56_0
		{
			public Part p;

			internal bool _003CHoldScrew_003Eb__0()
			{
				return false;
			}

			internal bool _003CHoldScrew_003Eb__1()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass57_0
		{
			public Level lv;

			public Part p;

			internal Vector2 _003CDriveScrew_003Eb__0()
			{
				return default;
			}

			internal bool _003CDriveScrew_003Eb__1()
			{
				return false;
			}

			internal bool _003CDriveScrew_003Eb__2()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass58_0
		{
			public Level lv;

			public Part p;

			internal Vector2 _003CDriveHole_003Eb__0()
			{
				return default;
			}

			internal bool _003CDriveHole_003Eb__1()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass59_0
		{
			public Part p;

			internal bool _003CDragHome_003Eb__1()
			{
				return false;
			}

			internal bool _003CDragHome_003Eb__2()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass59_1
		{
			public Part top;

			internal bool _003CDragHome_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass5_0
		{
			public Level lv;

			public HashSet<Part> tried;

			public Func<Part, bool> _003C_003E9__3;

			public Func<Part, bool> _003C_003E9__4;

			public Func<Part, bool> _003C_003E9__5;

			public Func<Part, bool> _003C_003E9__6;

			public Func<Part, bool> _003C_003E9__7;

			public Func<Part, bool> _003C_003E9__9;

			public Func<bool> _003C_003E9__8;

			public Func<Part, bool> _003C_003E9__10;

			public Func<Part, bool> _003C_003E9__11;

			public Func<Part, bool> _003C_003E9__13;

			public Func<bool> _003C_003E9__12;

			internal bool _003CPlayPersona_003Eb__3(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__4(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__5(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__6(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__7(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__9(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__8()
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__10(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__11(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__13(Part q)
			{
				return false;
			}

			internal bool _003CPlayPersona_003Eb__12()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass69_0
		{
			public Level lv;

			public Part p;

			internal bool _003CRefinishBench_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass6_0
		{
			public Part p;

			internal bool _003CTapPersona_003Eb__0()
			{
				return false;
			}

			internal bool _003CTapPersona_003Eb__1()
			{
				return false;
			}

			internal bool _003CTapPersona_003Eb__2()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass75_0
		{
			public Part p;

			public Level lv;

			internal bool _003CCleanBench_003Eb__0()
			{
				return false;
			}

			internal bool _003CCleanBench_003Eb__1()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass76_0
		{
			public BenchUi ui;

			public Level lv;

			internal bool _003CStyleAuto_003Eb__0()
			{
				return false;
			}

			internal bool _003CStyleAuto_003Eb__5()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass7_0
		{
			public Part p;

			internal bool _003CCarryPersona_003Eb__0()
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003CBleedStroke_003Ed__74 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public int job;

			public Part p;

			public Autoplay _003C_003E4__this;

			public Vector2 tipOff;

			private Dirt _003Cd_003E5__2;

			private float _003Cx0_003E5__3;

			private float _003Cx1_003E5__4;

			private float _003Cy0_003E5__5;

			private float _003Cy1_003E5__6;

			private Vector2 _003Cc_003E5__7;

			private string _003Ctag_003E5__8;

			private (Vector2, Vector2)[] _003Cstrokes_003E5__9;

			private int _003Csi_003E5__10;

			private long _003Cfar0_003E5__11;

			private long _003Cnear0_003E5__12;

			private float _003Camt0_003E5__13;

			private Vector2 _003Cgrab_003E5__14;

			private Vector2 _003Ca_003E5__15;

			private Vector2 _003Cb_003E5__16;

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
			public _003CBleedStroke_003Ed__74(int _003C_003E1__state)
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
		private sealed class _003CCarryPersona_003Ed__7 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Part p;

			public Level lv;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass7_0 _003C_003E8__1;

			public Persona ps;

			private Vector2 _003Cfrom_003E5__2;

			private float _003Ct1_003E5__3;

			private float _003Csec_003E5__4;

			private Vector2 _003Cend_003E5__5;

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
			public _003CCarryPersona_003Ed__7(int _003C_003E1__state)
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
		private sealed class _003CCleanBench_003Ed__75 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Part p;

			public Level lv;

			public Autoplay _003C_003E4__this;

			public int job;

			private _003C_003Ec__DisplayClass75_0 _003C_003E8__1;

			private Vector2 _003CtipOff_003E5__2;

			private float _003CgiveUp_003E5__3;

			private float _003Ct0_003E5__4;

			private string _003Ctool_003E5__5;

			private bool _003Csponge_003E5__6;

			private int _003Cturns_003E5__7;

			private bool _003CstalledHere_003E5__8;

			private List<Vector2> _003Cpts_003E5__9;

			private Vector2 _003Cgrab_003E5__10;

			private bool _003Cheld_003E5__11;

			private float _003Cpace_003E5__12;

			private int _003Cix_003E5__13;

			private float _003Cwas_003E5__14;

			private List<Vector2>.Enumerator _003C_003E7__wrap14;

			private Vector2 _003Cto_003E5__16;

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
			public _003CCleanBench_003Ed__75(int _003C_003E1__state)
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
		private sealed class _003CDragHome_003Ed__59 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Part p;

			public Level lv;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass59_0 _003C_003E8__1;

			private _003C_003Ec__DisplayClass59_1 _003C_003E8__2;

			private Vector2? _003Cat_003E5__2;

			private int _003Cdig_003E5__3;

			private Vector2 _003Cc_003E5__4;

			private Vector2 _003Cto_003E5__5;

			private float _003Ct0_003E5__6;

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
			public _003CDragHome_003Ed__59(int _003C_003E1__state)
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
		private sealed class _003CDriveHole_003Ed__58 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Part p;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass58_0 _003C_003E8__1;

			private float _003Ct0_003E5__2;

			private TweenTask _003Ct_003E5__3;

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
			public _003CDriveHole_003Ed__58(int _003C_003E1__state)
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
		private sealed class _003CDriveScrew_003Ed__57 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Part p;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass57_0 _003C_003E8__1;

			private float _003Ct0_003E5__2;

			private Vector2 _003Cend_003E5__3;

			private TweenTask _003Ct_003E5__4;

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
			public _003CDriveScrew_003Ed__57(int _003C_003E1__state)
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
		private sealed class _003CDriverTo_003Ed__54 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Autoplay _003C_003E4__this;

			public Level lv;

			public float moveSec;

			public Func<Vector2> target;

			private Vector2 _003Cgrab_003E5__2;

			private float _003Ct0_003E5__3;

			private Vector2 _003Cfrom_003E5__4;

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
			public _003CDriverTo_003Ed__54(int _003C_003E1__state)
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
		private sealed class _003CFlatten_003Ed__29 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public IEnumerator root;

			private Stack<IEnumerator> _003Cstack_003E5__2;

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
			public _003CFlatten_003Ed__29(int _003C_003E1__state)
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
		private sealed class _003CHoldScrew_003Ed__56 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Part p;

			public Level lv;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass56_0 _003C_003E8__1;

			private Vector2 _003Cat_003E5__2;

			private TweenTask _003Ct_003E5__3;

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
			public _003CHoldScrew_003Ed__56(int _003C_003E1__state)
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
		private sealed class _003CPlay_003Ed__44 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass44_0 _003C_003E8__1;

			private int _003Cjob_003E5__2;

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
			public _003CPlay_003Ed__44(int _003C_003E1__state)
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
		private sealed class _003CPlayBench_003Ed__45 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass45_0 _003C_003E8__1;

			public int job;

			private bool _003Ctook3_003E5__2;

			private bool _003CtookBadges_003E5__3;

			private bool _003CtookRebuild_003E5__4;

			private float _003CgiveUp_003E5__5;

			private Part _003Cwork_003E5__6;

			private Part _003Cnext_003E5__7;

			private TweenTask _003Ctt_003E5__8;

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
			public _003CPlayBench_003Ed__45(int _003C_003E1__state)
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
		private sealed class _003CPlayPersona_003Ed__5 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Autoplay _003C_003E4__this;

			public Persona ps;

			public PersonaReport rep;

			private _003C_003Ec__DisplayClass5_0 _003C_003E8__1;

			private float _003Ct0_003E5__2;

			private float _003ClastProgress_003E5__3;

			private float _003CgiveUp_003E5__4;

			private Dictionary<Part, int> _003CwrongOn_003E5__5;

			private int _003CdoneCount_003E5__6;

			private int _003Cstreak_003E5__7;

			private Part _003CcleaningPart_003E5__8;

			private float _003CcleanStart_003E5__9;

			private float _003Cstuck_003E5__10;

			private float _003Cm0_003E5__11;

			private float _003Cuntil_003E5__12;

			private Part _003Cbp_003E5__13;

			private (float left, string side) _003Cseen_003E5__14;

			private IEnumerator _003Cce_003E5__15;

			private Dictionary<int, float> _003Cfaced_003E5__16;

			private Dictionary<int, float> _003CstartLeft_003E5__17;

			private Dictionary<int, (float left, string name)> _003ClastLeft_003E5__18;

			private bool _003Cok_003E5__19;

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
			public _003CPlayPersona_003Ed__5(int _003C_003E1__state)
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
		private sealed class _003CRefinishBench_003Ed__69 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Part p;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass69_0 _003C_003E8__1;

			private float _003Ct0_003E5__2;

			private float _003Climit_003E5__3;

			private Vector2 _003CtipOff_003E5__4;

			private int _003Cempty_003E5__5;

			private string _003Cstage_003E5__6;

			private List<Vector2> _003Cpts_003E5__7;

			private Vector2 _003Cgrab_003E5__8;

			private bool _003Cspray_003E5__9;

			private List<Vector2>.Enumerator _003C_003E7__wrap9;

			private Vector2 _003Cto_003E5__11;

			private float _003Cw_003E5__12;

			private int _003Crub_003E5__13;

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
			public _003CRefinishBench_003Ed__69(int _003C_003E1__state)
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
		private sealed class _003CRunLive_003Ed__28 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Autoplay _003C_003E4__this;

			private IEnumerator _003Cit_003E5__2;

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
			public _003CRunLive_003Ed__28(int _003C_003E1__state)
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
		private sealed class _003CSlide_003Ed__70 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Autoplay _003C_003E4__this;

			public Vector2 a;

			public Vector2 b;

			public float sec;

			public Level lv;

			public int id;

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
			public _003CSlide_003Ed__70(int _003C_003E1__state)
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
		private sealed class _003CSolveRepair_003Ed__36 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Autoplay _003C_003E4__this;

			private float _003Ct0_003E5__2;

			private WebGameView _003Cpage_003E5__3;

			private MiniGameView _003Cview_003E5__4;

			private MiniSession _003Cses_003E5__5;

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
			public _003CSolveRepair_003Ed__36(int _003C_003E1__state)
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
		private sealed class _003CStyleAuto_003Ed__76 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Autoplay _003C_003E4__this;

			public int job;

			private _003C_003Ec__DisplayClass76_0 _003C_003E8__1;

			private Part _003Cp_003E5__2;

			private float _003CgiveUp_003E5__3;

			private Vector2 _003CtipOff_003E5__4;

			private Vector2? _003Csw_003E5__5;

			private List<Vector2> _003Cdry_003E5__6;

			private Vector2 _003Cgrab_003E5__7;

			private float _003Cy0_003E5__8;

			private float _003Cy1_003E5__9;

			private float _003Cx0_003E5__10;

			private float _003Cx1_003E5__11;

			private int _003Crows_003E5__12;

			private int _003Cr_003E5__13;

			private Vector2 _003Ca_003E5__14;

			private Vector2 _003Cb_003E5__15;

			private List<(int, int)>.Enumerator _003C_003E7__wrap15;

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
			public _003CStyleAuto_003Ed__76(int _003C_003E1__state)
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
		private sealed class _003CSwipeTurn_003Ed__12 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass12_0 _003C_003E8__1;

			private Vector2 _003Ca_003E5__2;

			private Vector2 _003Cb_003E5__3;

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
			public _003CSwipeTurn_003Ed__12(int _003C_003E1__state)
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
		private sealed class _003CTap_003Ed__68 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public int id;

			public Vector2 at;

			public Autoplay _003C_003E4__this;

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
			public _003CTap_003Ed__68(int _003C_003E1__state)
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
		private sealed class _003CTapGap_003Ed__67 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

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
			public _003CTapGap_003Ed__67(int _003C_003E1__state)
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
		private sealed class _003CTapPart_003Ed__53 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Part p;

			public Autoplay _003C_003E4__this;

			public Level lv;

			private _003C_003Ec__DisplayClass53_0 _003C_003E8__1;

			private Vector2? _003Cat_003E5__2;

			private TweenTask _003Ct_003E5__3;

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
			public _003CTapPart_003Ed__53(int _003C_003E1__state)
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
		private sealed class _003CTapPersona_003Ed__6 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Part p;

			public Autoplay _003C_003E4__this;

			public Level lv;

			public Persona ps;

			public PersonaReport rep;

			private _003C_003Ec__DisplayClass6_0 _003C_003E8__1;

			private Vector2 _003ChitAt_003E5__2;

			private Part _003Cunder_003E5__3;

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
			public _003CTapPersona_003Ed__6(int _003C_003E1__state)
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
		private sealed class _003CTapWork_003Ed__49 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Part p;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass49_0 _003C_003E8__1;

			private Vector2? _003Cat_003E5__2;

			private int _003Cf_003E5__3;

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
			public _003CTapWork_003Ed__49(int _003C_003E1__state)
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
		private sealed class _003CTurn_003Ed__46 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Part p;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass46_0 _003C_003E8__1;

			private TweenTask _003Ct_003E5__2;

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
			public _003CTurn_003Ed__46(int _003C_003E1__state)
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
		private sealed class _003CTurnHole_003Ed__47 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Level lv;

			public Part p;

			public Autoplay _003C_003E4__this;

			private _003C_003Ec__DisplayClass47_0 _003C_003E8__1;

			private TweenTask _003Ct_003E5__2;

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
			public _003CTurnHole_003Ed__47(int _003C_003E1__state)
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
		private sealed class _003CUntil_003Ed__40 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Autoplay _003C_003E4__this;

			public float max;

			public Func<bool> ok;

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
			public _003CUntil_003Ed__40(int _003C_003E1__state)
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
		private sealed class _003CWait_003Ed__39 : IEnumerator<object>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private object _003C_003E2__current;

			public Autoplay _003C_003E4__this;

			public float sec;

			private float _003Cuntil_003E5__2;

			private int _003Cguard_003E5__3;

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
			public _003CWait_003Ed__39(int _003C_003E1__state)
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

		public static bool MiniFull;

		public static readonly Persona[] Personas;

		private static readonly System.Random prng;

		private Part lastCarryGrabbed;

		private Part lastTapUnder;

		private Part lastCarried;

		private bool forcedClean;

		private readonly HashSet<Part> tinyNoted;

		public BenchGame game;

		public int fromJob;

		public int toJob;

		public string shotsDir;

		public int shotW;

		public int shotH;

		public string tag2;

		public float dt;

		public float clockMs;

		public int misses;

		public readonly StringBuilder log;

		public bool live;

		private float liveT0;

		public string acting;

		public Action<string, string> onMiss;

		public bool quickStart;

		public bool repairShot;

		private bool stallClean;

		public static bool HoldClean;

		private int screwCount;

		private bool tookClean;

		private bool tookStyle;

		private bool paintShot;

		private bool paintDoneShot;

		private bool rubShot;

		private int rubFrames;

		private int rubHandFrames;

		private static readonly string BleedDir;

		private readonly HashSet<string> bleedDone;

		public Func<Level, string, bool> shooter;

		private float Seconds => 0f;

		private float Now => 0f;

		private static float R01()
		{
			return 0f;
		}

		private Vector2 Jitter(Vector2 at, float r)
		{
			return default;
		}

		[IteratorStateMachine(typeof(_003CPlayPersona_003Ed__5))]
		public IEnumerator PlayPersona(Level lv, Persona ps, PersonaReport rep)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTapPersona_003Ed__6))]
		private IEnumerator TapPersona(Level lv, Part p, Persona ps, PersonaReport rep)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CCarryPersona_003Ed__7))]
		private IEnumerator CarryPersona(Level lv, Part p, Persona ps)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSwipeTurn_003Ed__12))]
		private IEnumerator SwipeTurn(Level lv)
		{
			return null;
		}

		private static float ScreenSize(Level lv, Part p)
		{
			return 0f;
		}

		private void ProbeTargets(Level lv, Persona ps, PersonaReport rep)
		{
		}

		private void Start()
		{
		}

		[IteratorStateMachine(typeof(_003CRunLive_003Ed__28))]
		private IEnumerator RunLive()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CFlatten_003Ed__29))]
		public static IEnumerator Flatten(IEnumerator root)
		{
			return null;
		}

		public void Log(string s)
		{
		}

		public void BeginLive()
		{
		}

		[IteratorStateMachine(typeof(_003CSolveRepair_003Ed__36))]
		private IEnumerator SolveRepair(Level lv)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CWait_003Ed__39))]
		private IEnumerator Wait(float sec)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CUntil_003Ed__40))]
		private IEnumerator Until(Func<bool> ok, float max = 15f)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPlay_003Ed__44))]
		public IEnumerator Play()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CPlayBench_003Ed__45))]
		public IEnumerator PlayBench(Level lv, int job)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTurn_003Ed__46))]
		private IEnumerator Turn(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTurnHole_003Ed__47))]
		private IEnumerator TurnHole(Level lv, Part p)
		{
			return null;
		}

		private Vector2? PointOn(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTapWork_003Ed__49))]
		private IEnumerator TapWork(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTapPart_003Ed__53))]
		private IEnumerator TapPart(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CDriverTo_003Ed__54))]
		private IEnumerator DriverTo(Level lv, Func<Vector2> target, float moveSec)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CHoldScrew_003Ed__56))]
		private IEnumerator HoldScrew(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CDriveScrew_003Ed__57))]
		private IEnumerator DriveScrew(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CDriveHole_003Ed__58))]
		private IEnumerator DriveHole(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CDragHome_003Ed__59))]
		private IEnumerator DragHome(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTapGap_003Ed__67))]
		private IEnumerator TapGap()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CTap_003Ed__68))]
		private IEnumerator Tap(Level lv, int id, Vector2 at)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CRefinishBench_003Ed__69))]
		private IEnumerator RefinishBench(Level lv, Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CSlide_003Ed__70))]
		private IEnumerator Slide(Level lv, int id, Vector2 a, Vector2 b, float sec)
		{
			return null;
		}

		private static string ArgAfter(string flag)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CBleedStroke_003Ed__74))]
		private IEnumerator BleedStroke(Level lv, Part p, int job, Vector2 tipOff)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CCleanBench_003Ed__75))]
		private IEnumerator CleanBench(Level lv, Part p, int job)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CStyleAuto_003Ed__76))]
		private IEnumerator StyleAuto(Level lv, int job)
		{
			return null;
		}

		private void Shot(int job, Level lv, string moment)
		{
		}
	}
}
