using UnityEditor;
/// <summary>Imports the original pictures as the APK did: dirt is linear data and repeats; stickers are clamped.</summary>
public sealed class PictureImport : AssetPostprocessor
{
    void OnPreprocessTexture()
    {
        var t = (TextureImporter)assetImporter;
        if (assetPath.StartsWith("Assets/Resources/Dirt/")) { t.sRGBTexture = false; t.wrapMode = UnityEngine.TextureWrapMode.Repeat; t.alphaIsTransparency = false; }
        if (assetPath.StartsWith("Assets/Resources/Stickers/")) { t.alphaIsTransparency = true; t.wrapMode = UnityEngine.TextureWrapMode.Clamp; }
    }
}
