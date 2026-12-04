using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Text;
using System.Text.RegularExpressions;
using System.Threading.Tasks;
using Newtonsoft.Json.Linq;
using Unity.Collections;
using Unity.Jobs;
using UnityEngine;
using Unscrewed.Flow;
using Unscrewed.MiniGames;
using Unscrewed.UI;
using Unscrewed.UI.Style;

namespace Unscrewed.Gameplay
{
	public class Level
	{
		private class BadgeTag
		{
			public Part p;

			public Vector2 anchor;

			public Vector2 home;

			public Vector2 at;

			public string icon;

			public string kind;

			public List<string> more;
		}

		public sealed class StrokeKnobs
		{
			public enum Kind
			{
				Flow = 0,
				Pieces = 1,
				Loop = 2,
				Steady = 3
			}

			public readonly string Tool;

			public Kind Mode;

			public float SteadyHold;

			public float SteadyRise;

			public float SteadyFall;

			public float SteadyLevel;

			public float SteadyPitch;

			public float StepSlow;

			public float StepFast;

			public float LenSlow;

			public float LenFast;

			public float RiseSlow;

			public float RiseFast;

			public float PitchSlow;

			public float PitchFast;

			public float LevelSlow;

			public float LevelFast;

			public float TurnSlow;

			public float TurnFast;

			public float FadeIn;

			public float FadeOut;

			public bool Held => false;

			public StrokeKnobs(string tool)
			{
			}

			public void Reset()
			{
			}
		}

		public static class Strokes
		{
			public static readonly StrokeKnobs[] All;

			public static string Tool;

			public static float Speed;

			public static float Sweep;

			public static float Pitch;

			public static float Len;

			public static float Rise;

			public static float K;

			public static readonly Queue<float> Recent;

			public static StrokeKnobs Of(string tool)
			{
				return null;
			}

			public static void ResetAll()
			{
			}

			public static int Rate()
			{
				return 0;
			}
		}

		private sealed class LayJob
		{
			public Part p;

			public string id;

			public bool screw;

			public bool upright;

			public bool rolled;

			public bool settle;

			public bool physical;

			public Quaternion homeQuat;

			public Bounds box;

			public List<string> layTurn;

			public List<string> faceUp;

			public readonly List<(Matrix4x4 rel, Vector3[] v, Bounds lb)> meshes;

			public Task<LayDone> task;
		}

		private struct LayDone
		{
			public Quaternion q;

			public Bounds box;

			public Quaternion? pre;

			public Vector3 pivot;
		}

		private class Footprint
		{
			public float r;

			public float h;

			public float yaw;

			public float hx;

			public float hz;
		}

		private class PackView
		{
			public float[] dev;

			public float top;
		}

		private class ExPart
		{
			public Part p;

			public Vector3 slot;

			public Vector3 cRel;

			public Vector3 axis;

			public Vector3 spinAxis;

			public Vector3 hingeAxis;

			public Vector3 hingeRel;

			public float hingeDeg;

			public float phase;

			public float clickAt;

			public float clickLen;

			public float delay;

			public bool screw;

			public bool home;

			public bool left;

			public Vector3 offPrev;

			public Quaternion rotPrev;
		}

		private sealed class LedShow
		{
			public Renderer[][] lamps;

			public Color[] colors;

			public string mode;

			public float speed;

			public float strength;

			public float dur;

			public float after;

			public float t0;

			public float acc;
		}

		private enum HintKind
		{
			Out = 0,
			In = 1,
			Fix = 2
		}

		private class BtnHint
		{
			public Part p;

			public HintKind kind;

			public float at;

			public float sweepAt;

			public Transform ghost;
		}

		private class HoleBatch
		{
			public Transform parent;

			public GameObject go;

			public Mesh mesh;

			public readonly List<HoleMark> marks;

			public Color[] cols;

			public float[] fullA;

			public bool[] shown;
		}

		public struct HoleHitInfo
		{
			public bool known;

			public bool screw;

			public bool holds;

			public bool skip;

			public bool first;

			public string id;
		}

		private enum Mode
		{
			None = 0,
			Pending = 1,
			Rotate = 2,
			Pinch = 3,
			Drag = 4,
			Hold = 5,
			Driver = 6
		}

		private class Gesture
		{
			public Part dragPart;

			public Part takePart;

			public Mode mode;

			public float sx;

			public float sy;

			public float lx;

			public float ly;

			public float t;

			public float pinchD;

			public float pinchZ;

			public int id;
		}

		private class Hold
		{
			public Part p;

			public float t;

			public float at;

			public float since;

			public bool live;

			public bool back;
		}

		private class Pry
		{
			public Part p;

			public float t;

			public Vector3 at;

			public Vector3 outward;

			public Bounds box;
		}

		private class Follow
		{
			public Part p;

			public Vector3 at;

			public Vector3 axis;

			public float t;
		}

		private class Drv
		{
			public bool on;

			public float x;

			public float y;

			public float top;

			public float gt;

			public float lx;

			public float ly;

			public float rest;

			public float candT;

			public Part ghost;

			public Part cand;

			public Part fit;

			public Pry pry;

			public Vector2? pried;

			public Vector2 pryFrom;

			public Follow follow;
		}

		private struct ScrBox
		{
			public float x0;

			public float y0;

			public float x1;

			public float y1;

			public float pad;

			public Part part;

			public float Area => 0f;

			public bool Hits(float a0, float b0, float a1, float b1)
			{
				return false;
			}

			public float Inter(float a0, float b0, float a1, float b1)
			{
				return 0f;
			}
		}

		private sealed class LayHold
		{
			public Spot s;
		}

		private sealed class LaySearch
		{
			public Part p;

			public IEnumerator<bool> it;

			public LayHold res;

			public bool done;

			public int key;

			public int frames;

			public int lastFrame;

			public double ms;
		}

		private class Demo
		{
			public bool on;

			public bool done;

			public float x;

			public float y;

			public Part onScrew;

			public bool posed;
		}

		private sealed class PartWork
		{
			public readonly string key;

			public readonly Func<Part, bool> done;

			public readonly Action<Part> recall;

			public PartWork(string key, Func<Part, bool> done, Action<Part> recall)
			{
			}
		}

		private sealed class Memory
		{
			public readonly string key;

			public readonly Func<JToken> save;

			public readonly Func<JToken, IEnumerable<int>> load;

			public Memory(string key, Func<JToken> save, Func<JToken, IEnumerable<int>> load)
			{
			}

			public Memory(string key, Func<JToken> save, Action<JToken> load)
			{
			}
		}

		private sealed class MountMark
		{
			public Part part;

			public Part host;

			public GameObject go;

			public Texture2D tex;

			public Vector3 o;

			public Vector3 a;

			public Vector3 b;

			public bool gone;

			public Color32[] px;

			public bool dirty;
		}

		public struct Paint
		{
			public int hex;

			public string css;

			public string name;

			public int baseIx;

			public Vector4 fx;

			public string vi;

			public Paint(int hex, string css, string name, int baseIx = -1)
			{
				this.hex = 0;
				this.css = null;
				this.name = null;
				this.baseIx = 0;
				fx = default;
				vi = null;
			}
		}

		public class PatchyFind
		{
			public string part;

			public string partName;

			public string mesh;

			public string colour;

			public float share;

			public string where;

			public MeshFilter mf;
		}

		private struct RefPt
		{
			public Vector3 wp;

			public Vector3 wn;

			public Vector3 world;

			public Vector3 n;

			public float perWorld;
		}

		private class Drip
		{
			public Transform t;

			public Transform body;

			public Transform bulb;

			public Material m;

			public float r;

			public float age;

			public float left;

			public float gone;

			public RefPt at;
		}

		public class SharedTexelFind
		{
			public string part;

			public string partName;

			public Dirt.SharedTexels m;
		}

		private sealed class ShowScreen
		{
			public int W;

			public int H;

			public Material target;

			private Texture wasMap;

			private Texture wasEm;

			private RenderTexture rt;

			private RenderTexture outRt;

			private Mesh mesh;

			private Material vmat;

			private Texture2D pixels;

			public static ShowScreen On(Material m, Texture pic)
			{
				return null;
			}

			public void Draw(Action<VCanvas> fn)
			{
			}

			public void Pixels(Color32[] px)
			{
			}

			private void Show(Texture t)
			{
			}

			public void Restore()
			{
			}
		}

		private class Placed
		{
			public Transform decal;

			public float r;

			public bool onWant;

			public Material mat;

			public bool wiggling;

			public string id;

			public Part on;
		}

		private class StickerDragState
		{
			public string id;

			public Transform mesh;

			public Material mat;

			public Material ringMat;

			public bool ok;

			public bool noStick;

			public RaycastHit? hit;

			public float x;

			public float y;

			public Placed over;
		}

		public struct TeachHint
		{
			public Vector2 at;

			public Vector2 dir;

			public string text;

			public string gesture;

			public bool full;
		}

		private class ToolRig
		{
			public Transform outer;

			public Transform inner;

			public Transform tuft;

			public Renderer[] tip;

			public readonly List<Material> mats;

			public bool visible;

			public float yaw;

			public float innerX;

			public float innerZ;

			public float tuftX;

			public float tuftZ;

			public float tuftS;

			public float vInnerX;

			public float vInnerZ;

			public float vTuftX;

			public float vTuftZ;

			public Vector2 strokeV;

			public Vector2 strokeA;

			public void Show(bool on)
			{
			}
		}

		private class BusyWatch
		{
			public float since;

			public float movedAt;

			public Vector3 pos;

			public Vector3 scale;

			public Quaternion rot;
		}

		private struct ColliderBake : IJobParallelFor
		{
			[ReadOnly]
			public NativeArray<int> meshes;

			public MeshColliderCookingOptions options;

			public void Execute(int i)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1097_0
		{
			public BenchWorld W;

			public Part p;

			public Level _003C_003E4__this;

			public Vector2 home;

			internal void _003CDriverDemo_003Eb__2(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1097_1
		{
			public float fx;

			public float fy;

			public _003C_003Ec__DisplayClass1097_0 CS_0024_003C_003E8__locals1;

			internal void _003CDriverDemo_003Eb__3(float k)
			{
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003C_003Ec__DisplayClass1229_0
		{
			public float devSize;

			public Dictionary<int, Part> partOf;
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003C_003Ec__DisplayClass1229_1
		{
			public Vector3 c0;

			public Vector3 u;

			public Vector3 v;

			public Vector3 d;

			public float maxD;

			public float reach;

			public float full;

			public HashSet<int> mine;

			public Part p;

			public float gapMax;
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1229_3
		{
			public Vector3 n;

			public bool[] cells;

			internal float _003CMountMarkSteps_003Eb__3(Vector3 q)
			{
				return 0f;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1337_0
		{
			public Vector2 c;

			public Func<(float x, float y, bool want), float> _003C_003E9__1;

			internal float _003CHintStickers_003Eb__1((float x, float y, bool want) s)
			{
				return 0f;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass141_0
		{
			public bool reach;

			public Action<bool> _003C_003E9__0;

			internal void _003CDirtSteps_003Eb__0(bool ok)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1574_0
		{
			public int ROWS;

			public List<int[]> grid;

			public (int a, int b)[] piece;

			public (int, int)[][] SH;

			public int px;

			public int py;

			public int planX;

			public int planT;

			public Level _003C_003E4__this;

			public Color lcd;

			public int W;

			public int H;

			public Color lcd2;

			public int ox;

			public int oy;

			public int cell;

			public Color ink;

			public Color faint;

			public List<int> clearing;

			public int score;

			public float clearT;

			public float step;

			public Transform rot;

			public Transform pad;

			public ShowScreen S;

			public Func<int, bool> _003C_003E9__14;

			internal void _003CShowBrickgame_003Eb__6(float t, float k, float dt)
			{
			}

			internal bool _003CShowBrickgame_003Eb__14(int r)
			{
				return false;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1575_0
		{
			public Transform lever;

			public Vector3 l0;

			public Vector3 down;

			public List<Transform> slices;

			internal void _003CShowToaster_003Eb__0(float t, float k, float dt)
			{
			}

			internal void _003CShowToaster_003Eb__1(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1581_0
		{
			public Level _003C_003E4__this;

			public Transform dome;

			internal void _003CShowStarProjector_003Eb__0(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1583_0
		{
			public Level _003C_003E4__this;

			public Vector3 sc0;

			public float done;

			public int W;

			public int H;

			public (float, float)[] SPOTS;

			public string[] WORDS;

			public string[] COLS;

			public ShowScreen S;

			public Vector3 sc1;

			internal void _003CShowInstantCamera_003Eb__0(float t, float k, float dt)
			{
			}

			internal void _003CShowInstantCamera_003Eb__1(float t, float k, float dt)
			{
			}

			internal void _003CShowInstantCamera_003Eb__4(float t, float k, float dt)
			{
			}

			internal void _003CShowInstantCamera_003Eb__5(float t, float k, float dt)
			{
			}

			internal void _003CShowInstantCamera_003Eb__6(VCanvas c)
			{
			}

			internal void _003CShowInstantCamera_003Eb__7(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1594_0
		{
			public Transform cap;

			internal void _003CShowGachapon_003Eb__1(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1595_0
		{
			public Color32[] px;

			public ShowScreen S;

			internal void _003CShowTealTv_003Eb__0(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1598_0
		{
			public List<(Material m, Color c)> lit;

			internal void _003CShowKittyHeadset_003Eb__0(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1599_0
		{
			public Transform head;

			public Quaternion h0;

			public List<(Transform t, float s, float at)> puffs;

			internal void _003CShowCottonCandy_003Eb__0(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1600_0
		{
			public Transform jaw;

			public Quaternion j0;

			public bool down;

			public Level _003C_003E4__this;

			public Vector3 p0;

			internal void _003CShowDino_003Eb__0(float t, float k, float dt)
			{
			}

			internal void _003CShowDino_003Eb__1(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1601_0
		{
			public Level _003C_003E4__this;

			public ShowScreen S;

			public int score;

			public List<List<Material>> caps;

			public Dictionary<char, Transform> flips;

			public Transform plunger;

			public Vector3 p0;

			public Transform ball;

			public Action _003C_003E9__24;

			public Action _003C_003E9__26;

			internal Transform _003CShowPinball_003Eb__2(int i)
			{
				return null;
			}

			internal void _003CShowPinball_003Eb__21(VCanvas c)
			{
			}

			internal void _003CShowPinball_003Eb__9(float t, float k, float dt)
			{
			}

			internal void _003CShowPinball_003Eb__10()
			{
			}

			internal void _003CShowPinball_003Eb__11()
			{
			}

			internal void _003CShowPinball_003Eb__12()
			{
			}

			internal void _003CShowPinball_003Eb__13()
			{
			}

			internal void _003CShowPinball_003Eb__14()
			{
			}

			internal void _003CShowPinball_003Eb__15()
			{
			}

			internal void _003CShowPinball_003Eb__16()
			{
			}

			internal void _003CShowPinball_003Eb__17()
			{
			}

			internal void _003CShowPinball_003Eb__18()
			{
			}

			internal void _003CShowPinball_003Eb__24()
			{
			}

			internal void _003CShowPinball_003Eb__26()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1602_0
		{
			public Transform rec;

			public Quaternion r0;

			public List<(Material m, Color c)> lit;

			internal void _003CShowJukebox_003Eb__0(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1603_0
		{
			public List<(Material m, Color c)> lit;

			internal void _003CShowGamingPc_003Eb__0(float t, float k, float dt)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass1731_0
		{
			public Transform o;

			public Vector3 from;

			public Vector3 outDir;

			public Transform keep;

			public Vector3 keepW;

			public Vector3 keep0;

			public Vector3 off;

			internal void _003CTug_003Eb__0(float k)
			{
			}

			internal void _003CTug_003Eb__1(float k)
			{
			}

			internal void _003CTug_003Eb__2()
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass2078_0
		{
			public float total;

			public float move;

			public float at;

			public bool soft;

			public Part p;

			public Vector3 from;

			public Xf to;

			public Quaternion q0;

			public Vector3 axis;

			public float s0;

			public bool landed;

			public Level _003C_003E4__this;

			public bool tip;

			internal void _003CDrop_003Eb__0(float kk)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass2078_1
		{
			public float dur;

			public bool knocked;

			public float rockA;

			public _003C_003Ec__DisplayClass2078_0 CS_0024_003C_003E8__locals1;

			internal void _003CDrop_003Eb__1(float kk)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass2080_0
		{
			public Level _003C_003E4__this;

			public Part p;

			public Vector3 from;

			public Vector3 to;

			public int turns;

			internal void _003CRemove_003Eb__1(float k)
			{
			}

			internal void _003CRemove_003Eb__2(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass2084_0
		{
			public Part p;

			public Level _003C_003E4__this;

			public Vector3 from;

			public Vector3 seat;

			public int turns;

			public (Transform t, Material m) fade;

			public float fadeA;

			internal bool _003CInstall_003Eb__0(Part q)
			{
				return false;
			}

			internal Xf _003CInstall_003Eb__1()
			{
				return default;
			}

			internal void _003CInstall_003Eb__2(float k)
			{
			}

			internal void _003CInstall_003Eb__3(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass36_0
		{
			public Level _003C_003E4__this;

			public Part p;

			internal Xf _003CToBench_003Eb__0()
			{
				return default;
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass666_0
		{
			public Vector3 at;

			public Quaternion faceQ;

			public Part p;

			public float s;

			public TweenTask closed;

			public Vector3 p0;

			public float R;

			public float s0;

			internal Xf _003CFound_003Eb__0()
			{
				return default;
			}

			internal void _003CFound_003Eb__1()
			{
			}

			internal void _003CFound_003Eb__2(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003C_003Ec__DisplayClass864_0
		{
			public Part p;

			public Spot sp;

			public Vector3 fromPos;

			public float R;

			public Vector3 wAxis;

			public Quaternion fromQ;

			public Vector3 mid;

			public Vector3 arm;

			public float hop;

			public float y0;

			internal bool _003CFlipOnMat_003Eb__0(Part o)
			{
				return false;
			}

			internal void _003CFlipOnMat_003Eb__1(float k)
			{
			}

			internal void _003CFlipOnMat_003Eb__2(float k)
			{
			}

			internal void _003CFlipOnMat_003Eb__3(float k)
			{
			}
		}

		[CompilerGenerated]
		private sealed class _003CAllRigs_003Ed__348 : IEnumerable<ToolRig>, IEnumerable, IEnumerator<ToolRig>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private ToolRig _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Level _003C_003E4__this;

			private IEnumerator<ToolRig> _003C_003E7__wrap1;

			ToolRig IEnumerator<ToolRig>.Current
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
			public _003CAllRigs_003Ed__348(int _003C_003E1__state)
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
			IEnumerator<ToolRig> IEnumerable<ToolRig>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CBackOnStand_003Ed__51 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CBenchDone_003Ed__49 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			public Part p;

			private object _003C_003Eu__1;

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
		private struct _003CCheatSkipStep_003Ed__92 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private int _003Ck0_003E5__2;

			private object _003C_003Eu__1;

			private int _003Cguard_003E5__3;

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
		private struct _003CCheatSkipTear_003Ed__85 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private int _003Ck0_003E5__2;

			private int _003Cguard_003E5__3;

			private object _003C_003Eu__1;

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

		[CompilerGenerated]
		private sealed class _003CDirtSteps_003Ed__141 : IEnumerable<Task>, IEnumerable, IEnumerator<Task>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private Task _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass141_0 _003C_003E8__1;

			private Stopwatch _003Csw_003E5__2;

			private double _003CtReach_003E5__3;

			private double _003CtPic_003E5__4;

			private double _003CtHand_003E5__5;

			private int _003Ci_003E5__6;

			private Part _003Cp_003E5__7;

			private Dirt _003Cd_003E5__8;

			private double _003Ct1_003E5__9;

			private IEnumerator<Task> _003C_003E7__wrap9;

			private IEnumerator<bool> _003C_003E7__wrap10;

			Task IEnumerator<Task>.Current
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
			public _003CDirtSteps_003Ed__141(int _003C_003E1__state)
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

			private void _003C_003Em__Finally3()
			{
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<Task> IEnumerable<Task>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CDriverDemo_003Ed__1097 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public Level _003C_003E4__this;

			public string line;

			private _003C_003Ec__DisplayClass1097_1 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CDrop_003Ed__2078 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass2078_0 _003C_003E8__1;

			private _003C_003Ec__DisplayClass2078_1 _003C_003E8__2;

			private Xf _003Cfinal_003E5__2;

			private float _003CtipAng_003E5__3;

			private object _003C_003Eu__1;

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
		private struct _003CEnterStyle_003Ed__2123 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CFinish_003Ed__2124 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private TweenTask _003Cend_003E5__2;

			private object _003C_003Eu__1;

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
		private struct _003CFlipOnMat_003Ed__864 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass864_0 _003C_003E8__1;

			private Xf _003Cto_003E5__2;

			private object _003C_003Eu__1;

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
		private struct _003CFound_003Ed__666 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass666_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CFromBench_003Ed__50 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private Part _003Cp_003E5__2;

			private object _003C_003Eu__1;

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
		private struct _003CHintFromMat_003Ed__1128 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			public Part p;

			private object _003C_003Eu__1;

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
		private struct _003CHintStickers_003Ed__1337 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1337_0 _003C_003E8__1;

			private Part _003Cp_003E5__2;

			private List<string> _003Cids_003E5__3;

			private int _003Cput_003E5__4;

			private object _003C_003Eu__1;

			private IEnumerator<(float x, float y, bool want)> _003C_003E7__wrap4;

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
		private struct _003CInstall_003Ed__2084 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass2084_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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

		[CompilerGenerated]
		private sealed class _003CLayBandsSteps_003Ed__1016 : IEnumerable<bool>, IEnumerable, IEnumerator<bool>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private bool _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private LayHold res;

			public LayHold _003C_003E3__res;

			private float[] dev;

			public float[] _003C_003E3__dev;

			public Level _003C_003E4__this;

			private Part p;

			public Part _003C_003E3__p;

			private float B;

			public float _003C_003E3__B;

			private float T;

			public float _003C_003E3__T;

			private float[] yaws;

			public float[] _003C_003E3__yaws;

			private Footprint fp;

			public Footprint _003C_003E3__fp;

			private bool issue;

			public bool _003C_003E3__issue;

			private bool outline;

			public bool _003C_003E3__outline;

			private string tag;

			public string _003C_003E3__tag;

			private PackView _003Cview_003E5__2;

			private List<ScrBox> _003Cobst_003E5__3;

			private LayHold _003Ch_003E5__4;

			private List<(string name, float top, float bottom, bool up)>.Enumerator _003C_003E7__wrap4;

			private (string name, float top, float bottom, bool up) _003Cband_003E5__6;

			private float[] _003C_003E7__wrap6;

			private int _003C_003E7__wrap7;

			private float _003Cyaw_003E5__9;

			private IEnumerator<bool> _003C_003E7__wrap9;

			bool IEnumerator<bool>.Current
			{
				[DebuggerHidden]
				get
				{
					return false;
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
			public _003CLayBandsSteps_003Ed__1016(int _003C_003E1__state)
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

			[DebuggerHidden]
			IEnumerator<bool> IEnumerable<bool>.GetEnumerator()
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
		private sealed class _003CLayOverSteps_003Ed__1012 : IEnumerable<bool>, IEnumerable, IEnumerator<bool>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private bool _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private LayHold res;

			public LayHold _003C_003E3__res;

			public Level _003C_003E4__this;

			private Part p;

			public Part _003C_003E3__p;

			private float[] yaws;

			public float[] _003C_003E3__yaws;

			private Footprint fp;

			public Footprint _003C_003E3__fp;

			private float bottom;

			public float _003C_003E3__bottom;

			private float top;

			public float _003C_003E3__top;

			private List<ScrBox> obst;

			public List<ScrBox> _003C_003E3__obst;

			private bool outline;

			public bool _003C_003E3__outline;

			private bool issue;

			public bool _003C_003E3__issue;

			private PackView view;

			public PackView _003C_003E3__view;

			private BenchWorld _003CW_003E5__2;

			private float _003CL_003E5__3;

			private float _003CR_003E5__4;

			private List<(float sx, float line, float yaw, float k)> _003Ccands_003E5__5;

			private Dictionary<Part, int> _003Cmemo_003E5__6;

			private int _003Cmine_003E5__7;

			private int _003Ctries_003E5__8;

			private float[] _003C_003E7__wrap8;

			private int _003C_003E7__wrap9;

			private float _003Cyaw_003E5__11;

			private float _003Cex_003E5__12;

			private float _003Cez_003E5__13;

			private float _003Cline_003E5__14;

			private List<(float sx, float line, float yaw, float k)>.Enumerator _003C_003E7__wrap14;

			private (float sx, float line, float yaw, float k) _003Cc_003E5__16;

			bool IEnumerator<bool>.Current
			{
				[DebuggerHidden]
				get
				{
					return false;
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
			public _003CLayOverSteps_003Ed__1012(int _003C_003E1__state)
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
			IEnumerator<bool> IEnumerable<bool>.GetEnumerator()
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
		private sealed class _003CLayScanSteps_003Ed__1011 : IEnumerable<bool>, IEnumerable, IEnumerator<bool>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private bool _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private LayHold res;

			public LayHold _003C_003E3__res;

			public Level _003C_003E4__this;

			private Footprint fp;

			public Footprint _003C_003E3__fp;

			private float yaw;

			public float _003C_003E3__yaw;

			private bool up;

			public bool _003C_003E3__up;

			private float bottom;

			public float _003C_003E3__bottom;

			private float top;

			public float _003C_003E3__top;

			private List<ScrBox> obst;

			public List<ScrBox> _003C_003E3__obst;

			private bool outline;

			public bool _003C_003E3__outline;

			private bool issue;

			public bool _003C_003E3__issue;

			private PackView view;

			public PackView _003C_003E3__view;

			private bool strip;

			public bool _003C_003E3__strip;

			private BenchWorld _003CW_003E5__2;

			private float _003Cex_003E5__3;

			private float _003Cez_003E5__4;

			private float _003CL_003E5__5;

			private float _003CR_003E5__6;

			private float _003Cline_003E5__7;

			private List<float> _003Cxs_003E5__8;

			private int _003Cguard_003E5__9;

			private float _003Cpw_003E5__10;

			private float _003Cy0_003E5__11;

			private float _003Cy1_003E5__12;

			private float _003Clast_003E5__13;

			private int _003Ctried_003E5__14;

			private List<float>.Enumerator _003C_003E7__wrap14;

			private float _003Csx_003E5__16;

			bool IEnumerator<bool>.Current
			{
				[DebuggerHidden]
				get
				{
					return false;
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
			public _003CLayScanSteps_003Ed__1011(int _003C_003E1__state)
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
			IEnumerator<bool> IEnumerable<bool>.GetEnumerator()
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
		private sealed class _003CLayoutSteps_003Ed__1015 : IEnumerable<bool>, IEnumerable, IEnumerator<bool>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private bool _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private LayHold res;

			public LayHold _003C_003E3__res;

			private Part p;

			public Part _003C_003E3__p;

			public Level _003C_003E4__this;

			private BenchWorld _003CW_003E5__2;

			private Footprint _003Cfp_003E5__3;

			private bool _003Cissue_003E5__4;

			private float[] _003Cyaws_003E5__5;

			private float _003CT_003E5__6;

			private float _003CB_003E5__7;

			private LayHold _003Ch_003E5__8;

			private float[] _003Cdev_003E5__9;

			private IEnumerator<bool> _003C_003E7__wrap9;

			private PackView _003Csview_003E5__11;

			private List<ScrBox> _003Csobst_003E5__12;

			private float[] _003C_003E7__wrap12;

			private int _003C_003E7__wrap13;

			private float _003Cyaw_003E5__15;

			bool IEnumerator<bool>.Current
			{
				[DebuggerHidden]
				get
				{
					return false;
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
			public _003CLayoutSteps_003Ed__1015(int _003C_003E1__state)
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

			private void _003C_003Em__Finally3()
			{
			}

			private void _003C_003Em__Finally4()
			{
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<bool> IEnumerable<bool>.GetEnumerator()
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
		private sealed class _003CLoadParts_003Ed__1196 : IEnumerable<int>, IEnumerable, IEnumerator<int>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private int _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			private JToken t;

			public JToken _003C_003E3__t;

			public Level _003C_003E4__this;

			private IEnumerator<JToken> _003C_003E7__wrap1;

			private JToken _003Cj_003E5__3;

			private Part _003Cp_003E5__4;

			private JArray _003Cdone_003E5__5;

			private List<PartWork>.Enumerator _003C_003E7__wrap5;

			int IEnumerator<int>.Current
			{
				[DebuggerHidden]
				get
				{
					return 0;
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
			public _003CLoadParts_003Ed__1196(int _003C_003E1__state)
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

			[DebuggerHidden]
			IEnumerator<int> IEnumerable<int>.GetEnumerator()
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
		private sealed class _003CMountMarkSteps_003Ed__1229 : IEnumerable<bool>, IEnumerable, IEnumerator<bool>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private bool _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1229_0 _003C_003E8__1;

			private _003C_003Ec__DisplayClass1229_1 _003C_003E8__2;

			private _003C_003Ec__DisplayClass1229_3 _003C_003E8__3;

			private Stopwatch _003Cwatch_003E5__2;

			private int _003Cframe0_003E5__3;

			private List<(Part host, Bounds box)> _003ChostBoxes_003E5__4;

			private Dictionary<Part, float> _003Cspans_003E5__5;

			private int _003Cpi_003E5__6;

			private float _003CminU_003E5__7;

			private float _003CmaxU_003E5__8;

			private float _003CminV_003E5__9;

			private float _003CmaxV_003E5__10;

			private float _003Cspan_003E5__11;

			private Dictionary<Part, (bool[] cells, List<Vector3> pts, List<Vector3> nrm)> _003Chits_003E5__12;

			private Dictionary<Part, Dictionary<int, Vector3>> _003CcellAt_003E5__13;

			private int _003Ciy_003E5__14;

			private Dictionary<Part, (bool[] cells, List<Vector3> pts, List<Vector3> nrm)>.Enumerator _003C_003E7__wrap14;

			private KeyValuePair<Part, (bool[] cells, List<Vector3> pts, List<Vector3> nrm)> _003Ckv_003E5__16;

			private Vector3 _003Ccen_003E5__17;

			private float _003Ctol_003E5__18;

			private bool[] _003Cfine_003E5__19;

			bool IEnumerator<bool>.Current
			{
				[DebuggerHidden]
				get
				{
					return false;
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
			public _003CMountMarkSteps_003Ed__1229(int _003C_003E1__state)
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
			IEnumerator<bool> IEnumerable<bool>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CNextStylePart_003Ed__1327 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			public Part p;

			private object _003C_003Eu__1;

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

		[CompilerGenerated]
		private sealed class _003CPhotoHide_003Ed__947 : IEnumerable<Transform>, IEnumerable, IEnumerator<Transform>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private Transform _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Level _003C_003E4__this;

			private IEnumerator<ToolRig> _003C_003E7__wrap1;

			private Dictionary<Part, (Transform t, Material m)>.ValueCollection.Enumerator _003C_003E7__wrap2;

			private List<BtnHint>.Enumerator _003C_003E7__wrap3;

			Transform IEnumerator<Transform>.Current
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
			public _003CPhotoHide_003Ed__947(int _003C_003E1__state)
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

			private void _003C_003Em__Finally3()
			{
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<Transform> IEnumerable<Transform>.GetEnumerator()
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
		private sealed class _003CRecallSteps_003Ed__1190 : IEnumerable<int>, IEnumerable, IEnumerator<int>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private int _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Level _003C_003E4__this;

			private JObject kept;

			public JObject _003C_003E3__kept;

			private List<Memory>.Enumerator _003C_003E7__wrap1;

			private IEnumerator<int> _003C_003E7__wrap2;

			private List<Part>.Enumerator _003C_003E7__wrap3;

			int IEnumerator<int>.Current
			{
				[DebuggerHidden]
				get
				{
					return 0;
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
			public _003CRecallSteps_003Ed__1190(int _003C_003E1__state)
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

			private void _003C_003Em__Finally3()
			{
			}

			[DebuggerHidden]
			void IEnumerator.Reset()
			{
			}

			[DebuggerHidden]
			IEnumerator<int> IEnumerable<int>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CRemove_003Ed__2080 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			public Part p;

			private _003C_003Ec__DisplayClass2080_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CRunShow20_003Ed__1538 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public AsyncVoidMethodBuilder _003C_003Et__builder;

			public string key;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowAirFryer_003Ed__1593 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowBrickgame_003Ed__1574 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1574_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowBubbles_003Ed__1586 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowCdBoombox_003Ed__1590 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowCottonCandy_003Ed__1599 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1599_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowDino_003Ed__1600 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1600_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowEasyCube_003Ed__1592 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowGachapon_003Ed__1594 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1594_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowGamingPc_003Ed__1603 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1603_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowGramophone_003Ed__1591 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowInstantCamera_003Ed__1583 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1583_0 _003C_003E8__1;

			private Transform _003ClensT_003E5__2;

			private Transform _003Cpart_003E5__3;

			private object _003C_003Eu__1;

			private int _003Ci_003E5__4;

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
		private struct _003CShowJukebox_003Ed__1602 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1602_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowKittyHeadset_003Ed__1598 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1598_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowMiniArcade_003Ed__1604 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowMusicBox_003Ed__1596 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private Transform _003Cdancer_003E5__2;

			private object _003C_003Eu__1;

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
		private struct _003CShowPinball_003Ed__1601 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1601_0 _003C_003E8__1;

			private List<(float x, float z, float dt, Action ev)> _003Crun_003E5__2;

			private object _003C_003Eu__1;

			private int _003Ci_003E5__3;

			private Action _003Cev_003E5__4;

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
		private struct _003CShowScrewHoles_003Ed__2086 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowSpaceCat_003Ed__1597 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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
		private struct _003CShowStarProjector_003Ed__1581 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1581_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowTealTv_003Ed__1595 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1595_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CShowToaster_003Ed__1575 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1575_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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

		[CompilerGenerated]
		private sealed class _003CSkinRigs_003Ed__1834 : IEnumerable<ToolRig>, IEnumerable, IEnumerator<ToolRig>, IEnumerator, IDisposable
		{
			private int _003C_003E1__state;

			private ToolRig _003C_003E2__current;

			private int _003C_003El__initialThreadId;

			public Level _003C_003E4__this;

			private Dictionary<string, ToolRig>.ValueCollection.Enumerator _003C_003E7__wrap1;

			ToolRig IEnumerator<ToolRig>.Current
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
			public _003CSkinRigs_003Ed__1834(int _003C_003E1__state)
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
			IEnumerator<ToolRig> IEnumerable<ToolRig>.GetEnumerator()
			{
				return null;
			}

			[DebuggerHidden]
			IEnumerator IEnumerable.GetEnumerator()
			{
				return null;
			}
		}

		[StructLayout((LayoutKind)3)]
		[CompilerGenerated]
		private struct _003CStyleStep_003Ed__1305 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			private Part _003Cp_003E5__2;

			private Stopwatch _003CswStyle_003E5__3;

			private double _003CmsCoat_003E5__4;

			private object _003C_003Eu__1;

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
		private struct _003CToBench_003Ed__36 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Level _003C_003E4__this;

			public Part p;

			private _003C_003Ec__DisplayClass36_0 _003C_003E8__1;

			private Transform _003Cb_003E5__2;

			private bool _003CrepairNext_003E5__3;

			private TweenTask _003Cfly_003E5__4;

			private object _003C_003Eu__1;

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
		private struct _003CTug_003Ed__1731 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public string holdName;

			public Level _003C_003E4__this;

			private _003C_003Ec__DisplayClass1731_0 _003C_003E8__1;

			private object _003C_003Eu__1;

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
		private struct _003CTurnThenFit_003Ed__2090 : IAsyncStateMachine
		{
			public int _003C_003E1__state;

			public TweenTaskBuilder _003C_003Et__builder;

			public Part p;

			public Level _003C_003E4__this;

			private object _003C_003Eu__1;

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

		private static readonly Vector3[] AuditDirs;

		private Transform bench;

		private Part benchPart;

		private bool benchBusy;

		private bool taskOpen;

		private Part benchReturning;

		private readonly HashSet<Part> matHidden;

		private Dictionary<string, RepairState> repairPlan;

		private readonly Dictionary<string, int> repairStep;

		private readonly List<RepairState> repairsNow;

		private (Part p, bool paid)? landRepair;

		private static readonly string[] MiniKeys;

		private Transform benchDish;

		private bool benchDishLooked;

		private bool driverBenchHidden;

		private readonly Dictionary<Part, Vector2> badgeAt;

		private readonly List<BadgeTag> badgeTags;

		private readonly List<BadgeTag> badgeTagPool;

		private int badgeTagsUsed;

		private const float TURN_SELF = 7f;

		private const float NEAR_WAIT = 1.5f;

		private const float METER_FULL = 0.005f;

		private const float CLEAN_HOLD_DONE = 0.03f;

		private Part meterFullPart;

		private const float METER_HOLD = 0.5f;

		private float dueSince;

		private float dueAmt;

		private static readonly bool LiftClean;

		private readonly Dictionary<Part, Dirt> dirts;

		private readonly HashSet<Dirt> finishing;

		private readonly HashSet<Part> wasIn;

		private Vector3 lastWipe;

		private float lastDust;

		private float wrongToolAt;

		private float measureT;

		private float lastAmt;

		private float stuckScrub;

		private float scrubTime;

		private float scrubWin;

		private int rubHits;

		private Dirt scrubOf;

		private Part cleanDuePart;

		private float cleanDue;

		private bool turnAsk;

		private float cleanTouchAt;

		private int sidesDone;

		private static readonly string[] SideNames;

		private static readonly Vector3[] SideAxes;

		public static bool DirtLater;

		private IEnumerator<Task> dirtWork;

		private Task dirtWait;

		private Dirt dirtMaking;

		private double dirtSpent;

		private int dirtFrames;

		private TweenTask dirtDone;

		private int skippedDirt;

		public static bool OldMeter;

		public static bool OldEntryBox;

		private readonly Dictionary<Part, Vector3> faceAreas;

		private bool flipLessonDone;

		private float flyCarry;

		private float lastFlyAt;

		private float lastFlyEmit;

		private Part flyCentreFor;

		private Vector3 flyCentreLocal;

		private Color? lastFlyCol;

		private float lastWireTake;

		public static bool OldCleanFeel;

		private const float SPONGE_SIZE = 0.8f;

		private const float FEEL_STEP = 7f;

		private Vector2 feelAcc;

		private Vector2 feelLast;

		private Vector2 feelRef;

		private Vector2 feelDir;

		private float feelAt;

		private float feelOnDirtAt;

		private float lastSuds;

		private float scrubBuild;

		private float sweepSpeed;

		private float sweepLen;

		private float spongeSquash;

		private float spongeWob;

		private float spongeWobV;

		private float brushTX;

		private float brushTZ;

		private float brushTVX;

		private float brushTVZ;

		private int wobSign;

		private float lastWireTick;

		private const float RUB_HOLD = 0.15f;

		private Vector2 rubFrom;

		private float rubMovedAt;

		private static readonly Vector2[] HeadPts;

		private const float GRAIN_GAP = 0.025f;

		private const float GRAIN_K = 0.5f;

		private float rubTravel;

		private float grainNext;

		private float grainAt;

		private const float FLOW_K = 1f;

		private const float FLOW_ASK = 0.1f;

		private const float FLOW_FALL = 0.13f;

		private const float TURN_HOLD = 0.04f;

		private const float TURN_FALL = 0.03f;

		private string flowTool;

		private string flowBed;

		private float flowAskAt;

		private float flowTurnAt;

		private float flowK;

		private float flowCur;

		private float flowSweep;

		private float flowGate;

		private Vector2 flowTip;

		private Vector2 flowDir;

		private bool flowOn;

		private bool flowHasTip;

		private string bedName;

		private float bedTarget;

		private float bedCur;

		private float bedAt;

		private Part scrapeFor;

		private bool scrapeMetal;

		private bool bedCut;

		private static readonly Vector2 SPONGE_FACE;

		private static readonly Vector2 BRUSH_FACE;

		private float stampShare;

		public static bool BladeLog;

		private float bladeLogAt;

		public static float SCRAPER_K;

		public static float BLADE_STRETCH;

		private static readonly float BRUSH_K;

		private static readonly float SPONGE_K;

		private static readonly float SPONGE_SOFT;

		private static readonly float SPONGE_PAD;

		private static readonly float BRUSH_SOFT;

		private static readonly float BRUSH_STREAK;

		private static readonly float BRUSH_SHARE;

		private static readonly float BRUSH_TURN;

		private float footNarrowPx;

		private static double profPick;

		private static double profScrub;

		private static double profMarks;

		private static double profFrameMs;

		private static double profWorstMs;

		private static double profUpd0;

		private static double profWrap0;

		private static int profStamps;

		private static int profFrames;

		private static float profFor;

		private ToolRig airT;

		private ToolRig wireT;

		private ToolRig vacT;

		private ToolRig scraperT;

		private ToolRig sprayT;

		private readonly Dictionary<Part, string> toolOf;

		private const float AIR_SIZE = 0.8f;

		private const float VAC_SIZE = 0.55f;

		private const float WIRE_SIZE = 0.9f;

		private const float SPRAY_SIZE = 0.5f;

		public static float ScraperSizeNew;

		private static readonly Vector2 WIRE_FACE;

		private static readonly Vector2 VAC_FACE;

		private float airBuild;

		private Vector2 lastTip;

		private float lastBlow;

		private float lastFx2;

		private float lastWireFlake;

		private float lastAirMist;

		private float vacGulp;

		private Vector3? vacBase;

		private Transform vacBaseOf;

		private ToolRig fxOverRig;

		private LevelPlan.Entry plan;

		private readonly List<(Part part, string dep)> planUnlinked;

		private bool planRelinked;

		private readonly HashSet<string> teachRepair;

		private const float VAC_JOIN = 0.12f;

		private float vacOnAt;

		private bool vacRunning;

		private float sprayWet;

		private float lastThup;

		private bool sprayHiss;

		private Transform vacDust;

		private Material vacDustMat;

		private Material vacCupMat;

		private Color vacCup0;

		public static bool SprayOval;

		private Renderer[] airRends;

		private static readonly List<Vector3> vertScratch;

		private static readonly List<string> NoWords;

		private LayJob layJob;

		public static bool PhysicalRest;

		public static bool TipLanding;

		private float[] toolDish;

		private float[] toolSlot;

		private List<Vector2> toolLine;

		private ((float w, float h, Vector3Int cam) view, float dish, bool driver) toolKey;

		private Vector3? dishAt;

		private float dishR;

		private static readonly float[] CornerSx;

		private static readonly float[] CornerSz;

		private readonly Dictionary<long, bool> propCells;

		private (float w, float h, Vector3Int cam) propKey;

		public static bool NewMatOrder;

		public readonly List<string> matRuleLog;

		public static bool OldPick;

		private const float FREE_REACH = 24f;

		private static readonly Vector2[] takePts;

		private static readonly Regex GapName;

		private static readonly Regex HoldName;

		private static readonly string[] FaceNames;

		public static bool? ExplodeFinaleSet;

		private bool exThisWin;

		public static bool UseBakedFinale;

		private bool exBaking;

		private FinalePlans.Plan exBaked;

		private string exPlanHash;

		public static LevelPlan.Finale FinaleTest;

		private const float EX_RISE = 0.3f;

		private const float EX_POP_AT = 0.3f;

		private const float EX_OUT = 0.3f;

		private const float EX_HOLD = 1.1f;

		private const float EX_BACK = 0.25f;

		private const float EX_BEAT = 0.3f;

		private const float EX_CLICK = 0.4f;

		private const float EX_SETTLE = 0.35f;

		private const float EX_TILT = 55f;

		private const float EX_YAW = 10f;

		private const float EX_LIFT = 0.6f;

		private const float EX_WIDEN = 1.25f;

		private const float EX_STEP_MAX = 1f;

		private const float EX_TRAVEL_K = 0.45f;

		private const float EX_SCREW_K = 0.5f;

		private const float EX_OPEN_K = 0.4f;

		private const float EX_SQUASH = 0.96f;

		private const float EX_SQUASH_T = 0.09f;

		private const float EX_OVERSHOOT = 2.2f;

		private const float EX_OVER_K = 1.14f;

		private const float EX_KICK = 0.015f;

		private const float EX_STAGGER = 0.035f;

		private const float EX_CASCADE_MAX = 0.2f;

		private const float EX_WAIT_MAX = 0.36f;

		private readonly List<ExPart> exParts;

		private readonly List<Part> exGlow;

		private Bounds exBox;

		private bool explodeOn;

		private bool explodeSkipped;

		private bool explodeReplay;

		private bool explodeSnapped;

		private bool brandNewHeld;

		private float exTable;

		private float exTableK;

		private float exTableDist;

		private float exTableRise;

		private float exTableFall;

		private float explodeT;

		private float exLen;

		private float exSnapAt;

		private float exBackAt;

		private float exLastTick;

		private float exKickT;

		private float exKickBase;

		private float exFov0;

		private float exFovOpen;

		private float exDmax;

		private float exYaw;

		private float exTurn;

		private float exHold;

		private int exTicks;

		private int exOutTinks;

		private float exLastOutTink;

		private Quaternion exRestWorld;

		private Quaternion exFromWorld;

		private Quaternion exTiltW;

		private Vector3 exPos0;

		private Vector3 exPosW0;

		private Vector3 exPivot;

		private Vector3 exScale0;

		private Vector3 exCamRight;

		private Vector3 exCamUp;

		private Vector3 exToCam;

		private float exLift;

		private TweenTask explodeDone;

		public static float ExplodeHoldAt;

		private static readonly float[] TurnU;

		private static readonly float[] TurnDeg;

		private static readonly float[] TurnSlope;

		private static readonly int[] FixKind;

		private static readonly bool[] FixX;

		private static readonly float[] FixAmt;

		private static readonly Dictionary<Mesh, Vector3[]> exShapes;

		private static JObject finaleJson;

		private readonly List<(string part, int item, Material m, string png, Renderer r)> litScreens;

		private readonly List<(Material m, ScreenAnim a)> liveScreens;

		private readonly HashSet<Material> claimedScreens;

		private readonly List<(Material m, Color c, float blink, float t0)> liveLeds;

		private readonly List<UnityEngine.Object> finaleMade;

		private readonly List<Func<float, bool>> finaleFx;

		private readonly List<Action> finaleFxEnd;

		private List<JObject> finaleBeats;

		private bool[] finaleFired;

		private bool finaleOn;

		private bool finaleSkipped;

		private bool finaleCelebrated;

		private float finaleT;

		private float finaleLen;

		private float finaleCelebrateAt;

		private float finalePush;

		private float fov0;

		private TweenTask finaleCelebrate;

		private TweenTask finaleEnd;

		private float spinMult;

		public static bool FinaleDebug;

		public static bool FinalePush;

		private List<JObject> tuneWaves;

		private float tuneWaveAt;

		private readonly Dictionary<Part, Renderer[]> pulseRenderers;

		private static readonly int EmissiveFactorId;

		private readonly List<LedShow> ledShows;

		private MaterialPropertyBlock ledBlock;

		public readonly List<PartData> foundItems;

		private Part foundShown;

		private float foundSpin;

		private UiLayer foundCard;

		private Action foundClose;

		private Vector3 foundHome;

		private float foundScale;

		private Quaternion foundQ;

		private readonly List<BtnHint> btnHints;

		private readonly List<BtnHint> hintScratch;

		private Material btnGhostDepth;

		private Material btnGhostColor;

		private static Shader ghostShader;

		private int outlinedHintsKey;

		private static Material xrayMat;

		private readonly Dictionary<Renderer, Material[]> xrayOn;

		private int xrayKey;

		private readonly List<Part> outlineWaiting;

		private readonly List<Renderer> xrayIn;

		private readonly List<Renderer> xrayWant;

		private readonly Dictionary<Renderer, bool> dirtLayer;

		public const float HoleSizeDefault = 1f;

		public const float HoleDarkDefault = 0.5f;

		public const int HoleSeg = 20;

		public static readonly Color HoleRimDefault;

		public static readonly Color HoleCoreDefault;

		private const float HoleRimR = 0.43f;

		private const float HoleCoreR = 0.28f;

		public const int HoleVerts = 61;

		private List<HoleBatch> holeBatches;

		private readonly List<GameObject> holesAdded;

		private static Material holeMeshMat;

		private const int HoleQueue = 3050;

		private static readonly Color HoleGold;

		private static readonly Color HoleBrown;

		private readonly Dictionary<Part, GameObject> holes;

		private readonly Dictionary<Part, List<GameObject>> holesMore;

		private bool holesBuilt;

		private static Material holeCoreMat;

		private static Material holeRingMat;

		private static readonly Dictionary<Color, (Material ring, Material core)> holeTints;

		private static readonly Dictionary<Texture, Color[]> holePics;

		private const int HolePicS = 64;

		private static readonly Dictionary<Color, (Material ring, Material core)> holeTintsDeep;

		private static readonly Dictionary<Color, (Material ring, Material core)> holeTintsDark;

		private readonly Dictionary<int, Vector2> ptrs;

		private readonly Gesture g;

		private int turnId;

		private Vector2 turnLast;

		private static readonly bool NoTurn2;

		private Part outlined;

		private Part dragging;

		private float dragPlane;

		private Vector3 dragOffset;

		private Vector3 dragFree;

		private Vector3 dragGoal;

		private float dragYaw;

		private bool dragNear;

		private Quaternion dragQuat;

		private Vector3 spin;

		private float spinAt;

		private Vector2 rotPending;

		private bool snapPending;

		private int snapToken;

		private Hold hold;

		private readonly Drv drv;

		private float tipSpeed;

		private const float PRY_STILL = 90f;

		private Vector2 reach;

		private Vector3 reachOff;

		private Part pointedPart;

		private float pointedUntil;

		private (float t, float x, float y, string on, Part p)? lastTap;

		private (Part p, float at)? wrongTap;

		private float flipAt;

		private float nudgeIn;

		private float nudgeCheck;

		private float nudgeUntil;

		private bool screwNext;

		private Vector3? swayAxis;

		private float zoomShow;

		private float zoomVel;

		private bool zoomAnim;

		private bool firstZoomDone;

		private float firstZoomWheelAt;

		public static Func<float> Clock;

		private bool finaleTapWaits;

		private static readonly bool OldFlip;

		private bool dragFromDevice;

		private Vector2 pullFrom;

		private bool wrongFit;

		public static bool OldContact;

		private Part grabFor;

		private bool grabNone;

		private Vector2 grabAt;

		private float grabT;

		private Matrix4x4 grabPose;

		private Matrix4x4 grabCam;

		private float driverRemindAt;

		private static readonly float[] ShowSteps;

		private readonly List<(Part p, Vector3 at)> drvCands;

		private readonly List<(Part p, Vector3 at)> drvKeep;

		private readonly List<(Part p, Vector3 at)> drvHoles;

		private float holdTipAt;

		private int layNext;

		private float layQuiet;

		public bool TurnLocked;

		private const float LampSwitchSink = 0.18f;

		private bool lampOn;

		private bool lampSwitchedOff;

		private bool lampPowered;

		private float lampNagAt;

		private Transform lampCap;

		private bool lampCapLooked;

		private Vector3 lampCap0;

		private float lampSwSeenT;

		private float? lampSwSeenAt;

		public static bool LampAutoOff;

		private const float LampAutoOffAt = 3.2f;

		private const float LampFlickerFor = 1.8f;

		private float lampFlickerFrom;

		public static Func<bool> LampHoldDark;

		private bool lampTurned;

		private bool lampTurnEverShown;

		private Quaternion? lampTurnBase;

		private float lampTurnT;

		public static bool LayoutMat;

		private const float LAY_GAP = 8f;

		private const float LAY_DEV = 12f;

		private const float LAY_STEP = 6f;

		private readonly Dictionary<Part, string> layWhere;

		private const float OUTLINE_CELL = 8f;

		private const float LAY_OUTLINE = 8f;

		private readonly Dictionary<long, bool> outlineCells;

		private readonly RaycastHit[] outlineHits;

		public static bool LayFill;

		private LaySearch laySearch;

		private readonly Stopwatch laySw;

		private int refits;

		private int lessonDowns;

		public bool lessonHoldStill;

		public Action<Part, float> onDriverTip;

		public const int FlipLessonAt = 1;

		public const int ZoomLessonAt = 2;

		public float DblHandAt;

		private readonly Demo demo;

		private float hintIdle;

		private Part idleHinted;

		private float idleHintAt;

		private bool idleHintGhost;

		public const float IDLE_HINT = 7f;

		private float idleSweepAt;

		public const int FreeHintsUntil = 3;

		public const float IDLE_BLINK = 40f;

		private float idleBlinkUntil;

		private readonly List<(Transform o, Vector3 axis, float speed)> spinners;

		private bool opticsDone;

		private static JObject screensJson;

		public static bool ScreenDebug;

		private readonly List<Transform> pulsers;

		private readonly Dictionary<Transform, float> pulseBase;

		private static readonly Dictionary<string, Texture2D> screenTex;

		private static readonly Regex Optic;

		private const float MEMORY_EVERY = 1f;

		private List<PartWork> works;

		private List<Memory> memories;

		public Action<JObject> onRemember;

		private bool memoryDue;

		private float memoryIn;

		private string shape;

		private IEnumerator<int> recallWork;

		private TweenTask recallDone;

		private HashSet<string> cleanKept;

		private bool otherStage;

		public static bool MountMarksOn;

		public static string MarkDebug;

		private static int dbgRays;

		private static int dbgNoMine;

		private static int dbgGap;

		private static int dbgHost;

		private const int MARK_N = 28;

		private const int MARK_SUB = 4;

		private readonly List<MountMark> mountMarks;

		private bool mountMarksBuilt;

		private static Material markMat;

		private bool marksMade;

		private static RaycastHit[] markRayBuf;

		private static readonly List<RaycastHit[]> markRaySized;

		private static readonly Comparison<RaycastHit> ByDistance;

		private static int markRays;

		private readonly Dictionary<Part, GameObject> mounts;

		private bool mountsBuilt;

		public static bool MountMarks;

		private bool oldFirstBack;

		public static readonly Paint[] BasePaints;

		private static Paint[] palette;

		private static Paint[] jobPalette;

		private static Paint? jobPaint;

		private static int paletteFrom;

		private const float PAINT_DONE_AT = 0.97f;

		private Part stylePart;

		private string styleTab;

		private int paintPick;

		private int paintWantIx;

		private bool coatFinishing;

		private bool paintCanDone;

		private bool paintStartedShown;

		private float paintBest;

		private int paintStrokes;

		private int paintBestAt;

		private float paintTravel;

		private long paintCpuBrush;

		private long paintCpuUpdate;

		private int paintCpuFrames;

		private const float PAINT_MIN_TRAVEL = 1000f;

		private bool paintNoSamplesTold;

		private float paintLastStrokeAt;

		private float paintSwishAt;

		private float paintSwishSpeed;

		private Vector2 paintLastXY;

		private int paintQuarter;

		private bool paintSpotsShown;

		private float paintTickAt;

		private float paintSideTipAt;

		private float paintMeasureT;

		public string wrongPaint;

		public static bool OldPaintFace;

		private readonly HashSet<Part> coatsKept;

		private int paletteShown;

		private Quaternion? firstBackRot;

		public static bool StyleDebug;

		private Vector2 paintP0;

		private Vector2 paintP1;

		private bool paintHasP;

		public static bool OldStyleFrame;

		private const int PatchyLayer = 31;

		private readonly List<GameObject> patchyMarks;

		private Material patchyMat;

		private static Texture2D boardClean;

		public static bool RefinishAuto;

		private const int REFINISH_AUTO_MAX = 1;

		private const float CAN_SIZE = 0.8f;

		private const float SAND_SIZE = 0.8f;

		private const float SPRAY_RATE = 3f;

		private const float SPRAY_R = 0.32f;

		private const float SAND_R = 0.3f;

		private const float SAND_DONE = 0.8f;

		private const float COAT_DONE = 0.85f;

		private const int MAX_DRIPS = 4;

		private readonly HashSet<Part> refinishForced;

		private readonly Dictionary<Part, RefinishCoat> refinishes;

		private ToolRig canT;

		private ToolRig sandT;

		private bool sandDressed;

		private Transform canNose;

		private Part refPart;

		private string refStage;

		private float refStageAt;

		private float refSprayFrom;

		private float refHeldSince;

		private float refLastFx;

		private float refHissAt;

		private float refMeasure;

		private float refFlushAt;

		private float refLastGain;

		private float refBest;

		private float refStillAt;

		private float refLastRub;

		private float refShake;

		private float refShakeLen;

		private bool refHissing;

		private bool refDripTold;

		private int refShakes;

		private int refQuarter;

		private Vector2 refStillXY;

		private readonly List<RefPt> refPath;

		private readonly List<Drip> drips;

		private static bool? refBadgeArt;

		public static bool RestoreFx;

		private const float RESTORE_GLOW = 0.9f;

		private readonly Dictionary<Transform, int> restoreGen;

		public static bool ReviveLayer;

		public static bool RevivePush;

		private static JObject reviveJson;

		private float reviveLampK;

		private bool reviveOn;

		private bool reviveFloatOn;

		private bool revivePushOn;

		private float reviveT;

		private float reviveLift;

		private float reviveLand;

		private float reviveFov0;

		private float revivePush;

		private float revivePushK;

		private float reviveFloorY;

		private Vector3 reviveInner0;

		private readonly List<(float at, float h, float dur)> reviveHops;

		private float clockReadyAt;

		private float clockT;

		private float clockBackT;

		private Quaternion clockFrom;

		private Quaternion clockTo;

		private Quaternion? clockBackView;

		private bool clockTurned;

		private bool clockBackDone;

		private List<Material> lampGlobe;

		private List<Material> lampInner;

		private Color lampGlobeColour;

		private Color lampInnerColour;

		private bool bulbWasOut;

		private float lampLitAt;

		private const float SHOW_TURN = 1f;

		private bool showcaseOn;

		private bool showcaseHurry;

		private float showcaseT;

		private Quaternion scFrom;

		private Quaternion scRestLocal;

		private float scScale0;

		private float scWear0;

		private TweenTask showcaseDone;

		private readonly List<(CanvasGroup g, float alpha, bool blocks, bool added)> hiddenUi;

		private float uiFadeK;

		private float uiFadeTo;

		private static readonly Dictionary<string, float> ShowTime;

		private float show20Until;

		private List<(Material m, Color c)> poweredLit;

		private readonly Dictionary<Transform, Vector3> pressRest;

		private static Mesh cubeMesh;

		private static Mesh sphereMesh;

		private static Mesh[] hemi;

		private static UiLayer fxLayer;

		private static Font symFont;

		private static VCanvas showCtx;

		private static Texture2D toastTex;

		private static bool CameraDogeShow;

		private bool bubbleShow;

		private float bubbleNext;

		private bool slotsBuilt;

		private static Texture2D slotTex;

		private string stickerPack;

		private float stickerScale;

		private float stickerRot;

		private readonly List<Placed> placed;

		private StickerDragState stickerDrag;

		private static Mesh quadMesh;

		private static Mesh ringMesh;

		public static Action OpenStickerShop;

		public static Action OpenPaintShop;

		private int packsSeen;

		private static readonly int StickerId;

		private Part stickerViewOf;

		private string stickerView;

		private readonly List<UnityEngine.Object> stripMade;

		private const float BACK_DWELL = 0.45f;

		private Part backPart;

		private float backSince;

		private bool backArmed;

		private readonly Dictionary<Part, Renderer[]> softGlowRs;

		private readonly MaterialPropertyBlock softGlowBlock;

		private static readonly Color SoftGlowCol;

		private float tutRubAt;

		private const float TUT_RUB_CALM = 3f;

		public static bool OldTutRub;

		private const int SparkleUntil = 3;

		private const int SeatGhostUntil = 2;

		private readonly HashSet<Part> seatGhostShown;

		private int turnToken;

		private float? tutLineTopNow;

		private readonly HashSet<Part> rolledOnMat;

		private int brushDemoState;

		private float brushDemoT;

		private Part brushDemoPart;

		private string brushDemoLine;

		private static Sprite glintStar;

		private static Sprite glintDot;

		private static Sprite glintRing;

		private Part dirtyUpSeen;

		private GameObject seatGhost;

		private Part seatGhostOf;

		private Material seatGhostMat;

		public static bool TidyMat;

		private const float ROW_TOL = 0.02f;

		private float bareTapAt;

		private Vector2 bareTapXY;

		private readonly Dictionary<Part, ToolSkin> skinOf;

		private ToolSkin skinNow;

		private ToolRig skinRig;

		private readonly Dictionary<string, ToolRig> skinRigs;

		private readonly Dictionary<ToolRig, float> skinSize;

		private readonly Dictionary<ToolRig, Dictionary<string, (Transform t, Quaternion r0, Vector3 p0)>> skinNodes;

		private readonly Dictionary<ToolRig, Vector3> skinInner0;

		private readonly Dictionary<ToolRig, Vector3> skinInnerS0;

		private readonly Dictionary<ToolRig, Vector3> skinHandle;

		private readonly Dictionary<ToolRig, List<(Material m, Color c)>> skinColours;

		private readonly Dictionary<string, ToolSkinArt> skinArt;

		private ToolSkinFx skinFx;

		private AudioSource skinLoopSrc;

		private AudioSource[] skinShots;

		private int skinShotNext;

		private AudioClip skinLoopClip;

		private Vector3 skinHit;

		private Vector3 skinHitN;

		private Vector3 skinStrokeDir;

		private Vector3 skinPrevPos;

		private Vector2 skinUv;

		private float skinHitAt;

		private float skinHeld;

		private float skinStrokeLen;

		private float skinTakeAt;

		private float skinWet;

		private float skinHotAt;

		private float skinClothFxAt;

		private float skinClothBlinkAt;

		private float skinSq;

		private float skinSqV;

		private float skinWob;

		private float skinWobV;

		private float skinSway;

		private float skinSpin;

		private float skinShake;

		private float skinTurnAcc;

		private float skinDwell;

		private float skinAbsorb;

		private float skinFlut;

		private float skinFlutV;

		private float skinFlut2;

		private float skinFlut2V;

		private float skinLean;

		private Color skinAbsorbCol;

		private Vector3 skinLastDir;

		private Vector3 skinDwellAt;

		private float skinDabAt;

		private float skinPryAt;

		private float skinPuffAt;

		private Vector3 skinDabPt;

		private bool skinBurst;

		private Vector3 skinAimS;

		private Vector3 skinNozS;

		private bool skinAimSet;

		private bool skinNozSet;

		private float skinHoldK;

		private readonly Dictionary<ToolRig, (Vector3 tip, Vector3 axis, Vector3 body)> skinAimOf;

		private const bool CleanPorted = true;

		private const bool StylePorted = true;

		private const float TOOL_DX = -40f;

		private const float TOOL_DY = -96f;

		private const float REST_YAW = 0f;

		private const float REST_TILT = 0.45f;

		private static BenchUi ui;

		private static BenchToast toast;

		private static BenchWorld uiWorld;

		public static Camera UiDrawCam;

		private float uiW;

		private float uiH;

		private ToolRig brushT;

		private ToolRig spongeT;

		private ToolRig paintT;

		private string cleanTool;

		private bool toolHeld;

		private bool scrubMode;

		private int uiPtr;

		private Vector3 brushTarget;

		private float brushActive;

		private Vector3 brushVel;

		private float toolPop;

		private static readonly Dictionary<Mesh, Mesh> smoothHulls;

		private static readonly (float, float)[] ClearOffsets;

		private readonly List<Collider> clearCols;

		private readonly HashSet<Collider> toolOnCols;

		private readonly HashSet<Collider> paintCols;

		private readonly List<Collider> colsScratch;

		public static bool OldPaintBrush;

		private static readonly Stack<Material> sweepPool;

		private bool rebuildSwept;

		private float toolMoveAt;

		private static readonly float TOUCH_RATE;

		private static float lastScrubSfx;

		private readonly Dictionary<Part, (int ax, int plus)> battPole;

		private float vacFill;

		private float vacPrevLeft;

		private List<(Material m, Color c)> vacCupMats;

		public static int WatchdogFires;

		public static string WatchdogLast;

		private const float STUCK_SEC = 5f;

		public static readonly bool WatchdogOff;

		private readonly Dictionary<Part, BusyWatch> busyWatch;

		private float benchBusySince;

		private float taskOpenSince;

		private float hiddenSince;

		private AudioSource winSeqSrc;

		private bool finaleSeqOn;

		private const float HOLD = 0.55f;

		private const float HOLD_GRACE = 0.2f;

		private const float PRY = 0.55f;

		private const float PRY_SLIP = 16f;

		private const float DRIVER_REST = 0.25f;

		private const float TEAR_SHOW = 0.1f;

		private const float PULL_DWELL = 0.16f;

		private const float DRIVER_DWELL = 0.22f;

		private const float LIFT_PX = 70f;

		private const float CARRY_SCALE = 1.05f;

		private const float SCREW_REACH = 40f;

		private const float DESK_SHRINK = 0.85f;

		private const float DEVICE_SIZE = 0.92f;

		private const float FIRST_ZOOM_MAX = 1.18f;

		private const float FIRST_ZOOM_GIVE = 0.25f;

		private const float FIRST_ZOOM_PULL = 0.3f;

		private const bool NO_HEARTS = true;

		private static readonly Quaternion[] CleanViews;

		public readonly BenchWorld world;

		public readonly Hud hud;

		public readonly Tweens tw;

		public readonly int index;

		public bool replay;

		private List<Transform> powerShows;

		public readonly DeviceData data;

		public Phase phase;

		public readonly List<Part> parts;

		public static float ScrewK;

		private readonly Dictionary<string, Part> byId;

		private readonly Dictionary<Part, List<Part>> needs;

		private readonly Dictionary<Part, List<Part>> below;

		private readonly Dictionary<Collider, Part> colliderPart;

		public readonly Transform root;

		public readonly Transform device;

		private readonly Transform inner;

		private readonly Transform loose;

		private readonly Dictionary<Part, (Transform t, Material m)> ghosts;

		private readonly List<Part> deskOrder;

		private Transform contact;

		private Material contactMat;

		public DriverTool driver;

		public float radius;

		private float baseScale;

		private float trayK;

		private float zoom;

		private float idle;

		private float untouched;

		public float time;

		private float inputLockedUntil;

		private bool alive;

		private bool lost;

		public readonly int mistakeLimit;

		public (int mistakes, float seconds, float parSeconds, int replaced) stats;

		public readonly List<int> repairTiers;

		public Economy.Ask paintAsk;

		public Economy.Ask stickerAsk;

		private HashSet<Part> tearSet;

		public bool tearDone;

		private float tearShownAt;

		private bool skipped;

		private Quaternion startQuat;

		private readonly HashSet<Collider> propColliders;

		public Action onWin;

		public Action<bool> onMove;

		public Action<Part> onPartCleaned;

		public Func<bool> sheetNudging;

		public bool autoMode;

		private static MeshColliderCookingOptions? cookingOptions;

		private readonly HashSet<object> turning;

		private string[] chainSeen;

		private string[] rebuildSeen;

		private readonly List<(string a, string b, string[] screws)> chainJoints;

		private string[][] rebuildSteps;

		public static bool OldFall;

		private int misses;

		private float sheetTipUntil;

		private readonly Dictionary<Part, (string key, (List<Vector3> dirs, List<float> seen) faces)> faceCache;

		private int wrongRun;

		private Part whyNotPart;

		private int whyNotCount;

		private int missStreak;

		public const int MISS_TURN = 5;

		private readonly Dictionary<Part, (Vector3 rest, int gen)> shaking;

		private static readonly int EmissiveId;

		private readonly MaterialPropertyBlock mpb;

		private static readonly Color Gold;

		public static bool FreeGuides;

		private Part hintMemoP;

		private Phase hintMemoPhase;

		private bool hintMemoTear;

		private int hintMemoOut;

		private int hintMemoBusy;

		private float hintMemoAt;

		private Dictionary<string, RepairState> RepairPlan => null;

		public Part BenchPart => null;

		public bool TaskOpen => false;

		public bool BenchBusy => false;

		public bool SkippingTear { get; private set; }

		public bool CanSkipTear => false;

		public bool SkippingStep { get; private set; }

		public string StepNow => null;

		private bool FlipLessonHolds => false;

		private float EasyWipe => 0f;

		public string FeelNow => null;

		public string CleanToolNow => null;

		public bool CleaningNow => false;

		public Dirt BenchDirt => null;

		public bool FrontSideDone => false;

		public bool ToolHeld => false;

		public string CleanDebug => null;

		public float CleanLeft => 0f;

		private float SCRAPER_SIZE => 0f;

		private ToolRig CleanRig => null;

		public static bool ExplodeFinale => false;

		public bool ExplodePlaying => false;

		public string ExplodeInfo { get; private set; }

		public Vector4 ExplodeMarks => default;

		public bool FinalePlaying => false;

		public float FinaleTime => 0f;

		private float DevR => 0f;

		public bool FoundOpen => false;

		public bool ButtonHintOn => false;

		public Part ButtonHinted => null;

		public Transform ButtonHintGhost => null;

		public IEnumerable<Part> ButtonHintedAll => null;

		public bool ButtonHintReady => false;

		public int ProgressKey => 0;

		private Part ButtonHintOutlined => null;

		private float HoleSize => 0f;

		private float HoleDark => 0f;

		public static Material HoleMaterial => null;

		private bool GhostBlink => false;

		public bool HolesPreview { get; private set; }

		private bool DarkHoles => false;

		public bool Nudging => false;

		private static float Now => 0f;

		public int PointerCount => 0;

		private bool FirstZoom => false;

		public float MatFlipAt { get; private set; }

		public Vector3 ContactNow => default;

		public bool DragNearNow => false;

		public bool DriverOn => false;

		public bool Holding => false;

		public bool Dragging => false;

		public bool HoldingSomething => false;

		public bool HandsBusy => false;

		public bool IsLab => false;

		private bool IsLamp => false;

		public bool LampOn => false;

		public bool LampIntroDone => false;

		private string LampTurnWords => null;

		public bool Lost => false;

		public bool Alive => false;

		public int Refits => 0;

		public int LessonDowns => 0;

		public int Fingers => 0;

		public bool GestureOn => false;

		public bool Pinching => false;

		public bool Scrubbing => false;

		public bool Rotating => false;

		public float Untouched => 0f;

		public float Idle => 0f;

		public float InputLockedUntil => 0f;

		public float FlipAt => 0f;

		public float Zoom => 0f;

		public float SheetTipUntil => 0f;

		public bool AnyBusy => false;

		public Transform BenchTransform => null;

		public bool Assembling2 => false;

		private bool lessonDemoOn => false;

		public bool DemoOn => false;

		public bool DemoDone => false;

		public float HintIdle => 0f;

		public Part IdleHinted => null;

		private bool HintCalm => false;

		public float ScrewBlinkSeconds => 0f;

		public int HintsUsed { get; private set; }

		private Part IdleHintOutlined => null;

		private List<PartWork> Works => null;

		private List<Memory> Memories => null;

		public bool Rememberable => false;

		public string Shape => null;

		public bool Steady => false;

		public bool RecallFailed { get; private set; }

		public static Paint? JobPaint
		{
			get
			{
				return null;
			}
			private set
			{
			}
		}

		public static Paint[] PAINTS => null;

		private string DeviceKey => null;

		public Phase PhaseNow => Phase.Work;

		public string StyleTab => null;

		public bool StyleBusy => false;

		public int PaintWantIndex => 0;

		public int PaintPick => 0;

		public bool PaintCanDone => false;

		public Part StylePartNow => null;

		public bool RefinishingNow => false;

		public string RefinishStage => null;

		public bool DeviceTurning => false;

		private float ShowcaseTurn => 0f;

		private Mesh Cube => null;

		private Mesh Ball => null;

		public static bool StickerByPart => false;

		public bool StickerDragOk => false;

		public bool StickerDragging => false;

		public string StickerPack => null;

		public int StickerCount => 0;

		private bool TakeBackOn => false;

		private Vector2 BenchScreen => default;

		public bool ColourPicked => false;

		public bool StickerPlaced => false;

		public Vector2 InnerScreen => default;

		private bool DriverCaught => false;

		public bool HeadlineUp => false;

		public bool TutLineUp => false;

		private bool brushDemoOn => false;

		public bool BrushLessonOn => false;

		public string CleanSkinNow => null;

		public int SkinParticles => 0;

		public static BenchUi StyleUi => null;

		public static BenchToast Toast => null;

		public string CleanToolName => null;

		private bool AnyTwins => false;

		private static int SeqRate => 0;

		public (int done, int all) Steps { get; private set; }

		public bool HasStyleStep => false;

		private bool GuidesOn => false;

		public bool Busy => false;

		public bool Moving => false;

		public bool ShowingOff => false;

		public bool IdleOnly => false;

		public bool ToolWork => false;

		public int TearCount => 0;

		public int TornOut => 0;

		public IEnumerable<Part> TearSet => null;

		public bool IsAssembling => false;

		public Vector3 DriverTipOffset => default;

		private static Vector3[] BuildAuditDirs()
		{
			return null;
		}

		private Dictionary<Collider, Part> AuditOwners()
		{
			return null;
		}

		public void ShapeRays(out Dictionary<Part, Dictionary<Part, int>> block, out Dictionary<Part, Dictionary<Part, int>> rest, out Dictionary<Part, int> rays)
		{
			block = null;
			rest = null;
			rays = null;
		}

		public Dictionary<Part, List<Part>> ShapeNeeds(StringBuilder log = null)
		{
			return null;
		}

		private static List<Part> FindCycle(Dictionary<Part, Dictionary<Part, int>> g)
		{
			return null;
		}

		public static List<string> NeedsLines(Dictionary<Part, List<Part>> nd)
		{
			return null;
		}

		public string AuditLevel(bool fix = false)
		{
			return null;
		}

		public string AuditPlanLines(string needsLines, string screwAtLines)
		{
			return null;
		}

		private static string V3(Vector3 v)
		{
			return null;
		}

		private bool AuditSeen(Part p, Dictionary<Collider, Part> owner, out float best, out Part by)
		{
			best = default;
			by = null;
			return false;
		}

		public string AuditRemoval(Dictionary<Part, List<Part>> nd = null, Dictionary<Part, Vector3> moved = null)
		{
			return null;
		}

		private bool AuditMoveScrew(Part s, Dictionary<Collider, Part> owner, out Vector3 at)
		{
			at = default;
			return false;
		}

		public string ScrewSizes()
		{
			return null;
		}

		public string ExteriorShares()
		{
			return null;
		}

		private float AuditSight(Part p, Vector3 dir, Dictionary<Collider, Part> owner, out Part by)
		{
			by = null;
			return 0f;
		}

		private List<RepairState> RepairsOf(string id)
		{
			return null;
		}

		private List<RepairState> RepairsInto(string id, List<RepairState> into)
		{
			return null;
		}

		private RepairState CurrentRepair(Part p)
		{
			return null;
		}

		private int RepairsAfter(Part p)
		{
			return 0;
		}

		private Transform Bench()
		{
			return null;
		}

		private string NextNeed(Part p)
		{
			return null;
		}

		private float BenchFit(Part p)
		{
			return 0f;
		}

		private Xf BenchXf(Part p)
		{
			return default;
		}

		private Quaternion BroadFaceTurn(Part p)
		{
			return default;
		}

		[AsyncStateMachine(typeof(_003CToBench_003Ed__36))]
		private TweenTask ToBench(Part p)
		{
			return null;
		}

		private void NextBenchTask(Part p)
		{
		}

		private void RunWires(Part p)
		{
		}

		private int MiniMeeting(string key)
		{
			return 0;
		}

		public static int MiniMeetingAt(string key, int lv)
		{
			return 0;
		}

		public static int MiniJob(int lv, bool teach)
		{
			return 0;
		}

		public static HashSet<string> RulesOf(LevelPlan.Task t)
		{
			return null;
		}

		private string NewRules(string game, string part)
		{
			return null;
		}

		private static string RepairGameFor(int job, int slot, Part p)
		{
			return null;
		}

		public void Replace(bool paid = false)
		{
		}

		private void Mended(Part p)
		{
		}

		[AsyncStateMachine(typeof(_003CBenchDone_003Ed__49))]
		private TweenTask BenchDone(Part p)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CFromBench_003Ed__50))]
		private TweenTask FromBench()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CBackOnStand_003Ed__51))]
		private TweenTask BackOnStand(Part p)
		{
			return null;
		}

		public (Transform, List<Transform>) PutAway()
		{
			return default;
		}

		private void TickMatHide()
		{
		}

		private string TaskIcon(Part p, string need)
		{
			return null;
		}

		private static string GameIcon(string g)
		{
			return null;
		}

		private List<string> MoreIcons(Part p, string need, List<string> o = null)
		{
			return null;
		}

		private BadgeTag NewBadgeTag(Part p, Vector2 anchor, Vector2 pos, string icon, string kind, string need)
		{
			return null;
		}

		private void DrawBadges()
		{
		}

		private static void SpreadBadges(List<BadgeTag> tags, float size, float minX, float maxX, float minY, float maxY)
		{
		}

		private Part BadgeHit(float x, float y)
		{
			return null;
		}

		public void OpenRepair()
		{
		}

		public Vector2? BadgeOf(Part p)
		{
			return null;
		}

		public void CheatWin()
		{
		}

		public int IsolateBroken()
		{
			return 0;
		}

		[AsyncStateMachine(typeof(_003CCheatSkipTear_003Ed__85))]
		public TweenTask CheatSkipTear()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CCheatSkipStep_003Ed__92))]
		public TweenTask CheatSkipStep()
		{
			return null;
		}

		public float DirtLeft(Part p)
		{
			return 0f;
		}

		public List<(int, float, string, float)> SidesNow(Part p)
		{
			return null;
		}

		public (float, string) DirtSeen(Part p)
		{
			return default;
		}

		private Dirt DirtOf(Part p)
		{
			return null;
		}

		public TweenTask DirtDone()
		{
			return null;
		}

		private void InitDirt()
		{
		}

		public void StepDirt(double ms)
		{
		}

		public void FinishDirt()
		{
		}

		private void NextDirtStep()
		{
		}

		private void DropDirtWork()
		{
		}

		private LevelPlan.Task DirtPlanTask(Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CDirtSteps_003Ed__141))]
		private IEnumerable<Task> DirtSteps()
		{
			return null;
		}

		private bool Cleaning()
		{
			return false;
		}

		private void ShowCleaning(Part p)
		{
		}

		private void CleanMeter(Part p)
		{
		}

		private static float ShownLeft(Dirt d)
		{
			return 0f;
		}

		private static Vector3 U3(Vector3 v)
		{
			return default;
		}

		private Quaternion SquareTurn(Quaternion partQ, Vector3 dir, Vector3? size, Vector3? natUp)
		{
			return default;
		}

		private Vector3 NaturalUp(Part p)
		{
			return default;
		}

		private Quaternion? DirtyFaceTurn(Part p)
		{
			return null;
		}

		private Vector3 PartSize(Part p)
		{
			return default;
		}

		private Vector3 FaceAreas(Part p)
		{
			return default;
		}

		private Vector3? EntrySide(Part p)
		{
			return null;
		}

		private void FaceDirtySide(Part p, bool byPlayer = false, bool first = false)
		{
		}

		private void ScrubAt(float x, float y, bool place = true, bool streak = false)
		{
		}

		private void FlyDirt(Dirt d, RaycastHit hv, Vector3 stroke)
		{
		}

		private float ToolReach()
		{
			return 0f;
		}

		private float ScrubRadius(Dirt d, RaycastHit hit)
		{
			return 0f;
		}

		public static float ScrubReachK(string tool, float spongeK)
		{
			return 0f;
		}

		public static float ScrubTexels(Dirt d, RaycastHit hit, float reach, bool sponge)
		{
			return 0f;
		}

		private float ToolSizeK(ToolRig b)
		{
			return 0f;
		}

		private float SweepK()
		{
			return 0f;
		}

		public static float EasyWipeAt(int index)
		{
			return 0f;
		}

		private float FeelStrength()
		{
			return 0f;
		}

		private float FeelStrengthRaw()
		{
			return 0f;
		}

		public static float FeelOf(string cleanTool, float scrubBuild, float airBuild, float sweepK, float sweepLen)
		{
			return 0f;
		}

		private void FeelTip(float x, float y)
		{
		}

		private static void FeelSfx(string name, float gap, float k)
		{
		}

		private static void FeelSfx(string name, float gap, float k, float pitch)
		{
		}

		private void NoteRub(Vector2 tip, bool fresh = false)
		{
		}

		private void RubSfx(string name, float gap, float k, float pitch = 1f)
		{
		}

		private bool BrushHeadOn(Part p, Dirt d, float x, float y)
		{
			return false;
		}

		private void SpongeGrain(string bed, float k)
		{
		}

		private void StrokeFlow(string tool, string bed, float k, float sweep, Vector2 tip)
		{
		}

		private void TickFlow(float dt)
		{
		}

		private void FlowLayer(float k, float pitch)
		{
		}

		private void ToolBed(string name, float k)
		{
		}

		private void TickBed(float dt)
		{
		}

		private void TickFeel(float dt)
		{
		}

		private void CleanToolPose(ToolRig b, float dt, float lean, float restTilt, Vector3 lv)
		{
		}

		private static void Settle(ref float x, ref float v, float to, float w, float dt)
		{
		}

		private static float ArgF(string name, float or)
		{
			return 0f;
		}

		private float ScrubStepPx()
		{
			return 0f;
		}

		private bool ScrubShaped(Dirt d, RaycastHit hv)
		{
			return false;
		}

		private static long ProfNow()
		{
			return 0L;
		}

		private static double ProfSince(long t0)
		{
			return 0.0;
		}

		private void TickCleanProf()
		{
		}

		private void LogCleanProf()
		{
		}

		private void TickClean(float dt)
		{
		}

		private Vector3 ToCamPart(Part p)
		{
			return default;
		}

		private static Vector3 Dirt3(Vector3 v)
		{
			return default;
		}

		private void TickTurnTip()
		{
		}

		private void TickJob1Flip()
		{
		}

		private void CleanUp(Part p)
		{
		}

		public void AutoFaceDirty()
		{
		}

		public void AutoTurnDirty()
		{
		}

		public void AutoTurnOver()
		{
		}

		public void AutoCleanUp()
		{
		}

		public Vector2? ToolScreen()
		{
			return null;
		}

		public (Vector2, float)? BenchPartScreen()
		{
			return null;
		}

		public string CleanWhy()
		{
			return null;
		}

		public List<Vector2> DirtyScreenPoints(int n = 9)
		{
			return null;
		}

		public void ShowToast(string text, float ms)
		{
		}

		public string CleanToolOf(Part p)
		{
			return null;
		}

		private string ToolFor(Part p)
		{
			return null;
		}

		private ToolRig RigOf(string tool)
		{
			return null;
		}

		private void FxOverTool()
		{
		}

		[IteratorStateMachine(typeof(_003CAllRigs_003Ed__348))]
		private IEnumerable<ToolRig> AllRigs()
		{
			return null;
		}

		private static string ToolIcon(string tool)
		{
			return null;
		}

		private string ToolUse(string tool)
		{
			return null;
		}

		private void DirtyLids()
		{
		}

		private void ApplyMatte()
		{
		}

		public static bool TooSmallToTake(Vector3 size, float devR)
		{
			return false;
		}

		private void ApplyPlan()
		{
		}

		private void TickPlanRelink()
		{
		}

		private void ApplyToolOverrides()
		{
		}

		private void InitNewToolRigs(CleanToolArt art)
		{
		}

		public void DressToolKit()
		{
		}

		private void NewToolTip()
		{
		}

		private Vector2 FaceOf(string tool)
		{
			return default;
		}

		private void NewToolStartSfx()
		{
		}

		private void VacOff()
		{
		}

		private void SprayHiss(bool on)
		{
		}

		private void VacDustBed()
		{
		}

		private void TickAir(float dt)
		{
		}

		private bool ScrubNewTool(Dirt d, RaycastHit hv)
		{
			return false;
		}

		private Vector3 BlowDir(RaycastHit hv)
		{
			return default;
		}

		private void SprayJet(Vector3 nose, Vector3 at, float size)
		{
		}

		private void Jet(ToolRig rig, Vector3 at, float size, Color c)
		{
		}

		private bool NewToolFx(Dirt d, RaycastHit hv, Vector3 stroke)
		{
			return false;
		}

		private static float OverlapDepth(Foot a, Foot b)
		{
			return 0f;
		}

		private static (float, float) Extents(float hx, float hz, float yaw)
		{
			return default;
		}

		private List<Vector3> HomeVerts(Part p, int cap)
		{
			return null;
		}

		private Quaternion SquareUp(Part p)
		{
			return default;
		}

		private static Quaternion SquareUpOf(List<Vector3> pts)
		{
			return default;
		}

		private Bounds LayBox(Part p, Quaternion q)
		{
			return default;
		}

		private static Bounds LayBoxOf(List<Vector3> verts, Bounds box, Quaternion q)
		{
			return default;
		}

		private (Quaternion, Bounds) Lay(Part p)
		{
			return default;
		}

		private LayJob GatherLay(Part p)
		{
			return null;
		}

		private static List<Vector3> HomeVertsOf(LayJob j, int cap)
		{
			return null;
		}

		private static LayDone ComputeLay(LayJob j)
		{
			return default;
		}

		private (Quaternion, Bounds) ApplyLay(Part p, LayDone d)
		{
			return default;
		}

		private bool TakeLay(bool wait)
		{
			return false;
		}

		private static bool Named(List<string> l, string id)
		{
			return false;
		}

		private static bool Prefixed(List<string> l, string id)
		{
			return false;
		}

		private Quaternion Rest(Part p, Quaternion q)
		{
			return default;
		}

		private Quaternion Rest(Part p, Quaternion q, out Vector3 pivot)
		{
			pivot = default;
			return default;
		}

		private static Quaternion RestOf(List<Vector3> vs, Quaternion q, out Vector3 pivot)
		{
			pivot = default;
			return default;
		}

		private static List<Vector2> Hull2(List<Vector2> pts)
		{
			return null;
		}

		private static Vector2 NearestOnHull(List<Vector2> h, Vector2 c, out bool inside)
		{
			inside = default;
			return default;
		}

		private Quaternion Settle(Part p, Quaternion q)
		{
			return default;
		}

		private static Quaternion SettleOf(List<Vector3> verts, Bounds box, Quaternion q)
		{
			return default;
		}

		private Footprint FootprintOf(Part p)
		{
			return null;
		}

		private float StackGap()
		{
			return 0f;
		}

		private (float, float) StackAt(Part p, Foot f, float baseY)
		{
			return default;
		}

		private float? SurfaceAt(float x, float z, float ex, float ez, bool gap = false)
		{
			return null;
		}

		private bool InToolStrip(float x, float z, float ex, float ez)
		{
			return false;
		}

		private bool OnScreen(float x, float z, float ex, float ez, float h, bool tools = false)
		{
			return false;
		}

		private bool ClearOfTools(float x0, float y0, float x1, float y1)
		{
			return false;
		}

		private Vector2? NearestClear(float x, float z, float ex, float ez, float h)
		{
			return null;
		}

		private static float Hyp(float a, float b)
		{
			return 0f;
		}

		private Spot ScrewSpot(Part p)
		{
			return null;
		}

		private void FollowDish()
		{
		}

		private Spot FindSpot(Part p)
		{
			return null;
		}

		private PackView MakePackView()
		{
			return null;
		}

		private (float, float, float, float) ScreenBox(float x, float z, float ex, float ez, float h)
		{
			return default;
		}

		private float PileUp(List<(Spot s, Part q)> list, PackView view = null)
		{
			return 0f;
		}

		private (float, float, Vector3Int) ViewKey()
		{
			return default;
		}

		private bool HiddenByProps(float x, float z, float ex, float ez, float h)
		{
			return false;
		}

		private bool PackFits(float x, float z, float ex, float ez, float h, bool issue, PackView view, bool strip)
		{
			return false;
		}

		private (float, float, float)? PackPlace(Part p, List<Foot> others, float gap, PackView view)
		{
			return null;
		}

		private Spot PackedSpot(Part p)
		{
			return null;
		}

		private bool HiddenByDevice(float x, float z, float h)
		{
			return false;
		}

		private Spot TidySpot(Part p, int side, float yaw)
		{
			return null;
		}

		private Spot NeatSpot(Part p, Vector3 at, float yaw, int side)
		{
			return null;
		}

		private Spot DropSpot(Part p, Vector3 c, float yaw, bool byHand = false)
		{
			return null;
		}

		private Spot OverLater(Part p, float x, float z, float yaw, Footprint fp, Dictionary<Part, int> memo)
		{
			return null;
		}

		private Vector2? NudgeFree(Part p, float x, float z, float yaw, Footprint fp, float ex, float ez)
		{
			return null;
		}

		private void Settle()
		{
		}

		private RaycastHit? FirstHit(float x, float y, Func<Part, bool> which)
		{
			return null;
		}

		private Part PickPart(float x, float y)
		{
			return null;
		}

		private bool ScrewVisible(Part p)
		{
			return false;
		}

		private bool ScrewSeen(Part p)
		{
			return false;
		}

		private Part Nearest(float x, float y, List<(Part p, Vector3 at)> cands, float maxPx)
		{
			return null;
		}

		private Part Nearest(float x, float y, IEnumerable<(Part p, Vector3 at)> cands, float maxPx)
		{
			return null;
		}

		private Part FatPick(float x, float y, Func<Part, bool> ok)
		{
			return null;
		}

		private Part ResolveTake(float x, float y)
		{
			return null;
		}

		public Part ResolveTakeAt(float x, float y, bool old)
		{
			return null;
		}

		public string TapOutcome(float x, float y, bool old)
		{
			return null;
		}

		private Part InstallableUnder(float x, float y)
		{
			return null;
		}

		public Part MatGrabAt(float x, float y)
		{
			return null;
		}

		private int RebuildRank(Part p, Dictionary<Part, int> memo)
		{
			return 0;
		}

		private bool CoversSooner(Part p, Foot f, Dictionary<Part, int> memo)
		{
			return false;
		}

		public string MatStackReport()
		{
			return null;
		}

		private Part FreeNear(float x, float y, Func<Part, bool> ready)
		{
			return null;
		}

		private void CheckToolFits(Part p, string tool)
		{
		}

		private static string LookName(Dirt d)
		{
			return null;
		}

		private Dictionary<string, string> OldLookTasks()
		{
			return null;
		}

		public static List<MeshFilter> DirtMeshesFor(Transform obj, List<MeshFilter> fileMeshes, IEnumerable<Renderer> model, LevelPlan.Task pt, int index, IEnumerable<MeshFilter> carried = null)
		{
			return null;
		}

		public static void ApplyDirtTask(Dirt d, LevelPlan.Task pt)
		{
		}

		private void SizeDirt(Dirt d, LevelPlan.Task pt, string tool)
		{
		}

		public static float ToolReachK(string tool)
		{
			return 0f;
		}

		public static float ReachInDevice(DeviceData data, LevelPlan.Entry plan, string tool)
		{
			return 0f;
		}

		private string FinaleHash()
		{
			return null;
		}

		public FinalePlans.Plan BakeFinale()
		{
			return null;
		}

		private static float TurnAngle(float u)
		{
			return 0f;
		}

		private static float ExOutBack(float k, float s = 2.2f)
		{
			return 0f;
		}

		private static Vector3 ExDir(string s)
		{
			return default;
		}

		private static Vector3[] ExShape(Mesh m)
		{
			return null;
		}

		private float ExK(float delay, float clickAt, float clickLen, float t)
		{
			return 0f;
		}

		private void ExPose(float t, out Quaternion rot, out Vector3 pos, out float up)
		{
			rot = default;
			pos = default;
			up = default;
		}

		private float TableEnv(float t)
		{
			return 0f;
		}

		private TweenTask Explode(bool replay)
		{
			return null;
		}

		public bool ReplayExplode()
		{
			return false;
		}

		private void SkipExplode()
		{
		}

		private void TickExplode(float dt)
		{
		}

		private void ExplodeSnap()
		{
		}

		private void PartHome(ExPart e)
		{
		}

		private void ExplodeRest()
		{
		}

		private void EndExplode()
		{
		}

		private void DisposeExplode()
		{
		}

		private static JObject FinaleRecipe(string key)
		{
			return null;
		}

		private void StartFinale(out TweenTask celebrate, out TweenTask end)
		{
			celebrate = null;
			end = null;
		}

		private void TickTune(float dt)
		{
		}

		private IEnumerable<JObject> AutoBeats()
		{
			return null;
		}

		public void SkipFinale()
		{
		}

		private void TickFinale(float dt)
		{
		}

		private void DisposeFinale()
		{
		}

		private static Color Col(JToken t, string def = "#ffffff")
		{
			return default;
		}

		private static float F(JToken b, string k, float def)
		{
			return 0f;
		}

		private static Vector3 V3(JToken t)
		{
			return default;
		}

		private Vector3 Where(JToken b)
		{
			return default;
		}

		private Vector3 Dir(JToken t, Vector3 def)
		{
			return default;
		}

		private void FireBeat(JObject b, bool skip)
		{
		}

		private void BeatScreen(JObject b, bool skip)
		{
		}

		private void PlanarUv(Renderer r, JObject pl)
		{
		}

		private Material GlowMat(Color c)
		{
			return null;
		}

		private void BeatLed(JObject b, bool skip)
		{
		}

		private void BeatFlash(JObject b)
		{
		}

		private void BeatEject(JObject b, bool skip)
		{
		}

		private static Texture2D PhotoTexture(string kind)
		{
			return null;
		}

		private void GlowPulse(Part p, Color col, float dur, int pulses, float strength)
		{
		}

		private static int NoteShape()
		{
			return 0;
		}

		private void BeatWaves(JObject b)
		{
		}

		private void BeatHover(JObject b, bool skip)
		{
		}

		private void BeatLeds(JObject b)
		{
		}

		private void TickLedShows()
		{
		}

		private static bool IsFound(Part p)
		{
			return false;
		}

		[AsyncStateMachine(typeof(_003CFound_003Ed__666))]
		private TweenTask Found(Part p)
		{
			return null;
		}

		private Quaternion FaceCamera(Part p)
		{
			return default;
		}

		private void TickFound(float dt)
		{
		}

		private void Forget(Part p)
		{
		}

		private void ShowFoundCard(FoundData f, Action closed)
		{
		}

		private void CloseFoundCard()
		{
		}

		private Part NextHintPart()
		{
			return null;
		}

		private bool StartButtonHint()
		{
			return false;
		}

		private void GhostMaterials()
		{
		}

		private Transform MakeHintGhost(Part p)
		{
			return null;
		}

		private void StopOneHint(BtnHint h)
		{
		}

		public void StopButtonHint()
		{
		}

		private void TickButtonHint(float dt)
		{
		}

		private void Xray(List<Renderer> rs)
		{
		}

		private void TickXray()
		{
		}

		private void OutlineStep(Part sel)
		{
		}

		public string HoleAudit()
		{
			return null;
		}

		public string HoleAddFor(string id, string hostId = null)
		{
			return null;
		}

		public string HoleWhy(string id)
		{
			return null;
		}

		public static bool HoleAddParse(string line, out string id, out string part, out Vector3 at, out Vector3 way, out float head)
		{
			id = null;
			part = null;
			at = default;
			way = default;
			head = default;
			return false;
		}

		private void AddedHoles()
		{
		}

		private void AddHoleMark(Transform root, float head, Color? surface, string screw)
		{
		}

		public static Color HoleColourOf(string hex, Color def)
		{
			return default;
		}

		public static Color HoleVertexColour(Color baseCol, float dark)
		{
			return default;
		}

		public static Dictionary<string, (string, string)> HoleColours(IEnumerable<string> lines)
		{
			return null;
		}

		public static Dictionary<string, float> HoleScales(IEnumerable<string> lines)
		{
			return null;
		}

		public static Dictionary<string, Vector3> HoleNudges(IEnumerable<string> lines)
		{
			return null;
		}

		public static void HoleDiscs(List<Vector3> verts, List<Color> cols, List<int> tris, Transform space, Vector3 ctr, Vector3 ax, Vector3 az, float head, float size, Color rim, Color core)
		{
		}

		private void BuildHoleMeshes()
		{
		}

		private void SyncHoleMeshes(bool all = false)
		{
		}

		public void SetHoleSetup(float size, float dark, string rim, string core, List<string> nudge, List<string> off, List<string> colours = null, List<string> scales = null)
		{
		}

		public static (float, Vector3) PoseScrewAsGame(Transform t, Transform inner, PartData pd, LivePart live, int index, string key, float baked)
		{
			return default;
		}

		public static (float, Vector3) PoseScrewAsGame(Transform t, Transform inner, PartData pd, LivePart live, int index, LevelPlan.Entry plan, float baked)
		{
			return default;
		}

		public static bool ScrewHoleSpot(Vector3 seat, Vector3 axis, float head, string screwId, Func<Collider, HoleHitInfo> info, out Vector3 at, out Vector3 normal, out string host, out RaycastHit hostHit)
		{
			at = default;
			normal = default;
			host = null;
			hostHit = default;
			return false;
		}

		private static bool Yellowish(Color c)
		{
			return false;
		}

		private void TickHoles()
		{
		}

		public void SetHolesPreview(bool on)
		{
		}

		private bool HoldTurning(Part p)
		{
			return false;
		}

		private void RefreshHoles()
		{
		}

		private void BuildHoles()
		{
		}

		private void ThroughMarks(Part p, Vector3 seat, Vector3 axis, float head, Part first, bool firstOnly = false)
		{
		}

		private void FakeHoles()
		{
		}

		private bool NoHoleOn(Part q)
		{
			return false;
		}

		public static bool SeeThrough(Collider c)
		{
			return false;
		}

		private static Color? SurfaceColour(Collider c, Part host, Vector2? uv = null)
		{
			return null;
		}

		private static Color? PictureAt(Texture tex, Vector2 uv)
		{
			return null;
		}

		private static (Material, Material) Tinted(Color c, bool deep = false, bool dark = false)
		{
			return default;
		}

		private static void Disc(Transform parent, string name, float across, float lift, Material m)
		{
		}

		public void Down(int id, float x, float y, float t)
		{
		}

		public void Move(int id, float x, float y)
		{
		}

		private bool TurnFingerDown(int id, float x, float y)
		{
			return false;
		}

		private void TurnFingerMove(float x, float y)
		{
		}

		private bool RetakeTool(float x, float y)
		{
			return false;
		}

		public void ReleaseAll(float t)
		{
		}

		public void Up(int id, float x, float y, float t)
		{
		}

		public void Wheel(float dy)
		{
		}

		private void EndFirstZoom()
		{
		}

		private void Tap(float x, float y)
		{
		}

		private bool DoubleTap(float x, float y, float downT, float upT)
		{
			return false;
		}

		private Vector3? LessonFlipFace()
		{
			return null;
		}

		private Vector3? OldBatcoverFace()
		{
			return null;
		}

		private Vector3 DeviceAxis(Vector3 w)
		{
			return default;
		}

		private (string, Part)? FlipTarget(float x, float y)
		{
			return null;
		}

		private void FlipBenchPart()
		{
		}

		private bool CanFlip()
		{
			return false;
		}

		[AsyncStateMachine(typeof(_003CFlipOnMat_003Ed__864))]
		private TweenTask FlipOnMat(Part p)
		{
			return null;
		}

		private void FlipNext(Vector3? face = null)
		{
		}

		private void TickWrongTap()
		{
		}

		private void StartDrag(Part p, float x, float y)
		{
		}

		private void DragTo(float x, float y)
		{
		}

		private void TickDrag(float dt)
		{
		}

		private float CarryHeight(Part p)
		{
			return 0f;
		}

		private Xf CarryXf(Part p)
		{
			return default;
		}

		private bool OverHome(Part p, bool tight = false)
		{
			return false;
		}

		private bool FitFacing(Part p)
		{
			return false;
		}

		private void EndDrag()
		{
		}

		private static float SquareYaw(float yaw)
		{
			return 0f;
		}

		private TweenTask Glide(Part p, Xf to)
		{
			return null;
		}

		private bool SlidesOut(Part p, float dx, float dy)
		{
			return false;
		}

		private bool PullAnyWay(Part p)
		{
			return false;
		}

		private Vector2? OutOnScreen(Part p)
		{
			return null;
		}

		private void PullOut(Part p, float x, float y)
		{
		}

		private void TickSpin(float dt)
		{
		}

		private Transform RotateTarget()
		{
			return null;
		}

		private void RotateBy(float dx, float dy)
		{
		}

		private void SnapView()
		{
		}

		private void SetZoom(float z, bool soft = false)
		{
		}

		private void TickZoom(float dt)
		{
		}

		public Vector2 InstallTarget(Part p)
		{
			return default;
		}

		public Vector2 GrabPoint(Part p)
		{
			return default;
		}

		private Vector2 Keep(Part p, Vector2 s)
		{
			return default;
		}

		private void TickContact()
		{
		}

		private bool DriverReady()
		{
			return false;
		}

		private float DeviceTop()
		{
			return 0f;
		}

		private void TickReach(float dt)
		{
		}

		private static float Smooth(float x, float a, float b)
		{
			return 0f;
		}

		private Vector3 WorldAxis(Part p, Transform seat)
		{
			return default;
		}

		private bool FollowOut(float dt)
		{
			return false;
		}

		private void DriverRemind(bool strong)
		{
		}

		private void TickDriver(float dt)
		{
		}

		private bool ShowsAt(Part p, float sx, float sy, float cx, float cy)
		{
			return false;
		}

		private Pry SeamAt(float x, float y)
		{
			return null;
		}

		private void PryPose(Pry pr, float k)
		{
		}

		private void CancelPry()
		{
		}

		private void CancelHold()
		{
		}

		private bool HoleNearer(float x, float y, Part screw)
		{
			return false;
		}

		private bool PartUnderFinger(float x, float y, Part screw)
		{
			return false;
		}

		private void HoldTip(Part p)
		{
		}

		private void TickHold(float dt)
		{
		}

		private void TickNudge(float dt)
		{
		}

		private void IdleSway(float dt)
		{
		}

		public void Tick(float dt)
		{
		}

		private void PrepareLay(float dt, bool busy)
		{
		}

		public Vector2 ScreenOf(Vector3 world3)
		{
			return default;
		}

		public Vector2 DragOffHome(Part p)
		{
			return default;
		}

		[IteratorStateMachine(typeof(_003CPhotoHide_003Ed__947))]
		public IEnumerable<Transform> PhotoHide()
		{
			return null;
		}

		private void LabFrame()
		{
		}

		public void LabToStyle()
		{
		}

		public bool LabDone()
		{
			return false;
		}

		private Transform LampCap()
		{
			return null;
		}

		private bool LampHoldsBack(Part p)
		{
			return false;
		}

		private void LampHeldBack(Part p)
		{
		}

		private void LampFlip()
		{
		}

		private void LampPowerOn()
		{
		}

		private bool LampSwitchDown(float x, float y)
		{
			return false;
		}

		public Vector2? LampSwitchAt()
		{
			return null;
		}

		public Vector2? LampSwitchHint(bool zoomOn)
		{
			return null;
		}

		public bool CanTake(Part p)
		{
			return false;
		}

		private bool BulbNext(Part b)
		{
			return false;
		}

		private void TickLampSwitch(float dt)
		{
		}

		private void LampTurnByPlayer()
		{
		}

		public void LampTurnTip(bool zoomOn, bool ready)
		{
		}

		private float[] LayDeviceBox(bool rebuilt = true)
		{
			return null;
		}

		private List<ScrBox> LayObstacles(Part p, float[] dev)
		{
			return null;
		}

		private void OutlineReset()
		{
		}

		private bool OutlineCell(long cx, long cy)
		{
			return false;
		}

		private bool OutlineIn(float x0, float y0, float x1, float y1, float pad)
		{
			return false;
		}

		private (float, float) LaySolve(float sx, float sy, bool bottom, float ex, float ez, float h)
		{
			return default;
		}

		private bool LayOk(float x, float z, float ex, float ez, float h, bool issue, PackView view, bool strip = false)
		{
			return false;
		}

		[IteratorStateMachine(typeof(_003CLayScanSteps_003Ed__1011))]
		private IEnumerable<bool> LayScanSteps(Part p, Footprint fp, float yaw, float top, float bottom, bool up, List<ScrBox> obst, PackView view, bool issue, LayHold res, bool strip = false, bool outline = false)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLayOverSteps_003Ed__1012))]
		private IEnumerable<bool> LayOverSteps(Part p, Footprint fp, float[] yaws, float top, float bottom, List<ScrBox> obst, PackView view, bool issue, LayHold res, bool outline = false)
		{
			return null;
		}

		private Spot LayoutSpot(Part p)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLayoutSteps_003Ed__1015))]
		private IEnumerable<bool> LayoutSteps(Part p, LayHold res)
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLayBandsSteps_003Ed__1016))]
		private IEnumerable<bool> LayBandsSteps(Part p, Footprint fp, float[] yaws, bool issue, float[] dev, float T, float B, string tag, LayHold res, bool outline = false)
		{
			return null;
		}

		private static float LaySliceMs()
		{
			return 0f;
		}

		private int LayKey(Part p)
		{
			return 0;
		}

		private void LayAhead(Part p)
		{
		}

		private void LayStep()
		{
		}

		private void LayDrop()
		{
		}

		private bool LayTake(Part p, out Spot spot, out string how)
		{
			spot = null;
			how = null;
			return false;
		}

		private Spot LayKeep(Part p)
		{
			return null;
		}

		private Spot LayNear(Part p, float x, float z, float yaw)
		{
			return null;
		}

		public string MatLayoutReport()
		{
			return null;
		}

		private bool AnyInDevice()
		{
			return false;
		}

		private bool TornAll()
		{
			return false;
		}

		public Part Hint()
		{
			return null;
		}

		public Part LastIssue()
		{
			return null;
		}

		public string Need(Part p)
		{
			return null;
		}

		public Vector2? OutDirOnScreen(Part p)
		{
			return null;
		}

		public bool CanInstallNow(Part p)
		{
			return false;
		}

		public Part PickAt(float x, float y)
		{
			return null;
		}

		public bool IsGhostCollider(Collider c)
		{
			return false;
		}

		public (Part, Vector3)? DeviceHit(float x, float y)
		{
			return null;
		}

		public void LessonZoom(float z)
		{
		}

		public void LessonStartZoom(float z)
		{
		}

		public void PointPart(Part p, float secs)
		{
		}

		public TweenTask LessonTurnToFace(Part p, float dur)
		{
			return null;
		}

		public List<Part> RemovalOrder()
		{
			return null;
		}

		public void SheetOpened()
		{
		}

		private bool LessonDemoTick(float dt)
		{
			return false;
		}

		[AsyncStateMachine(typeof(_003CDriverDemo_003Ed__1097))]
		public TweenTask DriverDemo(Part p, string line)
		{
			return null;
		}

		public void NoteInput()
		{
		}

		public TweenTask FaceForFit(Part p)
		{
			return null;
		}

		public void SweepHint(Part p)
		{
		}

		private void TickIdleHint(float dt)
		{
		}

		public void StartIdleHint()
		{
		}

		public void StartIdleBlink()
		{
		}

		public bool ButtonHint()
		{
			return false;
		}

		private bool BenchHintCan()
		{
			return false;
		}

		private Part HintMatPick()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CHintFromMat_003Ed__1128))]
		private TweenTask HintFromMat(Part p)
		{
			return null;
		}

		private bool BenchHintFinish()
		{
			return false;
		}

		private void StartIdleHint(bool force)
		{
		}

		public void StopIdleHint()
		{
		}

		private static Transform FindDeep(Transform t, string name)
		{
			return null;
		}

		private void LookStart()
		{
		}

		public void ProbePowerOn()
		{
		}

		public void ProbeCelebrate()
		{
		}

		private void PowerOn()
		{
		}

		private Transform FindItem(Part p, JToken it)
		{
			return null;
		}

		private Transform FindItem(Transform root, JToken it)
		{
			return null;
		}

		private List<Material> PowerScreens()
		{
			return null;
		}

		private static Texture2D ScreenTexture(string name)
		{
			return null;
		}

		private static JObject UiJson(string path)
		{
			return null;
		}

		private void PolishOptics()
		{
		}

		private void Sweep(Part p)
		{
		}

		public bool ClaimsTap(float x, float y)
		{
			return false;
		}

		private void TickLook(float dt)
		{
		}

		private bool Unkept(Part p)
		{
			return false;
		}

		private string MakeShape()
		{
			return null;
		}

		private void TickMemory(float dt)
		{
		}

		public bool Remember()
		{
			return false;
		}

		private JObject MemoryNow()
		{
			return null;
		}

		public int SkipCleanDirt(JObject kept)
		{
			return 0;
		}

		public TweenTask Recall(JObject kept)
		{
			return null;
		}

		public void StepRecall(double ms)
		{
		}

		[IteratorStateMachine(typeof(_003CRecallSteps_003Ed__1190))]
		private IEnumerable<int> RecallSteps(JObject kept)
		{
			return null;
		}

		public void GoOn()
		{
		}

		private JToken SaveJob()
		{
			return null;
		}

		private void LoadJob(JToken t)
		{
		}

		private JToken SaveParts()
		{
			return null;
		}

		[IteratorStateMachine(typeof(_003CLoadParts_003Ed__1196))]
		private IEnumerable<int> LoadParts(JToken t)
		{
			return null;
		}

		private JToken SaveMat()
		{
			return null;
		}

		private void LoadMat(JToken t)
		{
		}

		private JToken SaveDevice()
		{
			return null;
		}

		private void LoadDevice(JToken t)
		{
		}

		private void RecallClean(Part p)
		{
		}

		private void RecallFit(Part p)
		{
		}

		public string MemoryCheck()
		{
			return null;
		}

		private void TickMountMarks()
		{
		}

		private static RaycastHit[] MarkRay(Vector3 o, Vector3 dir, float len)
		{
			return null;
		}

		private static bool HostUnder(Part p, List<(Part host, Bounds box)> hostBoxes, Dictionary<Part, float> spans, Vector3 c0, Vector3 u, Vector3 v, Vector3 d, float minU, float maxU, float minV, float maxV, float lowT, float highT, float gapMax, float span, float devSize)
		{
			return false;
		}

		private static void ColliderReach(Part p, Vector3 c0, Vector3 d, out float lowT, out float highT)
		{
			lowT = default;
			highT = default;
		}

		private bool AllHomeStill()
		{
			return false;
		}

		private static bool Tied(RaycastHit[] all)
		{
			return false;
		}

		private static float Extent(Vector3 e, Vector3 n)
		{
			return 0f;
		}

		private void BuildMountMarks()
		{
		}

		[IteratorStateMachine(typeof(_003CMountMarkSteps_003Ed__1229))]
		private IEnumerable<bool> MountMarkSteps()
		{
			return null;
		}

		private void WipeMarks(Part host, Vector3 at, float radius)
		{
		}

		private void ClearMarks(Part host)
		{
		}

		private static float SpanOf(Part q)
		{
			return 0f;
		}

		private GameObject MakeMark(Part host, bool[] fine, int W, Vector3 c0, Vector3 u, Vector3 v, Vector3 d, float minU, float maxU, float minV, float maxV, Vector3 cen, Vector3 n, float devSize)
		{
			return null;
		}

		private void RefreshMounts()
		{
		}

		private void BuildMounts()
		{
		}

		private static Color Darker(Color c, float k)
		{
			return default;
		}

		private static float Extent(Bounds b, Vector3 axis)
		{
			return 0f;
		}

		private static void Quad(Transform root, string name, float w, float h, float y, Color c, Shader sh, int queue)
		{
		}

		private void OldPolish(Part p)
		{
		}

		private void OldSeated(Part p)
		{
		}

		private void OldWipe(Part q, bool fx)
		{
		}

		private static int[] CoatHexes()
		{
			return null;
		}

		private static Vector4[] CoatFx()
		{
			return null;
		}

		private static int HexOf(string css)
		{
			return 0;
		}

		public static string FaceName(string f)
		{
			return null;
		}

		public static string FaceWord(string f)
		{
			return null;
		}

		private static (string, string) FaceTerm(string f)
		{
			return default;
		}

		private string D(string vi, string en)
		{
			return null;
		}

		private static string ViLower(string s)
		{
			return null;
		}

		private string JobFace(Part p)
		{
			return null;
		}

		private void InitStyle()
		{
		}

		private Material PaintRef(Part p)
		{
			return null;
		}

		private void MakeCoat(Part p)
		{
		}

		private static string CoatFile(int part)
		{
			return null;
		}

		private JToken SavePaint()
		{
			return null;
		}

		private void LoadPaint(JToken all)
		{
		}

		private void PaintsChanged()
		{
		}

		[AsyncStateMachine(typeof(_003CStyleStep_003Ed__1305))]
		private TweenTask StyleStep()
		{
			return null;
		}

		private TweenTask TurnToSide(string face, float dur)
		{
			return null;
		}

		private Quaternion Upright(Quaternion rot, Vector3 toCam)
		{
			return default;
		}

		private static string Three(Quaternion q)
		{
			return null;
		}

		public static Quaternion ThreeFromTo(Vector3 fromU, Vector3 toU)
		{
			return default;
		}

		private void ShowStylePanel()
		{
		}

		private bool PaintLoaded()
		{
			return false;
		}

		private void PickColor(int i)
		{
		}

		private void PaintPath(Vector2 p2)
		{
		}

		private void PaintFlush()
		{
		}

		private void PaintAt(float x, float y, bool stroke = false, bool place = true)
		{
		}

		private void PaintSwish(Vector2 tip)
		{
		}

		private void PaintSpotHint(Part sp)
		{
		}

		private void PaintTick()
		{
		}

		private void PaintDone()
		{
		}

		private void FinishPaint(Part p, bool fill = true)
		{
		}

		private void AfterStyleTask()
		{
		}

		[AsyncStateMachine(typeof(_003CNextStylePart_003Ed__1327))]
		private TweenTask NextStylePart(Part p)
		{
			return null;
		}

		private void TickPaint(float dt)
		{
		}

		private bool StyleSlide(out float ty)
		{
			ty = default;
			return false;
		}

		public void AutoPickColor(int i)
		{
		}

		private void PaintLiftFinish()
		{
		}

		public void AutoFinishPaint()
		{
		}

		public void AutoStickerDone()
		{
		}

		[AsyncStateMachine(typeof(_003CHintStickers_003Ed__1337))]
		public TweenTask HintStickers()
		{
			return null;
		}

		public List<Vector2> DryScreenPoints()
		{
			return null;
		}

		public void AutoTurnToDry()
		{
		}

		private float SideToCam(string f)
		{
			return 0f;
		}

		private string FacingSide()
		{
			return null;
		}

		private string PaintName(Part p)
		{
			return null;
		}

		private string WantColourName()
		{
			return null;
		}

		private string PaintBrushTip(Part p)
		{
			return null;
		}

		public List<PatchyFind> PatchyDirt(float min = 0.03f)
		{
			return null;
		}

		private Dictionary<MeshFilter, float> SeenShares(List<MeshFilter> meshes, out Bounds bounds)
		{
			bounds = default;
			return null;
		}

		private string Where(MeshFilter mf, Bounds all)
		{
			return null;
		}

		public void PatchyMark(IEnumerable<PatchyFind> finds)
		{
		}

		public void PatchyUnmark()
		{
		}

		private void PowerOn20()
		{
		}

		private void ClockRings()
		{
		}

		private void PhoneRings()
		{
		}

		private void BoardSoundIfUntasked()
		{
		}

		private void Repaired20(Part p)
		{
		}

		private void PhoneLeadOn()
		{
		}

		private static Mesh LeadMesh(Vector3[] pts, float r, int seg = 8)
		{
			return null;
		}

		private void PhoneBoardFixed(Transform board)
		{
		}

		private static bool Near(Color a, Color b)
		{
			return false;
		}

		private static Texture2D BoardClean()
		{
			return null;
		}

		private void InitRefinish()
		{
		}

		private void DisposeRefinish()
		{
		}

		private bool Refinishing()
		{
			return false;
		}

		private void ShowRefinish(Part p)
		{
		}

		private void RefStage(string st, RefinishCoat c)
		{
		}

		private void PaintCan(RefinishCoat c)
		{
		}

		private void DressSandBlock()
		{
		}

		private void RefMeter(RefinishCoat c)
		{
		}

		private static string RefIcon(string glyph)
		{
			return null;
		}

		private static string RefBadge()
		{
			return null;
		}

		private void RefinishPickUp()
		{
		}

		private void RefinishLetGo()
		{
		}

		private void RefinishAt(float x, float y, bool place)
		{
		}

		private RefPt? SprayPoint(RefinishCoat c)
		{
			return null;
		}

		private Vector3 CanNose()
		{
			return default;
		}

		private void TickRefinish(float dt)
		{
		}

		private void SprayTick(RefinishCoat c, float dt)
		{
		}

		private void RefProgress(Part p, RefinishCoat c)
		{
		}

		private void StartDry(Part p, RefinishCoat c)
		{
		}

		private void MakeDrip(RefPt q, RefinishCoat c)
		{
		}

		private void PoseDrip(Drip d)
		{
		}

		private void TickDrips(float dt)
		{
		}

		private void RubDrips(RefinishCoat c, float x, float y, float k)
		{
		}

		public void AutoRefinish()
		{
		}

		public List<Vector2> RefinishScreenPoints(int n = 9)
		{
			return null;
		}

		private bool StreakOf(Transform target, out Vector3 dir, out float lo, out float hi, out float width, out Bounds box)
		{
			dir = default;
			lo = default;
			hi = default;
			width = default;
			box = default;
			return false;
		}

		private void Restore(Part p, RestoreWhy why, bool sweep = true, bool fx = true, float dur = 0.75f, Action done = null)
		{
		}

		private void Glint(Part p, Bounds box, int kind, RestoreWhy why)
		{
		}

		private static Color MainColour(Transform t)
		{
			return default;
		}

		public void PreviewRestore()
		{
		}

		public void PreviewBrandNew()
		{
		}

		private void RestoreAll(float dur)
		{
		}

		private void BrandNew()
		{
		}

		private static JObject ReviveEntry(string key)
		{
			return null;
		}

		private void ApplyRevive(JObject r)
		{
		}

		private void TickRevive(float dt)
		{
		}

		private void EndRevive()
		{
		}

		private void BeatRevive(string kind, JObject b, bool skip)
		{
		}

		private List<string> BeatNodes(JObject b)
		{
			return null;
		}

		private void BeatWarm(JObject b, bool skip)
		{
		}

		private void BeatPool(JObject b, bool skip)
		{
		}

		private void BeatGlowOn(JObject b, bool skip)
		{
		}

		private void BeatWobble(string kind, JObject b, bool skip)
		{
		}

		private void BeatFace(JObject b, bool skip)
		{
		}

		private void BeatSwing(JObject b, bool skip)
		{
		}

		private void BeatTint(JObject b, bool skip)
		{
		}

		private void BeatTwirl(JObject b, bool skip)
		{
		}

		private void TickScript20(float dt)
		{
		}

		private void TickClock(float dt)
		{
		}

		private Quaternion? FinishTurn20()
		{
			return null;
		}

		private void TickLamp()
		{
		}

		private float Flicker()
		{
			return 0f;
		}

		private List<Material> GlowMaterials(string node)
		{
			return null;
		}

		public List<SharedTexelFind> SharedTexelReport()
		{
			return null;
		}

		private static float InOutSine(float t)
		{
			return 0f;
		}

		private TweenTask Showcase(Quaternion restLocal)
		{
			return null;
		}

		private void HurryShowcase()
		{
		}

		private void TickShowcase(float dt)
		{
		}

		private void HideUi(bool hide)
		{
		}

		private void TickUiFade(float dt)
		{
		}

		private void RestoreUi()
		{
		}

		private void StartShow20()
		{
		}

		private float Show20Left()
		{
			return 0f;
		}

		[AsyncStateMachine(typeof(_003CRunShow20_003Ed__1538))]
		private void RunShow20(string key)
		{
		}

		private void Tone(float f, float d, string type = "sine", float vol = 0.2f, float at = 0f, float to = 0f, float attack = 0.005f, float cutoff = 0f)
		{
		}

		private void Noise(float d, float freq = 2000f, float q = 1.2f, float vol = 0.2f, float at = 0f, float to = 0f, float attack = 0f)
		{
		}

		private float Tune(float beat, string type, float vol, float hold, float at, params (int n, float b)[] notes)
		{
			return 0f;
		}

		private TweenTask Wait(float s)
		{
			return null;
		}

		private TweenTask ShowLoop(float dur, Action<float, float, float> fn)
		{
			return null;
		}

		private Transform ShowFind(string id)
		{
			return null;
		}

		private Transform ShowSplitSmall(Transform part, float frac)
		{
			return null;
		}

		private void ShowPress(Transform o, Vector3 dir, float depth = 0.14f, float hold = 0.09f)
		{
		}

		private TweenTask ShowTurn(Transform o, char axis, float turns, float dur, Func<float, float> ease = null)
		{
			return null;
		}

		private void ShowSparkle(Transform o, int hex, int count = 10, float r = 0.5f)
		{
		}

		private static Color Rgb(int hex)
		{
			return default;
		}

		private static Color Hex(string h)
		{
			return default;
		}

		private static Color Hsl(float h, float s, float l)
		{
			return default;
		}

		private List<(Material, Color)> ShowGlows()
		{
			return null;
		}

		private Material ShowMat(Color c, float rough, float metal, float alpha = 1f)
		{
			return null;
		}

		private static Mesh Builtin(PrimitiveType t)
		{
			return null;
		}

		private static Mesh Hemisphere(bool top)
		{
			return null;
		}

		private Transform ShowPiece(string name, Mesh mesh, Material mat, Transform parent, Vector3 pos, Vector3 scale)
		{
			return null;
		}

		private static UiLayer FxLayer()
		{
			return null;
		}

		private static void ClearShowFx()
		{
		}

		private void ShowFloatUp(string[] chars, int n, string[] colors, float size = 30f, float spread = 120f, float dur = 2.4f, float every = 0.25f, Transform from = null)
		{
		}

		private void ShowFlash()
		{
		}

		private ShowScreen ShowScreenOf(string part = null)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowBrickgame_003Ed__1574))]
		private TweenTask ShowBrickgame()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowToaster_003Ed__1575))]
		private TweenTask ShowToaster()
		{
			return null;
		}

		private static Texture2D ToastTexture()
		{
			return null;
		}

		private static Mesh ToastSlice(float depth, float rb)
		{
			return null;
		}

		private static List<Vector2> Outline(float inset)
		{
			return null;
		}

		private static Mesh SliceMesh(float inset, float depth)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowStarProjector_003Ed__1581))]
		private TweenTask ShowStarProjector()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowInstantCamera_003Ed__1583))]
		private TweenTask ShowInstantCamera()
		{
			return null;
		}

		private List<Renderer> TraySoap()
		{
			return null;
		}

		private void Show20Prep()
		{
		}

		[AsyncStateMachine(typeof(_003CShowBubbles_003Ed__1586))]
		private TweenTask ShowBubbles()
		{
			return null;
		}

		private void TickBubbleShow(float dt)
		{
		}

		[AsyncStateMachine(typeof(_003CShowCdBoombox_003Ed__1590))]
		private TweenTask ShowCdBoombox()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowGramophone_003Ed__1591))]
		private TweenTask ShowGramophone()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowEasyCube_003Ed__1592))]
		private TweenTask ShowEasyCube()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowAirFryer_003Ed__1593))]
		private TweenTask ShowAirFryer()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowGachapon_003Ed__1594))]
		private TweenTask ShowGachapon()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowTealTv_003Ed__1595))]
		private TweenTask ShowTealTv()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowMusicBox_003Ed__1596))]
		private TweenTask ShowMusicBox()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowSpaceCat_003Ed__1597))]
		private TweenTask ShowSpaceCat()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowKittyHeadset_003Ed__1598))]
		private TweenTask ShowKittyHeadset()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowCottonCandy_003Ed__1599))]
		private TweenTask ShowCottonCandy()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowDino_003Ed__1600))]
		private TweenTask ShowDino()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowPinball_003Ed__1601))]
		private TweenTask ShowPinball()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowJukebox_003Ed__1602))]
		private TweenTask ShowJukebox()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowGamingPc_003Ed__1603))]
		private TweenTask ShowGamingPc()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CShowMiniArcade_003Ed__1604))]
		private TweenTask ShowMiniArcade()
		{
			return null;
		}

		private static Texture2D SlotTex()
		{
			return null;
		}

		private void BuildSlots()
		{
		}

		private List<string> OwnedPacks()
		{
			return null;
		}

		public void PacksChanged()
		{
		}

		private static Mesh Quad()
		{
			return null;
		}

		private static Mesh Ring()
		{
			return null;
		}

		private static Material Unlit(Texture tex, Color c)
		{
			return null;
		}

		private float StickerWorldSize(Part p)
		{
			return 0f;
		}

		private bool StickerCanFinish()
		{
			return false;
		}

		private Placed StickerOverlap(Vector3 at, float r)
		{
			return null;
		}

		private void WiggleSticker(Placed s)
		{
		}

		private Part PartOfCollider(Collider c)
		{
			return null;
		}

		private RaycastHit? DevicePick(float x, float y)
		{
			return null;
		}

		private Quaternion StickerQuat(Vector3 n)
		{
			return default;
		}

		private void StickerStart(string id, float x, float y)
		{
		}

		private void StickerMove(float x, float y)
		{
		}

		private bool NoStickerOn(Part owner, RaycastHit h)
		{
			return false;
		}

		private bool FlatUnder(float x, float y, RaycastHit h, Vector3 n, float size)
		{
			return false;
		}

		private void StickerEnd(float x, float y)
		{
		}

		private void PlaceSticker(Part style, RaycastHit hit, string id)
		{
		}

		private GameObject Decal(Part p, string id, out Material mat)
		{
			mat = null;
			return null;
		}

		private void PeelAt(float x, float y)
		{
		}

		private void Peel(Placed s)
		{
		}

		private string StickerViewSide(Part p)
		{
			return null;
		}

		private int PartSeenFrom(Part p, string side)
		{
			return 0;
		}

		private string StickerWhere(Part p)
		{
			return null;
		}

		private void StickerDone()
		{
		}

		private void TickStickers(float dt)
		{
		}

		private JToken SaveStickers()
		{
			return null;
		}

		private void LoadStickers(JToken all)
		{
		}

		private void DisposeStickers()
		{
		}

		public (bool, bool) StickerProbe(float x, float y)
		{
			return default;
		}

		public Vector2 DeviceScreenCentre()
		{
			return default;
		}

		private void Strip20()
		{
		}

		private void StripCrumbTray(Transform tray)
		{
		}

		private static bool Picture(Texture t)
		{
			return false;
		}

		private bool CanTakeBack(Part p)
		{
			return false;
		}

		private bool CanPutBack(Part p)
		{
			return false;
		}

		private bool BackDown(float x, float y)
		{
			return false;
		}

		private void TickBack()
		{
		}

		private void SoftGlow(Part p, float k)
		{
		}

		private bool BackMove(float x, float y, float moved)
		{
			return false;
		}

		private void ClearBack()
		{
		}

		private TeachHint? ToolHint(string text)
		{
			return null;
		}

		public TeachHint? TutorialBenchHint(out bool hide)
		{
			hide = default;
			return null;
		}

		public TeachHint? TurnTipHint(bool zoomTipOn, bool turnTaught = true)
		{
			return null;
		}

		public string StyleTipDue(bool colourTaught, bool stickerTaught)
		{
			return null;
		}

		public TeachHint? PaintTipHint(out bool taught)
		{
			taught = default;
			return null;
		}

		private void TickTeach20(float dt)
		{
		}

		public bool TutLineKeep(string text, float seconds)
		{
			return false;
		}

		public void TutLine(string text, float seconds)
		{
		}

		public void TutLineOff(string text = null)
		{
		}

		private float TutLineTop()
		{
			return 0f;
		}

		private float ModelLow()
		{
			return 0f;
		}

		private void LandUp(Part p)
		{
		}

		private void BrushDemoOver()
		{
		}

		private void TickBrushDemo(float dt)
		{
		}

		[AsyncStateMachine(typeof(_003CTug_003Ed__1731))]
		private TweenTask Tug(Part p, string holdName)
		{
			return null;
		}

		private void ScrewSparkle(Part p)
		{
		}

		private void ScrewGlint(Vector2 at)
		{
		}

		private static Sprite GlintSprite(int kind)
		{
			return null;
		}

		private void TickDirtyUp()
		{
		}

		private void TickSeatGhost()
		{
		}

		private GameObject MakeSeatGhost(Part p)
		{
			return null;
		}

		private Spot TidyRowSpot(Part p, int side = 0)
		{
			return null;
		}

		public void RetidyMat()
		{
		}

		private bool BareMatDoubleTap(float x, float y, float t)
		{
			return false;
		}

		public string CleanSkinOf(Part p)
		{
			return null;
		}

		private void ApplyToolSkins()
		{
		}

		private void PrewarmSkins()
		{
		}

		private void SkinPick(Part p)
		{
		}

		private ToolRig SkinRigOf(ToolSkin s)
		{
			return null;
		}

		private ToolSkinArt SkinArt(string id)
		{
			return null;
		}

		private bool SkinIs(ToolRig b, string m1, string m2 = null, string m3 = null)
		{
			return false;
		}

		private float SkinRestYaw(ToolRig b)
		{
			return 0f;
		}

		private bool SkinOn(Part p)
		{
			return false;
		}

		private void SkinScrub(Dirt d, RaycastHit hv)
		{
		}

		private void SkinRun(Dirt d, RaycastHit hv, Vector3 n, float rad)
		{
		}

		private void SkinRubSfx(Dirt d, RaycastHit hv)
		{
		}

		private void SkinStampFx(Dirt d, RaycastHit hv, Vector3 stroke)
		{
		}

		private void SkinTick(float dt)
		{
		}

		private Vector3 SkinNozzle()
		{
			return default;
		}

		private void SkinAudio()
		{
		}

		private void SkinTake(float vol, float pitch)
		{
		}

		private void SkinSound(string loop, float dt)
		{
		}

		private void SkinPose(ToolRig b, float dt)
		{
		}

		private void SkinAim(ToolRig b, Transform orifice, Dictionary<string, (Transform t, Quaternion r0, Vector3 p0)> nodes, float dt)
		{
		}

		[IteratorStateMachine(typeof(_003CSkinRigs_003Ed__1834))]
		private IEnumerable<ToolRig> SkinRigs()
		{
			return null;
		}

		private void SkinDispose()
		{
		}

		private void EnsureUi()
		{
		}

		public static void WarmTools(BenchWorld world)
		{
		}

		private static bool MakeUi(BenchWorld world)
		{
			return false;
		}

		private void ToastMsg(string text, float ms)
		{
		}

		private void ToastHigh(string text, float ms)
		{
		}

		private ToolRig MakeTool(GameObject prefab, string name)
		{
			return null;
		}

		private static Mesh SmoothHull(Mesh m)
		{
			return null;
		}

		private void InitToolRigs()
		{
		}

		private static Quaternion Euler3(float x, float y, float z)
		{
			return default;
		}

		private static Vector3 RigBodyCentre(ToolRig b)
		{
			return default;
		}

		private bool ToolHit(float x, float y)
		{
			return false;
		}

		private Rect ToolDrawn(ToolRig b)
		{
			return default;
		}

		private void ToolFollow(float x, float y)
		{
		}

		private void ToolOn(float x, float y, Transform obj, RaycastHit[] hits = null)
		{
		}

		private Vector3 ToolClear(Vector3 t, Transform obj, float half)
		{
			return default;
		}

		private HashSet<Collider> CollidersUnder(Transform obj, HashSet<Collider> into)
		{
			return null;
		}

		private static void HideRig(ToolRig t, ToolRig keep)
		{
		}

		private void TickBrush(float dt)
		{
		}

		private static void Crit(ref float x, ref float v, float to, float w, float dt)
		{
		}

		private void PaintBrushPose(ToolRig b, float dt, bool on, Vector3 prev)
		{
		}

		public (float, float, float, float, float, Vector3, bool) PaintBrushNow()
		{
			return default;
		}

		private static Color Hex(int hex)
		{
			return default;
		}

		private void SweepOver(Transform target, float duration = 0.75f, int maxTwins = 40)
		{
		}

		private void RebuildSweep()
		{
		}

		private void TickRebuildSweep()
		{
		}

		private void InitTools()
		{
		}

		private void DisposeTools()
		{
		}

		private bool ToolDown(float x, float y)
		{
			return false;
		}

		private bool ToolMove(float x, float y)
		{
			return false;
		}

		private float MoveTouches(float d)
		{
			return 0f;
		}

		private bool ToolUp(float x, float y)
		{
			return false;
		}

		private void TickTools(float dt)
		{
		}

		private static void ToolSfx(string name, float gap)
		{
		}

		private static bool IsBattery(Part p)
		{
			return false;
		}

		private bool Twins(Part a, Part b)
		{
			return false;
		}

		private static float Thin(Part p)
		{
			return 0f;
		}

		private (int, int) PoleOf(Part p)
		{
			return default;
		}

		private void TwinSeat(Part p)
		{
		}

		private void SwapSeats(Part a, Part b)
		{
		}

		private void SwapLinks(Part a, Part b)
		{
		}

		private void Flip(Part p, (int ax, int plus) pol, bool flip)
		{
		}

		private void TickVacFill()
		{
		}

		private void Fired(string what)
		{
		}

		public void Watch(float dt)
		{
		}

		private void WatchParts()
		{
		}

		private void Unstick(Part p, float stuckFor)
		{
		}

		public string WatchdogInject(string what)
		{
			return null;
		}

		private void WatchBench()
		{
		}

		private bool StartWinSeq()
		{
			return false;
		}

		private void StopWinSeq()
		{
		}

		private bool StartFinaleSeq()
		{
			return false;
		}

		private void FinSfx(string name, float k = 1f, float pitch = 1f)
		{
		}

		private static float[] Mono(string name, int rate)
		{
			return null;
		}

		private static void Put(float[] o, int rate, float[] s, float at, float gain, float pitch = 1f)
		{
		}

		private static void Riser(float[] o, int rate, float from, float to, float k)
		{
		}

		private static AudioClip Finish(float[] o, int rate)
		{
			return null;
		}

		private AudioClip MixWinSeq()
		{
			return null;
		}

		private static Quaternion[] BuildCleanViews()
		{
			return null;
		}

		private static float OuterAlong(Transform t, Vector3 dir)
		{
			return 0f;
		}

		private static Vector3 MeshMid(Transform t)
		{
			return default;
		}

		private void Turn(Part p, Vector3 at, float deg)
		{
		}

		private static Vector3 CentreOnAxis(Transform t, Vector3 axisW)
		{
			return default;
		}

		private void ReadSwing(Part p)
		{
		}

		private void SwingPose(Part p, float k)
		{
		}

		private Vector3 SwungPos(Part p)
		{
			return default;
		}

		public Level(BenchWorld world, Hud hud, Tweens tw, int index, LoadedDevice dev, Transform parent, DriverTool driver, HashSet<Collider> propColliders)
		{
		}

		internal static Bounds ToBounds(Box3Data b)
		{
			return default;
		}

		private static void BakeColliders(IEnumerable<Transform> nodes)
		{
		}

		private void HideNodes(Part p)
		{
		}

		private void Tag(Part p)
		{
		}

		private void MakeContactShadow()
		{
		}

		public void Dispose()
		{
		}

		private void Turning(object who, bool on)
		{
		}

		private void StopLongSounds()
		{
		}

		private bool HasIssue(Part p)
		{
			return false;
		}

		private bool Assembling()
		{
			return false;
		}

		private void LinkParts()
		{
		}

		private void LinkPartsBase()
		{
		}

		public List<string> LooseNeeds(bool wayOnly = false)
		{
			return null;
		}

		private bool PlanNeeds()
		{
			return false;
		}

		private static bool Intersects(Bounds a, Bounds b)
		{
			return false;
		}

		private List<Part> Blockers(Part p)
		{
			return null;
		}

		private List<Part> MissingBelow(Part p)
		{
			return null;
		}

		private bool NoBlocker(Part p)
		{
			return false;
		}

		private bool NoneMissingBelow(Part p)
		{
			return false;
		}

		private static bool SameAsSeen(List<string> src, ref string[] seen)
		{
			return false;
		}

		private List<(string, string, string[])> ChainJoints()
		{
			return null;
		}

		private string[][] RebuildSteps(List<string> ro)
		{
			return null;
		}

		private bool CanRemove(Part p)
		{
			return false;
		}

		private bool CanInstall(Part p)
		{
			return false;
		}

		private bool? ChainAllows(Part p)
		{
			return null;
		}

		private bool FacesCamera(Part p)
		{
			return false;
		}

		public void Layout()
		{
		}

		private float DeskScale(Part p)
		{
			return 0f;
		}

		private void Snap(Part p, Xf x)
		{
		}

		private Xf DeviceXf(Part p, bool approach)
		{
			return default;
		}

		private Xf DeskXf(Part p)
		{
			return default;
		}

		private Xf TipPose(Part p, float k)
		{
			return default;
		}

		private Vector3 ShapeCentre(Part p, Xf xf)
		{
			return default;
		}

		private TweenTask Fly(Part p, Func<Xf> target, float dur, float arc)
		{
			return null;
		}

		private static bool GlassPart(Part p)
		{
			return false;
		}

		private TweenTask Fall(Part p, Xf to, float apex, float tumble, float? bounce = null)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CDrop_003Ed__2078))]
		private TweenTask Drop(Part p)
		{
			return null;
		}

		private Part LastWithIssue()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CRemove_003Ed__2080))]
		private TweenTask Remove(Part p)
		{
			return null;
		}

		private void MissedFit()
		{
		}

		[AsyncStateMachine(typeof(_003CInstall_003Ed__2084))]
		private TweenTask Install(Part p)
		{
			return null;
		}

		private void OnFit(Part p)
		{
		}

		[AsyncStateMachine(typeof(_003CShowScrewHoles_003Ed__2086))]
		private TweenTask ShowScrewHoles()
		{
			return null;
		}

		private bool HoleFaces(Part q)
		{
			return false;
		}

		private TweenTask TurnToHole(Part q, float dur)
		{
			return null;
		}

		private TweenTask TurnOutToCam(Vector3 dirDevice, float dur, float enough)
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CTurnThenFit_003Ed__2090))]
		private TweenTask TurnThenFit(Part p)
		{
			return null;
		}

		private TweenTask TurnToFace(Part p, float dur, int nth = 0)
		{
			return null;
		}

		private (List<Vector3>, List<float>) FaceOrder(Part p)
		{
			return default;
		}

		private (List<Vector3>, List<float>) WorkOutFaces(Part p)
		{
			return default;
		}

		private Bounds InnerBoundsLocal()
		{
			return default;
		}

		private Part EasiestToSee(List<Part> cands)
		{
			return null;
		}

		private void Unhide()
		{
		}

		private void TryRemove(Part p)
		{
		}

		private float BaseScore(Part p)
		{
			return 0f;
		}

		private List<Part> FreeOnWay(Part p)
		{
			return null;
		}

		private Part FirstToFit(Part p)
		{
			return null;
		}

		private void WhyNot(Part first, bool outWay)
		{
		}

		private void TryInstall(Part p)
		{
		}

		private bool Slip()
		{
			return false;
		}

		private void MissStreak()
		{
		}

		private Bounds? CentreBox(bool inDeviceOnly)
		{
			return null;
		}

		private void Recenter()
		{
		}

		private void AfterChange()
		{
		}

		private bool StyleLeft()
		{
			return false;
		}

		private void RefreshGhosts()
		{
		}

		private (Transform, Material) HoleFader(Part p)
		{
			return default;
		}

		private static void DropFader((Transform t, Material m) f)
		{
		}

		public bool CountsIn(Part p)
		{
			return false;
		}

		private void UpdateProgress()
		{
		}

		private void SkipLaterPhases()
		{
		}

		[AsyncStateMachine(typeof(_003CEnterStyle_003Ed__2123))]
		private TweenTask EnterStyle()
		{
			return null;
		}

		[AsyncStateMachine(typeof(_003CFinish_003Ed__2124))]
		private TweenTask Finish()
		{
			return null;
		}

		private void ApplySameMat()
		{
		}

		private void Celebrate()
		{
		}

		private void Shake(Part p)
		{
		}

		private void Flash(Part p, Color col, float dur, int pulses = 3, float strength = 0.8f)
		{
		}

		private void Guide(List<Part> target, Action<Part> told = null)
		{
		}

		private float VisibleNow(Part p, int samples = 10)
		{
			return 0f;
		}

		private static Bounds WorldBounds(Part p)
		{
			return default;
		}

		private Part HintPart()
		{
			return null;
		}

		private Part FindHintPart()
		{
			return null;
		}

		private bool InPlainView(Part p)
		{
			return false;
		}

		private bool SeatInView(Vector3 at)
		{
			return false;
		}

		private static void Fire(TweenTask t)
		{
		}

		public bool PartHasIssue(Part p)
		{
			return false;
		}

		public bool PartCanRemove(Part p)
		{
			return false;
		}

		public bool PartCanInstall(Part p)
		{
			return false;
		}

		public bool PartFacesCamera(Part p)
		{
			return false;
		}

		public bool PartScrewVisible(Part p)
		{
			return false;
		}

		public Vector3 HoleAt(Part p)
		{
			return default;
		}

		public bool HoleShown(Part p)
		{
			return false;
		}

		public bool HoleFacing(Part p)
		{
			return false;
		}

		public Vector3 SeatCentre(Part p)
		{
			return default;
		}

		public Vector3 PartCentre(Part p)
		{
			return default;
		}

		public TweenTask AutoTurnToFace(Part p, float dur)
		{
			return null;
		}

		public TweenTask AutoTurnToFaceWeb(Part p, float dur)
		{
			return null;
		}

		public TweenTask AutoTurnToHole(Part p, float dur)
		{
			return null;
		}

		public bool HoleReachable(Part p)
		{
			return false;
		}

		public TweenTask AutoRemove(Part p)
		{
			return null;
		}

		public TweenTask AutoInstall(Part p)
		{
			return null;
		}

		public TweenTask AutoFlipOnMat(Part p)
		{
			return null;
		}

		public Part PartAt(float x, float y)
		{
			return null;
		}

		public string WhyNot(Part p, Vector2? at)
		{
			return null;
		}

		public Dictionary<string, List<string>> DebugNeeds()
		{
			return null;
		}

		public (List<Vector3>, List<float>) DebugFaces(Part p)
		{
			return default;
		}

		public Bounds PartBounds(Part p)
		{
			return default;
		}

		public bool FitFacingNow(Part p)
		{
			return false;
		}

		public static void Kill(UnityEngine.Object o)
		{
		}
	}
}
