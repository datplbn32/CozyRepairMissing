using Falcon.Modules.Core.GameData.Runtime;

namespace Unscrewed.Flow
{
	[ResourceInfo("hint_booster")]
	public class HintBooster : AResource
	{
		public int Quantity { get; set; }

		public override object Get => null;

		public override int GetInt => 0;

		protected override bool AddInternal(int amount, string data)
		{
			return false;
		}

		protected override bool RemoveInternal(int amount, string data)
		{
			return false;
		}

		protected override int SetInternal(int value, string data)
		{
			return 0;
		}

		protected override int ResetInternal()
		{
			return 0;
		}

		public override string ToString()
		{
			return null;
		}
	}
}
