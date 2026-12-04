using UnityEngine;

namespace Unscrewed.Haptics
{
	[CreateAssetMenu(menuName = "Falcon/Haptic/DeviceProfile", fileName = "HapticDeviceProfile")]
	public class HapticDeviceProfile : ScriptableObject
	{
		[Header("Scale per platform (apply to intensity)")]
		[Range(0f, 2f)]
		public float iosScale;

		[Range(0f, 2f)]
		public float androidAdvancedScale;

		[Range(0f, 2f)]
		public float editorScale;

		[Header("User preference")]
		[Tooltip("Slider trong UI Settings, 0.5..1.5. Nhan vao sau platform scale.")]
		[Range(0.5f, 1.5f)]
		public float userStrengthScale;
	}
}
