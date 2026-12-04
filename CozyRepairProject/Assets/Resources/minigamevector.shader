Shader "Hidden/Unscrewed/MiniGameVector" {
	Properties {
		_Ramp ("Ramp", 2D) = "white" {}
		_Font0 ("Font0", 2D) = "white" {}
		_Font1 ("Font1", 2D) = "white" {}
		_Font2 ("Font2", 2D) = "white" {}
		_Font3 ("Font3", 2D) = "white" {}
		_Font4 ("Font4", 2D) = "white" {}
		_Font5 ("Font5", 2D) = "white" {}
		_Pat0 ("Pattern0", 2D) = "white" {}
		_Pat1 ("Pattern1", 2D) = "white" {}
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