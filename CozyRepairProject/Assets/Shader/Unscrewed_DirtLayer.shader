Shader "Unscrewed/DirtLayer" {
	Properties {
		_BaseMap ("Dirt (uv0, premultiplied, sRGB values)", 2D) = "black" {}
		_BaseColor ("The part's colour", Vector) = (1,1,1,1)
		[HDR] _Glow ("Faint glow on a dark part (linear)", Vector) = (0,0,0,1)
		_BumpHeightScale ("Relief", Float) = 3
		_EnvScale ("Room fill scale", Float) = 1
		_PicMap ("The part's own picture (its _BaseMap; white: none)", 2D) = "white" {}
		_PicUv4 ("The picture on uv4 (the dirt's layout took uv0)", Float) = 0
		_Fade ("Strength (an outer coat fading as the inside is cleaned)", Float) = 1
		_Ragged ("Ragged edge (1 dust, 0 a crisp scraped edge)", Float) = 1
		_BackFade ("Seen from behind: strength (0 = as the front)", Float) = 0
		_Over ("0: the dirt laid into the part's colour (the old composite), 1: a coat over it", Range(0, 1)) = 0
		_DirtGloss ("The dirt's own gloss (0 dry; glue, oil, grease on a dark part)", Range(0, 1)) = 0
		_DirtShine ("Its gloss's tightness (Blinn-Phong power)", Float) = 16
		_DarkDull ("On a dark part: the dirt dulls the part's shine and lays a faint film (0 none)", Range(0, 1)) = 0
		_DustV2 ("Dust v2: the canvas as thickness, a noise-cut film (the brush's dust)", Range(0, 1)) = 0
		_DustNoise ("Dust v2: the canvas's texels per object unit on this mesh", Float) = 128
		_DustMatte ("Dust v2: how much it dulls the part's shine", Range(0, 1)) = 0.35
		_DustAmount ("Dust v2: the amount laid (a texel's share left is its own over this)", Float) = 1
		[NoScaleOffset] _LookTex ("A painted texture (CleanDirtTex.cs): colour as painted, alpha the thickness; imported linear", 2D) = "white" {}
		_TexOn ("Drawn from the painted texture", Range(0, 1)) = 0
		_TexScale ("The painted texture's tiles per object unit", Float) = 1
		_TexSeed ("The part's own shift of the texture (tiles)", Vector) = (0,0,0,0)
		_TexMir ("The part's own mirror of the texture (axis signs)", Vector) = (1,1,1,1)
		_TexRand ("Anti-tiling: random copies of the tile (0 off)", Range(0, 1)) = 0
		_TexTint ("The texture recoloured (plan texTint): rgb the colour, a how far (0 off)", Vector) = (0,0,0,0)
		_TexAvg ("The texture's own mean colour (rgb) and lightness (a), for the recolour", Vector) = (1,1,1,1)
		_TexRelief ("The painted texture's relief (its thickness as a raised crust; 0 flat)", Range(0, 3)) = 1
		[Enum(UnityEngine.Rendering.CullMode)] _Cull ("Cull", Float) = 2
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