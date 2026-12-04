using System;
using System.Collections.Generic;
using System.Text.RegularExpressions;
using Newtonsoft.Json.Linq;
using TMPro;
using Unity.Collections;
using UnityEngine;
using UnityEngine.UI;

namespace Unscrewed.UI
{
	public static class Pointer
	{
		private static readonly Color CardInk;

		private static readonly Color CardBg;

		private const int SayFont = 15;

		private const float SayLine = 19.5f;

		private const float SayPadX = 12f;

		private const float SayPadY = 4f;

		private const string CapsHex = "#ffc46b";

		private static UiLayer layer;

		private static RectTransform tut;

		private static RectTransform handPivot;

		private static RectTransform fx;

		private static RectTransform ring;

		private static RectTransform turn;

		private static RectTransform arrowRot;

		private static RectTransform arrowSlide;

		private static RectTransform say;

		private static RectTransform pinch;

		private static RectTransform pinchA1;

		private static RectTransform pinchA2;

		private static RectTransform pinchSay;

		private static Image ripple1;

		private static Image ripple2;

		private static Image ringFill;

		private static Image arrowImg;

		private static Image pinchImgA1;

		private static Image pinchImgA2;

		private static TMP_Text pinchText;

		private static readonly List<TMP_Text> sayItems;

		private static JObject J;

		private static float clock;

		private static bool shown;

		private static string gesture;

		private static Vector2 at;

		private static Vector2 from;

		private static Vector2 to;

		private static float moveT;

		private static Vector2 dragD;

		private static float ang;

		private static string sayWords;

		private static float? sayAbove;

		public static bool OldHintPlace;

		private static bool pinchOn;

		private static float pinchT;

		public static bool Quiet;

		public static Action<string> TopWords;

		private static readonly Regex QuietDrops;

		private static Image screwRing;

		public static Color ScrewRingColour;

		private static float screwRingT;

		private static Sprite ringSprite;

		public static bool WordsBelow;

		private static Image turnArrow;

		public static float TurnPhase;

		private static Sprite turnArrowSprite;

		private static Sprite turn360;

		private static Sprite turnBox;

		private static Sprite turnRing;

		private static RectTransform turnCore;

		private const float HoldR = 33f;

		private const float HoldStroke = 6f;

		private static RectTransform[] holdCaps;

		private static Sprite holdRingSprite;

		private static readonly Func<float, float> EaseIO;

		private static readonly Func<float, float> EaseOut;

		private static readonly float[] K3;

		private static readonly float[] TapY;

		private static readonly float[] TapS;

		private static readonly float[] RubX;

		private static readonly float[] RubY;

		private static readonly float[] RubRot;

		private static readonly float[] HoldK;

		private static readonly float[] HoldY;

		private static readonly float[] HoldS;

		private static readonly float[] DblK;

		private static readonly float[] DblY;

		private static readonly float[] DblS;

		private static readonly float[] TapRipS;

		private static readonly float[] TapRipA;

		private static readonly float[] DblRipK;

		private static readonly float[] DblRipS;

		private static readonly float[] DblRipA;

		private static readonly float[] RingK;

		private static readonly float[] RingOff;

		private static readonly float[] RingSK;

		private static readonly float[] RingS;

		private static readonly float[] ArrowK;

		private static readonly float[] ArrowA;

		private static readonly float[] PinchD;

		private static readonly float[] PinchA;

		private static JObject boxesOf;

		private static (Rect hand, Rect pinch) boxes;

		private const float HoldPeriod = 2.6f;

		private static float StageH => 0f;

		public static bool Pointing => false;

		public static string Gesture => null;

		public static Vector2 Target => default;

		public static Vector2 DragBy => default;

		private static Rect R(string k)
		{
			return default;
		}

		public static void Warm()
		{
		}

		private static bool Build()
		{
			return false;
		}

		private static Image Piece(string name, RectTransform parent, string sprite, Rect box)
		{
			return null;
		}

		private static RectTransform Pivoted(string name, RectTransform parent, Rect box)
		{
			return null;
		}

		private static Image Img(string name, RectTransform parent, string sprite, Rect box, Rect holder)
		{
			return null;
		}

		public static void ScrewRing(Vector2? at)
		{
		}

		public static void Raise(bool up)
		{
		}

		public static void TurnArrow(Vector2? at, float k)
		{
		}

		private static Sprite TurnRingSprite()
		{
			return null;
		}

		private static Sprite StrokeSprite(string name, int size, List<(Vector2 a, Vector2 b)> segs, float width)
		{
			return null;
		}

		private static NativeArray<float> SegDist(int w, int h, int s, bool flipY, List<(Vector2 a, Vector2 b)> segs, float reach)
		{
			return default;
		}

		private static Sprite Finish(Texture2D tex, bool mips, float ppu)
		{
			return null;
		}

		private static Sprite Turn360Sprite()
		{
			return null;
		}

		private static Sprite TurnBoxSprite()
		{
			return null;
		}

		private static Sprite TurnArrowSprite()
		{
			return null;
		}

		private static Sprite HoldRingSprite()
		{
			return null;
		}

		private static Sprite RingSprite()
		{
			return null;
		}

		public static void PointAt(float x, float y, string text, string gesture = "tap", Vector2? dir = null, bool full = false, float? above = null)
		{
		}

		public static void Hide()
		{
		}

		public static void PinchHint(float? x, float y = 0f)
		{
		}

		public static void Reset()
		{
		}

		private static void SetWords(string text)
		{
		}

		public static void Tick(float dt)
		{
		}

		private static (Rect, Rect) Boxes()
		{
			return default;
		}

		private static float Key(float t, float[] at, float[] v, Func<float, float> ease = null)
		{
			return 0f;
		}

		private static float Phase(float period, float delay = 0f)
		{
			return 0f;
		}

		private static void Apply()
		{
		}

		private static void TickPinch()
		{
		}
	}
}
