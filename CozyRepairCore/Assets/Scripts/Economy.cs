using System;

namespace CozyRepair
{
    /// <summary>Pay rules translated from Unscrewed.Flow.Economy (libil2cpp, Economy.Job.BasePay / SizeFactor / Fee / JsRound).
    /// Only the base fee line of the invoice is ported; the extra invoice lines (repairs, tips, fines) are not.</summary>
    public static class Economy
    {
        public static int JsRound(double x) => (int)Math.Floor(x + .5);
        /// <summary>BasePay(index) = round(index * 0.45 + 8).</summary>
        public static int BasePay(int index) => (int)(index * .45 + 8 + .5);
        /// <summary>SizeFactor(parts) = max(0.75, parts * 0.4 / 21 + 0.6).</summary>
        public static double SizeFactor(int parts) => Math.Max(.75, parts * .4 / 21 + .6);
        /// <summary>Fee(index, parts) = round(SizeFactor(parts) * BasePay(index)).</summary>
        public static int Fee(int index, int parts) => (int)(SizeFactor(parts) * BasePay(index) + .5);
    }
}
