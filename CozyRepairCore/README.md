# Cozy Repair Core
Unity 6000.3.15f1. Open `Assets/Scenes/Game.unity`, set the Game view to portrait, press Play.

- Tap a part: take it out / put it back. Drag on a dirty part: clean. Drag elsewhere: rotate. Wheel or pinch: zoom.
- Win: all tasks done and every part back. The game has no losing.
- `YpmModel.cs` reads the original models. `LevelState.cs` is the rules. `GameController.cs` is input and temporary UI.
- Levels 1-100 only. The APK has no data for 101-451.
- 9 mini games: all use the original boards and rules from the APK (Radio and Manifold ported from the APK code). Drawing is a simple placeholder, not the original art.
- From the APK: levels, order rules, paint and sticker requests, dirt pictures, sticker art, sounds. The dirt shader is translated from the APK.
- Taken from the APK code: paint done at 97%, clean at 94%, wipe strength .62, sticker size (16% of part, 0.5-6), paint and stickers only after reassembly, camera angle 38/30 degrees, Solder resets when the finger lifts, Simon goes back to round 1 on a mistake, Traces cuts a crossed trace.
- Approximate, needs review: lighting, device shading, which sound plays when (the original makes tool and fit sounds by code; here recorded clips are used), mini game visuals.
- 13 parts in 10 levels are merged into another mesh in the model files, so they cannot be taken out (logged by the test).
- Not tested: real touch input, phones, APK build.
- Automatic test: run Unity with `-batchmode -executeMethod PlayTest.Run`.
