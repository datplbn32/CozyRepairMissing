using System.Collections.Generic;
using System.Threading.Tasks;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class WinTunes
	{
		private sealed class Fader : MonoBehaviour
		{
			private void Update()
			{
			}
		}

		private const int Rate = 22050;

		private static readonly Dictionary<string, AudioClip> made;

		private static AudioSource src;

		private static float fadeFrom;

		private static float fadeT;

		private static readonly Dictionary<string, Task<float[]>> baking;

		private static string pending;

		private static float pendingK;

		private static float playingK;

		private static float fadeLen;

		public static bool Playing => false;

		public static void Prepare(string name)
		{
		}

		public static void Play(string name, float k = 1f)
		{
		}

		private static void EnsureHost()
		{
		}

		private static void StartClip(AudioClip clip, float k)
		{
		}

		public static bool Live(out string name, out float volume, out float left)
		{
			name = null;
			volume = default;
			left = default;
			return false;
		}

		public static void Stop(float sec = 0.8f)
		{
		}

		private static AudioClip Ready(string name)
		{
			return null;
		}

		private static AudioClip Clip(string name)
		{
			return null;
		}

		private static float[] Samples(string name)
		{
			return null;
		}

		private static float[] Rock()
		{
			return null;
		}

		private static float Hz(int midi)
		{
			return 0f;
		}

		private static List<(float, int, float, float)> FurEliseScore()
		{
			return null;
		}

		private static List<(float, int, float, float)> GymnopedieScore()
		{
			return null;
		}

		private static float[] Render(List<(float at, int note, float len, float vel)> score, float sixteenth, float ring = 1f)
		{
			return null;
		}
	}
}
