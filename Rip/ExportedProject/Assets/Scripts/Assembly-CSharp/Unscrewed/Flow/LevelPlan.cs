using System.Collections.Generic;

namespace Unscrewed.Flow
{
	public static class LevelPlan
	{
		public class Task
		{
			public string part;

			public string tool;

			public string game;

			public int tier;

			public bool teach;

			public bool noTeach;

			public bool noLesson;

			public int board;

			public int puzzle;

			public string fault;

			public string faultVi;

			public string dmgKind;

			public string dmgTex;

			public float dmgScale;

			public string face;

			public bool all;

			public bool ownUv;

			public bool split;

			public bool insideOnly;

			public bool noTrim;

			public int res;

			public bool depthSplit;

			public string look;

			public List<string> cleanHides;

			public bool flip;

			public List<string> faces;

			public float strength;

			public float tough;

			public string view;

			public List<string> nodes;

			public bool light;

			public bool skipBare;

			public float nook;

			public float spread;

			public float lightAmt;

			public float lightW;

			public string lightTex;

			public float lightTexScale;

			public float spreadW;

			public bool bothSides;

			public string dust;

			public string tex;

			public float texScale;

			public float texRand;

			public string texTint;

			public string toolSkin;
		}

		public class Entry
		{
			public int lv;

			public string key;

			public string role;

			public string intro;

			public List<Task> tasks;

			public List<string> keep;

			public List<string> loose;

			public bool exact;

			public bool twins;

			public bool noPaint;

			public string paintColor;

			public bool paintNoDepth;

			public List<string> paintName;

			public bool paintSameOnly;

			public string paintSameColor;

			public string paintFace;

			public string paintPart;

			public List<string> paintMore;

			public List<string> paintSkip;

			public string doneSpin;

			public List<string> sameMat;

			public List<string> slots;

			public bool darkHoles;

			public float? holeSize;

			public float? holeDark;

			public string holeRim;

			public string holeCore;

			public List<string> holeNudge;

			public List<string> holeAdd;

			public List<string> holeColor;

			public List<string> holeScale;

			public float deviceScale;

			public List<string> centreOn;

			public bool paintOuterOnly;

			public bool noSticker;

			public List<string> unlink;

			public List<string> link;

			public List<string> upright;

			public string basePart;

			public List<string> swing;

			public List<string> layTurn;

			public List<string> rebuild;

			public List<string> chain;

			public string ghost;

			public string winTune;

			public bool throughHoles;

			public List<string> throughHolesFor;

			public List<string> fakeHoles;

			public List<string> noHoles;

			public float screwBlink;

			public List<string> noHoleOn;

			public List<string> hideNodes;

			public List<string> matte;

			public List<string> age;

			public List<string> screwScale;

			public List<string> screwTint;

			public List<string> faceUp;

			public List<string> settle;

			public List<string> needs;

			public List<string> screwAt;

			public Finale finale;

			public static bool PaintWiden(int index, string key, Entry plan)
			{
				return false;
			}
		}

		public class Finale
		{
			public float? yaw;

			public float? tilt;

			public float spread;

			public float widen;

			public float near;

			public string axis;

			public string aim;

			public float? turn;

			public float? hold;

			public float? lift;

			public float? stagger;

			public float? baseOut;

			public string last;

			public string basePart;

			public List<FinalePart> parts;
		}

		public class FinalePart
		{
			public string id;

			public float push;

			public float scale;

			public string dir;

			public bool home;

			public string hinge;

			public string pivot;

			public float delay;
		}

		public static bool Enabled;

		private static Dictionary<string, Entry> byKey;

		private static readonly HashSet<string> finaleFromApp;

		public static Entry For(string key)
		{
			return null;
		}

		private static Entry Local(string key)
		{
			return null;
		}

		public static Dictionary<string, string> Tools(string key)
		{
			return null;
		}

		public static void Reload()
		{
		}

		public static List<Entry> All()
		{
			return null;
		}
	}
}
