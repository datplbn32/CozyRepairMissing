using System;
using System.Collections.Generic;

namespace Unscrewed.Gameplay
{
	public sealed class Tweens
	{
		private class Job
		{
			public float t;

			public float dur;

			public float delay;

			public Func<float, float> ease;

			public Action<float> fn;

			public TweenTask task;
		}

		private readonly List<Job> jobs;

		public float speed;

		public bool Busy => false;

		public TweenTask Run(float dur, Action<float> fn, Func<float, float> ease = null, float delay = 0f)
		{
			return null;
		}

		public TweenTask Wait(float sec)
		{
			return null;
		}

		public void Clear()
		{
		}

		public void Tick(float dt)
		{
		}
	}
}
