using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Loads the specified identifier and outputs the value to the variable.")]
	public class SaveGameLoadQuaternionArray : FsmStateAction
	{
		[RequiredField]
		public FsmString identifier;

		[UIHint(UIHint.Variable)]
		[ArrayEditor(VariableType.Quaternion, null, 0, 0, 65536)]
		public FsmArray valueArray;

		public override void OnEnter()
		{
		}
	}
}
