using Falcon.Modules.Core.AccountData;

namespace Unscrewed.Flow
{
	[FGameDataType("cheat_user", false)]
	public class CheatUserData : FGameData<CheatUserData>
	{
		public bool cheat;

		public override void OnUpdateFromServer()
		{
		}
	}
}
