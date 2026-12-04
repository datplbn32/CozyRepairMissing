Shader "Unscrewed/DeskLit" {
	Properties {
		_BaseColor ("Colour", Vector) = (1,1,1,1)
		_BaseMap ("Map (sRGB)", 2D) = "white" {}
		_Roughness ("Roughness", Range(0, 1)) = 1
		[Toggle] _VertexColors ("Vertex colours", Float) = 0
		_Calm ("Toned down (rgb tint, a amount)", Vector) = (1,1,1,0)
		_ShadeK ("Shade depth (x in the shadow; 1 as ever)", Float) = 1
		_SunK ("Sun patch brightness (x in the sun; 1 as ever)", Float) = 1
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