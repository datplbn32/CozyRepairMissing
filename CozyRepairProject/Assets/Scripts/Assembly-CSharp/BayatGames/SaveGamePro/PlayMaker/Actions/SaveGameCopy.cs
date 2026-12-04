using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Copies the identifier to another identifier.")]
	public class SaveGameCopy : FsmStateAction
	{
		[CompoundArray("Count", "From", "To")]
		[RequiredField]
		[Tooltip("The identifier to copy from.")]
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
