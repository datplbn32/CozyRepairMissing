using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Loads the specified identifier and outputs the value to the variable.")]
	public class SaveGameLoad : FsmStateAction
	{
		[CompoundArray("Count", "Identifier", "Value")]
		[RequiredField]
		public FsmString[] identifiers;

		[UIHint(UIHint.Variable)]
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
