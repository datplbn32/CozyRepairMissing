using System;
using System.Collections.Generic;
using UnityEngine;

namespace Unscrewed.Gameplay
{
	public static class GameAudio
	{
		internal sealed class MixSoftClip : MonoBehaviour
		{
			private const float Knee = 0.9f;

			private const float Room = 0.100000024f;

			private void OnAudioFilterRead(float[] data, int channels)
			{
			}
		}

		internal sealed class Boost : MonoBehaviour
		{
			private float gain;

			private float env;

			private float rel;

			public float Gain
			{
				get
				{
					return 0f;
				}
				set
				{
				}
			}

			private void Awake()
			{
			}

			private void OnAudioFilterRead(float[] data, int channels)
			{
			}
		}

		private sealed class BedWatch : MonoBehaviour
		{
			private void Update()
			{
			}
		}

		private class Runner : MonoBehaviour
		{
			private void Update()
			{
			}
		}

		private const int GrainCount = 8;

		private const int GrainSetsKept = 32;

		private static readonly Dictionary<string, (AudioClip clip, float[] data, int from, int to)> grainSource;

		private static readonly Dictionary<(string name, int len, int rise), AudioClip[]> grainSets;

		private static readonly Dictionary<string, int> grainLast;

		private static readonly Dictionary<string, float> grainToldAt;

		private static readonly Dictionary<string, (AudioClip src, AudioClip loop)> bodyLoops;

		private static readonly Dictionary<string, float> BodySoften;

		private static readonly (string name, string[] files)[] TakeFiles;

		private static readonly Dictionary<string, AudioClip[]> takes;

		private static bool takesRead;

		private static readonly Dictionary<string, int> takeLast;

		private static readonly HashSet<string> Jitter;

		private static readonly HashSet<string> Dropped;

		private static float lastTapAt;

		private static float lastPanelAt;

		private static float lastOpenAt;

		private static readonly Dictionary<string, float> lastAt;

		private static readonly Dictionary<string, float> MinGap;

		private static readonly HashSet<string> Duckers;

		private static float duckAt;

		private const float DuckHold = 0.12f;

		private const float DuckBack = 0.5f;

		private const float DuckFloor = 0.398f;

		private static bool musicDucked;

		private static readonly Dictionary<string, float> Volumes;

		public const float MasterMin = 0.01f;

		public const float MasterMax = 10f;

		private static float? masterSet;

		public const float DefaultMaster = 1.4125f;

		public static bool UseCmsMaster;

		private static readonly Dictionary<string, float> mix;

		public static Action<string, string, float, float> Played;

		private static readonly string[] Background;

		public static Action<string> Heard;

		private static readonly Dictionary<string, string> ClipVolumeName;

		private static Dictionary<string, float> clipLength;

		private static readonly Dictionary<string, (float until, float k, float vol, string kind)> sounding;

		private static readonly Dictionary<string, (float k, float vol)> loopsOn;

		private static readonly Dictionary<string, bool> known;

		private static readonly Dictionary<string, AudioClip> made;

		private static readonly List<AudioSource> madeSources;

		private static GameObject madeHost;

		public const float MaxBoost = 31.6228f;

		private static readonly Dictionary<AudioClip, (float gain, AudioClip louder)> louder;

		private static readonly HashSet<AudioClip> fromCollection;

		private static Dictionary<string, AudioClip> collectionClip;

		private static readonly Dictionary<string, AudioSource> beds;

		private static readonly Dictionary<string, float> bedSetAt;

		private static readonly Dictionary<string, float> bedK;

		private static string musicName;

		private static AudioSource musicSource;

		private static float musicMaster;

		private static GameObject ambience;

		private static AudioSource bed;

		private static AudioSource dry;

		private static AudioSource wet;

		private static AudioSource rain;

		private static float musicGain;

		private static float rainGain;

		private static float wetMix;

		private static bool rainOn;

		private static Func<bool> soundOn;

		private static Func<bool> musicOn;

		private static readonly Vector2 TrafficPass;

		private static readonly Vector2 TrafficGap;

		private static readonly Vector2 TrafficFirst;

		private const float TrafficFade = 0.5f;

		private static float trafficGain;

		private static float trafficNext;

		private static float trafficEnd;

		public static float DuckK => 0f;

		public static float Master => 0f;

		public static float MasterDb => 0f;

		public static float? MasterSet => null;

		public static IReadOnlyDictionary<string, float> Mixed => null;

		public static IReadOnlyDictionary<string, float> Settled => null;

		public static bool MusicOn => false;

		public static bool Muted => false;

		public static IEnumerable<AudioClip> MadeClips => null;

		public static bool Raining => false;

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void HookMixSoftClip()
		{
		}

		private static void AddMixSoftClip()
		{
		}

		internal static void SetLevel(AudioSource s, float v)
		{
		}

		internal static float LevelOf(AudioSource s)
		{
			return 0f;
		}

		internal static AudioSource OwnSource(GameObject host, string name)
		{
			return null;
		}

		public static void Grain(string name, float k, float pitch, float len, float rise)
		{
		}

		private static AudioClip[] GrainsOf(string name, AudioClip clip, float len, float rise)
		{
			return null;
		}

		private static bool ReadGrainSource(AudioClip clip, out (AudioClip clip, float[] data, int from, int to) src)
		{
			src = default;
			return false;
		}

		private static float[] LowPassed(float[] d, int ch, int rate, float fc)
		{
			return null;
		}

		private static AudioClip BodyLoopOf(string name, AudioClip clip)
		{
			return null;
		}

		private static void DropGrainSets()
		{
		}

		public static bool HeldStroke(string name)
		{
			return false;
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		public static void EnsureTakes()
		{
		}

		private static AudioClip VariantOf(string name, AudioClip clip)
		{
			return null;
		}

		public static bool IsTake(string name)
		{
			return false;
		}

		public static float MadeLengthOf(string name)
		{
			return 0f;
		}

		public static void PanelOpen()
		{
		}

		public static void PanelClose()
		{
		}

		private static void DuckMusic()
		{
		}

		private static void DuckFor(string name)
		{
		}

		public static void SetMaster(float? factor)
		{
		}

		public static float OutOf(string name)
		{
			return 0f;
		}

		public static float MixOf(string name)
		{
			return 0f;
		}

		public static float SettledOf(string name)
		{
			return 0f;
		}

		public static void SetMix(string name, float v)
		{
		}

		public static void ClearMix()
		{
		}

		private static void Report(string name, string kind, float k, float vol)
		{
		}

		public static void Catalog(List<(string name, string kind)> into)
		{
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.BeforeSceneLoad)]
		private static void LetSoundsLayer()
		{
		}

		public static void Play(string name, float k = 1f)
		{
		}

		public static void Play(string name, float k, float pitch)
		{
		}

		public static bool PlayedWithin(string name, float seconds)
		{
			return false;
		}

		public static void PlayCollection(string name, float k = 1f)
		{
		}

		public static string CollectionName(string clip)
		{
			return null;
		}

		private static string ClipNamed(string name)
		{
			return null;
		}

		public static void PlayLoop(string name, float k = 1f)
		{
		}

		public static void Stop(string name)
		{
		}

		private static float LengthOf(string name)
		{
			return 0f;
		}

		private static void Sounding(string name, string kind, float k, float vol, float pitch, string clip = null)
		{
		}

		public static void StopNow(string name)
		{
		}

		public static bool Resume(string name)
		{
			return false;
		}

		private static AudioSource BackgroundSource(string name)
		{
			return null;
		}

		public static bool Has(string name)
		{
			return false;
		}

		private static bool InCollection(string name)
		{
			return false;
		}

		private static bool Known(string name)
		{
			return false;
		}

		public static void Add(AudioClip c)
		{
		}

		private static void ToFullScale(AudioClip c)
		{
		}

		private static void PlayMade(AudioClip clip, float k, float pitch)
		{
		}

		public static AudioClip MadeClip(string name)
		{
			return null;
		}

		public static AudioSource PlayOwnClip(AudioClip clip, string volName)
		{
			return null;
		}

		public static AudioClip Louder(AudioClip clip, float gain)
		{
			return null;
		}

		private static void Limit(float[] d, int ch, float gain, int rate)
		{
		}

		private static bool PlayLouder(string name, float k, float vol, float pitch, string own = null)
		{
			return false;
		}

		public static void Bed(string name, float k, float pitch = 1f, bool body = false)
		{
		}

		public static void Live(List<(string name, string kind, float k, float vol, float now, float left)> into)
		{
		}

		public static void StopBeds()
		{
		}

		private static AudioSource FreeMadeSource()
		{
			return null;
		}

		public static void PlayMusic(string name)
		{
		}

		public static void StopMusic()
		{
		}

		private static AudioSource MusicSource()
		{
			return null;
		}

		private static void ApplyMusicVolume()
		{
		}

		public static void Suspend(bool on)
		{
		}

		public static void StartAmbience(Func<bool> soundOn, Func<bool> musicOn)
		{
		}

		public static void SetRain(bool on)
		{
		}

		private static float Toward(float x, float target, float tau, float dt)
		{
			return 0f;
		}

		private static void TickAmbience(float dt)
		{
		}

		private static void TickTraffic(float dt)
		{
		}

		private static void ApplyAmbience()
		{
		}
	}
}
