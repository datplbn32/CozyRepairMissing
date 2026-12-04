using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Saves the specified value using the given identifier.")]
	public class SaveGameSave : FsmStateAction
	{
		[CompoundArray("Count", "Identifier", "Value")]
		[RequiredField]
		public FsmString[] identifiers;

		[ArrayEditor(VariableType.String, null, 0, 0, 65536)]
		public FsmVar[] values;

		public override void Reset()
		{
		}

		public override void OnEnter()
		{
		}
	}
}
