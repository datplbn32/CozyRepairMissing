using System.Collections.Generic;
using UnityEngine;

namespace CozyRepair
{
    /// <summary>Plays the original clips from Resources/Sfx.</summary>
    public static class Sfx
    {
        static AudioSource one, loop, music; static readonly Dictionary<string, AudioClip> clips = new Dictionary<string, AudioClip>(); static string looping;
        static void Make() { if (one) return; var g = new GameObject("Audio"); Object.DontDestroyOnLoad(g); one = g.AddComponent<AudioSource>(); loop = g.AddComponent<AudioSource>(); loop.loop = true; music = g.AddComponent<AudioSource>(); music.loop = true; music.volume = .35f; }
        public static AudioClip Get(string n) { if (!clips.TryGetValue(n, out var c)) clips[n] = c = Resources.Load<AudioClip>("Sfx/" + n); return c; }
        public static void Play(string n, float k = 1, float pitch = 1) { Make(); var c = Get(n); if (c) { one.pitch = pitch; one.PlayOneShot(c, k); } }
        public static void Loop(string n) { Make(); if (looping == n) return; looping = n; loop.Stop(); if (n == null) return; loop.clip = Get(n); if (loop.clip) loop.Play(); }
        public static void Music() { Make(); if (music.isPlaying) return; music.clip = Get("music"); if (music.clip) music.Play(); }
    }
}
