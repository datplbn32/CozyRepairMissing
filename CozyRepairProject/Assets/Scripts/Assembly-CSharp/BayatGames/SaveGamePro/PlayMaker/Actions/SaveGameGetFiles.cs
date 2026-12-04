using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Retrieves files from the given folder and outputs the list to the variable.")]
	public class SaveGameGetFiles : FsmStateAction
	{
		public FsmString identifier;

		[ArrayEditor(VariableType.String, null, 0, 0, 65536)]
		public FsmArray value;

		public override void OnEnter()
		{
		}
	}
}
