using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Saves the specified array using the given identifier.")]
	public class SaveGameSaveStringArray : FsmStateAction
	{
		[RequiredField]
		public FsmString identifier;

		[ArrayEditor(VariableType.String, null, 0, 0, 65536)]
		public FsmArray valueArray;

		public override void OnEnter()
		{
		}
	}
}
