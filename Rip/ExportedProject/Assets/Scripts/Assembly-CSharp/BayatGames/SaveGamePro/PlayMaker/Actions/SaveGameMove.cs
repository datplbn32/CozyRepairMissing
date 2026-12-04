using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Moves the identifier to another identifier.")]
	public class SaveGameMove : FsmStateAction
	{
		[CompoundArray("Count", "From", "To")]
		[RequiredField]
		[Tooltip("The identifier to move from.")]
		public FsmString[] fromIdentifiers;

		[RequiredField]
		[Tooltip("The identifier to paste on.")]
		public FsmString[] toIdentifiers;

		public override void Reset()
		{
		}

		public override void OnEnter()
		{
		}
	}
}
