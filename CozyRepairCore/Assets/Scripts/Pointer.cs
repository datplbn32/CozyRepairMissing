using UnityEngine;

namespace CozyRepair
{
    /// <summary>The one finger the game reads. Normally the mouse / first touch; the automatic test can take it over and press,
    /// move and release it at screen points, so the test goes through exactly the same touch code as a player.</summary>
    public static class Pointer
    {
        static bool sim, held, now, before; static Vector2 at;

        public static bool Simulating => sim;
        public static Vector2 Position => sim ? at : (Vector2)Input.mousePosition;
        public static bool Down => sim ? now && !before : Input.GetMouseButtonDown(0);
        public static bool Held => sim ? now : Input.GetMouseButton(0);
        public static bool Up => sim ? !now && before : Input.GetMouseButtonUp(0);

        /// <summary>Called once at the start of each game frame: what the finger did since the last frame.</summary>
        public static void BeginFrame() { before = now; now = held; }

        public static void Press(Vector2 p) { sim = true; at = p; held = true; }
        public static void MoveTo(Vector2 p) => at = p;
        public static void Release() => held = false;
        public static void Stop() { sim = false; held = now = before = false; }
    }
}
