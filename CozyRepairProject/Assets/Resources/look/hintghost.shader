Shader "Unscrewed/HintGhost" {
	Properties {
		_Color ("Colour", Vector) = (1,1,1,1)
		_Alpha ("Body alpha", Float) = 0.3
		_Rim ("Rim alpha", Float) = 0.55
		_Pulse ("Pulse 0..1", Float) = 0
		[Enum(Off, 0, On, 1)] _ZWrite ("Z write", Float) = 0
		_ColorMask ("Colour mask", Float) = 15
	}
	//DummyShaderTextExporter
	SubShader{
		Tags { "RenderType"="Opaque" }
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

			float4 _Color;

			float4 frag(Vertex_Stage_Output input) : SV_TARGET
			{
				return _Color; // RGBA
			}

			ENDHLSL
		}
	}
}