Shader "Cozy/Coat" {
Properties { _BaseMap("Mask",2D)="black"{} _Color("Color",Color)=(1,1,1,1) _Glossiness("Smoothness",Range(0,1))=.5 }
SubShader { Tags{"Queue"="Geometry+20" "RenderType"="TransparentCutout"} Offset -1,-1
CGPROGRAM
#pragma surface surf Standard alphatest:_Cutoff
#pragma target 3.0
sampler2D _BaseMap; fixed4 _Color; half _Glossiness;
struct Input { float2 uv_BaseMap; };
void surf(Input i, inout SurfaceOutputStandard o) { o.Albedo=_Color.rgb; o.Smoothness=_Glossiness; o.Alpha=tex2D(_BaseMap,i.uv_BaseMap).a; }
ENDCG } }
