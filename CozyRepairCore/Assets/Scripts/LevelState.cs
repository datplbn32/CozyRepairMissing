using System;
using System.Collections.Generic;
using System.IO;
using System.IO.Compression;
using System.Linq;
using System.Text;
using Newtonsoft.Json.Linq;
using UnityEngine;

namespace CozyRepair
{
    public sealed class PartInfo
    {
        public string id, name, screwHolds;
        public bool removable, removed;
        public Vector3 outDir; public float outDist;
        public readonly List<string> pieces = new List<string>();
        public readonly HashSet<string> needs = new HashSet<string>();
    }

    public sealed class TaskInfo
    {
        public string part, tool, game, tex, look, face, color; public string[] faces; public int tier; public int? board, puzzle; public float strength = 1, texScale = 1, texRand;
        public bool IsPaint => tool == "paint"; public bool IsSticker => tool == "sticker";
        static float Num(JToken t, float or) => t == null ? or : t.Type == JTokenType.Boolean ? ((bool)t ? 1 : 0) : (float)t;
        public static TaskInfo From(JObject t) => new TaskInfo
        {
            part = (string)t["part"], tool = (string)t["tool"], game = (string)t["game"], tex = (string)t["tex"], look = (string)t["look"], face = (string)t["face"], faces = t["faces"]?.Select(f => (string)f).ToArray(),
            tier = (int?)t["tier"] ?? 0, board = (int?)t["board"], puzzle = (int?)t["puzzle"], strength = Num(t["strength"], 1), texScale = Num(t["texScale"], 1), texRand = Num(t["texRand"], 0)
        };
        public float progress; public bool done; public int placed; public bool IsRepair => game != null; }

    public enum LevelResult { Playing, Won }

    /// <summary>Level rules with no visuals, so they can be tested on their own.</summary>
    public sealed class LevelState
    {
        public int number; public string key, title;
        public readonly Dictionary<string, PartInfo> parts = new Dictionary<string, PartInfo>();
        public readonly List<TaskInfo> tasks = new List<TaskInfo>();
        public LevelResult result = LevelResult.Playing;

        public static JArray LoadPlan() => JArray.Parse(Resources.Load<TextAsset>("LevelPlan").text);

        public static LevelState Load(JObject plan, string recipeFile)
        {
            byte[] gz = Convert.FromBase64String((string)JObject.Parse(recipeFile.TrimStart('﻿'))["data"]); string json;
            using (var z = new GZipStream(new MemoryStream(gz), CompressionMode.Decompress)) using (var r = new StreamReader(z, Encoding.UTF8)) json = r.ReadToEnd();
            var recipe = JObject.Parse(json);
            var s = new LevelState { number = (int)plan["lv"], key = (string)plan["key"], title = (string)recipe["name"] };
            var keep = new HashSet<string>(plan["keep"]?.Select(x => (string)x) ?? Enumerable.Empty<string>());
            var planNeeds = new Dictionary<string, string[]>();
            foreach (var x in plan["needs"] ?? new JArray()) { var t = ((string)x).Split(':'); planNeeds[t[0]] = t.Length > 1 ? t[1].Split(',') : new string[0]; }
            string basePart = (string)plan["basePart"] ?? "base";
            foreach (JObject p in recipe["parts"])
            {
                var i = new PartInfo { id = (string)p["id"], name = (string)p["name"], screwHolds = (string)p["screw"]?["holds"], outDist = (float)p["dist"] };
                var o = p["out"]; i.outDir = new Vector3(-(float)o[0], (float)o[1], (float)o[2]).normalized; // the data is right-handed, Unity is left-handed
                i.removable = i.id != basePart && !keep.Contains(i.id);
                foreach (var q in p["pieces"]) if (q["base"] != null) i.pieces.Add((string)q["base"]);
                if (planNeeds.TryGetValue(i.id, out var need)) i.needs.UnionWith(need);
                else if (planNeeds.Count == 0) foreach (var a in p["after"]) i.needs.Add((string)a);
                s.parts[i.id] = i;
            }
            // As in Level.PlanNeeds: when the plan lists needs, only that list counts.
            if (planNeeds.Count == 0) foreach (var p in s.parts.Values) if (p.screwHolds != null && s.parts.TryGetValue(p.screwHolds, out var held)) held.needs.Add(p.id);
            foreach (var p in s.parts.Values) p.needs.RemoveWhere(n => n == p.id || !s.parts.TryGetValue(n, out var q) || !q.removable);
            s.BreakCycles();
            foreach (JObject t in plan["tasks"])
                if (s.parts.ContainsKey((string)t["part"])) s.tasks.Add(TaskInfo.From(t));
            return s;
        }

        public readonly List<string> brokenCycles = new List<string>();
        void BreakCycles()
        {
            var state = new Dictionary<string, int>();
            void Visit(PartInfo p)
            {
                state[p.id] = 1;
                foreach (var n in p.needs.ToList())
                {
                    state.TryGetValue(n, out int st);
                    if (st == 1) { p.needs.Remove(n); brokenCycles.Add(p.id + "->" + n); } else if (st == 0) Visit(parts[n]);
                }
                state[p.id] = 2;
            }
            foreach (var p in parts.Values) if (!state.ContainsKey(p.id)) Visit(p);
        }

        /// <summary>Removes a part that has no mesh of its own, so it cannot block the level.</summary>
        public readonly List<string> dropped = new List<string>();
        public void DropPart(string id)
        {
            parts.Remove(id); dropped.Add(id); tasks.RemoveAll(t => t.part == id);
            foreach (var p in parts.Values) p.needs.Remove(id);
        }

        public bool CanRemove(PartInfo p) => p.removable && !p.removed && p.needs.All(n => parts[n].removed);
        public bool CanReturn(PartInfo p) => p.removed && tasks.All(t => t.part != p.id || t.done || t.IsPaint || t.IsSticker) && parts.Values.All(q => !q.removed || q == p || !q.needs.Contains(p.id));
        /// <summary>Adds the paint and sticker wishes as the APK does: device file, then paintplan, then the level plan.</summary>
        public void AddStyle(JObject plan, JObject device, JObject paintPlan)
        {
            var game = device?["game"] as JObject; if (game == null) return;
            if (!((bool?)plan["noPaint"] ?? false) && game["paint"] is JArray ps && ps.Count > 0)
            {
                var over = paintPlan?[key] as JObject;
                string part = (string)plan["paintPart"] ?? (string)over?["part"] ?? (string)ps[0]["part"], color = (string)plan["paintColor"] ?? (string)over?["color"] ?? (string)ps[0]["color"];
                if (parts.ContainsKey(part)) tasks.Add(new TaskInfo { part = part, tool = "paint", color = color });
            }
            if (!((bool?)plan["noSticker"] ?? false) && game["sticker"] is JArray ss)
                foreach (var s in ss) if (parts.ContainsKey((string)s["part"])) tasks.Add(new TaskInfo { part = (string)s["part"], tool = "sticker" });
        }

        /// <summary>Cleaning and repairs come first; painting and stickers are done once the device is together again.</summary>
        public bool StyleTime => parts.Values.All(p => !p.removed) && tasks.All(t => t.done || t.IsPaint || t.IsSticker);
        public bool CanWork(TaskInfo t) { if (t.IsPaint || t.IsSticker) return !t.done && StyleTime && (!t.IsSticker || tasks.All(q => !q.IsPaint || q.done)); var p = parts[t.part]; return !t.done && (p.removable ? p.removed : p.needs.All(n => parts[n].removed)); }

        public bool Remove(PartInfo p) { if (result != LevelResult.Playing || !CanRemove(p)) return false; p.removed = true; return true; }
        public bool Return(PartInfo p) { if (result != LevelResult.Playing || !CanReturn(p)) return false; p.removed = false; Check(); return true; }
        public void Work(TaskInfo t, float amount) { if (result != LevelResult.Playing || !CanWork(t)) return; t.progress = Mathf.Clamp01(t.progress + amount); if (t.progress >= 1) { t.done = true; Check(); } }
        void Check() { if (tasks.All(t => t.done) && parts.Values.All(p => !p.removed)) result = LevelResult.Won; }
    }
}
