namespace Unscrewed.Flow
{
	public struct BillLine
	{
		public string label;

		public int amount;

		public bool bad;

		public bool head;

		public bool sub;

		public BillLine(string label, int amount, bool bad = false)
		{
			this.label = null;
			this.amount = 0;
			this.bad = false;
			head = false;
			sub = false;
		}

		public static BillLine Head(string label, bool bad = false)
		{
			return default;
		}
	}
}
