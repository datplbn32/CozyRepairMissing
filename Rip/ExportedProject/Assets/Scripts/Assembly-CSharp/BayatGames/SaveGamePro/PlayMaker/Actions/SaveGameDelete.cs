using HutongGames.PlayMaker;

namespace BayatGames.SaveGamePro.PlayMaker.Actions
{
	[ActionCategory("SaveGamePro")]
	[Tooltip("Deletes the specified identifier.")]
	public class SaveGameDelete : FsmStateAction
	{
		[RequiredField]
		public FsmString[] identifiers;

		public override void OnEnter()
		{
		}
	}
}
