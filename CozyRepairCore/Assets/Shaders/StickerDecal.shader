Shader "Cozy/Sticker" {
Properties { _MainTex("Art",2D)="white"{} }
SubShader { Tags{"Queue"="Transparent"} Pass { Blend SrcAlpha OneMinusSrcAlpha ZWrite Off Cull Off Offset -2,-2
CGPROGRAM
#pragma vertex vert
#pragma fragment frag
#include "UnityCG.cginc"
sampler2D _MainTex;
struct v2f { float4 pos:SV_POSITION; float2 uv:TEXCOORD0; };
v2f vert(appdata_base v){ v2f o; o.pos=UnityObjectToClipPos(v.vertex); o.uv=v.texcoord.xy; return o; }
fixed4 frag(v2f i):SV_Target { if(i.uv.x<0||i.uv.x>1||i.uv.y<0||i.uv.y>1) discard; return tex2D(_MainTex,i.uv); }
ENDCG } } }
