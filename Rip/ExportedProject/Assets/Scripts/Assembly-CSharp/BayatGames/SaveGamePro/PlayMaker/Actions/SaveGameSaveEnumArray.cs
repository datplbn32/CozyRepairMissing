using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Saves the specified array using the given identifier.")]
	public class SaveGameSaveEnumArray : FsmStateAction
	{
		[RequiredField]
		public FsmString identifier;

		[ArrayEditor(VariableType.Enum, null, 0, 0, 65536)]
		public FsmArray valueArray;

		public override void OnEnter()
		{
		}
	}
}
