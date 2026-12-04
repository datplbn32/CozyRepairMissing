using Falcon.Modules.Core.AccountData;

namespace Unscrewed.Flow
{
	[FGameDataType("booster_data", false)]
	public class BoosterData : FGameData<BoosterData>
	{
		public const string TypeName = "booster_data";

		public int hintGifts;

		public HintBooster Hint { get; set; }
	}
}
