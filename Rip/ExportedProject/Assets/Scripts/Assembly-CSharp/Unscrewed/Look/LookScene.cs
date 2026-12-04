using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Rendering.Universal;
using Unscrewed.Gameplay;

namespace Unscrewed.Look
{
	public class LookScene : MonoBehaviour
	{
		public struct Daylight
		{
			public float hour;

			public float sunPower;

			public float sunHeight;

			public float fillPower;

			public float dusk;

			public Color sun;

			public Color fill;

			public Daylight(float h, int sunHex, float power, float height, int fillHex, float fillP, float dusk)
			{
				hour = 0f;
				sunPower = 0f;
				sunHeight = 0f;
				fillPower = 0f;
				this.dusk = 0f;
				sun = default;
				fill = default;
			}
		}

		public BenchGame game;

		public Light sun;

		public Light room;

		public Transform deskProps;

		public Transform cuttingMat;

		public Texture2D matPrint;

		public ScriptableRendererFeature ssao;

		[Tooltip("Force the computer look (screen-space AO) whatever the screen.")]
		public bool forcePc;

		private const float DeskTop = 0.12f;

		private const float CounterZ = -17f;

		private const float ShadowRadius = 57f / 1024f;

		private static readonly Daylight[] Keys;

		private const float ShiftSeconds = 120f;

		private float dayHour;

		private float lightT;

		private int job;

		private bool rain;

		private Vector3 sunPos3;

		private float dayExposure;

		private float night;

		private float lampAnim;

		private bool nightNow;

		public int lampLevel;

		private const string LampKey = "unscrewed.lampLevel";

		public static float ExposureK;

		public static (float exp, float warm)[] Lamp;

		public static Color MatTone;

		public static Vector4 MatCalm;

		private GameObject windowBoard;

		private GameObject desk;

		private Material boardMat;

		private Material deskMat;

		private Material matMat;

		private Material deskQuick;

		private Material matQuick;

		private bool deskHidden;

		public static bool ProbeFullDesk;

		public static bool ProbeNoDesk;

		public static bool ProbeFullProps;

		public static bool Bare;

		private bool bareNow;

		private readonly Dictionary<Material, Material> propQuick;

		private bool propsQuick;

		private string windowKey;

		private bool bound;

		private static bool globalsSet;

		public static bool HoldBind;

		private bool bindHeld;

		private static readonly bool OldWindow;

		private Vector3 windowAnchor;

		private (float x, float z, float r) windowLamp;

		private float windowW;

		private static readonly int ShadeTintId;

		private static readonly int GradeTintId;

		private static readonly int VigId;

		private static readonly int DeskFillId;

		public static float DeskFill;

		private readonly List<(Transform o, Quaternion rest, float t, float t0)> wobbles;

		public static bool WindowInShader;

		public static float WindowShiftRight;

		private static readonly int WinOn;

		private static readonly int WinY;

		private static readonly int WinA;

		private static readonly int WinB;

		private string matShown;

		private float matShadeK;

		private float matShadeSet;

		private float matSunK;

		public static float GridSunK;

		private static readonly int SunKId;

		public static float WindowDropZ;

		public static float GridTone;

		public static Vector4 GridCalm;

		public static float BlueShadeK;

		public static float GreenShadeK;

		public static float GreenSunK;

		public static Color DeskWood;

		private static readonly int ShadeKId;

		public static LookScene Instance { get; private set; }

		private bool Pc => false;

		public static Color HexLin(int h)
		{
			return default;
		}

		public static Daylight DaylightAt(float hour)
		{
			return default;
		}

		public static bool IsRainy(int job)
		{
			return false;
		}

		public static Daylight Rainy(Daylight d)
		{
			return default;
		}

		public static (float, float) ShiftHours(int job)
		{
			return default;
		}

		public void SetLampLevel(int level)
		{
		}

		public static void EnsureGlobals()
		{
		}

		private void Awake()
		{
		}

		private void OnDestroy()
		{
		}

		private void Start()
		{
		}

		public static void ReleaseBind()
		{
		}

		public void Bind(BenchGame g)
		{
		}

		private void OnJob(int index)
		{
		}

		private void OnPreset()
		{
		}

		private Daylight Today(float h)
		{
			return default;
		}

		public void Tick(float dt)
		{
		}

		private void Update()
		{
		}

		public void SetDaylight(Daylight d, bool holdSun)
		{
		}

		private void SyncWindow()
		{
		}

		private void ApplyPreset(float hour)
		{
		}

		public void Refresh()
		{
		}

		private static float LampFlicker(float t)
		{
			return 0f;
		}

		private static void ApplyLights(Daylight d, Vector3 sunPos3)
		{
		}

		private void ApplyLamp()
		{
		}

		public string TapDesk(float x, float y)
		{
			return null;
		}

		private void Wobble(Transform o, float t)
		{
		}

		private void TickWobbles(float dt)
		{
		}

		private static Mesh WindowMesh(float stageW, float? r0)
		{
			return null;
		}

		private void PlaceWindow()
		{
		}

		private static float Smoothstep(float a, float b, float x)
		{
			return 0f;
		}

		private void BuildDesk()
		{
		}

		private void DressMat()
		{
		}

		private void SyncDesk()
		{
		}

		private void SyncProps()
		{
		}

		private static bool Plain(Material m)
		{
			return false;
		}

		private static Material PropMaterial(Material m)
		{
			return null;
		}

		private static void Pick(Renderer r, Material full, ref Material fast, bool quick)
		{
		}

		public void SetMatPrint()
		{
		}

		public void DressPropSkins()
		{
		}

		private static void Shadowed(Transform t)
		{
		}

		private void DressProps()
		{
		}
	}
}
