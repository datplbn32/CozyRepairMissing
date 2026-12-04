using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Loads the specified identifier and outputs the value to the variable.")]
	public class SaveGameLoadInto : FsmStateAction
	{
		[CompoundArray("Count", "Identifier", "Value")]
		[RequiredField]
		public FsmString[] identifiers;

		[Tooltip("The object to output value")]
		public FsmObject[] values;

		public override void Reset()
		{
		}

		public override void OnEnter()
		{
		}
	}
}
