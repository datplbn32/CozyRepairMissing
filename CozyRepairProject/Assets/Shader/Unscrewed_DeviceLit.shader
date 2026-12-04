Shader "Unscrewed/DeviceLit" {
	Properties {
		_BaseColor ("Colour", Vector) = (1,1,1,1)
		_BaseMap ("Map (sRGB)", 2D) = "white" {}
		_Roughness ("Roughness", Range(0, 1)) = 1
		_Metallic ("Metalness", Range(0, 1)) = 0
		_RoughnessMap ("Roughness map (G)", 2D) = "white" {}
		_MetalnessMap ("Metalness map (B)", 2D) = "white" {}
		_BumpHeightMap ("Bump (R)", 2D) = "black" {}
		_BumpHeightScale ("Bump scale", Float) = 0
		[HDR] _EmissionColor ("Emissive (linear, x intensity)", Vector) = (0,0,0,1)
		_EmissionMap ("Emissive map (sRGB)", 2D) = "black" {}
		_Clearcoat ("Clear coat", Range(0, 1)) = 0
		_ClearcoatRoughness ("Clear coat roughness", Range(0, 1)) = 0
		_SpecularIntensity ("Specular intensity", Float) = 1
		_SpecularColor ("Specular colour", Vector) = (1,1,1,1)
		_Ior ("IOR", Float) = 1.5
		_SheenColor ("Sheen colour (linear)", Vector) = (0,0,0,1)
		_SheenRoughness ("Sheen roughness", Float) = 1
		_Iridescence ("Iridescence", Float) = 0
		_IridescenceIor ("Iridescence IOR", Float) = 1.3
		_IridescenceThickness ("Iridescence thickness (nm, three's maximum)", Float) = 400
		_Cutoff ("Alpha test", Float) = 0
		_AlphaMap ("Alpha map (G, three's alphaMap)", 2D) = "white" {}
		_WearWipe ("Wear wipe (uv0, white = wiped)", 2D) = "black" {}
		_DirtUv ("The part's maps on uv4, the dirt's layout on uv0", Float) = 0
		[Toggle] _VertexColors ("Vertex colours", Float) = 0
		[Toggle] _Wear ("Wear patch (wear.ts + comic colour)", Float) = 0
		_OldClass ("Old look class (OldLook.cs: 0 none, 1 painted metal, 2 steel, 3 brass, 4 light plastic, 5 dark plastic, 6 coloured plastic, 7 rubber, 8 wood, 9 glass, 10 pcb, 11 fabric)", Float) = 0
		_OldBroken ("Old look: broken part (soot in the crevices)", Float) = 0
		_OldOnly ("Old look only (see-through glass: no wear.ts, no comic colour)", Float) = 0
		_OldWear ("Old look: entries (kind A, amount A, kind B, amount B; 0 = the class recipe)", Vector) = (0,0,0,0)
		_OldWhere ("Old look: where A, where B, mask repeats per wear unit (part-sized), edge band (wear units)", Vector) = (0,0,0,0.05)
		_OldBoxC ("Old look: the mesh's box centre (wear space), the part's lowest along up", Vector) = (0,0,0,0)
		_OldBoxH ("Old look: the mesh's box half size (wear space), the part's highest along up", Vector) = (0,0,0,0)
		_OldUp ("Old look: up while it aged (wear space), w round cross-sections (bits x 1, y 2, z 4)", Vector) = (0,1,0,0)
		_OldReveal ("Restore reveal: streak direction (world), its position", Vector) = (1,0,0,0)
		_OldRevealK ("Restore reveal: width, afterglow, kind (0 paint/plastic, 1 metal, 2 glass, 3 wood), on", Vector) = (1,0,0,0)
		_CoatMap ("Refinish coat (3D, wear space, tetra channels: 0..0.5 sanded, 0.5..1 coated)", 3D) = "" {}
		_CoatBox ("Refinish: the volume's low corner (wear space), w 1 on / 2 fully coated (no map)", Vector) = (0,0,0,0)
		_CoatInv ("Refinish: 1 / the volume's size (wear space), w wet (1 fresh .. 0 dry)", Vector) = (1,1,1,0)
		_CoatK ("Refinish: x sanded look on, y varnish (wood), z dry gloss (roughness), w unused", Vector) = (0,0,0.3,0)
		[Toggle] _Comic ("Comic light (comic.ts)", Float) = 0
		[Toggle] _ObjSpaceWear ("Comic space = object (richprops.ts)", Float) = 0
		[Toggle] _Desk ("Warm sun edge + shadows (desk, mat)", Float) = 0
		[Toggle] _Shadowed ("Takes the sun shadow (the screw dish)", Float) = 0
		_EnvScale ("Room fill scale", Float) = 1
		_FloodMap ("Paint coat atlas", 2D) = "black" {}
		_FloodC ("Paint centre", Vector) = (0,0,0,0)
		_FloodS ("Paint scale", Vector) = (1,1,1,0)
		_FloodTexel ("Paint texel", Float) = 0.001
		_FloodTone ("Paint tone", Float) = 0
		_FloodWetN ("Wet spots", Float) = 0
		_FloodWetR ("Wet radius", Float) = 0.1
		_FloodShine ("Shine", Vector) = (0,0,0,0)
		_FloodEdge ("Paint facing threshold", Float) = 0.3
		_FloodDepth ("Paint front depth atlas", 2D) = "black" {}
		_FloodDepthOn ("Paint front depth on", Float) = 0
		_FloodDepthEps ("Paint front depth slack", Float) = 0.05
		_FloodSame ("Paint only near this colour (linear rgb, tolerance; 0: everywhere)", Vector) = (0,0,0,0)
		_FloodFx ("Paint finish (kind, strength): 1 glitter, 2 metallic, 3 pearl, 4 chrome, 5 holo, 6 glow", Vector) = (0,0,0,0)
		[Enum(UnityEngine.Rendering.CullMode)] _Cull ("Cull", Float) = 2
		[Enum(UnityEngine.Rendering.BlendMode)] _SrcBlend ("Src", Float) = 1
		[Enum(UnityEngine.Rendering.BlendMode)] _DstBlend ("Dst", Float) = 0
		_ZWrite ("ZWrite", Float) = 1
		_Surface ("Transparent", Float) = 0
		_OnTop ("Drawn over everything (hand tools)", Float) = 0
		_Calm ("Toned down (rgb tint, a amount)", Vector) = (1,1,1,0)
		_OffsetFactor ("Polygon offset factor (damage decals: -4)", Float) = 0
		_OffsetUnits ("Polygon offset units (damage decals: -4)", Float) = 0
		[Toggle] _Sticker ("Sticker: its own colours on screen (pre-inverted ACES; the grade skips it on the sticker mask)", Float) = 0
	}
	//DummyShaderTextExporter
	SubShader{
		Tags { "RenderType" = "Opaque" }
		LOD 200

		Pass
		{
			HLSLPROGRAM
			#pragma vertex vert
			#pragma fragment frag

			float4x4 unity_ObjectToWorld;
			float4x4 unity_MatrixVP;

			struct Vertex_Stage_Input
			{
				float4 pos : POSITION;
			};

			struct Vertex_Stage_Output
			{
				float4 pos : SV_POSITION;
			};

			Vertex_Stage_Output vert(Vertex_Stage_Input input)
			{
				Vertex_Stage_Output output;
				output.pos = mul(unity_MatrixVP, mul(unity_ObjectToWorld, input.pos));
				return output;
			}

			float4 frag(Vertex_Stage_Output input) : SV_TARGET
			{
				return float4(1.0, 1.0, 1.0, 1.0); // RGBA
			}

			ENDHLSL
		}
	}
}