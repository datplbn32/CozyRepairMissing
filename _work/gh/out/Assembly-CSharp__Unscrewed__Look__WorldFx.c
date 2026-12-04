//## WorldFx+<>c.<>c :: private static <>c() { }
void WorldFx+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e66a90;
  if ((bRam0000000008307563 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a90);
    bRam0000000008307563 = 1;
  }
  uVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(uVar2,0);
  **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0xc & 0x3f),
                    (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## WorldFx+<>c.<>c :: public <>c() { }
void WorldFx+<>c_<>c(void)

{
  return;
}
//## WorldFx+<>c.<.cctor>b__125_0 :: internal int <.cctor>b__125_0(Spark a, Spark b) { }
int WorldFx+<>c_<_cctor>b__125_0(undefined8 param_1,long param_2,long param_3)

{
  float fVar1;
  float fVar2;
  
  if ((param_3 == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar1 = *(float *)(param_2 + 0x150);
  fVar2 = *(float *)(param_3 + 0x150);
  if (fVar2 < fVar1) {
    return -1;
  }
  if (fVar2 <= fVar1) {
    if (fVar2 == fVar1) {
      return 0;
    }
    if (0x7f800000 < (uint)ABS(fVar2)) {
      return -(uint)((uint)ABS(fVar1) < 0x7f800001);
    }
  }
  return 1;
}
//## WorldFx+<>c.<get_GlowTex>b__59_0 :: internal float <get_GlowTex>b__59_0(float u, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WorldFx+<>c_<get_GlowTex>b__59_0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = SQRT(param_1 * param_1 + param_2 * param_2);
  fVar3 = 1.0 - fVar1;
  fVar2 = 1.0;
  if (fVar3 <= 1.0) {
    fVar2 = fVar3;
  }
  fVar4 = 0.0;
  if (0.0 <= fVar3) {
    fVar4 = fVar2;
  }
  fVar2 = (float)func_0x07a3c3e0(fVar1 * fVar1 * -18.0);
  return (fVar2 * _UNK_0159d994 + _UNK_0159d8dc) * fVar4 * fVar4 * (3.0 - (fVar4 + fVar4));
}
//## WorldFx+<>c.<get_HeartTex>b__65_0 :: internal float <get_HeartTex>b__65_0(float u, float v) { }
float WorldFx+<>c_<get_HeartTex>b__65_0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_2 * 1.25 + 0.25;
  fVar3 = param_1 * 1.25 * param_1 * 1.25;
  fVar1 = (float)func_0x07a3c410(fVar3 + fVar2 * fVar2 + -1.0,0x40400000);
  fVar2 = (fVar1 - fVar2 * fVar2 * fVar3 * fVar2) * -6.0;
  fVar1 = 1.0;
  if (fVar2 <= 1.0) {
    fVar1 = fVar2;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar1;
  }
  return fVar3;
}
//## WorldFx+<>c.<get_Note2Tex>b__73_0 :: internal float <get_Note2Tex>b__73_0(float u, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WorldFx+<>c_<get_Note2Tex>b__73_0(float param_1,float param_2)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_38;
  float fStack_34;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307565 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307565 = 1;
  }
  fStack_38 = param_1;
  fStack_34 = param_2;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar9 = _UNK_0159cf50;
  fVar5 = (float)WorldFx+Spark_<get_Note2Tex>g__Head|73_1(0xbf000000,_UNK_0159cf50,&fStack_38,0);
  fVar10 = _UNK_0159d28c;
  fVar6 = (float)WorldFx+Spark_<get_Note2Tex>g__Head|73_1(_UNK_0159cd6c,_UNK_0159d28c,&fStack_38,0);
  fVar7 = 0.0;
  fVar8 = 0.0;
  if ((_UNK_0159d50c < fStack_38) && (fVar8 = 0.0, fStack_38 < _UNK_0159c900)) {
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    if (fStack_34 < _UNK_0159d4ec) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fStack_34) && !NAN(fVar9)) {
        bVar2 = fStack_34 < fVar9;
        bVar3 = fStack_34 == fVar9;
        bVar4 = false;
      }
    }
    fVar8 = 1.0;
    if (bVar3 || bVar2 != bVar4) {
      fVar8 = 0.0;
    }
  }
  if ((_UNK_0159d8dc < fStack_38) && (fStack_38 < _UNK_0159d274)) {
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    if (fStack_34 < _UNK_0159c8f8) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fStack_34) && !NAN(fVar10)) {
        bVar2 = fStack_34 < fVar10;
        bVar3 = fStack_34 == fVar10;
        bVar4 = false;
      }
    }
    fVar7 = 1.0;
    if (bVar3 || bVar2 != bVar4) {
      fVar7 = 0.0;
    }
  }
  fVar9 = 0.0;
  if ((_UNK_0159d50c < fStack_38) && (fStack_38 < _UNK_0159d274)) {
    fVar9 = ((fStack_38 + _UNK_0159d0a8) / _UNK_0159cebc) * _UNK_0159d5a0 + _UNK_0159d4ec;
    fVar10 = fVar9 + _UNK_0159dc2c;
    bVar2 = false;
    if ((fVar9 + _UNK_0159cff4 < fStack_34) && (bVar2 = false, !NAN(fStack_34) && !NAN(fVar10))) {
      bVar2 = fStack_34 < fVar10;
    }
    fVar9 = 1.0;
    if (!bVar2) {
      fVar9 = 0.0;
    }
  }
  if (fVar5 <= fVar6) {
    fVar5 = fVar6;
  }
  if (fVar8 <= fVar7) {
    fVar8 = fVar7;
  }
  if (fVar8 <= fVar9) {
    fVar8 = fVar9;
  }
  if (fVar5 <= fVar8) {
    fVar5 = fVar8;
  }
  return fVar5;
}
//## WorldFx+<>c.<get_Note3Tex>b__71_0 :: internal float <get_Note3Tex>b__71_0(float u, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WorldFx+<>c_<get_Note3Tex>b__71_0(float param_1,float param_2)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_18;
  float fStack_14;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307564 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307564 = 1;
  }
  fStack_18 = param_1;
  fStack_14 = param_2;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar5 = (float)WorldFx+Spark_<get_Note3Tex>g__Head|71_1(0xbf000000,0xbf000000,&fStack_18,0);
  fVar6 = (float)WorldFx+Spark_<get_Note3Tex>g__Head|71_1(_UNK_0159cd6c,0xbf000000,&fStack_18,0);
  fVar7 = 0.0;
  fVar8 = 0.0;
  if ((_UNK_0159d50c < fStack_18) && (fVar8 = 0.0, fStack_18 < _UNK_0159c900)) {
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    if (fStack_14 < _UNK_0159da40) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fStack_14)) {
        bVar2 = fStack_14 < -0.5;
        bVar3 = fStack_14 == -0.5;
        bVar4 = false;
      }
    }
    fVar8 = 1.0;
    if (bVar3 || bVar2 != bVar4) {
      fVar8 = 0.0;
    }
  }
  if ((_UNK_0159d8dc < fStack_18) && (fStack_18 < _UNK_0159d274)) {
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    if (fStack_14 < _UNK_0159da40) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fStack_14)) {
        bVar2 = fStack_14 < -0.5;
        bVar3 = fStack_14 == -0.5;
        bVar4 = false;
      }
    }
    fVar7 = 1.0;
    if (bVar3 || bVar2 != bVar4) {
      fVar7 = 0.0;
    }
  }
  fVar9 = 0.0;
  if (((fStack_18 < _UNK_0159d274) && (_UNK_0159d50c < fStack_18)) &&
     ((_UNK_0159d0a0 <= fStack_14 || (fVar9 = 1.0, fStack_14 <= _UNK_0159dc44)))) {
    bVar2 = false;
    if ((_UNK_0159cce4 < fStack_14) && (bVar2 = false, !NAN(fStack_14) && !NAN(_UNK_0159d5a4))) {
      bVar2 = fStack_14 < _UNK_0159d5a4;
    }
    fVar9 = 1.0;
    if (!bVar2) {
      fVar9 = 0.0;
    }
  }
  if (fVar5 <= fVar6) {
    fVar5 = fVar6;
  }
  if (fVar8 <= fVar7) {
    fVar8 = fVar7;
  }
  if (fVar8 <= fVar9) {
    fVar8 = fVar9;
  }
  if (fVar5 <= fVar8) {
    fVar5 = fVar8;
  }
  return fVar5;
}
//## WorldFx+<>c.<get_NoteTex>b__61_0 :: internal float <get_NoteTex>b__61_0(float u, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WorldFx+<>c_<get_NoteTex>b__61_0(float param_1,float param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = 0.0;
  if (0.0 < param_1) {
    bVar1 = false;
    if ((param_2 < _UNK_0159cd68) && (bVar1 = false, !NAN(param_1) && !NAN(_UNK_0159d4f4))) {
      bVar1 = param_1 < _UNK_0159d4f4;
    }
    fVar4 = 1.0;
    if (!(bool)(bVar1 & _UNK_0159d8e4 < param_2)) {
      fVar4 = 0.0;
    }
  }
  fVar8 = (param_1 + _UNK_0159d8d4) * _UNK_0159c990 + (param_2 + _UNK_0159d8dc) * _UNK_0159d468;
  fVar6 = (param_2 + _UNK_0159d8dc) - (param_1 + _UNK_0159d8d4) * _UNK_0159d468;
  fVar8 = (SQRT((fVar6 * fVar6) / _UNK_0159dba0 + (fVar8 * fVar8) / _UNK_0159d598) + _UNK_0159dc4c)
          / _UNK_0159d78c;
  fVar6 = 1.0;
  if (fVar8 <= 1.0) {
    fVar6 = fVar8;
  }
  fVar7 = (param_1 + _UNK_0159cec8) * _UNK_0159cc3c + _UNK_0159cd68;
  fVar5 = 1.0;
  if (0.0 <= fVar8) {
    fVar5 = 1.0 - fVar6;
  }
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (param_2 < fVar7) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(param_1) && !NAN(_UNK_0159ce00)) {
      bVar1 = param_1 < _UNK_0159ce00;
      bVar2 = param_1 == _UNK_0159ce00;
      bVar3 = false;
    }
  }
  fVar6 = 1.0;
  if (((bVar2 || bVar1 != bVar3) || 0.5 <= param_1) || param_2 <= fVar7 + _UNK_0159d1ec) {
    fVar6 = 0.0;
  }
  if (fVar4 <= fVar6) {
    fVar4 = fVar6;
  }
  if (fVar5 <= fVar4) {
    fVar5 = fVar4;
  }
  return fVar5;
}
//## WorldFx+<>c.<get_StarTex>b__67_0 :: internal float <get_StarTex>b__67_0(float u, float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WorldFx+<>c_<get_StarTex>b__67_0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (SQRT(ABS(param_1)) + SQRT(ABS(param_2)) + -0.75) * 4.0;
  fVar4 = 1.0;
  if (fVar3 <= 1.0) {
    fVar4 = fVar3;
  }
  fVar1 = SQRT(param_1 * param_1 + param_2 * param_2) * _UNK_0159d500 + 1.0;
  fVar2 = 1.0;
  if (fVar1 <= 1.0) {
    fVar2 = fVar1;
  }
  fVar5 = 0.0;
  if (0.0 <= fVar1) {
    fVar5 = fVar2;
  }
  fVar2 = 1.0;
  if (0.0 <= fVar3) {
    fVar2 = 1.0 - fVar4;
  }
  if (fVar2 <= fVar5) {
    fVar2 = fVar5;
  }
  return fVar2;
}
//## WorldFx+Spark.Spark :: public Spark() { }
void WorldFx+Spark_Spark(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
  *(long *)(param_1 + 0x20) = auVar1._8_8_;
  *(long *)(param_1 + 0x18) = auVar1._0_8_;
  return;
}
//## WorldFx+Spark.88 :: get { } //Length: 88
undefined8 WorldFx+Spark_88(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam00000000083074fe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam00000000083074fe = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x50);
}
//## WorldFx+Spark.128 :: get { } //Length: 128
undefined8 WorldFx+Spark_128(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam00000000083074fd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam00000000083074fd = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar4 = *(long *)(lVar2 + 0xb8);
  if (*(int *)(lVar4 + 0xbc) < 1) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
    }
    uVar3 = *(undefined8 *)(lVar4 + 0x90);
  }
  return uVar3;
}
//## WorldFx+Spark.188 :: get { } //Length: 188
long WorldFx+Spark_188(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam0000000008307504 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307504 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x70);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar4 & 1) != 0) {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    return *(long *)(*(long *)(lVar3 + 0xb8) + 0x70);
  }
  if ((bRam000000000831a018 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f01480);
    bRam000000000831a018 = 1;
  }
  puVar2 = PTR_DAT_07f01480;
  if (pcRam000000000831a2a8 == (code *)0x0) {
    pcRam000000000831a2a8 = (code *)func_0x0349d650(&UNK_015533d2);
  }
  uVar4 = (*pcRam000000000831a2a8)();
  lVar3 = *(long *)puVar2;
  if (*(long *)(lVar3 + 0x38) == 0) {
    func_0x034d6de8(lVar3);
  }
  if (uVar4 != 0) {
    if (cRam000000000830bc0f == '\0') {
      func_0x0349d694(&DAT_080923c0);
      cRam000000000830bc0f = '\x01';
    }
    if ((uVar4 & 1) == 0) {
      plVar5 = (long *)IntPtr_op_Explicit();
      lVar8 = *plVar5;
    }
    else {
      lVar8 = GCHandle_GetTarget(uVar4,0);
    }
    lVar3 = **(long **)(lVar3 + 0x38);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = func_0x034d6d8c(lVar3);
    }
    if (lVar8 != 0) {
      lVar6 = func_0x0349d818(lVar8,lVar3);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar8,lVar3);
      }
      return lVar6;
    }
  }
  return 0;
}
//## WorldFx+Spark.96 :: set { } //Length: 96
void WorldFx+Spark_96(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307505 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307505 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  puVar3 = (undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x70);
  *puVar3 = param_1;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## WorldFx+Spark.164 :: private get { } //Length: 164
bool WorldFx+Spark_164(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam00000000083074ff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65318);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam00000000083074ff = 1;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  if (**(long **)(lVar4 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar1 = *(int *)(**(long **)(lVar4 + 0xb8) + 0x18);
  if (*(int *)(*(long *)PTR_DAT_07e65318 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = DustQuality_172(0);
  return iVar3 <= iVar1;
}
//## WorldFx+Spark.112 :: get { } //Length: 112
undefined4 WorldFx+Spark_112(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307512 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307512 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(**(long **)(lVar2 + 0xb8) + 0x18);
}
//## WorldFx+Spark.408 :: get { } //Length: 408
undefined8 WorldFx+Spark_408(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam0000000008307509 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a88);
    func_0x0349d694(PTR_DAT_07e66a90);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307509 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 200);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  puVar1 = PTR_DAT_07e66a90;
  if ((uVar4 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e66a90;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    puVar6 = *(undefined8 **)(lVar3 + 0xb8);
    lVar8 = puVar6[1];
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar7 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
      func_0x0484d7cc(lVar8,uVar7,*(undefined8 *)PTR_DAT_07e66a88,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = WorldFx+Spark_MakeTex(0x40,lVar8);
    puVar6 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 200);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 200);
  }
  return uVar7;
}
//## WorldFx+Spark.408 :: get { } //Length: 408
undefined8 WorldFx+Spark_408(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam000000000830750b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66aa0);
    func_0x0349d694(PTR_DAT_07e66a90);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830750b = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xd8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  puVar1 = PTR_DAT_07e66a90;
  if ((uVar4 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e66a90;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    puVar6 = *(undefined8 **)(lVar3 + 0xb8);
    lVar8 = puVar6[3];
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar7 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
      func_0x0484d7cc(lVar8,uVar7,*(undefined8 *)PTR_DAT_07e66aa0,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = WorldFx+Spark_MakeTex(0x40,lVar8);
    puVar6 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xd8);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xd8);
  }
  return uVar7;
}
//## WorldFx+Spark.408 :: get { } //Length: 408
undefined8 WorldFx+Spark_408(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam000000000830750e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66ab8);
    func_0x0349d694(PTR_DAT_07e66a90);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830750e = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xe8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  puVar1 = PTR_DAT_07e66a90;
  if ((uVar4 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e66a90;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    puVar6 = *(undefined8 **)(lVar3 + 0xb8);
    lVar8 = puVar6[6];
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar7 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
      func_0x0484d7cc(lVar8,uVar7,*(undefined8 *)PTR_DAT_07e66ab8,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = WorldFx+Spark_MakeTex(0x40,lVar8);
    puVar6 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe8);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xe8);
  }
  return uVar7;
}
//## WorldFx+Spark.408 :: get { } //Length: 408
undefined8 WorldFx+Spark_408(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam000000000830750d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66ab0);
    func_0x0349d694(PTR_DAT_07e66a90);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830750d = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xf0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  puVar1 = PTR_DAT_07e66a90;
  if ((uVar4 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e66a90;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    puVar6 = *(undefined8 **)(lVar3 + 0xb8);
    lVar8 = puVar6[5];
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar7 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
      func_0x0484d7cc(lVar8,uVar7,*(undefined8 *)PTR_DAT_07e66ab0,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = WorldFx+Spark_MakeTex(0x40,lVar8);
    puVar6 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xf0);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xf0);
  }
  return uVar7;
}
//## WorldFx+Spark.408 :: get { } //Length: 408
undefined8 WorldFx+Spark_408(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam000000000830750a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a98);
    func_0x0349d694(PTR_DAT_07e66a90);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830750a = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xd0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  puVar1 = PTR_DAT_07e66a90;
  if ((uVar4 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e66a90;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    puVar6 = *(undefined8 **)(lVar3 + 0xb8);
    lVar8 = puVar6[2];
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar7 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
      func_0x0484d7cc(lVar8,uVar7,*(undefined8 *)PTR_DAT_07e66a98,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = WorldFx+Spark_MakeTex(0x40,lVar8);
    puVar6 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xd0);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xd0);
  }
  return uVar7;
}
//## WorldFx+Spark.120 :: get { } //Length: 120
undefined4 WorldFx+Spark_120(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam0000000008307500 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307500 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  plVar4 = *(long **)(lVar3 + 0xb8);
  if (*plVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(undefined4 *)((long)plVar4 + 0xc4);
  *(undefined4 *)((long)plVar4 + 0xc4) = *(undefined4 *)(*plVar4 + 0x18);
  return uVar1;
}
//## WorldFx+Spark.908 :: get { } //Length: 908
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 WorldFx+Spark_908(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  float fStack_44;
  
  puVar3 = PTR_DAT_07e669e0;
  if ((bRam0000000008307506 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66590);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a20);
    func_0x0349d694(PTR_DAT_07e66a28);
    func_0x0349d694(PTR_DAT_07e665a0);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66a30);
    bRam0000000008307506 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x58);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar8,0);
  if ((uVar5 & 1) != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
LAB_0361d368:
    return *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x58);
  }
  lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66590);
  Mesh+MeshDataArray_Mesh(lVar4,0);
  if (lVar4 != 0) {
    Object+MarshalledUnityObject_4(lVar4,*(undefined8 *)PTR_DAT_07e66a30,0);
    Object+MarshalledUnityObject_172(lVar4,0x34,0);
    lVar6 = *(long *)puVar3;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar3;
    }
    plVar7 = (long *)(*(long *)(lVar6 + 0xb8) + 0x58);
    *plVar7 = lVar4;
    func_0x0349d638(plVar7,lVar4);
    lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x58);
    lVar4 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e665a0,4);
    if (lVar4 != 0) {
      uVar1 = *(uint *)(lVar4 + 0x18);
      if (uVar1 != 0) {
        *(undefined4 *)(lVar4 + 0x28) = 0;
        *(undefined8 *)(lVar4 + 0x20) = 0xbf000000bf000000;
        if (uVar1 != 1) {
          *(undefined4 *)(lVar4 + 0x34) = 0;
          *(undefined8 *)(lVar4 + 0x2c) = _UNK_015a3480;
          if (2 < uVar1) {
            *(undefined4 *)(lVar4 + 0x40) = 0;
            *(undefined8 *)(lVar4 + 0x38) = 0x3f0000003f000000;
            if (uVar1 != 3) {
              *(undefined4 *)(lVar4 + 0x4c) = 0;
              *(undefined8 *)(lVar4 + 0x44) = _UNK_015a4620;
              if (lVar6 != 0) {
                Mesh+MeshDataArray_96(lVar6,lVar4,0);
                lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x58);
                lVar4 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e66a28,4);
                if (lVar4 != 0) {
                  uVar1 = *(uint *)(lVar4 + 0x18);
                  if ((uVar1 != 0) && (*(undefined8 *)(lVar4 + 0x20) = 0, uVar1 != 1)) {
                    *(undefined8 *)(lVar4 + 0x28) = _UNK_015a2f48;
                    if (2 < uVar1) {
                      uVar8 = NEON_fmov(0x3f800000,4);
                      *(undefined8 *)(lVar4 + 0x30) = uVar8;
                      if (uVar1 != 3) {
                        *(undefined8 *)(lVar4 + 0x38) = _UNK_015a2f50;
                        if (lVar6 != 0) {
                          Mesh+MeshDataArray_96(lVar6,lVar4,0);
                          lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x58);
                          uVar8 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,6);
                          RuntimeHelpers_InitializeArray(uVar8,*(undefined8 *)PTR_DAT_07e66a20,0);
                          if (lVar4 != 0) {
                            Mesh+MeshDataArray_168(lVar4,uVar8,0);
                            lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x58);
                            if (cRam00000000083073e8 == '\0') {
                              func_0x0349d694(PTR_DAT_07e640a8);
                              cRam00000000083073e8 = '\x01';
                            }
                            puVar2 = PTR_DAT_07e640a8;
                            uVar8 = **(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
                            uVar13 = *(undefined4 *)
                                      (*(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
                            if (cRam00000000083073e9 == '\0') {
                              func_0x0349d694(PTR_DAT_07e640a8);
                              cRam00000000083073e9 = '\x01';
                            }
                            if (lVar4 != 0) {
                              uVar10 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc);
                              fVar12 = *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x14);
                              fVar9 = (float)uVar10;
                              fVar11 = (float)((ulong)uVar10 >> 0x20);
                              uStack_4c = CONCAT44((fVar11 + fVar11) * 0.5,(fVar9 + fVar9) * 0.5);
                              fStack_44 = (fVar12 + fVar12) * 0.5;
                              uStack_58 = uVar8;
                              uStack_50 = uVar13;
                              Mesh+MeshDataArray_128(lVar4,&uStack_58,0);
                              goto LAB_0361d368;
                            }
                          }
                        }
                        goto LAB_0361d390;
                      }
                    }
                  }
                  goto LAB_0361d38c;
                }
              }
              goto LAB_0361d390;
            }
          }
        }
      }
LAB_0361d38c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
LAB_0361d390:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.8 :: private get { } //Length: 8
void WorldFx+Spark_8(void)

{
  if (pcRam000000000831bfc8 == (code *)0x0) {
    pcRam000000000831bfc8 = (code *)func_0x0349d650(&UNK_0155d83e);
  }
                    /* WARNING: Could not recover jumptable at 0x073e8edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831bfc8)();
  return;
}
//## WorldFx+Spark.92 :: get { } //Length: 92
undefined8 WorldFx+Spark_92(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307510 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307510 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  return *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
}
//## WorldFx+Spark.120 :: get { } //Length: 120
bool WorldFx+Spark_120(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307503 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307503 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return 0 < *(int *)(**(long **)(lVar2 + 0xb8) + 0x18);
}
//## WorldFx+Spark.408 :: get { } //Length: 408
undefined8 WorldFx+Spark_408(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam000000000830750c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66aa8);
    func_0x0349d694(PTR_DAT_07e66a90);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830750c = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xe0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  puVar1 = PTR_DAT_07e66a90;
  if ((uVar4 & 1) == 0) {
    lVar3 = *(long *)PTR_DAT_07e66a90;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    puVar6 = *(undefined8 **)(lVar3 + 0xb8);
    lVar8 = puVar6[4];
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      }
      uVar7 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a80);
      func_0x0484d7cc(lVar8,uVar7,*(undefined8 *)PTR_DAT_07e66aa8,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = WorldFx+Spark_MakeTex(0x40,lVar8);
    puVar6 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe0);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else {
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0xe0);
  }
  return uVar7;
}
//## WorldFx+Spark.WorldFx :: private static WorldFx() { }
/* WARNING: Possible PIC construction at 0x036300c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036300f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03630118: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03630140: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03630170: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036301a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036301d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036301f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03630230: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03630268: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036302d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03630344: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036302d4) */
/* WARNING: Removing unreachable block (ram,0x0363026c) */
/* WARNING: Removing unreachable block (ram,0x03630234) */
/* WARNING: Removing unreachable block (ram,0x036301fc) */
/* WARNING: Removing unreachable block (ram,0x036301d4) */
/* WARNING: Removing unreachable block (ram,0x036301ac) */
/* WARNING: Removing unreachable block (ram,0x03630174) */
/* WARNING: Removing unreachable block (ram,0x03630144) */
/* WARNING: Removing unreachable block (ram,0x0363011c) */
/* WARNING: Removing unreachable block (ram,0x036300f4) */
/* WARNING: Removing unreachable block (ram,0x036300cc) */
/* WARNING: Removing unreachable block (ram,0x03630348) */
/* WARNING: Removing unreachable block (ram,0x0363035c) */
/* WARNING: Removing unreachable block (ram,0x03630364) */

void WorldFx+Spark_WorldFx(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  puVar3 = PTR_DAT_07e66c70;
  puVar2 = PTR_DAT_07e66c68;
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307532 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66cb0);
    func_0x0349d694(PTR_DAT_07e66cb8);
    func_0x0349d694(PTR_DAT_07e66cc0);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66c70);
    func_0x0349d694(PTR_DAT_07e66cc8);
    func_0x0349d694(PTR_DAT_07e66570);
    func_0x0349d694(PTR_DAT_07e66cd0);
    func_0x0349d694(PTR_DAT_07e66ca8);
    func_0x0349d694(PTR_DAT_07e66c90);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e66ca0);
    func_0x0349d694(PTR_DAT_07e66c98);
    func_0x0349d694(PTR_DAT_07e66c88);
    func_0x0349d694(PTR_DAT_07e66c68);
    func_0x0349d694(PTR_DAT_07e66568);
    func_0x0349d694(PTR_DAT_07e66cd8);
    func_0x0349d694(PTR_DAT_07e66c80);
    func_0x0349d694(PTR_DAT_07e66c78);
    func_0x0349d694(PTR_DAT_07e66ce0);
    func_0x0349d694(PTR_DAT_07e66a90);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66ce8);
    func_0x0349d694(PTR_DAT_07e66cf0);
    func_0x0349d694(PTR_DAT_07e66cf8);
    bRam0000000008307532 = 1;
  }
  uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04d02684(uVar4,*(undefined8 *)puVar3);
  **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar4;
  uVar5 = *(ulong *)(*(long *)puVar1 + 0xb8);
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (uVar5 >> 0xc & 0x3f),(uVar5 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## WorldFx+Spark.<Burst>g__Ring|83_0 :: internal static void <Burst>g__Ring|83_0(float delay, float scale, ref <>c__DisplayClass83_0 unnamed_param_2) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_<Burst>g__Ring|83_0(float param_1,float param_2,char *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_07e669e0;
  if ((bRam0000000008307533 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307533 = 1;
  }
  puVar2 = PTR_DAT_07e66a78;
  lVar5 = *(long *)puVar3;
  fVar12 = _UNK_0159d8dc;
  if (*param_3 != '\0') {
    fVar12 = 0.75;
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar10 = **(long **)(lVar5 + 0xb8);
  lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  WorldFx+Spark_Spark(lVar5,0);
  puVar2 = PTR_DAT_07e65320;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x18);
    func_0x0349d638((undefined8 *)(lVar5 + 0x10));
    uVar11 = *(undefined8 *)(param_3 + 0xc);
    uVar9 = *(undefined8 *)(param_3 + 4);
    *(undefined4 *)(lVar5 + 0x28) = 0;
    cVar4 = cRam00000000083073f5;
    *(undefined8 *)(lVar5 + 0x20) = uVar11;
    *(undefined8 *)(lVar5 + 0x18) = uVar9;
    uVar9 = *(undefined8 *)(param_3 + 0x14);
    *(undefined4 *)(lVar5 + 0x38) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined8 *)(lVar5 + 0x30) = uVar9;
    if (cVar4 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f5 = '\x01';
    }
    uVar9 = *(undefined8 *)puVar2;
    uStack_58 = 0;
    uVar11 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
    *(float *)(lVar5 + 0x50) = fVar12 + param_1;
    *(float *)(lVar5 + 0x54) = fVar12 + param_1;
    *(ulong *)(lVar5 + 0x48) =
         CONCAT44((float)((ulong)uVar11 >> 0x20) * 0.001,(float)uVar11 * 0.001);
    func_0x050a1d40(*(float *)(param_3 + 0x20) * param_2,&uStack_58,uVar9);
    *(undefined8 *)(lVar5 + 0x60) = uStack_58;
    if (lVar10 != 0) {
      lVar7 = *(long *)(lVar10 + 0x10);
      lVar8 = *(long *)PTR_DAT_07e66a70;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar7 != 0) {
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          plVar6 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
          *plVar6 = lVar5;
          func_0x0349d638(plVar6,lVar5);
        }
        else {
          func_0x04d02eec(lVar10,lVar5,
                          *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.<DirtFly>g__Bit|103_0 :: internal static Spark <DirtFly>g__Bit|103_0(Color c, float op, ref <>c__DisplayClass103_0 unnamed_param_2) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long WorldFx+Spark_<DirtFly>g__Bit|103_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 *param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_07e669e0;
  if ((bRam0000000008307535 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e66ac0);
    func_0x0349d694(PTR_DAT_07e66ac8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307535 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x40);
  if (lVar6 != 0) {
    if (*(int *)(lVar6 + 0x18) < 1) {
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar4,0);
    }
    else {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x40);
        if (lVar6 == 0) goto LAB_03626cd4;
      }
      lVar4 = func_0x05578f94(lVar6,*(undefined8 *)PTR_DAT_07e66ac0);
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07e65320;
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
      func_0x0349d638((undefined8 *)(lVar4 + 0x10));
      uVar10 = WorldFx+Spark_Lin(param_1);
      *(undefined4 *)(lVar4 + 0x18) = uVar10;
      *(undefined4 *)(lVar4 + 0x1c) = param_2;
      uVar5 = *(undefined8 *)puVar2;
      *(undefined4 *)(lVar4 + 0x20) = param_3;
      *(undefined4 *)(lVar4 + 0x24) = param_4;
      *(undefined4 *)(lVar4 + 0x28) = param_5;
      uStack_58 = 0;
      func_0x050a1d40(param_5,&uStack_58,uVar5);
      *(undefined8 *)(lVar4 + 0x78) = uStack_58;
      fVar11 = (float)Random+State_40(0);
      *(float *)(lVar4 + 0x2c) = fVar11 * _UNK_0159d834 + fVar11 * _UNK_0159d834;
      fVar15 = *(float *)(param_6 + 1);
      uVar16 = *param_6;
      fVar11 = (float)Random+State_40(0);
      fVar13 = *(float *)((long)param_6 + 0xc);
      fVar12 = (float)Random+State_40(0);
      lVar6 = *(long *)puVar3;
      *(undefined4 *)(lVar4 + 0xa8) = 0;
      *(undefined1 *)(lVar4 + 0xfc) = 0;
      *(undefined1 *)(lVar4 + 0xe8) = 0;
      *(undefined1 *)(lVar4 + 0xd8) = 0;
      *(undefined1 *)(lVar4 + 0xac) = 0;
      *(undefined1 *)(lVar4 + 0x124) = 0;
      fVar14 = *(float *)((long)param_6 + 0xc);
      *(undefined8 *)(lVar4 + 0x88) = 0;
      *(undefined8 *)(lVar4 + 0x90) = 0;
      *(undefined8 *)(lVar4 + 0x80) = 0;
      *(undefined4 *)(lVar4 + 0x114) = 0;
      uVar5 = _UNK_015a2df8;
      *(undefined2 *)(lVar4 + 0x14c) = 1;
      *(undefined8 *)(lVar4 + 0x60) = 0;
      *(undefined8 *)(lVar4 + 0x58) = 0;
      *(undefined8 *)(lVar4 + 0x70) = 0;
      *(undefined8 *)(lVar4 + 0x68) = 0;
      *(float *)(lVar4 + 0x38) = fVar15 + (fVar12 + -0.5) * fVar14 * 0.25;
      *(ulong *)(lVar4 + 0x30) =
           CONCAT44((float)((ulong)uVar16 >> 0x20) + fVar13 * (float)((ulong)uVar5 >> 0x20),
                    (float)uVar16 + (fVar11 + -0.5) * fVar13 * (float)uVar5);
      plVar7 = *(long **)(lVar6 + 0xb8);
      *(undefined4 *)(lVar4 + 0x98) = 0xbf800000;
      lVar6 = *plVar7;
      if (lVar6 != 0) {
        lVar8 = *(long *)(lVar6 + 0x10);
        lVar9 = *(long *)PTR_DAT_07e66a70;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            plVar7 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *plVar7 = lVar4;
            func_0x0349d638(plVar7,lVar4);
          }
          else {
            func_0x04d02eec(lVar6,lVar4,
                            *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          return lVar4;
        }
      }
    }
  }
LAB_03626cd4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.<Dust>g__Add|99_0 :: internal static void <Dust>g__Add|99_0(int color, float scale, float opacity, Vector3 v, float life, float grow, float gravity, ref <>c__DisplayClass99_0 unnamed_param_7) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_<Dust>g__Add|99_0(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 uint param_9,undefined8 *param_10)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  float fVar14;
  undefined8 uVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_07e66a78;
  puVar3 = PTR_DAT_07e669e0;
  if ((bRam0000000008307534 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307534 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  WorldFx+Spark_Spark(lVar5,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e65320;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    func_0x0349d638((undefined8 *)(lVar5 + 0x10));
    uVar18 = 0x3f800000;
    uVar11 = NEON_ushl(CONCAT44(param_9,param_9),_UNK_015a4f38,4);
    uVar12 = NEON_scvtf(uVar11 & 0xff000000ff,4);
    fVar14 = (float)((ulong)uVar12 >> 0x20) / 255.0;
    fVar17 = (float)(param_9 & 0xff) / 255.0;
    uVar10 = WorldFx+Spark_Lin();
    *(undefined4 *)(lVar5 + 0x18) = uVar10;
    *(float *)(lVar5 + 0x1c) = fVar14;
    *(float *)(lVar5 + 0x20) = fVar17;
    *(undefined4 *)(lVar5 + 0x24) = uVar18;
    *(undefined4 *)(lVar5 + 0x28) = param_2;
    fVar14 = (float)Random+State_40(0);
    *(float *)(lVar5 + 0x2c) = fVar14 * _UNK_0159d834 + fVar14 * _UNK_0159d834;
    fVar19 = *(float *)(param_10 + 1);
    uVar12 = *param_10;
    fVar14 = (float)Random+State_40(0);
    fVar15 = *(float *)((long)param_10 + 0xc);
    fVar17 = (float)Random+State_40(0);
    cVar4 = cRam00000000083073f5;
    fVar16 = (float)_UNK_015a2f60;
    uVar11 = (ulong)_UNK_015a2f60 >> 0x20;
    *(float *)(lVar5 + 0x38) =
         fVar19 + (fVar17 + -0.5) * *(float *)((long)param_10 + 0xc) * _UNK_0159d78c;
    *(ulong *)(lVar5 + 0x30) =
         CONCAT44((float)((ulong)uVar12 >> 0x20) + fVar15 * (float)uVar11,
                  (float)uVar12 + (fVar14 + -0.5) * fVar15 * fVar16);
    if (cVar4 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f5 = '\x01';
    }
    uVar12 = *(undefined8 *)puVar2;
    uStack_38 = 0;
    uVar13 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
    *(undefined4 *)(lVar5 + 0x3c) = param_3;
    *(undefined4 *)(lVar5 + 0x40) = param_4;
    *(undefined4 *)(lVar5 + 0x44) = param_5;
    *(undefined4 *)(lVar5 + 0x50) = param_6;
    *(undefined4 *)(lVar5 + 0x54) = param_6;
    *(ulong *)(lVar5 + 0x48) =
         CONCAT44((float)((ulong)uVar13 >> 0x20) * param_1,(float)uVar13 * param_1);
    func_0x050a1d40(param_7,&uStack_38,uVar12);
    uVar12 = *(undefined8 *)puVar2;
    uStack_88 = 0;
    *(undefined8 *)(lVar5 + 0x68) = uStack_38;
    func_0x050a1d40(param_8,&uStack_88,uVar12);
    uVar12 = *(undefined8 *)puVar2;
    uStack_90 = 0;
    *(undefined8 *)(lVar5 + 0x70) = uStack_88;
    func_0x050a1d40(param_2,&uStack_90,uVar12);
    lVar8 = *(long *)puVar3;
    *(undefined8 *)(lVar5 + 0x78) = uStack_90;
    lVar8 = **(long **)(lVar8 + 0xb8);
    if (lVar8 != 0) {
      lVar6 = *(long *)(lVar8 + 0x10);
      lVar9 = *(long *)PTR_DAT_07e66a70;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          plVar7 = (long *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
          *plVar7 = lVar5;
          func_0x0349d638(plVar7,lVar5);
        }
        else {
          func_0x04d02eec(lVar8,lVar5,
                          *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.<get_Note2Tex>g__Head|73_1 :: internal static float <get_Note2Tex>g__Head|73_1(float cx, float cy, ref <>c__DisplayClass73_0 unnamed_param_2) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WorldFx+Spark_<get_Note2Tex>g__Head|73_1(float param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (*param_3 - param_1) * _UNK_0159c990 + (param_3[1] - param_2) * _UNK_0159d468;
  fVar1 = (param_3[1] - param_2) - (*param_3 - param_1) * _UNK_0159d468;
  fVar3 = (SQRT((fVar1 * fVar1) / _UNK_0159d470 + (fVar3 * fVar3) / _UNK_0159d270) + _UNK_0159dc4c)
          / _UNK_0159d78c;
  fVar1 = 1.0;
  if (fVar3 <= 1.0) {
    fVar1 = fVar3;
  }
  fVar2 = 1.0;
  if (0.0 <= fVar3) {
    fVar2 = 1.0 - fVar1;
  }
  return fVar2;
}
//## WorldFx+Spark.<get_Note3Tex>g__Head|71_1 :: internal static float <get_Note3Tex>g__Head|71_1(float cx, float cy, ref <>c__DisplayClass71_0 unnamed_param_2) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float WorldFx+Spark_<get_Note3Tex>g__Head|71_1(float param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (*param_3 - param_1) * _UNK_0159c990 + (param_3[1] - param_2) * _UNK_0159d468;
  fVar1 = (param_3[1] - param_2) - (*param_3 - param_1) * _UNK_0159d468;
  fVar3 = (SQRT((fVar1 * fVar1) / _UNK_0159d470 + (fVar3 * fVar3) / _UNK_0159d270) + _UNK_0159dc4c)
          / _UNK_0159d78c;
  fVar1 = 1.0;
  if (fVar3 <= 1.0) {
    fVar1 = fVar3;
  }
  fVar2 = 1.0;
  if (0.0 <= fVar3) {
    fVar2 = 1.0 - fVar1;
  }
  return fVar2;
}
//## WorldFx+Spark.AddBorn :: private static void AddBorn() { }
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Switch with 1 destination removed at 0x07a3c48c */

void WorldFx+Spark_AddBorn(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined *puVar8;
  undefined8 uVar7;
  long *plVar9;
  
  puVar8 = PTR_DAT_07e669e0;
  if ((bRam000000000830752e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66be0);
    func_0x0349d694(PTR_DAT_07e66be8);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830752e = 1;
  }
  lVar4 = *(long *)puVar8;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar8;
  }
  plVar9 = *(long **)(lVar4 + 0xb8);
  if (plVar9[9] != 0) {
    if (*(int *)(plVar9[9] + 0x18) == 0) {
      return;
    }
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      plVar9 = *(long **)(*(long *)puVar8 + 0xb8);
    }
    if (*plVar9 != 0) {
      func_0x04d030fc(*plVar9,plVar9[9],*(undefined8 *)PTR_DAT_07e66be0);
      lVar4 = *(long *)(*(long *)(*(long *)puVar8 + 0xb8) + 0x48);
      if (lVar4 != 0) {
        iVar1 = *(int *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x18) = 0;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (iVar1 < 1) {
          return;
        }
        puVar5 = *(undefined8 **)(lVar4 + 0x10);
        if (puVar5 == (undefined8 *)0x0) {
          func_0x0349d6a8(PTR_DAT_07e82740,0,iVar1,0);
          uVar6 = func_0x0349d930();
          uVar7 = func_0x0349d6a8(PTR_DAT_07ea1d28);
          ArgumentNullException_ArgumentNullException(uVar6,uVar7,0);
        }
        else {
          if (iVar1 < 0) {
            func_0x0349d6a8(PTR_DAT_07e68d40,0,iVar1,0);
            uVar6 = func_0x0349d930();
            puVar8 = PTR_DAT_07ebf4a0;
          }
          else {
            iVar2 = func_0x034ac6a4(puVar5,0);
            if (iVar2 < 1) {
              iVar3 = Array+SorterObjectArray_96(puVar5);
              if (-iVar2 <= iVar3 - iVar1) {
                func_0x07a3c7a0(*puVar5,-iVar2,iVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              func_0x0349d6a8(PTR_DAT_07e68d40);
              uVar6 = func_0x0349d930();
              puVar8 = PTR_DAT_07ebf4b0;
            }
            else {
              func_0x0349d6a8(PTR_DAT_07e68d40);
              uVar6 = func_0x0349d930();
              puVar8 = PTR_DAT_07ebf4a8;
            }
          }
          uVar7 = func_0x0349d6a8(puVar8);
          IndexOutOfRangeException_IndexOutOfRangeException(uVar6,uVar7,0);
        }
        uVar7 = func_0x0349d6a8(PTR_DAT_07ebf4b8);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar6,uVar7);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Aerosol :: public static void Aerosol(Vector3 at, Vector3 nose, float size, Color tint, float k = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Aerosol(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  char cVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  float *pfVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  undefined8 uVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fStack0000000000000000;
  float fStack0000000000000004;
  float fStack0000000000000008;
  float fStack000000000000000c;
  float in_stack_00000010;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar7 = PTR_DAT_07e669e0;
  if ((bRam0000000008307529 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307529 = 1;
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = WorldFx+Spark_164();
  if ((uVar10 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  fVar28 = fStack0000000000000004;
  fVar29 = fStack0000000000000008;
  fVar39 = fStack000000000000000c;
  fVar22 = (float)WorldFx+Spark_Lin(fStack0000000000000000);
  fStack0000000000000004 = fStack0000000000000004 + (1.0 - fStack0000000000000004) * _UNK_0159d8dc;
  fStack0000000000000008 = fStack0000000000000008 + (1.0 - fStack0000000000000008) * _UNK_0159d8dc;
  fStack000000000000000c = fStack000000000000000c + (1.0 - fStack000000000000000c) * _UNK_0159d8dc;
  fVar23 = (float)WorldFx+Spark_Lin(fStack0000000000000000 +
                               (1.0 - fStack0000000000000000) * _UNK_0159d8dc);
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  puVar4 = PTR_DAT_07e64368;
  fVar45 = param_2 - param_5;
  fVar40 = param_1 - param_4;
  fVar44 = param_3 - param_6;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = _UNK_0159c990;
  fVar24 = SQRT(fVar44 * fVar44 + fVar40 * fVar40 + fVar45 * fVar45);
  if (fVar24 <= _UNK_0159d9a0) {
    fVar24 = _UNK_0159d9a0;
  }
  fVar45 = fVar45 / fVar24;
  if (_UNK_0159c990 <= ABS(fVar45)) {
    if (cRam00000000083073f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f2 = '\x01';
    }
    lVar18 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    pfVar14 = (float *)(lVar18 + 0x3c);
    pfVar15 = (float *)(lVar18 + 0x40);
    pfVar19 = (float *)(lVar18 + 0x44);
  }
  else {
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    lVar18 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    pfVar14 = (float *)(lVar18 + 0x18);
    pfVar15 = (float *)(lVar18 + 0x1c);
    pfVar19 = (float *)(lVar18 + 0x20);
  }
  fVar40 = fVar40 / fVar24;
  fVar46 = *pfVar19;
  fVar47 = *pfVar15;
  fVar48 = *pfVar14;
  fVar44 = fVar44 / fVar24;
  if (cRam00000000083073ed == '\0') {
    func_0x0349d694(PTR_DAT_07e640a8);
    cRam00000000083073ed = '\x01';
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  fStack_fc = fVar45 * fVar46 - fVar44 * fVar47;
  fStack_f8 = fVar44 * fVar48 - fVar40 * fVar46;
  fStack_f4 = fVar40 * fVar47 - fVar45 * fVar48;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar24 = _UNK_0159dae0;
  fVar46 = SQRT(fStack_f4 * fStack_f4 + fStack_fc * fStack_fc + fStack_f8 * fStack_f8);
  if (fVar46 <= _UNK_0159dae0) {
    pfVar14 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fStack_f8 = pfVar14[1];
    fStack_f4 = pfVar14[2];
    fStack_fc = *pfVar14;
  }
  else {
    fStack_fc = fStack_fc / fVar46;
    fStack_f8 = fStack_f8 / fVar46;
    fStack_f4 = fStack_f4 / fVar46;
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar46 = (float)Random+State_40(0);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar46 = in_stack_00000010 * 8.0 + fVar46 * 4.0;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar8 = PTR_DAT_07e66a78;
  puVar6 = PTR_DAT_07e66a70;
  puVar5 = PTR_DAT_07e65320;
  puVar4 = PTR_DAT_07e643e8;
  fVar42 = _UNK_0159d834;
  fVar37 = _UNK_0159d78c;
  fVar35 = _UNK_0159d6fc;
  fVar32 = _UNK_0159d4e8;
  fVar48 = _UNK_0159d468;
  uVar3 = _UNK_0159d14c;
  fVar47 = _UNK_0159cce0;
  fVar33 = fVar45 * fStack_f4 - fVar44 * fStack_f8;
  fVar25 = fVar44 * fStack_fc - fVar40 * fStack_f4;
  iVar21 = -0x7ffffff6;
  if ((float)(int)fVar46 != INFINITY) {
    iVar21 = (int)fVar46 + 10;
  }
  fVar46 = fVar40 * fStack_f8 - fVar45 * fStack_fc;
  if (0 < iVar21) {
    do {
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar26 = (float)Random+State_40(0);
      fVar27 = (float)Random+State_40(0);
      lVar18 = func_0x0349d930(*(undefined8 *)puVar8);
      WorldFx+Spark_Spark(lVar18,0);
      if (lVar18 == 0) goto LAB_0362ac08;
      fVar26 = fVar26 * fVar42;
      uVar20 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
      func_0x07a3c330(fVar26 + fVar26,&fStack_bc,&fStack_c0);
      *(undefined8 *)(lVar18 + 0x10) = uVar20;
      fVar27 = SQRT(fVar27) * param_7 * 0.75;
      fVar41 = param_2 + fVar27 * (fStack_f8 * fStack_c0 + fVar25 * fStack_bc);
      fVar50 = param_3 + fVar27 * (fStack_f4 * fStack_c0 + fVar46 * fStack_bc);
      fVar38 = param_1 + fVar27 * (fStack_fc * fStack_c0 + fVar33 * fStack_bc);
      func_0x0349d638((undefined8 *)(lVar18 + 0x10),uVar20);
      fVar26 = (float)Random+State_40(0);
      *(undefined4 *)(lVar18 + 0x28) = 0x3f733333;
      fVar26 = fVar26 * fVar37;
      fVar27 = 1.0;
      if (fVar26 <= 1.0) {
        fVar27 = fVar26;
      }
      fVar43 = 0.0;
      if (0.0 <= fVar26) {
        fVar43 = fVar27;
      }
      *(float *)(lVar18 + 0x18) = fVar22 + (fVar23 - fVar22) * fVar43;
      *(float *)(lVar18 + 0x1c) = fVar28 + (fStack0000000000000004 - fVar28) * fVar43;
      *(float *)(lVar18 + 0x20) = fVar29 + (fStack0000000000000008 - fVar29) * fVar43;
      *(float *)(lVar18 + 0x24) = fVar39 + (fStack000000000000000c - fVar39) * fVar43;
      fVar27 = (float)Random+State_40(0);
      fVar27 = fVar27 * fVar42;
      *(float *)(lVar18 + 0x2c) = fVar27 + fVar27;
      fVar27 = (float)Random+State_40(0);
      fVar27 = fVar27 * fVar48;
      *(float *)(lVar18 + 0x30) = param_4 + (fVar38 - param_4) * fVar27;
      *(float *)(lVar18 + 0x34) = param_5 + (fVar41 - param_5) * fVar27;
      *(float *)(lVar18 + 0x38) = param_6 + (fVar50 - param_6) * fVar27;
      fVar27 = (float)Random+State_40(0);
      cVar9 = cRam00000000083073f5;
      fVar27 = fVar27 * fVar32 + fVar35;
      *(float *)(lVar18 + 0x50) = fVar27;
      *(float *)(lVar18 + 0x54) = fVar27;
      *(float *)(lVar18 + 0x3c) = (fVar38 - *(float *)(lVar18 + 0x30)) / fVar27;
      *(float *)(lVar18 + 0x40) = (fVar41 - *(float *)(lVar18 + 0x34)) / fVar27;
      *(float *)(lVar18 + 0x44) = (fVar50 - *(float *)(lVar18 + 0x38)) / fVar27;
      if (cVar9 == '\0') {
        func_0x0349d694(puVar4);
        cRam00000000083073f5 = '\x01';
      }
      uVar30 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
      fVar27 = (float)Random+State_40(0);
      uVar20 = *(undefined8 *)puVar5;
      uStack_a8 = 0;
      fVar27 = fVar27 * fVar47 + fVar47;
      *(ulong *)(lVar18 + 0x48) =
           CONCAT44((float)((ulong)uVar30 >> 0x20) * param_7 * fVar27,
                    (float)uVar30 * param_7 * fVar27);
      func_0x050a1d40(0,&uStack_a8,uVar20);
      uVar20 = *(undefined8 *)puVar5;
      uStack_b0 = 0;
      *(undefined8 *)(lVar18 + 0x70) = uStack_a8;
      func_0x050a1d40(uVar3,&uStack_b0,uVar20);
      lVar16 = *(long *)puVar7;
      *(undefined8 *)(lVar18 + 0x78) = uStack_b0;
      lVar16 = **(long **)(lVar16 + 0xb8);
      if (lVar16 == 0) goto LAB_0362ac08;
      lVar12 = *(long *)(lVar16 + 0x10);
      lVar17 = *(long *)puVar6;
      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
      if (lVar12 == 0) goto LAB_0362ac08;
      uVar1 = *(uint *)(lVar16 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar16 + 0x18) = uVar1 + 1;
        plVar13 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
        *plVar13 = lVar18;
        func_0x0349d638(plVar13,lVar18);
      }
      else {
        func_0x04d02eec(lVar16,lVar18,
                        *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
      }
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar47 = (float)Random+State_40(0);
  puVar5 = PTR_DAT_07e64368;
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar47 = in_stack_00000010 + in_stack_00000010 + fVar47 + fVar47;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar6 = PTR_DAT_07e66a70;
  puVar5 = PTR_DAT_07e65320;
  fVar37 = _UNK_0159d834;
  fVar35 = _UNK_0159d78c;
  fVar32 = _UNK_0159d468;
  fVar48 = _UNK_0159cd68;
  fVar42 = fVar44 * param_7;
  iVar21 = -0x7ffffffd;
  if ((float)(int)fVar47 != INFINITY) {
    iVar21 = (int)fVar47 + 3;
  }
  if (0 < iVar21) {
    fVar26 = fVar42 * _UNK_0159d6fc;
    fVar27 = fVar45 * param_7 * _UNK_0159d6fc;
    fVar47 = fVar40 * param_7 * _UNK_0159d6fc;
    do {
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar41 = (float)Random+State_40(0);
      fVar38 = (float)Random+State_40(0);
      lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar18,0);
      if (lVar18 == 0) goto LAB_0362ac08;
      fVar41 = fVar41 * fVar37;
      uVar20 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
      func_0x07a3c330(fVar41 + fVar41,&fStack_c4,&fStack_c8);
      *(undefined8 *)(lVar18 + 0x10) = uVar20;
      fVar38 = SQRT(fVar38) * param_7 * fVar48;
      fVar49 = (param_3 + fVar38 * (fStack_f4 * fStack_c8 + fVar46 * fStack_c4)) - fVar26;
      fVar43 = (param_2 + fVar38 * (fStack_f8 * fStack_c8 + fVar25 * fStack_c4)) - fVar27;
      fVar50 = (param_1 + fVar38 * (fStack_fc * fStack_c8 + fVar33 * fStack_c4)) - fVar47;
      func_0x0349d638((undefined8 *)(lVar18 + 0x10),uVar20);
      fVar38 = (float)Random+State_40(0);
      *(undefined4 *)(lVar18 + 0x28) = 0x3ecccccd;
      fVar41 = fVar38 * fVar35 + fVar32;
      fVar38 = 1.0;
      if (fVar41 <= 1.0) {
        fVar38 = fVar41;
      }
      fVar31 = 0.0;
      if (0.0 <= fVar41) {
        fVar31 = fVar38;
      }
      *(float *)(lVar18 + 0x18) = fVar22 + (fVar23 - fVar22) * fVar31;
      *(float *)(lVar18 + 0x1c) = fVar28 + (fStack0000000000000004 - fVar28) * fVar31;
      *(float *)(lVar18 + 0x20) = fVar29 + (fStack0000000000000008 - fVar29) * fVar31;
      *(float *)(lVar18 + 0x24) = fVar39 + (fStack000000000000000c - fVar39) * fVar31;
      fVar38 = (float)Random+State_40(0);
      fVar38 = fVar38 * fVar37;
      *(float *)(lVar18 + 0x2c) = fVar38 + fVar38;
      fVar38 = (float)Random+State_40(0);
      fVar38 = fVar38 * _UNK_0159d148;
      *(float *)(lVar18 + 0x30) = param_4 + (fVar50 - param_4) * fVar38;
      *(float *)(lVar18 + 0x34) = param_5 + (fVar43 - param_5) * fVar38;
      *(float *)(lVar18 + 0x38) = param_6 + (fVar49 - param_6) * fVar38;
      fVar41 = (float)Random+State_40(0);
      fVar38 = _UNK_0159ceb8;
      fVar36 = *(float *)(lVar18 + 0x38);
      fVar31 = fVar41 * _UNK_0159ceb8 + _UNK_0159d8d4;
      fVar41 = *(float *)(lVar18 + 0x30);
      fVar34 = *(float *)(lVar18 + 0x34);
      *(float *)(lVar18 + 0x50) = fVar31;
      *(float *)(lVar18 + 0x54) = fVar31;
      fVar31 = (float)func_0x07a3c3e0(fVar31 * -3.0);
      cVar9 = cRam00000000083073f5;
      fVar31 = 3.0 / (1.0 - fVar31);
      *(float *)(lVar18 + 0x3c) = (fVar50 - fVar41) * fVar31;
      *(float *)(lVar18 + 0x40) = (fVar43 - fVar34) * fVar31;
      *(float *)(lVar18 + 0x44) = (fVar49 - fVar36) * fVar31;
      if (cVar9 == '\0') {
        func_0x0349d694(puVar4);
        cRam00000000083073f5 = '\x01';
      }
      uVar20 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
      fVar41 = (float)Random+State_40(0);
      fVar41 = fVar41 * _UNK_0159ce00 + _UNK_0159d4e8;
      *(ulong *)(lVar18 + 0x48) =
           CONCAT44((float)((ulong)uVar20 >> 0x20) * param_7 * fVar41,
                    (float)uVar20 * param_7 * fVar41);
      fVar41 = (float)Random+State_40(0);
      uStack_a8 = 0;
      func_0x050a1d40((fVar41 * 0.5 + fVar48) * param_7,&uStack_a8,*(undefined8 *)puVar5);
      uVar20 = *(undefined8 *)puVar5;
      uStack_b0 = 0;
      *(undefined8 *)(lVar18 + 0x68) = uStack_a8;
      func_0x050a1d40(0,&uStack_b0,uVar20);
      *(undefined8 *)(lVar18 + 0x70) = uStack_b0;
      fVar41 = (float)Random+State_40(0);
      uStack_b8 = 0;
      func_0x050a1d40(fVar41 * fVar38 + _UNK_0159d668,&uStack_b8,*(undefined8 *)puVar5);
      lVar16 = *(long *)puVar7;
      *(undefined8 *)(lVar18 + 0x78) = uStack_b8;
      lVar16 = **(long **)(lVar16 + 0xb8);
      if (lVar16 == 0) goto LAB_0362ac08;
      lVar12 = *(long *)(lVar16 + 0x10);
      lVar17 = *(long *)puVar6;
      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
      if (lVar12 == 0) goto LAB_0362ac08;
      uVar1 = *(uint *)(lVar16 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar16 + 0x18) = uVar1 + 1;
        plVar13 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
        *plVar13 = lVar18;
        func_0x0349d638(plVar13,lVar18);
      }
      else {
        func_0x04d02eec(lVar16,lVar18,
                        *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
      }
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
  }
  puVar5 = PTR_DAT_07e66a78;
  lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
  WorldFx+Spark_Spark(lVar18,0);
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (lVar18 != 0) {
    *(undefined8 *)(lVar18 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
    func_0x0349d638((undefined8 *)(lVar18 + 0x10));
    *(undefined4 *)(lVar18 + 0x28) = 0x3f0ccccd;
    *(float *)(lVar18 + 0x18) = fVar22;
    *(float *)(lVar18 + 0x1c) = fVar28;
    *(float *)(lVar18 + 0x20) = fVar29;
    *(float *)(lVar18 + 0x24) = fVar39;
    fVar48 = (float)Random+State_40(0);
    cVar9 = cRam00000000083073f5;
    fVar47 = _UNK_0159d834;
    fVar27 = fVar45 * param_7;
    fVar26 = fVar40 * param_7;
    fVar37 = fVar27 * _UNK_0159d270;
    fVar35 = fVar26 * _UNK_0159d270;
    fVar32 = fVar42 * _UNK_0159d270;
    *(float *)(lVar18 + 0x2c) = fVar48 * _UNK_0159d834 + fVar48 * _UNK_0159d834;
    *(float *)(lVar18 + 0x30) = param_1 - fVar35;
    *(float *)(lVar18 + 0x34) = param_2 - fVar37;
    *(float *)(lVar18 + 0x38) = param_3 - fVar32;
    if (cVar9 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f5 = '\x01';
    }
    puVar6 = PTR_DAT_07e65320;
    uVar30 = _UNK_015a00d8;
    uVar20 = _UNK_015a00d0;
    fVar32 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    uStack_a8 = 0;
    uVar11 = *(undefined8 *)PTR_DAT_07e65320;
    *(float *)(lVar18 + 0x4c) =
         *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xc) * param_7 * _UNK_0159d8d4;
    *(undefined8 *)(lVar18 + 0x50) = 0x3eb333333eb33333;
    fVar48 = param_7 * _UNK_0159da40;
    *(ulong *)(lVar18 + 0x44) =
         CONCAT44(fVar32 * param_7 * (float)((ulong)uVar30 >> 0x20),
                  -fVar44 * param_7 * (float)uVar30);
    *(ulong *)(lVar18 + 0x3c) =
         CONCAT44(-fVar45 * param_7 * (float)((ulong)uVar20 >> 0x20),
                  -fVar40 * param_7 * (float)uVar20);
    func_0x050a1d40(fVar48,&uStack_a8,uVar11);
    uVar20 = *(undefined8 *)puVar6;
    uStack_b0 = 0;
    *(undefined8 *)(lVar18 + 0x68) = uStack_a8;
    func_0x050a1d40(0,&uStack_b0,uVar20);
    uVar20 = *(undefined8 *)puVar6;
    uStack_b8 = 0;
    *(undefined8 *)(lVar18 + 0x70) = uStack_b0;
    func_0x050a1d40(_UNK_0159d994,&uStack_b8,uVar20);
    lVar16 = *(long *)puVar7;
    *(undefined8 *)(lVar18 + 0x78) = uStack_b8;
    puVar8 = PTR_DAT_07e66a70;
    lVar16 = **(long **)(lVar16 + 0xb8);
    if (lVar16 != 0) {
      lVar12 = *(long *)(lVar16 + 0x10);
      lVar17 = *(long *)PTR_DAT_07e66a70;
      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
      if (lVar12 != 0) {
        uVar1 = *(uint *)(lVar16 + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar16 + 0x18) = uVar1 + 1;
          plVar13 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
          *plVar13 = lVar18;
          func_0x0349d638(plVar13,lVar18);
        }
        else {
          func_0x04d02eec(lVar16,lVar18,
                          *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
        }
        uVar20 = _UNK_015a3d60;
        fVar38 = _UNK_0159da3c;
        fVar37 = _UNK_0159d844;
        fVar35 = _UNK_0159d59c;
        fVar32 = _UNK_0159d148;
        fVar48 = _UNK_0159ccd4;
        fVar50 = fVar26 * _UNK_0159d824;
        fVar43 = fVar27 * _UNK_0159d824;
        fVar41 = fVar42 * _UNK_0159d824;
        iVar21 = 3;
        do {
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar49 = (float)Random+State_40(0);
          fVar49 = fVar49 * fVar47;
          func_0x07a3c330(fVar49 + fVar49,&fStack_cc,&fStack_d0);
          fVar31 = fStack_cc;
          fVar49 = fStack_d0;
          fVar34 = (float)Random+State_40(0);
          lVar18 = func_0x0349d930(*(undefined8 *)puVar5);
          WorldFx+Spark_Spark(lVar18,0);
          if (lVar18 == 0) goto LAB_0362ac08;
          *(undefined8 *)(lVar18 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
          func_0x0349d638((undefined8 *)(lVar18 + 0x10));
          cVar9 = cRam00000000083073f5;
          *(undefined8 *)(lVar18 + 0x28) = uVar20;
          *(float *)(lVar18 + 0x18) = fVar22;
          *(float *)(lVar18 + 0x1c) = fVar28;
          *(float *)(lVar18 + 0x20) = fVar29;
          *(float *)(lVar18 + 0x24) = fVar39;
          *(float *)(lVar18 + 0x30) = param_1 - fVar50;
          *(float *)(lVar18 + 0x34) = param_2 - fVar43;
          *(float *)(lVar18 + 0x38) = param_3 - fVar41;
          if (cVar9 == '\0') {
            func_0x0349d694(puVar4);
            cRam00000000083073f5 = '\x01';
          }
          fVar34 = fVar34 * fVar48 + fVar38;
          uVar30 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
          fVar36 = (float)Random+State_40(0);
          fVar36 = fVar36 * fVar37 + fVar37;
          *(ulong *)(lVar18 + 0x48) =
               CONCAT44((float)((ulong)uVar30 >> 0x20) * param_7 * fVar36,
                        (float)uVar30 * param_7 * fVar36);
          fVar36 = (float)Random+State_40(0);
          fVar36 = fVar36 * fVar35 + 1.0;
          *(float *)(lVar18 + 0x3c) =
               ((fStack_fc * fVar49 + fVar33 * fVar31) - fVar40 * fVar34) * param_7 * fVar36;
          *(float *)(lVar18 + 0x40) =
               ((fStack_f8 * fVar49 + fVar25 * fVar31) - fVar45 * fVar34) * param_7 * fVar36;
          *(float *)(lVar18 + 0x44) =
               ((fStack_f4 * fVar49 + fVar46 * fVar31) - fVar44 * fVar34) * param_7 * fVar36;
          fVar49 = (float)Random+State_40(0);
          uVar30 = *(undefined8 *)puVar6;
          uStack_a8 = 0;
          fVar49 = fVar49 * fVar32 + 0.25;
          *(float *)(lVar18 + 0x50) = fVar49;
          *(float *)(lVar18 + 0x54) = fVar49;
          func_0x050a1d40(param_7 * 4.0,&uStack_a8,uVar30);
          uVar30 = *(undefined8 *)puVar6;
          uStack_b0 = 0;
          *(undefined8 *)(lVar18 + 0x70) = uStack_a8;
          func_0x050a1d40(fVar2,&uStack_b0,uVar30);
          lVar16 = *(long *)puVar7;
          *(undefined8 *)(lVar18 + 0x78) = uStack_b0;
          lVar16 = **(long **)(lVar16 + 0xb8);
          if (lVar16 == 0) goto LAB_0362ac08;
          lVar12 = *(long *)(lVar16 + 0x10);
          lVar17 = *(long *)puVar8;
          *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
          if (lVar12 == 0) goto LAB_0362ac08;
          uVar1 = *(uint *)(lVar16 + 0x18);
          if (uVar1 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)(lVar16 + 0x18) = uVar1 + 1;
            plVar13 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
            *plVar13 = lVar18;
            func_0x0349d638(plVar13,lVar18);
          }
          else {
            func_0x04d02eec(lVar16,lVar18,
                            *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
          }
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar28 = (float)Random+State_40(0);
        if (0.5 <= fVar28) {
          return;
        }
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar28 = (float)Random+State_40(0);
        fVar28 = fVar28 + -0.5;
        fVar29 = (float)Random+State_40(0);
        fVar29 = fVar29 + -0.5;
        if (cRam00000000083073ed == '\0') {
          func_0x0349d694(PTR_DAT_07e640a8);
          cRam00000000083073ed = '\x01';
        }
        if (cRam00000000083073ee == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083073ee = '\x01';
        }
        fVar39 = fStack_fc * fVar28 + fVar33 * fVar29;
        fVar22 = fStack_f8 * fVar28 + fVar25 * fVar29;
        fVar28 = fStack_f4 * fVar28 + fVar46 * fVar29;
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar29 = SQRT(fVar28 * fVar28 + fVar39 * fVar39 + fVar22 * fVar22);
        if (fVar29 <= fVar24) {
          pfVar14 = *(float **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
          fVar22 = pfVar14[1];
          fVar28 = pfVar14[2];
          fVar39 = *pfVar14;
        }
        else {
          fVar39 = fVar39 / fVar29;
          fVar22 = fVar22 / fVar29;
          fVar28 = fVar28 / fVar29;
        }
        lVar18 = func_0x0349d930(*(undefined8 *)puVar5);
        WorldFx+Spark_Spark(lVar18,0);
        if (lVar18 != 0) {
          *(undefined8 *)(lVar18 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
          func_0x0349d638((undefined8 *)(lVar18 + 0x10));
          *(undefined4 *)(lVar18 + 0x28) = 0x3e3851ec;
          *(float *)(lVar18 + 0x18) = fVar23;
          *(float *)(lVar18 + 0x1c) = fStack0000000000000004;
          *(float *)(lVar18 + 0x20) = fStack0000000000000008;
          *(float *)(lVar18 + 0x24) = fStack000000000000000c;
          fVar29 = (float)Random+State_40(0);
          cVar9 = cRam00000000083073f5;
          fVar44 = fVar26 * _UNK_0159d08c;
          fVar45 = fVar27 * _UNK_0159d08c;
          fVar23 = fVar42 * _UNK_0159d08c;
          fVar29 = fVar29 * fVar47;
          *(float *)(lVar18 + 0x2c) = fVar29 + fVar29;
          *(float *)(lVar18 + 0x30) = (param_1 - fVar44) + fVar39 * param_7 * 0.5;
          *(float *)(lVar18 + 0x34) = (param_2 - fVar45) + fVar22 * param_7 * 0.5;
          *(float *)(lVar18 + 0x38) = (param_3 - fVar23) + fVar28 * param_7 * 0.5;
          if (cVar9 == '\0') {
            func_0x0349d694(PTR_DAT_07e643e8);
            cRam00000000083073f5 = '\x01';
          }
          uVar20 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
          fVar29 = (float)Random+State_40(0);
          fVar29 = fVar29 * _UNK_0159d78c + 0.5;
          *(ulong *)(lVar18 + 0x48) =
               CONCAT44((float)((ulong)uVar20 >> 0x20) * param_7 * fVar29,
                        (float)uVar20 * param_7 * fVar29);
          fVar29 = (float)Random+State_40(0);
          fVar29 = fVar29 * 0.5 + 0.5;
          *(float *)(lVar18 + 0x3c) = fVar39 * param_7 * fVar29 - fVar26 * 0.25;
          *(float *)(lVar18 + 0x40) = fVar22 * param_7 * fVar29 - fVar27 * 0.25;
          *(float *)(lVar18 + 0x44) = fVar28 * param_7 * fVar29 - fVar42 * 0.25;
          fVar28 = (float)Random+State_40(0);
          uVar20 = *(undefined8 *)puVar6;
          uStack_a8 = 0;
          fVar29 = fVar28 * fVar48 + _UNK_0159ce0c;
          fVar28 = param_7 * _UNK_0159ce0c;
          *(float *)(lVar18 + 0x50) = fVar29;
          *(float *)(lVar18 + 0x54) = fVar29;
          func_0x050a1d40(fVar28,&uStack_a8,uVar20);
          uVar20 = *(undefined8 *)puVar6;
          uStack_b0 = 0;
          param_7 = param_7 * _UNK_0159d7a8;
          *(undefined8 *)(lVar18 + 0x68) = uStack_a8;
          func_0x050a1d40(param_7,&uStack_b0,uVar20);
          uVar20 = *(undefined8 *)puVar6;
          uStack_b8 = 0;
          *(undefined8 *)(lVar18 + 0x70) = uStack_b0;
          func_0x050a1d40(_UNK_0159d5a0,&uStack_b8,uVar20);
          lVar16 = *(long *)puVar7;
          *(undefined8 *)(lVar18 + 0x78) = uStack_b8;
          lVar16 = **(long **)(lVar16 + 0xb8);
          if (lVar16 != 0) {
            lVar12 = *(long *)(lVar16 + 0x10);
            lVar17 = *(long *)puVar8;
            *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
            if (lVar12 != 0) {
              uVar1 = *(uint *)(lVar16 + 0x18);
              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                *(uint *)(lVar16 + 0x18) = uVar1 + 1;
                plVar13 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
                *plVar13 = lVar18;
                func_0x0349d638(plVar13,lVar18);
                return;
              }
              func_0x04d02eec(lVar16,lVar18,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
              return;
            }
          }
        }
      }
    }
  }
LAB_0362ac08:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.AimHit :: private static void AimHit(Spark s) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_AimHit(long param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  
  if ((bRam0000000008307523 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64420);
    func_0x0349d694(PTR_DAT_07e66b90);
    bRam0000000008307523 = 1;
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  fVar6 = *(float *)(param_1 + 0x3c);
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar4 = (float)uVar9;
  fVar5 = (float)((ulong)uVar9 >> 0x20);
  fVar6 = SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5);
  if ((_UNK_0159d9a0 <= fVar6) && (0.0 < *(float *)(param_1 + 0x54))) {
    fVar4 = (float)*(undefined8 *)(param_1 + 0x3c) / fVar6;
    fVar5 = (float)((ulong)*(undefined8 *)(param_1 + 0x3c) >> 0x20) / fVar6;
    fVar7 = *(float *)(param_1 + 0x44) / fVar6;
    fVar8 = (float)NEON_fminnm(*(float *)(param_1 + 0x54),_UNK_0159da40);
    if (*(int *)(*(long *)PTR_DAT_07e64420 + 0xe4) == 0) {
      func_0x0349d814();
    }
    BenchWorld+ByDistance_SyncOnce(0);
    uVar9 = *(undefined8 *)(param_1 + 0x30);
    fVar10 = fVar7 * _UNK_0159c99c + *(float *)(param_1 + 0x38);
    fVar3 = fVar5 * 0.002 + (float)((ulong)uVar9 >> 0x20);
    if (*(int *)(*(long *)PTR_DAT_07e66b90 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Physics+ContactEventDelegate_Raycast(CONCAT44(fVar3,fVar4 * 0.002 + (float)uVar9),fVar3,fVar10,
                            CONCAT44(fVar5,fVar4),fVar5,fVar7,fVar6 * fVar8,&uStack_70,0xffffffff,1,
                            0);
    if ((((uVar1 & 1) != 0) && (fVar8 = (float)RaycastHit_8(&uStack_70,0), _UNK_0159d794 < fVar8)
        ) && (fVar8 = _UNK_0159d794, fVar3 = (float)RaycastHit_12(&uStack_70,0),
             fVar7 * fVar10 + fVar4 * fVar3 + fVar5 * fVar8 < _UNK_0159d5b0)) {
      fVar5 = *(float *)(param_1 + 0x54);
      fVar4 = (float)RaycastHit_8(&uStack_70,0);
      *(float *)(param_1 + 0x98) = fVar5 - fVar4 / fVar6;
      uVar2 = RaycastHit_12(&uStack_70,0);
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
      *(float *)(param_1 + 0xa0) = fVar6;
      *(float *)(param_1 + 0xa4) = fVar10;
    }
  }
  return;
}
//## WorldFx+Spark.Blow :: public static void Blow(Vector3 at, Vector3 dir, float size, float fling = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Blow(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  char cVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  float fVar42;
  undefined8 uStack_f0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar13 = PTR_DAT_07e669e0;
  if ((bRam0000000008307525 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307525 = 1;
  }
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar17 = WorldFx+Spark_164();
  if ((uVar17 & 1) == 0) {
    if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    puVar11 = PTR_DAT_07e64368;
    fVar42 = param_6 * param_6 + param_4 * param_4 + param_5 * param_5;
    if (_UNK_0159d8d0 <= fVar42) {
      if (cRam00000000083073ed == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073ed = '\x01';
      }
      if (cRam00000000083073ee == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083073ee = '\x01';
      }
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar42 = SQRT(fVar42);
      if (_UNK_0159dae0 < fVar42) {
        param_6 = param_6 / fVar42;
        uStack_f0 = CONCAT44(param_5 / fVar42,param_4 / fVar42);
      }
      else {
        param_6 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
        uStack_f0 = **(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      }
    }
    else {
      if (cRam00000000083073f1 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f1 = '\x01';
      }
      uStack_f0 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
      param_6 = *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x20);
    }
    if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar42 = (float)Random+State_40(0);
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar14 = PTR_DAT_07e66a70;
    puVar12 = PTR_DAT_07e65320;
    puVar11 = PTR_DAT_07e643e8;
    fVar30 = _UNK_0159dc30;
    fVar10 = _UNK_0159dc2c;
    fVar29 = _UNK_0159da40;
    fVar8 = _UNK_0159da3c;
    fVar7 = _UNK_0159d834;
    fVar5 = _UNK_0159d148;
    fVar4 = _UNK_0159ce14;
    fVar3 = _UNK_0159ccd4;
    fVar2 = _UNK_0159c9a0;
    iVar23 = -0x7ffffffa;
    if ((float)(int)(fVar42 * 4.0) != INFINITY) {
      iVar23 = (int)(fVar42 * 4.0) + 6;
    }
    fVar42 = (float)uStack_f0;
    fVar38 = (float)((ulong)uStack_f0 >> 0x20);
    if (0 < iVar23) {
      fVar41 = param_7 * _UNK_0159dc2c;
      fVar24 = param_7 * fVar38 * _UNK_0159d6fc;
      fVar35 = param_7 * fVar42 * _UNK_0159d6fc;
      fVar32 = param_6 * param_7 * _UNK_0159d6fc;
      do {
        lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
        WorldFx+Spark_Spark(lVar18,0);
        if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (lVar18 == 0) goto LAB_03627614;
        *(undefined8 *)(lVar18 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar13 + 0xb8) + 8);
        func_0x0349d638();
        fVar25 = (float)Random+State_40(0);
        uVar1 = 0xbdbab3;
        if (0.5 <= fVar25) {
          uVar1 = 0xd8d5ce;
        }
        if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar25 = (float)(uVar1 >> 8 & 0xff) / 255.0;
        fVar36 = (float)(uVar1 & 0xff) / 255.0;
        uVar39 = 0x3f800000;
        uVar26 = WorldFx+Spark_Lin((float)(uVar1 >> 0x10) / 255.0);
        *(undefined4 *)(lVar18 + 0x18) = uVar26;
        *(float *)(lVar18 + 0x1c) = fVar25;
        *(float *)(lVar18 + 0x20) = fVar36;
        *(undefined4 *)(lVar18 + 0x24) = uVar39;
        *(undefined4 *)(lVar18 + 0x28) = 0x3f400000;
        fVar25 = (float)Random+State_40(0);
        *(float *)(lVar18 + 0x2c) = fVar25 * fVar7 + fVar25 * fVar7;
        fVar25 = (float)Random+State_40(0);
        fVar36 = (float)Random+State_40(0);
        cVar16 = cRam00000000083073f5;
        *(float *)(lVar18 + 0x30) = param_1 + fVar35 + (fVar25 + -0.5) * param_7 * fVar5;
        *(float *)(lVar18 + 0x34) = fVar41 + param_2 + fVar24;
        *(float *)(lVar18 + 0x38) = param_3 + fVar32 + (fVar36 + -0.5) * param_7 * fVar5;
        if (cVar16 == '\0') {
          func_0x0349d694(puVar11);
          cRam00000000083073f5 = '\x01';
        }
        uVar31 = *(undefined8 *)(*(long *)(*(long *)puVar11 + 0xb8) + 8);
        fVar25 = (float)Random+State_40(0);
        fVar25 = fVar25 * fVar5 + fVar30;
        *(ulong *)(lVar18 + 0x48) =
             CONCAT44((float)((ulong)uVar31 >> 0x20) * param_7 * fVar25,
                      (float)uVar31 * param_7 * fVar25);
        fVar25 = (float)Random+State_40(0);
        fVar33 = (fVar25 * fVar2 + fVar4) * param_7 * param_8;
        fVar25 = (float)Random+State_40(0);
        fVar36 = (float)Random+State_40(0);
        fVar27 = (float)Random+State_40(0);
        *(float *)(lVar18 + 0x44) = param_6 * fVar33 + (fVar27 + -0.5) * param_7 * 0.5;
        *(ulong *)(lVar18 + 0x3c) =
             CONCAT44(fVar38 * fVar33 + (fVar36 + -0.5) * param_7 * 0.5,
                      fVar42 * fVar33 + (fVar25 + -0.5) * param_7 * 0.5);
        fVar25 = (float)Random+State_40(0);
        fVar25 = fVar25 * 0.5 + fVar29;
        *(float *)(lVar18 + 0x50) = fVar25;
        *(float *)(lVar18 + 0x54) = fVar25;
        fVar25 = (float)Random+State_40(0);
        uStack_a8 = 0;
        func_0x050a1d40((fVar25 * fVar8 + fVar3) * param_7,&uStack_a8,*(undefined8 *)puVar12);
        uVar31 = *(undefined8 *)puVar12;
        uStack_b0 = 0;
        *(undefined8 *)(lVar18 + 0x68) = uStack_a8;
        func_0x050a1d40(0,&uStack_b0,uVar31);
        uVar31 = *(undefined8 *)puVar12;
        uStack_b8 = 0;
        *(undefined8 *)(lVar18 + 0x70) = uStack_b0;
        func_0x050a1d40(0x3f400000,&uStack_b8,uVar31);
        lVar21 = *(long *)puVar13;
        *(undefined8 *)(lVar18 + 0x78) = uStack_b8;
        lVar21 = **(long **)(lVar21 + 0xb8);
        if (lVar21 == 0) goto LAB_03627614;
        lVar19 = *(long *)(lVar21 + 0x10);
        lVar22 = *(long *)puVar14;
        *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
        if (lVar19 == 0) goto LAB_03627614;
        uVar1 = *(uint *)(lVar21 + 0x18);
        if (uVar1 < *(uint *)(lVar19 + 0x18)) {
          *(uint *)(lVar21 + 0x18) = uVar1 + 1;
          plVar20 = (long *)(lVar19 + (long)(int)uVar1 * 8 + 0x20);
          *plVar20 = lVar18;
          func_0x0349d638(plVar20,lVar18);
        }
        else {
          func_0x04d02eec(lVar21,lVar18,
                          *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
        }
        iVar23 = iVar23 + -1;
      } while (iVar23 != 0);
    }
    puVar15 = PTR_DAT_07e66a78;
    puVar14 = PTR_DAT_07e66a70;
    puVar12 = PTR_DAT_07e65320;
    uVar9 = _UNK_0159dae8;
    fVar8 = _UNK_0159da3c;
    fVar7 = _UNK_0159d834;
    fVar5 = _UNK_0159d78c;
    fVar4 = _UNK_0159d3d0;
    uVar6 = _UNK_0159d284;
    uVar39 = _UNK_0159d14c;
    uVar26 = _UNK_0159cd70;
    fVar3 = _UNK_0159ccd4;
    fVar2 = _UNK_0159ca34;
    iVar23 = 5;
    do {
      lVar18 = func_0x0349d930(*(undefined8 *)puVar15);
      WorldFx+Spark_Spark(lVar18,0);
      if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar18 == 0) {
LAB_03627614:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lVar18 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar13 + 0xb8) + 8);
      func_0x0349d638((undefined8 *)(lVar18 + 0x10));
      uVar40 = 0x3f800000;
      uVar34 = uVar6;
      uVar37 = uVar9;
      uVar28 = WorldFx+Spark_Lin(uVar26);
      *(undefined4 *)(lVar18 + 0x18) = uVar28;
      *(undefined4 *)(lVar18 + 0x1c) = uVar34;
      *(undefined4 *)(lVar18 + 0x20) = uVar37;
      *(undefined4 *)(lVar18 + 0x24) = uVar40;
      *(undefined4 *)(lVar18 + 0x28) = 0x3f733333;
      fVar29 = (float)Random+State_40(0);
      cVar16 = cRam00000000083073f5;
      *(float *)(lVar18 + 0x2c) = fVar29 * fVar7 + fVar29 * fVar7;
      *(float *)(lVar18 + 0x30) = param_1 + 0.0;
      *(float *)(lVar18 + 0x34) = param_2 + param_7 * fVar10;
      *(float *)(lVar18 + 0x38) = param_3 + 0.0;
      if (cVar16 == '\0') {
        func_0x0349d694(puVar11);
        cRam00000000083073f5 = '\x01';
      }
      uVar31 = *(undefined8 *)(*(long *)(*(long *)puVar11 + 0xb8) + 8);
      fVar29 = (float)Random+State_40(0);
      fVar29 = fVar29 * fVar2 + fVar2;
      *(ulong *)(lVar18 + 0x48) =
           CONCAT44((float)((ulong)uVar31 >> 0x20) * param_7 * fVar29,
                    (float)uVar31 * param_7 * fVar29);
      fVar29 = (float)Random+State_40(0);
      if (cRam00000000083073f1 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f1 = '\x01';
      }
      uVar31 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
      fVar29 = (fVar29 * 3.0 + fVar4) * param_7 * param_8;
      fVar24 = *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x20);
      fVar30 = (float)Random+State_40(0);
      fVar30 = fVar30 * fVar3 + fVar8;
      *(ulong *)(lVar18 + 0x3c) =
           CONCAT44(fVar38 * fVar29 + (float)((ulong)uVar31 >> 0x20) * param_7 * fVar30,
                    fVar42 * fVar29 + (float)uVar31 * param_7 * fVar30);
      *(float *)(lVar18 + 0x44) = param_6 * fVar29 + fVar24 * param_7 * fVar30;
      fVar29 = (float)Random+State_40(0);
      uVar31 = *(undefined8 *)puVar12;
      uStack_a8 = 0;
      fVar29 = fVar29 * fVar5 + fVar8;
      *(float *)(lVar18 + 0x50) = fVar29;
      *(float *)(lVar18 + 0x54) = fVar29;
      func_0x050a1d40(param_7 * 5.0,&uStack_a8,uVar31);
      uVar31 = *(undefined8 *)puVar12;
      uStack_b0 = 0;
      *(undefined8 *)(lVar18 + 0x70) = uStack_a8;
      func_0x050a1d40(uVar39,&uStack_b0,uVar31);
      lVar21 = *(long *)puVar13;
      *(undefined8 *)(lVar18 + 0x78) = uStack_b0;
      lVar21 = **(long **)(lVar21 + 0xb8);
      if (lVar21 == 0) goto LAB_03627614;
      lVar19 = *(long *)(lVar21 + 0x10);
      lVar22 = *(long *)puVar14;
      *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
      if (lVar19 == 0) goto LAB_03627614;
      uVar1 = *(uint *)(lVar21 + 0x18);
      if (uVar1 < *(uint *)(lVar19 + 0x18)) {
        *(uint *)(lVar21 + 0x18) = uVar1 + 1;
        plVar20 = (long *)(lVar19 + (long)(int)uVar1 * 8 + 0x20);
        *plVar20 = lVar18;
        func_0x0349d638(plVar20,lVar18);
      }
      else {
        func_0x04d02eec(lVar21,lVar18,
                        *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
      }
      iVar23 = iVar23 + -1;
    } while (iVar23 != 0);
  }
  return;
}
//## WorldFx+Spark.BoundsOf :: public static Bounds BoundsOf(Transform t) { }
void WorldFx+Spark_BoundsOf(undefined8 *param_1,undefined1 param_2 [16],undefined4 param_3,float param_4,
                 long param_5)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  bool bVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  ulong uVar15;
  ulong uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  float fStack_98;
  undefined8 uStack_94;
  float fStack_8c;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  
  if ((bRam000000000830752f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66bf0);
    func_0x0349d694(PTR_DAT_07e666c0);
    func_0x0349d694(PTR_DAT_07e666c8);
    func_0x0349d694(PTR_DAT_07e666e0);
    func_0x0349d694(PTR_DAT_07e66728);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830752f = 1;
  }
  puVar4 = PTR_DAT_07e669e0;
  uStack_78 = 0;
  uStack_70 = 0;
  lStack_68 = 0;
  if (param_5 != 0) {
    uVar8 = Transform+Enumerator_148(param_5,0);
    if (cRam00000000083073e8 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073e8 = '\x01';
    }
    puVar2 = PTR_DAT_07e66bf0;
    lVar5 = *(long *)puVar4;
    uVar18 = **(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fVar19 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar4;
    }
    Component_GetComponentsInChildren(param_5,0,*(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x120),*(undefined8 *)puVar2
                   );
    puVar3 = PTR_DAT_07e666c8;
    puVar2 = PTR_DAT_07e666c0;
    lVar5 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x120);
    if (lVar5 != 0) {
      fVar19 = fVar19 * 0.5;
      uVar18 = CONCAT44((float)((ulong)uVar18 >> 0x20) * 0.5,(float)uVar18 * 0.5);
      func_0x04d03ae0(&uStack_78,lVar5,*(undefined8 *)PTR_DAT_07e66728);
      bVar7 = false;
      uStack_88 = 0;
      uStack_b0 = CONCAT44(param_3,uVar8);
      puStack_80 = &uStack_78;
      while( true ) {
        uVar6 = func_0x0612bba4(&uStack_78,*(undefined8 *)puVar3);
        lVar5 = lStack_68;
        if ((uVar6 & 1) == 0) {
          func_0x0612bba0(&uStack_78,*(undefined8 *)puVar2);
          *(float *)(param_1 + 1) = param_4;
          *(undefined8 *)((long)param_1 + 0xc) = uVar18;
          *param_1 = uStack_b0;
          *(float *)((long)param_1 + 0x14) = fVar19;
          return;
        }
        if (lStack_68 == 0) break;
        uVar6 = Renderer_120(lStack_68,0);
        if ((uVar6 & 1) != 0) {
          if (bVar7) {
            Renderer_164(&uStack_a0,lVar5,0);
            fVar10 = fStack_98 - fStack_8c;
            fVar9 = fStack_98 + fStack_8c;
            fVar22 = (float)uStack_a0 - (float)uStack_94;
            fVar12 = (float)((ulong)uStack_a0 >> 0x20);
            fVar13 = (float)((ulong)uStack_94 >> 0x20);
            fVar23 = fVar12 - fVar13;
            fVar11 = (float)uStack_a0 + (float)uStack_94;
            fVar12 = fVar12 + fVar13;
            uVar6 = CONCAT44(fVar12,fVar11);
            fVar14 = (float)uStack_b0 - (float)uVar18;
            fVar13 = (float)((ulong)uVar18 >> 0x20);
            fVar21 = (float)((ulong)uStack_b0 >> 0x20);
            fVar16 = fVar21 - fVar13;
            uVar15 = CONCAT44(fVar16,fVar14);
            fVar20 = (float)uStack_b0 + (float)uVar18;
            fVar21 = fVar21 + fVar13;
            fVar13 = param_4 - fVar19;
            if (fVar10 <= param_4 - fVar19) {
              fVar13 = fVar10;
            }
            fVar1 = fVar19 + param_4;
            if (fVar19 + param_4 <= fVar10) {
              fVar1 = fVar10;
            }
            uVar15 = uVar15 ^ (uVar15 ^ CONCAT44(fVar23,fVar22)) &
                              ~CONCAT44(-(uint)(fVar16 < fVar23),-(uint)(fVar14 < fVar22));
            uVar17 = CONCAT44(fVar23,fVar22) ^
                     (CONCAT44(fVar23,fVar22) ^ CONCAT44(fVar21,fVar20)) &
                     CONCAT44(-(uint)(fVar23 < fVar21),-(uint)(fVar22 < fVar20));
            fVar16 = (float)uVar15;
            fVar21 = (float)(uVar15 >> 0x20);
            fVar19 = (fVar1 - fVar13) * 0.5;
            fVar20 = ((float)uVar17 - fVar16) * 0.5;
            fVar22 = ((float)(uVar17 >> 0x20) - fVar21) * 0.5;
            fVar16 = fVar16 + fVar20;
            fVar21 = fVar21 + fVar22;
            fVar10 = (fVar13 + fVar19) - fVar19;
            fVar19 = fVar19 + fVar13 + fVar19;
            fVar13 = fVar16 - fVar20;
            fVar14 = fVar21 - fVar22;
            fVar20 = fVar20 + fVar16;
            fVar22 = fVar22 + fVar21;
            if (fVar9 <= fVar10) {
              fVar10 = fVar9;
            }
            if (fVar19 <= fVar9) {
              fVar19 = fVar9;
            }
            uVar15 = uVar6 ^ (uVar6 ^ CONCAT44(fVar14,fVar13)) &
                             CONCAT44(-(uint)(fVar14 < fVar12),-(uint)(fVar13 < fVar11));
            uVar6 = uVar6 ^ (uVar6 ^ CONCAT44(fVar22,fVar20)) &
                            CONCAT44(-(uint)(fVar12 < fVar22),-(uint)(fVar11 < fVar20));
            fVar13 = (float)uVar15;
            fVar9 = (float)(uVar15 >> 0x20);
            fVar19 = (fVar19 - fVar10) * 0.5;
            fVar11 = ((float)uVar6 - fVar13) * 0.5;
            fVar12 = ((float)(uVar6 >> 0x20) - fVar9) * 0.5;
            uStack_b0 = CONCAT44(fVar9 + fVar12,fVar13 + fVar11);
            uVar18 = CONCAT44(fVar12,fVar11);
            param_4 = fVar10 + fVar19;
          }
          else {
            Renderer_164(&uStack_a0,lVar5,0);
            uStack_b0 = uStack_a0;
            uVar18 = uStack_94;
            param_4 = fStack_98;
            fVar19 = fStack_8c;
          }
          bVar7 = true;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Bubble :: public static bool Bubble(Vector3 at, float b, Vector3 v, float life, float rise, float wob, float drag = 2.2) { }
bool WorldFx+Spark_Bubble(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  long lVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 in_stack_00000010;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307519 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307519 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = WorldFx+Spark_Rich(param_1,param_2,param_3,param_4,param_8);
  if (lVar2 != 0) {
    uStack_18 = 0;
    func_0x050a1d40(in_stack_00000010,&uStack_18,*(undefined8 *)PTR_DAT_07e65320);
    *(undefined4 *)(lVar2 + 0x3c) = param_5;
    *(undefined4 *)(lVar2 + 0x40) = param_6;
    *(undefined4 *)(lVar2 + 0x44) = param_7;
    *(undefined8 *)(lVar2 + 0x88) = uStack_18;
    *(undefined4 *)(lVar2 + 0xdc) = in_stack_00000000;
    *(undefined4 *)(lVar2 + 0xe0) = in_stack_00000008;
  }
  return lVar2 != 0;
}
//## WorldFx+Spark.Burst :: public static void Burst(Vector3 at, float size, Color c, bool big = true) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Burst(uint param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_168;
  float afStack_164 [5];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  ulong uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  float fStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  float fStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  float fStack_b0;
  
  puVar8 = PTR_DAT_07e669e0;
  fStack_1a0 = param_3;
  fStack_19c = param_2;
  if ((bRam0000000008307515 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307515 = 1;
  }
  puVar7 = PTR_DAT_07e639f0;
  uStack_c8 = 0;
  uStack_d0 = (ulong)(param_9 & 1);
  lStack_c0 = (ulong)param_1 << 0x20;
  uStack_b8 = CONCAT44(param_3,param_2);
  fStack_b0 = param_4;
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  lVar9 = WorldFx+Spark_188();
  lVar12 = *(long *)puVar7;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814(lVar12);
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
  if ((uVar10 & 1) == 0) {
    if (cRam00000000083073f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f2 = '\x01';
    }
    lVar12 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fStack_19c = *(float *)(lVar12 + 0x3c);
    fStack_190 = *(float *)(lVar12 + 0x40);
    fStack_194 = *(float *)(lVar12 + 0x44);
    fStack_18c = fStack_19c;
  }
  else {
    if ((lVar9 == 0) || (lVar12 = Component_148(lVar9,0), lVar12 == 0)) goto LAB_03620490;
    fStack_18c = (float)Transform+Enumerator_124(lVar12,0);
    fStack_194 = fStack_1a0;
    fStack_190 = fStack_19c;
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
  if ((uVar10 & 1) == 0) {
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    lVar9 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fStack_198 = *(float *)(lVar9 + 0x18);
    fStack_19c = *(float *)(lVar9 + 0x1c);
    fStack_1a0 = *(float *)(lVar9 + 0x20);
  }
  else {
    if ((lVar9 == 0) || (lVar9 = Component_148(lVar9,0), lVar9 == 0)) goto LAB_03620490;
    fStack_198 = (float)Transform+Enumerator_124(lVar9,0);
  }
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar17 = WorldFx+Spark_Lin(param_5);
  uStack_d0 = CONCAT44(uVar17,(undefined4)uStack_d0);
  uStack_c8 = CONCAT44(param_7,param_6);
  lStack_c0 = CONCAT44(lStack_c0._4_4_,param_8);
  WorldFx+Spark_<Burst>g__Ring|83_0(0,0x3f800000,&uStack_d0);
  fVar4 = _UNK_0159d78c;
  if ((param_9 & 1) == 0) {
    iVar15 = 9;
    fStack_1a4 = _UNK_0159d994;
    fVar18 = _UNK_0159d78c;
  }
  else {
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_<Burst>g__Ring|83_0(_UNK_0159d8d8,_UNK_0159da40,&uStack_d0);
    iVar15 = 0xe;
    fStack_1a4 = _UNK_0159ccd4;
    fVar18 = _UNK_0159d1dc;
  }
  fVar6 = _UNK_0159da3c;
  fVar5 = _UNK_0159d834;
  fVar3 = _UNK_0159d08c;
  fVar2 = _UNK_0159ce04;
  iVar16 = 0;
  fVar19 = param_4 * _UNK_0159d468;
  fVar23 = _UNK_0159d270 * param_4;
  while( true ) {
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar20 = (float)Random+State_40(0);
    fVar24 = ((float)iVar16 / (float)iVar15) * fVar5;
    fVar25 = fVar24 + fVar24 + (fVar20 + -0.5) * fVar4;
    func_0x07a3c330(fVar25,afStack_164,&fStack_168);
    fVar24 = afStack_164[0];
    fVar20 = fStack_168;
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar21 = (float)Random+State_40(0);
    fVar22 = (float)Random+State_40(0);
    lVar12 = **(long **)(*(long *)puVar8 + 0xb8);
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
    WorldFx+Spark_Spark(lVar9,0);
    if (lVar9 == 0) break;
    *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0x20);
    fVar21 = fStack_1a4 + fVar21 * fVar3;
    func_0x0349d638((undefined8 *)(lVar9 + 0x10));
    *(undefined4 *)(lVar9 + 0x28) = 0;
    fStack_e0 = fStack_b0;
    uStack_128 = uStack_c8;
    uStack_130 = uStack_d0;
    uStack_118 = (undefined4)uStack_b8;
    uStack_114 = (undefined4)((ulong)uStack_b8 >> 0x20);
    uStack_120 = (undefined4)lStack_c0;
    uStack_11c = (undefined4)((ulong)lStack_c0 >> 0x20);
    uStack_f8 = (undefined4)uStack_c8;
    uStack_f4 = (undefined4)((ulong)uStack_c8 >> 0x20);
    uStack_100 = (undefined4)uStack_d0;
    uStack_fc = (undefined4)(uStack_d0 >> 0x20);
    uStack_e8 = uStack_b8;
    fStack_110 = fStack_b0;
    fStack_140 = fStack_b0;
    *(ulong *)(lVar9 + 0x20) = CONCAT44(uStack_120,uStack_f4);
    *(ulong *)(lVar9 + 0x18) = CONCAT44(uStack_f8,uStack_fc);
    *(undefined4 *)(lVar9 + 0x38) = uStack_114;
    *(ulong *)(lVar9 + 0x30) = CONCAT44(uStack_118,uStack_11c);
    *(float *)(lVar9 + 0xc4) = fStack_194 * fVar20 + fStack_1a0 * fVar24;
    *(float *)(lVar9 + 200) = fVar19;
    *(ulong *)(lVar9 + 0xb0) = CONCAT44(uStack_118,uStack_11c);
    *(float *)(lVar9 + 0x2c) = fVar25;
    *(float *)(lVar9 + 0x50) = fVar21;
    *(float *)(lVar9 + 0x54) = fVar21;
    *(undefined1 *)(lVar9 + 0xac) = 1;
    *(undefined4 *)(lVar9 + 0xb8) = uStack_114;
    *(float *)(lVar9 + 0xbc) = fStack_18c * fVar20 + fStack_198 * fVar24;
    *(float *)(lVar9 + 0xc0) = fStack_190 * fVar20 + fStack_19c * fVar24;
    *(float *)(lVar9 + 0xcc) = (fVar22 * fVar6 + fVar2) * param_4;
    *(ulong *)(lVar9 + 0xd0) = CONCAT44(fVar23,fVar18 * param_4);
    uStack_150 = uStack_120;
    uStack_14c = uStack_11c;
    uStack_148 = uStack_118;
    uStack_144 = uStack_114;
    uStack_f0 = uStack_120;
    uStack_ec = uStack_11c;
    if (lVar12 == 0) break;
    lVar13 = *(long *)(lVar12 + 0x10);
    lVar14 = *(long *)PTR_DAT_07e66a70;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if (lVar13 == 0) break;
    uVar1 = *(uint *)(lVar12 + 0x18);
    if (uVar1 < *(uint *)(lVar13 + 0x18)) {
      *(uint *)(lVar12 + 0x18) = uVar1 + 1;
      plVar11 = (long *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
      *plVar11 = lVar9;
      func_0x0349d638(plVar11,lVar9);
    }
    else {
      func_0x04d02eec(lVar12,lVar9,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    iVar16 = iVar16 + 1;
    if (iVar15 == iVar16) {
      return;
    }
  }
LAB_03620490:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Clear :: public static void Clear() { }
void WorldFx+Spark_Clear(void)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam0000000008307530 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66be8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307530 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  plVar4 = *(long **)(lVar3 + 0xb8);
  lVar3 = *plVar4;
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    *(undefined4 *)(lVar3 + 0x18) = 0;
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (0 < iVar1) {
      Array+SorterObjectArray_Clear(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
      plVar4 = *(long **)(*(long *)puVar2 + 0xb8);
    }
    lVar3 = plVar4[9];
    if (lVar3 != 0) {
      iVar1 = *(int *)(lVar3 + 0x18);
      *(undefined4 *)(lVar3 + 0x18) = 0;
      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
      if (0 < iVar1) {
        Array+SorterObjectArray_Clear(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
        plVar4 = *(long **)(*(long *)puVar2 + 0xb8);
      }
      *(undefined4 *)(plVar4 + 7) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Collect :: public static List<Draw> Collect(Camera camera) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
WorldFx+Spark_Collect(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
            long param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined8 *puVar8;
  long *plVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  char cVar17;
  float fVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  uint uStack_224;
  float fStack_210;
  float fStack_20c;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined8 uStack_1bc;
  float fStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  long alStack_168 [2];
  int iStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  ulong uStack_f0;
  undefined8 uStack_e8;
  
  puVar12 = PTR_DAT_07e669e0;
  if ((bRam0000000008307531 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a08);
    func_0x0349d694(PTR_DAT_07e66bf8);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66c00);
    func_0x0349d694(PTR_DAT_07e66c08);
    func_0x0349d694(PTR_DAT_07e66c10);
    func_0x0349d694(PTR_DAT_07e66c18);
    func_0x0349d694(PTR_DAT_07e66c20);
    func_0x0349d694(PTR_DAT_07e66c28);
    func_0x0349d694(PTR_DAT_07e66c30);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e66c38);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e66c40);
    func_0x0349d694(PTR_DAT_07e66c48);
    func_0x0349d694(PTR_DAT_07e66b98);
    func_0x0349d694(PTR_DAT_07e66c50);
    func_0x0349d694(PTR_DAT_07e66c58);
    func_0x0349d694(PTR_DAT_07e66590);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66c60);
    bRam0000000008307531 = 1;
  }
  lVar19 = *(long *)puVar12;
  iStack_154 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  alStack_168[0] = 0;
  uStack_170 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar19 = *(long *)puVar12;
  }
  plVar22 = *(long **)(lVar19 + 0xb8);
  lVar24 = plVar22[0xc];
  if (lVar24 == 0) goto LAB_0362fef0;
  iVar26 = *(int *)(lVar24 + 0x18);
  *(undefined4 *)(lVar24 + 0x18) = 0;
  *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
  if (0 < iVar26) {
    Array+SorterObjectArray_Clear(*(undefined8 *)(lVar24 + 0x10),0,iVar26,0);
    lVar19 = *(long *)puVar12;
    plVar22 = *(long **)(lVar19 + 0xb8);
  }
  *(undefined4 *)((long)plVar22 + 0xbc) = 0;
  if ((char)plVar22[0x26] != '\0') goto LAB_0362eadc;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar19 = *(long *)puVar12;
    plVar22 = *(long **)(lVar19 + 0xb8);
  }
  if (*plVar22 == 0) goto LAB_0362fef0;
  if (*(int *)(*plVar22 + 0x18) != 0) {
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      plVar22 = *(long **)(*(long *)puVar12 + 0xb8);
    }
    lVar19 = plVar22[10];
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar20 = Object+MarshalledUnityObject_op_Implicit(lVar19,0);
    if ((uVar20 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar20 = Object+MarshalledUnityObject_op_Implicit(param_5,0);
      if ((uVar20 & 1) != 0) {
        if ((param_5 != 0) && (lVar19 = Component_148(param_5,0), lVar19 != 0)) {
          auVar34 = Transform+Enumerator_144(lVar19,0);
          auVar36 = param_2;
          fVar45 = param_3;
          lVar19 = Component_148(param_5,0);
          if (lVar19 != 0) {
            fVar29 = (float)Transform+Enumerator_124(lVar19,0);
            fVar28 = auVar36._0_4_;
            fVar46 = fVar45;
            lVar19 = Component_148(param_5,0);
            if (lVar19 != 0) {
              fVar30 = (float)Transform+Enumerator_148(lVar19,0);
              puVar13 = PTR_DAT_07e66b98;
              iVar26 = 0;
              while( true ) {
                lVar19 = *(long *)puVar12;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x0349d814(lVar19);
                  lVar19 = *(long *)puVar12;
                }
                plVar22 = *(long **)(lVar19 + 0xb8);
                lVar24 = *plVar22;
                if (lVar24 == 0) goto LAB_0362fef0;
                if (*(int *)(lVar24 + 0x18) <= iVar26) break;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x0349d814(lVar19);
                  lVar24 = **(long **)(*(long *)puVar12 + 0xb8);
                  if (lVar24 == 0) goto LAB_0362fef0;
                }
                lVar19 = func_0x04d02c1c(lVar24,iVar26,*(undefined8 *)puVar13);
                if (((**(long **)(*(long *)puVar12 + 0xb8) == 0) ||
                    (lVar24 = func_0x04d02c1c(**(long **)(*(long *)puVar12 + 0xb8),iVar26,
                                              *(undefined8 *)puVar13), lVar24 == 0)) ||
                   (lVar19 == 0)) goto LAB_0362fef0;
                iVar26 = iVar26 + 1;
                *(float *)(lVar19 + 0x150) =
                     fVar45 * (*(float *)(lVar24 + 0x38) - fVar46) +
                     fVar29 * (*(float *)(lVar24 + 0x30) - fVar30) +
                     fVar28 * (*(float *)(lVar24 + 0x34) - auVar36._0_4_);
              }
              if (*(int *)(lVar19 + 0xe4) == 0) {
                func_0x0349d814(lVar19);
                plVar22 = *(long **)(*(long *)puVar12 + 0xb8);
                lVar24 = *plVar22;
                if (lVar24 == 0) goto LAB_0362fef0;
              }
              func_0x04d04a90(lVar24,plVar22[0x28],*(undefined8 *)PTR_DAT_07e66c38);
              puVar10 = PTR_DAT_07e640a8;
              lVar19 = *(long *)(*(long *)puVar12 + 0xb8);
              if (*(char *)(lVar19 + 0xc0) != '\0') {
                if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar19 = *(long *)(*(long *)puVar12 + 0xb8);
                }
                uVar27 = *(undefined8 *)(lVar19 + 0x78);
                if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar27,0);
                if ((uVar20 & 1) != 0) {
                  lVar19 = *(long *)puVar12;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar19 = *(long *)puVar12;
                  }
                  lVar24 = *(long *)(lVar19 + 0xb8);
                  if (*(char *)(lVar24 + 0x80) == '\0') {
                    if (*(int *)(lVar19 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
                    }
                    if (*(long *)(lVar24 + 0x78) == 0) goto LAB_0362fef0;
                    uStack_224 = RenderTexture_IsCreated(*(long *)(lVar24 + 0x78),0);
                    uStack_224 = uStack_224 ^ 1;
                    if ((uStack_224 & 1) != 0) goto LAB_0362f920;
                    lVar19 = *(long *)puVar12;
                    if (*(int *)(lVar19 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar19 = *(long *)puVar12;
                    }
                    uVar27 = *(undefined8 *)(*(long *)(lVar19 + 0xb8) + 0x90);
                    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
                    }
                    uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar27,0);
                    if ((uVar20 & 1) == 0) {
                      lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66590);
                      Mesh+MeshDataArray_Mesh(lVar19,0);
                      if (lVar19 == 0) goto LAB_0362fef0;
                      Object+MarshalledUnityObject_4(lVar19,*(undefined8 *)PTR_DAT_07e66c60,0);
                      Object+MarshalledUnityObject_172(lVar19,0x34,0);
                      lVar24 = *(long *)puVar12;
                      if (*(int *)(lVar24 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar24 = *(long *)puVar12;
                      }
                      plVar22 = (long *)(*(long *)(lVar24 + 0xb8) + 0x90);
                      *plVar22 = lVar19;
                      func_0x0349d638(plVar22,lVar19);
                      lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x90);
                      if (lVar19 == 0) goto LAB_0362fef0;
                      Mesh+MeshDataArray_MarkDynamic(lVar19,0);
                    }
                    lVar19 = *(long *)puVar12;
                    if (*(int *)(lVar19 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar19 = *(long *)puVar12;
                    }
                    lVar19 = *(long *)(lVar19 + 0xb8);
                    lVar24 = *(long *)(lVar19 + 0x98);
                    if (lVar24 != 0) {
                      *(undefined4 *)(lVar24 + 0x18) = 0;
                      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
                      lVar24 = *(long *)(lVar19 + 0xa0);
                      if (lVar24 != 0) {
                        *(undefined4 *)(lVar24 + 0x18) = 0;
                        *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
                        lVar24 = *(long *)(lVar19 + 0xa8);
                        if (lVar24 != 0) {
                          *(undefined4 *)(lVar24 + 0x18) = 0;
                          *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
                          cVar17 = cRam00000000083073f2;
                          lVar19 = *(long *)(lVar19 + 0xb0);
                          if (lVar19 != 0) {
                            *(undefined4 *)(lVar19 + 0x18) = 0;
                            *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                            if (cVar17 == '\0') {
                              func_0x0349d694(PTR_DAT_07e640a8);
                              cRam00000000083073f2 = '\x01';
                            }
                            lVar19 = *(long *)(*(long *)puVar10 + 0xb8);
                            auVar44 = param_2;
                            fVar45 = param_3;
                            fVar29 = (float)Quaternion_op_Multiply(auVar34,param_2,param_3,param_4,
                                                            *(undefined4 *)(lVar19 + 0x3c),
                                                            *(undefined4 *)(lVar19 + 0x40),
                                                            *(undefined4 *)(lVar19 + 0x44),0);
                            if (cRam00000000083073f1 == '\0') {
                              func_0x0349d694(PTR_DAT_07e640a8);
                              cRam00000000083073f1 = '\x01';
                            }
                            lVar19 = *(long *)(*(long *)puVar10 + 0xb8);
                            auVar43 = param_2;
                            fVar28 = param_3;
                            fVar31 = (float)Quaternion_op_Multiply(auVar34,param_2,param_3,param_4,
                                                            *(undefined4 *)(lVar19 + 0x18),
                                                            *(undefined4 *)(lVar19 + 0x1c),
                                                            *(undefined4 *)(lVar19 + 0x20),0);
                            puVar16 = PTR_DAT_07e66c10;
                            puVar15 = PTR_DAT_07e66c08;
                            puVar14 = PTR_DAT_07e66bf8;
                            puVar11 = PTR_DAT_07e66708;
                            iVar26 = 0;
                            goto LAB_0362efd8;
                          }
                        }
                      }
                    }
                    goto LAB_0362fef0;
                  }
                }
              }
LAB_0362f920:
              uStack_224 = 1;
              puVar8 = (undefined8 *)PTR_DAT_07e66c58;
              plVar9 = (long *)PTR_DAT_07e66c00;
              goto LAB_0362f938;
            }
          }
        }
LAB_0362fef0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
LAB_0362eadc:
  iVar2 = *(int *)(*(long *)puVar12 + 0xe4);
joined_r0x0362fd90:
  if (iVar2 == 0) {
    func_0x0349d814();
  }
  return *(undefined8 *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x60);
LAB_0362efd8:
  lVar19 = *(long *)puVar12;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar19 = *(long *)puVar12;
  }
  plVar22 = *(long **)(lVar19 + 0xb8);
  lVar24 = *plVar22;
  if (lVar24 == 0) goto LAB_0362fef0;
  if (*(int *)(lVar24 + 0x18) <= iVar26) {
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar12;
      plVar22 = *(long **)(lVar19 + 0xb8);
    }
    puVar8 = (undefined8 *)PTR_DAT_07e66c58;
    plVar9 = (long *)PTR_DAT_07e66c00;
    if (*(int *)((long)plVar22 + 0xbc) < 1) goto LAB_0362f938;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      plVar22 = *(long **)(*(long *)puVar12 + 0xb8);
    }
    if (plVar22[0x12] != 0) {
      Mesh+MeshDataArray_Clear(plVar22[0x12],0);
      lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x90);
      if (lVar19 != 0) {
        Mesh+MeshDataArray_SetVertices(lVar19,*(undefined8 *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x98),0);
        lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x90);
        if (lVar19 != 0) {
          Mesh+MeshDataArray_SetUVs(lVar19,0,*(undefined8 *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa0),0);
          lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x90);
          if (lVar19 != 0) {
            Mesh+MeshDataArray_SetUVs(lVar19,1,*(undefined8 *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa8),0);
            lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x90);
            if (lVar19 != 0) {
              Mesh+MeshDataArray_SetTriangles(lVar19,*(undefined8 *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xb0),0,0,
                              0);
              lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x90);
              if (cRam00000000083073e9 == '\0') {
                func_0x0349d694(PTR_DAT_07e640a8);
                cRam00000000083073e9 = '\x01';
              }
              if (lVar19 != 0) {
                uVar27 = *(undefined8 *)(*(long *)(*(long *)puVar10 + 0xb8) + 0xc);
                uStack_1bc = CONCAT44((float)((ulong)uVar27 >> 0x20) * 10000.0 * 0.5,
                                      (float)uVar27 * 10000.0 * 0.5);
                fStack_1b4 = *(float *)(*(long *)(*(long *)puVar10 + 0xb8) + 0x14) * _UNK_0159daf0 *
                             0.5;
                fStack_1c8 = fVar30;
                fStack_1c4 = auVar36._0_4_;
                fStack_1c0 = fVar46;
                Mesh+MeshDataArray_128(lVar19,&fStack_1c8,0);
                puVar8 = (undefined8 *)PTR_DAT_07e66c58;
                plVar9 = (long *)PTR_DAT_07e66c00;
                goto LAB_0362f938;
              }
            }
          }
        }
      }
    }
    goto LAB_0362fef0;
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar24 = **(long **)(*(long *)puVar12 + 0xb8);
    if (lVar24 == 0) goto LAB_0362fef0;
  }
  lVar19 = func_0x04d02c1c(lVar24,iVar26,*(undefined8 *)puVar13);
  if (lVar19 == 0) goto LAB_0362fef0;
  uVar27 = *(undefined8 *)(lVar19 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar27,0);
  if ((uVar20 & 1) != 0) {
    lVar24 = *(long *)puVar12;
    if (*(int *)(lVar24 + 0xe4) == 0) {
      func_0x0349d814();
      lVar24 = *(long *)puVar12;
    }
    lVar24 = *(long *)(*(long *)(lVar24 + 0xb8) + 0x88);
    if (lVar24 == 0) goto LAB_0362fef0;
    uVar20 = func_0x05f71740(lVar24,*(undefined8 *)(lVar19 + 0x10),&iStack_154,
                             *(undefined8 *)puVar14);
    if ((uVar20 & 1) != 0) {
      func_0x07a3c330(&fStack_20c,&fStack_210);
      fVar18 = fStack_20c;
      fVar33 = fStack_210;
      lVar24 = *(long *)puVar12;
      fVar52 = *(float *)(lVar19 + 0x48);
      fVar51 = *(float *)(lVar19 + 0x4c);
      if (*(int *)(lVar24 + 0xe4) == 0) {
        func_0x0349d814();
        lVar24 = *(long *)puVar12;
      }
      lVar24 = *(long *)(*(long *)(lVar24 + 0xb8) + 0x98);
      if (lVar24 == 0) goto LAB_0362fef0;
      uVar1 = *(uint *)(lVar24 + 0x18);
      fVar32 = *(float *)(lVar19 + 0x38);
      lVar23 = *(long *)(lVar24 + 0x10);
      uVar27 = *(undefined8 *)(lVar19 + 0x30);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      fVar52 = fVar52 * 0.5;
      fVar51 = fVar51 * 0.5;
      fVar53 = fVar52 * (fVar45 * fVar33 + fVar28 * fVar18);
      fVar56 = (fVar29 * fVar33 + fVar31 * fVar18) * fVar52;
      fVar52 = (auVar44._0_4_ * fVar33 + auVar43._0_4_ * fVar18) * fVar52;
      fVar54 = (fVar31 * fVar33 - fVar29 * fVar18) * fVar51;
      fVar55 = (auVar43._0_4_ * fVar33 - auVar44._0_4_ * fVar18) * fVar51;
      fVar51 = (fVar28 * fVar33 - fVar45 * fVar18) * fVar51;
      if (uVar1 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar1 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar1 + 1;
        *(ulong *)(lVar23 + 0x20) =
             CONCAT44(((float)((ulong)uVar27 >> 0x20) - fVar52) - fVar55,
                      ((float)uVar27 - fVar56) - fVar54);
        *(float *)(lVar23 + 0x28) = (fVar32 - fVar53) - fVar51;
      }
      else {
        func_0x04dc90bc(lVar24,*(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x98);
      if (lVar24 == 0) goto LAB_0362fef0;
      fVar33 = *(float *)(lVar19 + 0x38);
      lVar23 = *(long *)(lVar24 + 0x10);
      uVar27 = *(undefined8 *)(lVar19 + 0x30);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar3 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(ulong *)(lVar23 + 0x20) =
             CONCAT44((fVar52 + (float)((ulong)uVar27 >> 0x20)) - fVar55,
                      (fVar56 + (float)uVar27) - fVar54);
        *(float *)(lVar23 + 0x28) = (fVar53 + fVar33) - fVar51;
      }
      else {
        func_0x04dc90bc(lVar24,*(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x98);
      if (lVar24 == 0) goto LAB_0362fef0;
      fVar33 = *(float *)(lVar19 + 0x38);
      lVar23 = *(long *)(lVar24 + 0x10);
      uVar27 = *(undefined8 *)(lVar19 + 0x30);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar3 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(ulong *)(lVar23 + 0x20) =
             CONCAT44(fVar55 + fVar52 + (float)((ulong)uVar27 >> 0x20),
                      fVar54 + fVar56 + (float)uVar27);
        *(float *)(lVar23 + 0x28) = fVar51 + fVar53 + fVar33;
      }
      else {
        func_0x04dc90bc(lVar24,*(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x98);
      if (lVar24 == 0) goto LAB_0362fef0;
      fVar33 = *(float *)(lVar19 + 0x38);
      lVar23 = *(long *)(lVar24 + 0x10);
      uVar27 = *(undefined8 *)(lVar19 + 0x30);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar3 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(ulong *)(lVar23 + 0x20) =
             CONCAT44(fVar55 + ((float)((ulong)uVar27 >> 0x20) - fVar52),
                      fVar54 + ((float)uVar27 - fVar56));
        *(float *)(lVar23 + 0x28) = fVar51 + (fVar33 - fVar53);
      }
      else {
        func_0x04dc90bc(lVar24,*(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa0);
      if (lVar24 == 0) goto LAB_0362fef0;
      lVar23 = *(long *)(lVar24 + 0x10);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar3 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar23 + 0x20) = 0;
        *(float *)(lVar23 + 0x28) = (float)iStack_154;
      }
      else {
        func_0x04dc90bc(ZEXT816(0),ZEXT816(0),lVar24,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa0);
      if (lVar24 == 0) goto LAB_0362fef0;
      lVar23 = *(long *)(lVar24 + 0x10);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      uVar27 = _UNK_015a2f48;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar3 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar23 + 0x20) = uVar27;
        *(float *)(lVar23 + 0x28) = (float)iStack_154;
      }
      else {
        func_0x04dc90bc(ZEXT816(0x3f800000),ZEXT816(0),lVar24,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa0);
      if (lVar24 == 0) goto LAB_0362fef0;
      lVar23 = *(long *)(lVar24 + 0x10);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        uVar27 = NEON_fmov(0x3f800000,4);
        lVar23 = lVar23 + (long)(int)uVar3 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(float *)(lVar23 + 0x28) = (float)iStack_154;
        *(undefined8 *)(lVar23 + 0x20) = uVar27;
      }
      else {
        func_0x04dc90bc(lVar24,*(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa0);
      if (lVar24 == 0) goto LAB_0362fef0;
      lVar23 = *(long *)(lVar24 + 0x10);
      lVar25 = *(long *)puVar16;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      uVar27 = _UNK_015a2f50;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar3 * 0xc;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar23 + 0x20) = uVar27;
        *(float *)(lVar23 + 0x28) = (float)iStack_154;
      }
      else {
        func_0x04dc90bc(ZEXT816(0),lVar24,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa8);
      if (lVar24 == 0) goto LAB_0362fef0;
      uVar20 = *(ulong *)*(undefined1 (*) [12])(lVar19 + 0x18);
      uVar47 = *(undefined4 *)(lVar19 + 0x20);
      auVar7 = *(undefined1 (*) [12])(lVar19 + 0x18);
      lVar23 = *(long *)(lVar24 + 0x10);
      uVar48 = *(undefined4 *)(lVar19 + 0x28);
      lVar19 = *(long *)puVar15;
      *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar4 = uVar20 >> 0x20;
      uVar3 = *(uint *)(lVar24 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        lVar23 = lVar23 + (long)(int)uVar3 * 0x10;
        *(uint *)(lVar24 + 0x18) = uVar3 + 1;
        *(ulong *)(lVar23 + 0x20) = uVar20;
        *(undefined4 *)(lVar23 + 0x28) = uVar47;
        *(undefined4 *)(lVar23 + 0x2c) = uVar48;
      }
      else {
        auVar39._8_8_ = 0;
        auVar39._0_8_ = uVar4;
        auVar50._8_8_ = 0;
        auVar50._0_8_ = uVar20;
        func_0x04dce5f0(auVar50,auVar39,uVar47,uVar48,lVar24,
                        *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
      }
      lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa8);
      if (lVar19 == 0) goto LAB_0362fef0;
      lVar24 = *(long *)(lVar19 + 0x10);
      lVar23 = *(long *)puVar15;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar24 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      if (uVar3 < *(uint *)(lVar24 + 0x18)) {
        lVar24 = lVar24 + (long)(int)uVar3 * 0x10;
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        *(ulong *)(lVar24 + 0x20) = uVar20;
        *(undefined4 *)(lVar24 + 0x28) = uVar47;
        *(undefined4 *)(lVar24 + 0x2c) = uVar48;
      }
      else {
        auVar40._8_8_ = 0;
        auVar40._0_8_ = uVar4;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar20;
        func_0x04dce5f0(auVar5,auVar40,uVar47,uVar48,lVar19,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
      lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa8);
      if (lVar19 == 0) goto LAB_0362fef0;
      lVar24 = *(long *)(lVar19 + 0x10);
      lVar23 = *(long *)puVar15;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar24 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      if (uVar3 < *(uint *)(lVar24 + 0x18)) {
        lVar24 = lVar24 + (long)(int)uVar3 * 0x10;
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        *(ulong *)(lVar24 + 0x20) = uVar20;
        *(undefined4 *)(lVar24 + 0x28) = uVar47;
        *(undefined4 *)(lVar24 + 0x2c) = uVar48;
      }
      else {
        auVar41._8_8_ = 0;
        auVar41._0_8_ = uVar4;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar20;
        func_0x04dce5f0(auVar6,auVar41,uVar47,uVar48,lVar19,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
      lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0xa8);
      if (lVar19 == 0) goto LAB_0362fef0;
      lVar24 = *(long *)(lVar19 + 0x10);
      lVar23 = *(long *)puVar15;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar24 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      if (uVar3 < *(uint *)(lVar24 + 0x18)) {
        lVar24 = lVar24 + (long)(int)uVar3 * 0x10;
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        auVar35._12_4_ = uVar48;
        auVar35._0_12_ = auVar7;
        *(long *)(lVar24 + 0x28) = auVar35._8_8_;
        *(ulong *)(lVar24 + 0x20) = uVar20;
      }
      else {
        func_0x04dce5f0(lVar19,*(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
      lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
      lVar19 = *(long *)(lVar24 + 0xb0);
      if (lVar19 == 0) goto LAB_0362fef0;
      lVar23 = *(long *)(lVar19 + 0x10);
      lVar25 = *(long *)puVar11;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        *(uint *)(lVar23 + (long)(int)uVar3 * 4 + 0x20) = uVar1;
      }
      else {
        func_0x04cbeec4(lVar19,uVar1,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
        lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
        lVar19 = *(long *)(lVar24 + 0xb0);
        if (lVar19 == 0) goto LAB_0362fef0;
      }
      lVar23 = *(long *)(lVar19 + 0x10);
      lVar25 = *(long *)puVar11;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      iVar2 = uVar1 + 2;
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        *(int *)(lVar23 + (long)(int)uVar3 * 4 + 0x20) = iVar2;
      }
      else {
        func_0x04cbeec4(lVar19,iVar2,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
        lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
        lVar19 = *(long *)(lVar24 + 0xb0);
        if (lVar19 == 0) goto LAB_0362fef0;
      }
      lVar23 = *(long *)(lVar19 + 0x10);
      lVar25 = *(long *)puVar11;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        *(uint *)(lVar23 + (long)(int)uVar3 * 4 + 0x20) = uVar1 + 1;
      }
      else {
        func_0x04cbeec4(lVar19,uVar1 + 1,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
        lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
        lVar19 = *(long *)(lVar24 + 0xb0);
        if (lVar19 == 0) goto LAB_0362fef0;
      }
      lVar23 = *(long *)(lVar19 + 0x10);
      lVar25 = *(long *)puVar11;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        *(uint *)(lVar23 + (long)(int)uVar3 * 4 + 0x20) = uVar1;
      }
      else {
        func_0x04cbeec4(lVar19,uVar1,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
        lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
        lVar19 = *(long *)(lVar24 + 0xb0);
        if (lVar19 == 0) goto LAB_0362fef0;
      }
      lVar23 = *(long *)(lVar19 + 0x10);
      lVar25 = *(long *)puVar11;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar3 = *(uint *)(lVar19 + 0x18);
      if (uVar3 < *(uint *)(lVar23 + 0x18)) {
        *(uint *)(lVar19 + 0x18) = uVar3 + 1;
        *(uint *)(lVar23 + (long)(int)uVar3 * 4 + 0x20) = uVar1 + 3;
      }
      else {
        func_0x04cbeec4(lVar19,uVar1 + 3,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
        lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
        lVar19 = *(long *)(lVar24 + 0xb0);
        if (lVar19 == 0) goto LAB_0362fef0;
      }
      lVar23 = *(long *)(lVar19 + 0x10);
      lVar25 = *(long *)puVar11;
      *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
      if (lVar23 == 0) goto LAB_0362fef0;
      uVar1 = *(uint *)(lVar19 + 0x18);
      if (uVar1 < *(uint *)(lVar23 + 0x18)) {
        *(uint *)(lVar19 + 0x18) = uVar1 + 1;
        *(int *)(lVar23 + (long)(int)uVar1 * 4 + 0x20) = iVar2;
      }
      else {
        func_0x04cbeec4(lVar19,iVar2,
                        *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
        lVar24 = *(long *)(*(long *)puVar12 + 0xb8);
      }
      *(int *)(lVar24 + 0xbc) = *(int *)(lVar24 + 0xbc) + 1;
    }
  }
  iVar26 = iVar26 + 1;
  goto LAB_0362efd8;
LAB_0362f938:
  lVar19 = *(long *)puVar12;
  fVar45 = auVar34._0_4_;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar19 = *(long *)puVar12;
  }
  puVar14 = PTR_DAT_07e66c50;
  puVar11 = PTR_DAT_07e66c18;
  lVar24 = (*(long **)(lVar19 + 0xb8))[0xd];
  if ((lVar24 == 0) || (lVar23 = **(long **)(lVar19 + 0xb8), lVar23 == 0)) goto LAB_0362fef0;
  if (*(int *)(lVar23 + 0x18) <= *(int *)(lVar24 + 0x18)) {
    iVar26 = 0;
    fVar46 = param_2._0_4_;
    auVar34._4_4_ = param_3;
    auVar34._0_4_ = fVar46;
    auVar34._8_4_ = fVar45;
    auVar34._12_4_ = fVar46;
    auVar36 = NEON_ext(auVar34,auVar34,0xc,1);
    auVar36 = NEON_ext(auVar36,auVar34,8,1);
    goto LAB_0362fa7c;
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar24 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x68);
  }
  uVar27 = func_0x0349d930(*puVar8);
  MaterialPropertyBlock+BindingsMarshaller_MaterialPropertyBlock(uVar27,0);
  if (lVar24 == 0) goto LAB_0362fef0;
  lVar19 = *(long *)(lVar24 + 0x10);
  lVar23 = *plVar9;
  *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
  if (lVar19 == 0) goto LAB_0362fef0;
  uVar1 = *(uint *)(lVar24 + 0x18);
  if (uVar1 < *(uint *)(lVar19 + 0x18)) {
    *(uint *)(lVar24 + 0x18) = uVar1 + 1;
    puVar21 = (undefined8 *)(lVar19 + (long)(int)uVar1 * 8 + 0x20);
    *puVar21 = uVar27;
    func_0x0349d638(puVar21,uVar27);
  }
  else {
    func_0x04d02eec(lVar24,uVar27,*(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70)
                   );
  }
  goto LAB_0362f938;
LAB_0362fa7c:
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar19 = *(long *)puVar12;
  }
  lVar24 = **(long **)(lVar19 + 0xb8);
  if (lVar24 == 0) goto LAB_0362fef0;
  iVar2 = *(int *)(lVar19 + 0xe4);
  if (*(int *)(lVar24 + 0x18) <= iVar26) goto joined_r0x0362fd90;
  if (iVar2 == 0) {
    func_0x0349d814();
    lVar24 = **(long **)(*(long *)puVar12 + 0xb8);
    if (lVar24 == 0) goto LAB_0362fef0;
  }
  lVar19 = func_0x04d02c1c(lVar24,iVar26,*(undefined8 *)puVar13);
  if (lVar19 == 0) goto LAB_0362fef0;
  uVar27 = *(undefined8 *)(lVar19 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar20 = Object+MarshalledUnityObject_op_Implicit(uVar27,0);
  if ((uVar20 & 1) != 0) {
    if ((uStack_224 & 1) == 0) {
      lVar24 = *(long *)puVar12;
      if (*(int *)(lVar24 + 0xe4) == 0) {
        func_0x0349d814();
        lVar24 = *(long *)puVar12;
      }
      lVar24 = *(long *)(*(long *)(lVar24 + 0xb8) + 0x88);
      if (lVar24 == 0) goto LAB_0362fef0;
      uVar20 = func_0x05f6fe0c(lVar24,*(undefined8 *)(lVar19 + 0x10),*(undefined8 *)PTR_DAT_07e66a08
                              );
      if ((uVar20 & 1) != 0) goto LAB_0362fd84;
    }
    lVar24 = *(long *)puVar12;
    if (*(int *)(lVar24 + 0xe4) == 0) {
      func_0x0349d814();
      lVar24 = *(long *)puVar12;
    }
    lVar24 = *(long *)(*(long *)(lVar24 + 0xb8) + 0x68);
    if ((lVar24 == 0) ||
       (lVar24 = func_0x04d02c1c(lVar24,iVar26,*(undefined8 *)puVar14), lVar24 == 0))
    goto LAB_0362fef0;
    MaterialPropertyBlock+BindingsMarshaller_Clear(lVar24,0);
    MaterialPropertyBlock+BindingsMarshaller_SetTexture(lVar24,*(undefined4 *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x128),
                    *(undefined8 *)(lVar19 + 0x10),0);
    fVar29 = *(float *)(lVar19 + 0x28);
    MaterialPropertyBlock+BindingsMarshaller_SetVector(*(undefined4 *)(lVar19 + 0x18),*(undefined4 *)(lVar19 + 0x1c),
                    *(undefined4 *)(lVar19 + 0x20),lVar24,
                    *(undefined4 *)(*(long *)(*(long *)puVar12 + 0xb8) + 300),0);
    uVar27 = *(undefined8 *)(lVar19 + 0x30);
    uVar47 = *(undefined4 *)(lVar19 + 0x38);
    if (cRam00000000083073ec == '\0') {
      func_0x0349d694(puVar10);
      cRam00000000083073ec = '\x01';
    }
    auVar42._0_8_ = *(ulong *)(*(long *)(*(long *)puVar10 + 0xb8) + 0x48);
    auVar42._8_8_ = 0;
    fVar31 = *(float *)(*(long *)(*(long *)puVar10 + 0xb8) + 0x50);
    uStack_e8 = CONCAT44(uStack_e8._4_4_,fVar31);
    uStack_f0 = auVar42._0_8_;
    auVar34 = Quaternion_Internal_AngleAxis(&uStack_f0,0);
    auVar43._8_8_ = auVar34._8_8_;
    auVar43._0_8_ = CONCAT44(fVar29,auVar34._0_4_);
    uStack_148 = 0x3f800000;
    auVar49._4_4_ = fVar29;
    auVar49._0_4_ = fVar29;
    auVar49._8_4_ = fVar29;
    auVar49._12_4_ = fVar29;
    auVar50 = NEON_ext(auVar49,auVar43,4,1);
    auVar37._12_4_ = auVar34._12_4_;
    auVar37._8_4_ = fVar31;
    auVar37._0_8_ = auVar43._0_8_;
    fVar30 = auVar42._0_4_;
    auVar43 = NEON_ext(auVar37,auVar37,4,1);
    fVar28 = auVar43._4_4_;
    auVar44._4_4_ = fVar30;
    auVar44._0_4_ = fVar28;
    auVar44._8_4_ = fVar28;
    auVar44._12_4_ = auVar43._12_4_;
    auVar44 = NEON_rev64(auVar44,4);
    fStack_260 = auVar36._0_4_;
    fStack_25c = auVar36._4_4_;
    fStack_258 = auVar36._8_4_;
    fStack_254 = auVar36._12_4_;
    uStack_150 = *(undefined8 *)(lVar19 + 0x48);
    auVar38._0_8_ =
         CONCAT44((fVar46 * fVar29 + param_4 * fVar30 + param_3 * auVar43._12_4_) -
                  fStack_25c * auVar44._4_4_,
                  (param_4 * auVar34._0_4_ + fVar45 * auVar50._0_4_ + fVar46 * fVar28) -
                  fStack_260 * auVar44._0_4_);
    auVar38._8_4_ =
         (param_4 * fVar31 + param_3 * auVar50._8_4_ + fVar45 * fVar30) - fStack_258 * auVar44._8_4_
    ;
    auVar38._12_4_ =
         ((param_4 * fVar29 - fVar45 * auVar50._12_4_) - fVar46 * fVar30) -
         fStack_254 * auVar44._12_4_;
    uStack_e8 = auVar38._8_8_;
    uStack_140 = uVar27;
    uStack_138 = uVar47;
    uStack_f0 = auVar38._0_8_;
    Matrix4x4_Internal_TRS(&uStack_208,&uStack_140,&uStack_f0,&uStack_150,0);
    alStack_168[0] = 0;
    uStack_1a8 = uStack_200;
    uStack_1b0 = uStack_208;
    uStack_198 = auStack_1f8._8_8_;
    uStack_1a0 = auStack_1f8._0_8_;
    uStack_170 = *(undefined8 *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x50);
    lVar19 = *(long *)(*(long *)(*(long *)puVar12 + 0xb8) + 0x60);
    uStack_188 = uStack_1e0;
    uStack_190 = uStack_1e8;
    uStack_178 = auStack_1d8._8_8_;
    uStack_180 = auStack_1d8._0_8_;
    func_0x0349d638(&uStack_170);
    alStack_168[0] = lVar24;
    func_0x0349d638(alStack_168,lVar24);
    if (lVar19 == 0) goto LAB_0362fef0;
    func_0x07a3c360(&uStack_140,&uStack_1b0,0x50);
    lVar24 = *(long *)(lVar19 + 0x10);
    lVar23 = *(long *)puVar11;
    *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
    if (lVar24 == 0) goto LAB_0362fef0;
    uVar1 = *(uint *)(lVar19 + 0x18);
    if (uVar1 < *(uint *)(lVar24 + 0x18)) {
      lVar24 = lVar24 + (long)(int)uVar1 * 0x50;
      *(uint *)(lVar19 + 0x18) = uVar1 + 1;
      func_0x07a3c360(lVar24 + 0x20,&uStack_140,0x50);
      func_0x0349d638(lVar24 + 0x60,0);
    }
    else {
      uVar27 = *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70);
      func_0x07a3c360(&uStack_f0,&uStack_140,0x50);
      func_0x04f215a8(lVar19,&uStack_f0,uVar27);
    }
  }
LAB_0362fd84:
  lVar19 = *(long *)puVar12;
  iVar26 = iVar26 + 1;
  goto LAB_0362fa7c;
}
//## WorldFx+Spark.DirtFly :: public static void DirtFly(Vector3 at, Vector3 dir, float size, Color col, FlyKind kind, int n, bool blown = false, float force = 0.5, Vector3 outward = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_DirtFly(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 undefined1 param_5 [16],float param_6,float param_7,uint param_8,int param_9,
                 uint param_10)

{
  char cVar1;
  ulong uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  long *plVar15;
  char *pcVar16;
  undefined8 *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fStack0000000000000000;
  float fStack0000000000000004;
  float fStack0000000000000008;
  float fStack000000000000000c;
  float in_stack_00000010;
  float in_stack_00000018;
  float in_stack_00000020;
  float fStack_120;
  float fStack_11c;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  float fStack_a8;
  
  if ((bRam0000000008307524 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65318);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e66b98);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e66ad0);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307524 = 1;
  }
  puVar9 = PTR_DAT_07e669e0;
  _uStack_c0 = CONCAT44(param_2,param_1);
  _uStack_b8 = CONCAT44(param_7,param_3);
  if (param_9 < 1) {
    return;
  }
  lVar11 = *(long *)PTR_DAT_07e669e0;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar9;
  }
  if (**(long **)(lVar11 + 0xb8) != 0) {
    iVar14 = *(int *)(**(long **)(lVar11 + 0xb8) + 0x18);
    if (*(int *)(*(long *)PTR_DAT_07e65318 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar10 = DustQuality_172(0);
    iVar10 = iVar10 + -1;
    if (0x59 < iVar10) {
      iVar10 = 0x5a;
    }
    if (iVar10 < iVar14) {
      return;
    }
    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    fVar5 = _UNK_0159d8d0;
    if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_4 = (float)Random+State_40(0);
      param_6 = (float)Random+State_40(0);
      param_4 = param_4 + -0.5;
      param_6 = param_6 + -0.5;
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fStack_11c = SQRT(param_4 * param_4 + param_6 * param_6);
    if (fStack_11c <= _UNK_0159dae0) {
      fStack_120 = 0.0;
      fStack_11c = 0.0;
      param_6 = 0.0;
    }
    else {
      param_6 = param_6 / fStack_11c;
      fStack_120 = param_4 / fStack_11c;
      fStack_11c = 0.0 / fStack_11c;
    }
    lVar11 = *(long *)puVar9;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)puVar9;
    }
    puVar7 = PTR_DAT_07e643e8;
    fVar6 = _UNK_0159da3c;
    fVar47 = _UNK_0159d78c;
    fVar4 = _UNK_0159d4f0;
    fVar25 = _UNK_0159d468;
    fVar30 = _UNK_0159d270;
    fVar24 = _UNK_0159d1dc;
    if (**(long **)(lVar11 + 0xb8) != 0) {
      iVar14 = *(int *)(**(long **)(lVar11 + 0xb8) + 0x18);
      fVar18 = 1.0 - fStack000000000000000c;
      fVar26 = 0.0 - fStack0000000000000008;
      fVar35 = 0.0 - fStack0000000000000004;
      fVar32 = 0.0 - fStack0000000000000000;
      fVar53 = fVar18 * _UNK_0159d8d8;
      fVar51 = fVar32 * _UNK_0159d8d8;
      fVar33 = fVar32 * _UNK_0159d270;
      fVar54 = fVar35 * _UNK_0159d8d8;
      fVar39 = fStack000000000000000c + fVar18 * _UNK_0159da3c;
      fVar37 = fVar26 * _UNK_0159d8d8;
      fVar36 = fVar35 * _UNK_0159d270;
      fVar27 = fVar26 * _UNK_0159d270;
      fVar45 = (_UNK_0159d4ec - fStack0000000000000000) * _UNK_0159d78c;
      fVar40 = fStack0000000000000008 + fVar26 * _UNK_0159da3c;
      fVar41 = fStack0000000000000004 + fVar35 * _UNK_0159da3c;
      fVar44 = (_UNK_0159d4f4 - fStack0000000000000008) * _UNK_0159d78c;
      fVar38 = fVar18 * _UNK_0159d78c;
      fVar42 = fStack0000000000000000 + fVar32 * _UNK_0159da3c;
      fVar50 = (_UNK_0159da3c - fStack0000000000000004) * _UNK_0159d468;
      fVar48 = (_UNK_0159cd6c - fStack0000000000000008) * _UNK_0159d468;
      fVar52 = fVar18 * _UNK_0159d270;
      fVar18 = fVar18 * _UNK_0159d468;
      fVar49 = (_UNK_0159d1dc - fStack0000000000000000) * _UNK_0159d468;
      fVar43 = (_UNK_0159d78c - fStack0000000000000004) * _UNK_0159d78c;
      fVar26 = param_7 * _UNK_0159d09c;
      fVar32 = param_7 * _UNK_0159d840;
      fVar28 = fStack_120 * param_7;
      fVar31 = fStack_11c * param_7;
      fStack_120 = param_7 * fStack_120;
      fStack_11c = param_7 * fStack_11c;
      fVar35 = param_7 * _UNK_0159d4f0;
      param_6 = param_6 * param_7;
      plVar15 = (long *)PTR_DAT_07e640a8;
      do {
        iVar10 = *(int *)(*(long *)puVar9 + 0xe4);
        if ((int)param_8 < 3) {
          if (param_8 == 0) {
            if (iVar10 == 0) {
              func_0x0349d814();
            }
            fVar19 = (float)Random+State_40(0);
            lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fStack0000000000000000,fStack0000000000000004,
                                  fStack0000000000000008,fStack000000000000000c,
                                  fVar19 * _UNK_0159d08c + 0.5,&uStack_c0);
            if (cRam00000000083073f5 == '\0') {
              func_0x0349d694(puVar7);
              cRam00000000083073f5 = '\x01';
            }
            uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
            fVar46 = (float)Random+State_40(0);
            fVar19 = _UNK_0159d148;
            if (lVar11 != 0) {
              fVar46 = fVar46 * _UNK_0159d148 + fVar24;
              *(ulong *)(lVar11 + 0x48) =
                   CONCAT44((float)((ulong)uVar12 >> 0x20) * param_7 * fVar46,
                            (float)uVar12 * param_7 * fVar46);
              fVar46 = (float)Random+State_40(0);
              if (cRam00000000083073f1 == '\0') {
                func_0x0349d694(plVar15);
                cRam00000000083073f1 = '\x01';
              }
              fVar20 = _UNK_0159ccd4;
              fVar22 = *(float *)(*(long *)(*plVar15 + 0xb8) + 0x20);
              uVar12 = *(undefined8 *)(*(long *)(*plVar15 + 0xb8) + 0x18);
              fVar46 = fVar46 * _UNK_0159ccd4 + 0.5;
              fVar21 = (float)Random+State_40(0);
              fVar21 = fVar21 * fVar47 + fVar25;
              *(ulong *)(lVar11 + 0x3c) =
                   CONCAT44(fVar31 * fVar46 + (float)((ulong)uVar12 >> 0x20) * param_7 * fVar21,
                            fVar28 * fVar46 + (float)uVar12 * param_7 * fVar21);
              *(float *)(lVar11 + 0x44) = param_6 * fVar46 + fVar22 * param_7 * fVar21;
              fVar46 = (float)Random+State_40(0);
              uStack_b0 = 0;
              func_0x050a1d40((fVar46 * fVar19 + fVar25) * param_7,&uStack_b0,
                              *(undefined8 *)PTR_DAT_07e65320);
              *(undefined8 *)(lVar11 + 0x68) = uStack_b0;
              fVar46 = (float)Random+State_40(0);
              uVar3 = _UNK_0159d14c;
              fVar19 = _UNK_0159c990;
              fVar46 = fVar46 * 0.5 + _UNK_0159c990;
              *(float *)(lVar11 + 0x50) = fVar46;
              *(float *)(lVar11 + 0x54) = fVar46;
              lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fVar42,fVar41,fVar40,fVar39,uVar3,&uStack_c0);
              fVar46 = (float)Random+State_40(0);
              if (cRam00000000083073f5 == '\0') {
                func_0x0349d694(puVar7);
                cRam00000000083073f5 = '\x01';
              }
              if (lVar11 != 0) {
                fVar46 = (fVar46 * _UNK_0159dba0 + _UNK_0159d280) * param_7;
                uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
                *(ulong *)(lVar11 + 0x48) =
                     CONCAT44((float)((ulong)uVar12 >> 0x20) * fVar46,(float)uVar12 * fVar46);
                fVar46 = (float)Random+State_40(0);
                fVar23 = fVar46 * _UNK_0159ce08 + _UNK_0159cd68;
                fVar46 = (float)Random+State_40(0);
                fVar21 = (float)Random+State_40(0);
                fVar22 = (float)Random+State_40(0);
                fVar29 = (float)_UNK_015a3580;
                uVar2 = (ulong)_UNK_015a3580 >> 0x20;
                *(float *)(lVar11 + 0x44) = param_6 * fVar23 + (fVar22 + -0.5) * param_7;
                puVar8 = PTR_DAT_07e65320;
                uStack_c8 = 0;
                *(ulong *)(lVar11 + 0x3c) =
                     CONCAT44(fVar31 * fVar23 + (fVar21 + (float)uVar2) * param_7,
                              fVar28 * fVar23 + (fVar46 + fVar29) * param_7);
                func_0x050a1d40(param_7 * 7.0,&uStack_c8,*(undefined8 *)puVar8);
                uVar12 = *(undefined8 *)puVar8;
                uStack_d0 = 0;
                *(undefined8 *)(lVar11 + 0x70) = uStack_c8;
                func_0x050a1d40(_UNK_0159cb84,&uStack_d0,uVar12);
                *(undefined8 *)(lVar11 + 0x90) = uStack_d0;
                fVar46 = (float)Random+State_40(0);
                fVar19 = fVar46 * fVar20 + fVar19;
                goto LAB_03625ff4;
              }
            }
            goto LAB_036269e8;
          }
          if (param_8 == 1) {
            if (iVar10 == 0) {
              func_0x0349d814();
            }
            lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fStack0000000000000000,fStack0000000000000004,
                                  fStack0000000000000008,fStack000000000000000c,_UNK_0159ce04,
                                  &uStack_c0);
            fVar19 = (float)Random+State_40(0);
            if (lVar11 == 0) goto LAB_036269e8;
            *(float *)(lVar11 + 0x48) = (fVar19 * _UNK_0159d6fc + _UNK_0159d5a0) * param_7;
            *(float *)(lVar11 + 0x4c) = fVar26;
            fVar19 = (float)Random+State_40(0);
            if (cRam00000000083073f1 == '\0') {
              func_0x0349d694(plVar15);
              cRam00000000083073f1 = '\x01';
            }
            fVar46 = fVar19 * 0.5 + fVar6;
            fVar21 = *(float *)(*(long *)(*plVar15 + 0xb8) + 0x20);
            uVar12 = *(undefined8 *)(*(long *)(*plVar15 + 0xb8) + 0x18);
            fVar20 = (float)Random+State_40(0);
            fVar19 = _UNK_0159ccd4;
            fVar20 = fVar20 * fVar6 + _UNK_0159ccd4;
            *(ulong *)(lVar11 + 0x3c) =
                 CONCAT44(fVar31 * fVar46 + (float)((ulong)uVar12 >> 0x20) * param_7 * fVar20,
                          fVar28 * fVar46 + (float)uVar12 * param_7 * fVar20);
            puVar8 = PTR_DAT_07e65320;
            *(float *)(lVar11 + 0x44) = param_6 * fVar46 + fVar21 * param_7 * fVar20;
            uStack_b0 = 0;
            func_0x050a1d40(fVar35,&uStack_b0,*(undefined8 *)puVar8);
            uVar12 = *(undefined8 *)puVar8;
            uStack_c8 = 0;
            *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
            func_0x050a1d40(_UNK_0159cb84,&uStack_c8,uVar12);
            *(undefined8 *)(lVar11 + 0x90) = uStack_c8;
            fVar46 = (float)Random+State_40(0);
            *(float *)(lVar11 + 0xa8) = (fVar46 + -0.5) * 5.0;
            fVar46 = (float)Random+State_40(0);
            fVar19 = fVar46 * fVar19 + _UNK_0159d59c;
          }
          else {
            if (param_8 != 2) goto LAB_03625cc4;
            if (iVar10 == 0) {
              func_0x0349d814();
            }
            lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fVar42,fVar41,fVar40,fVar39,_UNK_0159d14c,&uStack_c0);
            fVar19 = (float)Random+State_40(0);
            fVar46 = (float)Random+State_40(0);
            if (lVar11 == 0) goto LAB_036269e8;
            fVar19 = (fVar19 * fVar30 + _UNK_0159ce00) * param_7;
            *(float *)(lVar11 + 0x48) = fVar19 * (fVar46 * 0.5 + 1.0);
            *(float *)(lVar11 + 0x4c) = fVar19;
            fVar19 = (float)Random+State_40(0);
            fVar46 = fVar19 * _UNK_0159d59c + _UNK_0159d59c;
            fVar20 = (float)Random+State_40(0);
            fVar21 = (float)Random+State_40(0);
            fVar22 = (float)Random+State_40(0);
            fVar19 = _UNK_0159cd68;
            fVar21 = fVar21 * _UNK_0159ccd4 + _UNK_0159ccd4;
            fVar20 = (fVar20 + -0.5) * param_7 * _UNK_0159cd68;
            *(float *)(lVar11 + 0x44) = param_6 * fVar46 + (fVar22 + -0.5) * param_7 * _UNK_0159cd68
            ;
            *(float *)(lVar11 + 0x3c) = fStack_120 * fVar46 + fVar20;
            puVar8 = PTR_DAT_07e65320;
            *(float *)(lVar11 + 0x40) = fStack_11c * fVar46 + fVar21 * param_7;
            uStack_b0 = 0;
            func_0x050a1d40(param_7 * 9.0,&uStack_b0,*(undefined8 *)puVar8);
            uVar12 = *(undefined8 *)puVar8;
            uStack_c8 = 0;
            *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
            func_0x050a1d40(_UNK_0159cb84,&uStack_c8,uVar12);
            *(undefined8 *)(lVar11 + 0x90) = uStack_c8;
            fVar46 = (float)Random+State_40(0);
            fVar19 = fVar46 * 0.5 + fVar19;
          }
          *(float *)(lVar11 + 0x50) = fVar19;
          *(float *)(lVar11 + 0x54) = fVar19;
        }
        else {
          if ((int)param_8 < 6) {
            if (param_8 != 3) {
              if (param_8 != 5) goto LAB_03625cc4;
              if (iVar10 == 0) {
                func_0x0349d814();
              }
              lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fStack0000000000000000 + fVar51,fStack0000000000000004 + fVar54,
                                    fStack0000000000000008 + fVar37,fStack000000000000000c + fVar53,
                                    _UNK_0159d31c,&uStack_c0);
              uVar12 = WorldFx+Spark_GrimeTex();
              if (lVar11 != 0) {
                puVar17 = (undefined8 *)(lVar11 + 0x10);
                *puVar17 = uVar12;
                func_0x0349d638(puVar17,uVar12);
                fVar19 = (float)Random+State_40(0);
                fVar46 = (fVar19 * _UNK_0159d4e8 + _UNK_0159d6fc) * param_7;
                fVar19 = (float)Random+State_40(0);
                *(float *)(lVar11 + 0x48) = fVar46 * (fVar19 * fVar47 + _UNK_0159dc40);
                *(float *)(lVar11 + 0x4c) = fVar46;
                fVar19 = (float)Random+State_40(0);
                fVar19 = fVar19 * fVar4 + 2.0;
                fVar46 = (float)Random+State_40(0);
                fVar20 = (float)Random+State_40(0);
                fVar21 = (float)Random+State_40(0);
                *(float *)(lVar11 + 0x3c) = fStack_120 * fVar19 + (fVar46 + -0.5) * param_7 * 0.5;
                *(float *)(lVar11 + 0x40) = fStack_11c * fVar19 + (fVar20 * fVar25 + 0.25) * param_7
                ;
                puVar8 = PTR_DAT_07e65320;
                *(float *)(lVar11 + 0x44) = param_6 * fVar19 + (fVar21 + -0.5) * param_7 * 0.5;
                uStack_b0 = 0;
                func_0x050a1d40(param_7 * 15.0,&uStack_b0,*(undefined8 *)puVar8);
                uVar12 = *(undefined8 *)puVar8;
                uStack_c8 = 0;
                *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
                func_0x050a1d40(_UNK_0159cb84,&uStack_c8,uVar12);
                *(undefined8 *)(lVar11 + 0x90) = uStack_c8;
                fVar19 = (float)Random+State_40(0);
                *(float *)(lVar11 + 0xa8) = (fVar19 + -0.5) * 3.0;
                fVar46 = (float)Random+State_40(0);
                fVar46 = fVar46 * 0.5;
                goto LAB_03626190;
              }
              goto LAB_036269e8;
            }
            if (iVar10 == 0) {
              func_0x0349d814();
            }
            lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fStack0000000000000000 + fVar45,fStack0000000000000004 + fVar43,
                                  fStack0000000000000008 + fVar44,fStack000000000000000c + fVar38,
                                  0x3f800000,&uStack_c0);
            fVar19 = (float)Random+State_40(0);
            fVar20 = (float)Random+State_40(0);
            fVar46 = _UNK_0159cd68;
            if (lVar11 == 0) goto LAB_036269e8;
            fVar19 = (fVar19 * _UNK_0159ce00 + _UNK_0159db9c) * param_7;
            *(float *)(lVar11 + 0x48) = fVar19 * (fVar20 * _UNK_0159ccd4 + _UNK_0159cd68);
            *(float *)(lVar11 + 0x4c) = fVar19;
            fVar19 = (float)Random+State_40(0);
            fVar20 = _UNK_0159d59c;
            fVar46 = fVar19 * _UNK_0159d59c + fVar46;
            fVar21 = (float)Random+State_40(0);
            fVar22 = (float)Random+State_40(0);
            fVar23 = (float)Random+State_40(0);
            fVar19 = _UNK_0159ce08;
            fVar22 = fVar22 * fVar20 + _UNK_0159ce0c;
            fVar20 = (fVar23 + -0.5) * param_7 * _UNK_0159ce08;
            *(float *)(lVar11 + 0x3c) =
                 fStack_120 * fVar46 + (fVar21 + -0.5) * param_7 * _UNK_0159ce08;
            *(float *)(lVar11 + 0x40) = fStack_11c * fVar46 + fVar22 * param_7;
            puVar8 = PTR_DAT_07e65320;
            *(float *)(lVar11 + 0x44) = param_6 * fVar46 + fVar20;
            uStack_b0 = 0;
            func_0x050a1d40(param_7 * 12.0,&uStack_b0,*(undefined8 *)puVar8);
            uVar12 = *(undefined8 *)puVar8;
            uStack_c8 = 0;
            *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
            func_0x050a1d40(_UNK_0159cb84,&uStack_c8,uVar12);
            *(undefined8 *)(lVar11 + 0x90) = uStack_c8;
            fVar46 = (float)Random+State_40(0);
            *(float *)(lVar11 + 0xa8) = (fVar46 + -0.5) * 14.0;
            fVar46 = (float)Random+State_40(0);
            fVar19 = fVar46 * _UNK_0159da40 + fVar19;
          }
          else {
            if (param_8 == 6) {
              if (iVar10 == 0) {
                func_0x0349d814();
              }
              lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fStack0000000000000000,fStack0000000000000004,
                                    fStack0000000000000008,fStack000000000000000c,_UNK_0159d31c,
                                    &uStack_c0);
              uVar12 = WorldFx+Spark_FlakeTex();
              if (lVar11 != 0) {
                puVar17 = (undefined8 *)(lVar11 + 0x10);
                *puVar17 = uVar12;
                func_0x0349d638(puVar17,uVar12);
                fVar19 = (float)Random+State_40(0);
                fVar20 = (fVar19 * _UNK_0159d598 + _UNK_0159dae4) * param_7;
                fVar46 = (float)Random+State_40(0);
                fVar19 = _UNK_0159ccd4;
                *(float *)(lVar11 + 0x48) = fVar20 * (fVar46 * _UNK_0159ccd4 + _UNK_0159cd68);
                *(float *)(lVar11 + 0x4c) = fVar20;
                fVar46 = (float)Random+State_40(0);
                fVar22 = fVar46 * _UNK_0159d59c + 1.0;
                fVar46 = (float)Random+State_40(0);
                fVar20 = (float)Random+State_40(0);
                fVar21 = (float)Random+State_40(0);
                fVar20 = fVar20 * _UNK_0159ce08;
                fVar23 = (float)_UNK_015a3ae0;
                uVar2 = (ulong)_UNK_015a3ae0 >> 0x20;
                *(float *)(lVar11 + 0x44) = param_6 * fVar22 + (fVar21 + -0.5) * param_7;
                puVar8 = PTR_DAT_07e65320;
                uStack_b0 = 0;
                uVar12 = *(undefined8 *)PTR_DAT_07e65320;
                *(ulong *)(lVar11 + 0x3c) =
                     CONCAT44(fVar31 * fVar22 + (fVar20 + (float)uVar2) * param_7,
                              fVar28 * fVar22 + (fVar46 + fVar23) * param_7);
                func_0x050a1d40(param_7 * 10.0,&uStack_b0,uVar12);
                uVar12 = *(undefined8 *)puVar8;
                uStack_c8 = 0;
                *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
                func_0x050a1d40(_UNK_0159cb84,&uStack_c8,uVar12);
                *(undefined8 *)(lVar11 + 0x90) = uStack_c8;
                fVar46 = (float)Random+State_40(0);
                *(float *)(lVar11 + 0xa8) = (fVar46 + -0.5) * 12.0;
                fVar46 = (float)Random+State_40(0);
                fVar46 = fVar46 * fVar19;
LAB_03626190:
                fVar46 = fVar46 + _UNK_0159d820;
                *(float *)(puVar17 + 8) = fVar46;
                *(float *)((long)puVar17 + 0x44) = fVar46;
                goto LAB_03626304;
              }
              goto LAB_036269e8;
            }
            if (param_8 == 7) {
              if (iVar10 == 0) {
                func_0x0349d814();
              }
              lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fStack0000000000000000 + fVar33,fStack0000000000000004 + fVar36,
                                    fStack0000000000000008 + fVar27,fStack000000000000000c + fVar52,
                                    0x3f800000,&uStack_c0);
              uVar12 = WorldFx+Spark_PlasticTex();
              if (lVar11 != 0) {
                *(undefined8 *)(lVar11 + 0x10) = uVar12;
                func_0x0349d638((undefined8 *)(lVar11 + 0x10),uVar12);
                fVar19 = (float)Random+State_40(0);
                fVar19 = (fVar19 * _UNK_0159dae4 + _UNK_0159d5a0) * param_7;
                fVar46 = (float)Random+State_40(0);
                fVar20 = (float)Random+State_40(0);
                *(ulong *)(lVar11 + 0x48) =
                     CONCAT44((fVar20 * (float)((ulong)_UNK_015a28c8 >> 0x20) +
                              (float)((ulong)_UNK_015a4dd8 >> 0x20)) * fVar19,
                              (fVar46 * (float)_UNK_015a28c8 + (float)_UNK_015a4dd8) * fVar19);
                fVar19 = (float)Random+State_40(0);
                fVar19 = fVar19 * _UNK_0159ce08 + fVar4;
                fVar46 = (float)Random+State_40(0);
                fVar20 = (float)Random+State_40(0);
                fVar21 = (float)Random+State_40(0);
                *(float *)(lVar11 + 0x3c) = fStack_120 * fVar19 + (fVar46 + -0.5) * param_7 * fVar6;
                *(float *)(lVar11 + 0x40) =
                     fStack_11c * fVar19 + (fVar20 * fVar25 + fVar25) * param_7;
                puVar8 = PTR_DAT_07e65320;
                *(float *)(lVar11 + 0x44) = param_6 * fVar19 + (fVar21 + -0.5) * param_7 * fVar6;
                uStack_b0 = 0;
                func_0x050a1d40(param_7 * 18.0,&uStack_b0,*(undefined8 *)puVar8);
                uVar12 = *(undefined8 *)puVar8;
                uStack_c8 = 0;
                *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
                func_0x050a1d40(_UNK_0159cb84,&uStack_c8,uVar12);
                *(undefined8 *)(lVar11 + 0x90) = uStack_c8;
                fVar19 = (float)Random+State_40(0);
                if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar20 = (float)Random+State_40(0);
                fVar46 = _UNK_0159d59c;
                fVar21 = fVar20 * _UNK_0159d59c + _UNK_0159cd68;
                fVar20 = -fVar21;
                if (0.5 <= fVar19) {
                  fVar20 = fVar21;
                }
                *(float *)(lVar11 + 0xa8) = fVar20;
                fVar19 = (float)Random+State_40(0);
                fVar46 = fVar19 * 0.5 + fVar46;
                *(float *)(lVar11 + 0x50) = fVar46;
                *(float *)(lVar11 + 0x54) = fVar46;
                plVar15 = (long *)PTR_DAT_07e640a8;
                goto LAB_03626304;
              }
              goto LAB_036269e8;
            }
LAB_03625cc4:
            if (iVar10 == 0) {
              func_0x0349d814();
            }
            fVar19 = (float)Random+State_40(0);
            lVar11 = WorldFx+Spark_<DirtFly>g__Bit|103_0(fStack0000000000000000 + fVar49,fStack0000000000000004 + fVar50,
                                  fStack0000000000000008 + fVar48,fStack000000000000000c + fVar18,
                                  fVar19 * _UNK_0159d6fc + fVar47,&uStack_c0);
            if (cRam00000000083073f5 == '\0') {
              func_0x0349d694(puVar7);
              cRam00000000083073f5 = '\x01';
            }
            uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
            fVar19 = (float)Random+State_40(0);
            if (lVar11 == 0) goto LAB_036269e8;
            fVar19 = fVar19 * _UNK_0159d5a0 + _UNK_0159d098;
            *(ulong *)(lVar11 + 0x48) =
                 CONCAT44((float)((ulong)uVar12 >> 0x20) * param_7 * fVar19,
                          (float)uVar12 * param_7 * fVar19);
            fVar19 = (float)Random+State_40(0);
            if (cRam00000000083073f1 == '\0') {
              func_0x0349d694(plVar15);
              cRam00000000083073f1 = '\x01';
            }
            fVar20 = *(float *)(*(long *)(*plVar15 + 0xb8) + 0x20);
            uVar34 = *(undefined8 *)(*(long *)(*plVar15 + 0xb8) + 0x18);
            fVar19 = fVar19 * fVar47 + 0.25;
            fVar46 = (float)Random+State_40(0);
            puVar8 = PTR_DAT_07e65320;
            uStack_b0 = 0;
            uVar12 = *(undefined8 *)PTR_DAT_07e65320;
            fVar46 = fVar46 * fVar47 + 0.5;
            *(float *)(lVar11 + 0x44) = param_6 * fVar19 + fVar20 * param_7 * fVar46;
            *(ulong *)(lVar11 + 0x3c) =
                 CONCAT44(fVar31 * fVar19 + (float)((ulong)uVar34 >> 0x20) * param_7 * fVar46,
                          fVar28 * fVar19 + (float)uVar34 * param_7 * fVar46);
            func_0x050a1d40(fVar32,&uStack_b0,uVar12);
            *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
            fVar19 = (float)Random+State_40(0);
            uStack_c8 = 0;
            func_0x050a1d40((fVar19 * 0.25 + _UNK_0159d994) * param_7,&uStack_c8,
                            *(undefined8 *)puVar8);
            *(undefined8 *)(lVar11 + 0x68) = uStack_c8;
            fVar19 = (float)Random+State_40(0);
            fVar19 = fVar19 * _UNK_0159ccd4 + _UNK_0159d820;
          }
LAB_03625ff4:
          *(float *)(lVar11 + 0x50) = fVar19;
          *(float *)(lVar11 + 0x54) = fVar19;
        }
LAB_03626304:
        puVar8 = PTR_DAT_07e66ad0;
        fVar20 = _UNK_0159da40;
        fVar46 = _UNK_0159d59c;
        fVar19 = _UNK_0159ce14;
        param_9 = param_9 + -1;
      } while (param_9 != 0);
      fVar24 = 1.0;
      if (in_stack_00000010 <= 1.0) {
        fVar24 = in_stack_00000010;
      }
      fVar30 = 0.0;
      if (0.0 <= in_stack_00000010) {
        fVar30 = fVar24;
      }
      fVar24 = 0.0;
      if (0.0 <= fVar30) {
        fVar24 = fVar30;
      }
      fVar30 = fVar24 * _UNK_0159cf58 + _UNK_0159d994;
      fVar24 = fVar24 * _UNK_0159d70c + _UNK_0159da40;
      while( true ) {
        lVar11 = *(long *)puVar9;
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          lVar11 = *(long *)puVar9;
        }
        lVar13 = **(long **)(lVar11 + 0xb8);
        if (lVar13 == 0) break;
        if (*(int *)(lVar13 + 0x18) <= iVar14) {
          return;
        }
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = **(long **)(*(long *)puVar9 + 0xb8);
          if (lVar13 == 0) break;
        }
        lVar11 = func_0x04d02c1c(lVar13,iVar14,*(undefined8 *)PTR_DAT_07e66b98);
        if (lVar11 == 0) break;
        cVar1 = *(char *)(lVar11 + 0x68);
        if (cVar1 == '\0') {
          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar25 = (float)Random+State_40(0);
          if (0.25 <= fVar25) goto LAB_036264a8;
          fVar18 = 1.5;
          fVar47 = fVar4;
          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
            fVar25 = 1.5;
            goto LAB_036264bc;
          }
        }
        else {
LAB_036264a8:
          fVar18 = 0.75;
          fVar47 = 0.5;
          fVar25 = 0.75;
          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
LAB_036264bc:
            fVar18 = fVar25;
            func_0x0349d814();
          }
        }
        fVar25 = (float)Random+State_40(0);
        fVar18 = fVar25 * fVar47 + fVar18;
        fVar25 = fVar18 * fVar19;
        if (cVar1 != '\0') {
          fVar25 = fVar46;
        }
        *(ulong *)(lVar11 + 0x48) =
             CONCAT44((float)((ulong)*(undefined8 *)(lVar11 + 0x48) >> 0x20) * fVar25,
                      (float)*(undefined8 *)(lVar11 + 0x48) * fVar25);
        if (cVar1 != '\0') {
          fVar25 = (float)func_0x050a1d58((char *)(lVar11 + 0x68),*(undefined8 *)puVar8);
          uStack_b0 = 0;
          func_0x050a1d40(fVar25 * _UNK_0159c990,&uStack_b0,*(undefined8 *)PTR_DAT_07e65320);
          fVar25 = *(float *)(lVar11 + 0x54) * _UNK_0159ccd4;
          *(undefined8 *)(lVar11 + 0x68) = uStack_b0;
          *(float *)(lVar11 + 0x50) = fVar25;
          *(float *)(lVar11 + 0x54) = fVar25;
        }
        fVar25 = 1.0;
        fVar32 = 1.0;
        fVar47 = *(float *)(lVar11 + 0x3c);
        fVar26 = *(float *)(lVar11 + 0x44);
        if (param_8 < 6) {
          fVar32 = *(float *)(&UNK_015a51c8 + (ulong)param_8 * 4);
        }
        if (cVar1 == '\0') {
          fVar35 = (fVar18 + -0.75) / _UNK_0159d7a0;
          fVar25 = 1.0;
          if (fVar35 <= 1.0) {
            fVar25 = fVar35;
          }
          fVar27 = 0.0;
          if (0.0 <= fVar35) {
            fVar27 = fVar25;
          }
          fVar25 = 0.0;
          if (0.0 <= fVar27) {
            fVar25 = fVar27;
          }
          fVar25 = fVar25 * _UNK_0159ccd4 + _UNK_0159ce04;
        }
        if (cRam00000000083073ee == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083073ee = '\x01';
        }
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (fVar5 < in_stack_00000018 * in_stack_00000018 + in_stack_00000020 * in_stack_00000020) {
          if (cRam00000000083073ed == '\0') {
            func_0x0349d694(plVar15);
            cRam00000000083073ed = '\x01';
          }
          if (cRam00000000083073ee == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083073ee = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (cRam00000000083073ed == '\0') {
            func_0x0349d694(plVar15);
            cRam00000000083073ed = '\x01';
          }
          if (cRam00000000083073ee == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083073ee = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          NEON_fmov(0x3f400000,4);
        }
        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar35 = (float)Random+State_40(0);
        if (cRam00000000083073f1 == '\0') {
          func_0x0349d694(plVar15);
          cRam00000000083073f1 = '\x01';
        }
        fStack_a8 = *(float *)(*(long *)(*plVar15 + 0xb8) + 0x20);
        uVar12 = *(undefined8 *)(*(long *)(*plVar15 + 0xb8) + 0x18);
        uStack_b0 = uVar12;
        fVar27 = fStack_a8;
        Quaternion_Internal_AngleAxis((fVar35 + -0.5) * 30.0,&uStack_b0,0);
        fVar33 = (float)uVar12;
        fVar35 = (float)Quaternion_op_Multiply(0);
        if (cRam00000000083073f1 == '\0') {
          func_0x0349d694(plVar15);
          cRam00000000083073f1 = '\x01';
        }
        fVar36 = _UNK_0159d820;
        fVar38 = *(float *)(*(long *)(*plVar15 + 0xb8) + 0x20);
        uVar12 = *(undefined8 *)(*(long *)(*plVar15 + 0xb8) + 0x18);
        fVar37 = *(float *)(lVar11 + 0x40);
        fVar25 = fVar30 * SQRT(fVar47 * fVar47 + fVar26 * fVar26) * _UNK_0159d820 * fVar32 * fVar25;
        fVar47 = fVar33 * fVar25 + (float)((ulong)uVar12 >> 0x20) * fVar37 * fVar24;
        *(ulong *)(lVar11 + 0x3c) =
             CONCAT44(fVar47,fVar35 * fVar25 + (float)uVar12 * fVar37 * fVar24);
        *(float *)(lVar11 + 0x44) = fVar25 * fVar27 + fVar24 * fVar38 * fVar37;
        if ((cVar1 == '\0') && (_UNK_0159ce08 < fVar18)) {
          pcVar16 = (char *)(lVar11 + 0x70);
          *(float *)(lVar11 + 0x40) = fVar36 * fVar47;
          if (*pcVar16 != '\0') {
            fVar25 = (float)func_0x050a1d58(pcVar16,*(undefined8 *)puVar8);
            uStack_b0 = 0;
            func_0x050a1d40(fVar25 * fVar20,&uStack_b0,*(undefined8 *)PTR_DAT_07e65320);
            *(undefined8 *)pcVar16 = uStack_b0;
          }
          fVar25 = *(float *)(lVar11 + 0x54) * 1.5;
          *(float *)(lVar11 + 0x50) = fVar25;
          *(float *)(lVar11 + 0x54) = fVar25;
        }
        *(undefined8 *)(lVar11 + 0x144) = *(undefined8 *)(lVar11 + 0x48);
        if ((param_10 & 1) != 0) {
          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar25 = (float)Random+State_40(0);
          if (cRam00000000083073f1 == '\0') {
            func_0x0349d694(plVar15);
            cRam00000000083073f1 = '\x01';
          }
          uVar12 = *(undefined8 *)(*(long *)(*plVar15 + 0xb8) + 0x18);
          fVar25 = fVar25 * 4.5 + 6.5;
          fVar18 = *(float *)(*(long *)(*plVar15 + 0xb8) + 0x20);
          fVar47 = (float)Random+State_40(0);
          pcVar16 = (char *)(lVar11 + 0x70);
          fVar47 = fVar47 * _UNK_0159ccd4 + fVar6;
          *(ulong *)(lVar11 + 0x3c) =
               CONCAT44(fVar31 * fVar25 + (float)((ulong)uVar12 >> 0x20) * param_7 * fVar47,
                        fVar28 * fVar25 + (float)uVar12 * param_7 * fVar47);
          *(float *)(lVar11 + 0x44) = param_6 * fVar25 + fVar18 * param_7 * fVar47;
          if (*pcVar16 != '\0') {
            fVar25 = (float)func_0x050a1d58(pcVar16,*(undefined8 *)puVar8);
            uStack_b0 = 0;
            func_0x050a1d40(fVar25 * 0.25,&uStack_b0,*(undefined8 *)PTR_DAT_07e65320);
            *(undefined8 *)pcVar16 = uStack_b0;
          }
          *(undefined8 *)(lVar11 + 0x90) = 0;
          fVar25 = *(float *)(lVar11 + 0x54) * _UNK_0159cd68;
          *(float *)(lVar11 + 0x50) = fVar25;
          *(float *)(lVar11 + 0x54) = fVar25;
        }
        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        WorldFx+Spark_AimHit(lVar11);
        iVar14 = iVar14 + 1;
      }
    }
  }
LAB_036269e8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Dust :: public static void Dust(Vector3 at, Vector3 dir, float size, float fling = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Dust(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 undefined1 param_5 [16],float param_6,float param_7,float param_8)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_48;
  
  puVar9 = PTR_DAT_07e669e0;
  if ((bRam0000000008307521 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307521 = 1;
  }
  _uStack_a0 = CONCAT44(param_2,param_1);
  _uStack_98 = CONCAT44(param_7,param_3);
  if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = WorldFx+Spark_164();
  if ((uVar10 & 1) == 0) {
    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_4 = (float)Random+State_40(0);
      param_6 = (float)Random+State_40(0);
      param_4 = param_4 + -0.5;
      param_6 = param_6 + -0.5;
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    puVar8 = PTR_DAT_07e64368;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fStack_48 = 0.0;
    fVar12 = SQRT(param_4 * param_4 + param_6 * param_6);
    fStack_a8 = 0.0;
    fStack_a4 = 0.0;
    if (_UNK_0159dae0 < fVar12) {
      fStack_48 = param_4 / fVar12;
      fStack_a4 = 0.0 / fVar12;
      fStack_a8 = param_6 / fVar12;
    }
    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar12 = (float)Random+State_40(0);
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar25 = _UNK_0159d78c;
    fVar24 = _UNK_0159d5a0;
    fVar23 = _UNK_0159d59c;
    fVar22 = _UNK_0159d468;
    fVar7 = _UNK_0159d148;
    fVar6 = _UNK_0159cf58;
    fVar5 = _UNK_0159cec0;
    fVar4 = _UNK_0159ce04;
    fVar3 = _UNK_0159ccd4;
    fVar2 = _UNK_0159c990;
    iVar11 = -0x7ffffffb;
    if ((float)(int)(fVar12 * 3.0) != INFINITY) {
      iVar11 = (int)(fVar12 * 3.0) + 5;
    }
    if (0 < iVar11) {
      fVar13 = param_8 + -1.0;
      fVar12 = 1.0;
      if (fVar13 <= 1.0) {
        fVar12 = fVar13;
      }
      fVar14 = 0.0;
      if (0.0 <= fVar13) {
        fVar14 = fVar12;
      }
      fVar12 = 0.0;
      if (0.0 <= fVar14) {
        fVar12 = fVar14;
      }
      fVar12 = fVar12 * _UNK_0159cffc + 1.0;
      do {
        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar13 = (float)Random+State_40(0);
        fVar14 = (float)Random+State_40(0);
        fVar15 = (float)Random+State_40(0);
        fVar16 = (float)Random+State_40(0);
        fVar17 = (float)Random+State_40(0);
        uVar1 = 0xd9c4a0;
        if (0.5 <= fVar17) {
          uVar1 = 0xe6d6b8;
        }
        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar13 = (fVar13 * fVar2 + 0.5) * param_7 * param_8;
        fVar17 = (float)Random+State_40(0);
        fVar18 = (float)Random+State_40(0);
        fVar19 = (float)Random+State_40(0);
        fVar20 = (float)Random+State_40(0);
        fVar21 = (float)Random+State_40(0);
        WorldFx+Spark_<Dust>g__Add|99_0((fVar18 * 0.5 + 0.75) * (fVar17 * fVar5 + fVar24) * param_7 * fVar6,
                     (fVar19 * fVar7 + 0.5) * fVar4,
                     fStack_48 * fVar13 + fVar12 * (fVar14 + -0.5) * param_7 * fVar3,
                     fStack_a4 * fVar13 + fVar12 * (fVar15 * 0.5 + fVar22) * param_7,
                     fStack_a8 * fVar13 + fVar12 * (fVar16 + -0.5) * param_7 * fVar3,
                     (fVar20 * fVar3 + fVar2) * 1.25,(fVar21 * fVar25 + fVar22) * param_7 * fVar23,0
                     ,uVar1,&uStack_a0);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    fVar7 = _UNK_0159d994;
    fVar6 = _UNK_0159d824;
    fVar5 = _UNK_0159d59c;
    fVar4 = _UNK_0159d4f0;
    fVar3 = _UNK_0159d468;
    fVar2 = _UNK_0159ce08;
    fVar12 = _UNK_0159c990;
    iVar11 = 4;
    do {
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar22 = (float)Random+State_40(0);
      fVar22 = (fVar22 * fVar4 + fVar2) * param_7 * param_8;
      fVar23 = (float)Random+State_40(0);
      fVar24 = (float)Random+State_40(0);
      fVar25 = (float)Random+State_40(0);
      fVar13 = (float)Random+State_40(0);
      fVar14 = (float)Random+State_40(0);
      WorldFx+Spark_<Dust>g__Add|99_0((fVar13 * fVar6 + fVar6) * param_7,fVar12,
                   (fVar23 + -0.5) * param_7 + fStack_48 * fVar22,
                   fStack_a4 * fVar22 + (fVar24 * fVar5 + 1.0) * param_7,
                   fStack_a8 * fVar22 + (fVar25 + -0.5) * param_7,fVar14 * fVar3 + fVar7,0,
                   param_7 * 7.0,0x9c8564,&uStack_a0);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return;
}
//## WorldFx+Spark.EnsureAtlas :: private static void EnsureAtlas() { }
void WorldFx+Spark_EnsureAtlas(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  puVar3 = PTR_DAT_07e669e0;
  if ((bRam0000000008307501 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669f0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e669f8);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66a00);
    bRam0000000008307501 = 1;
  }
  lVar4 = *(long *)puVar3;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar8 = *(long *)(lVar4 + 0xb8);
  if (*(char *)(lVar8 + 0x80) != '\0') {
    return;
  }
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)(*(long *)puVar3 + 0xb8);
  }
  puVar2 = PTR_DAT_07e639f0;
  uVar9 = *(undefined8 *)(lVar8 + 0x78);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
  if ((uVar5 & 1) == 0) {
LAB_0361c8dc:
    lVar4 = *(long *)puVar3;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar3;
    }
    uVar9 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x78);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar2);
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
    if ((uVar5 & 1) != 0) {
      return;
    }
    uVar5 = SystemInfo_40(0);
    if ((uVar5 & 1) != 0) {
      RenderTextureDescriptor_RenderTextureDescriptor(&uStack_60,0x80,0x80,0,0,0);
      uStack_40 = CONCAT44(uStack_40._4_4_,5);
      uStack_58._4_4_ = 0x30;
      RenderTextureDescriptor_16(&uStack_60,1,0);
      RenderTextureDescriptor_32(&uStack_60,0,0);
      RenderTextureDescriptor_164(&uStack_60,1,0);
      uStack_58 = CONCAT44(uStack_58._4_4_,1);
      uStack_78 = uStack_38;
      uStack_80 = uStack_40;
      uStack_98 = uStack_58;
      uStack_a0 = uStack_60;
      uStack_88 = uStack_48;
      uStack_90 = uStack_50;
      uStack_70 = uStack_30;
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e669f8);
      uStack_d8 = uStack_98;
      uStack_e0 = uStack_a0;
      uStack_c8 = uStack_88;
      uStack_d0 = uStack_90;
      uStack_b8 = uStack_78;
      uStack_c0 = uStack_80;
      uStack_b0 = uStack_70;
      RenderTexture_RenderTexture(lVar4,&uStack_e0,0);
      if (lVar4 == 0) {
LAB_0361cc30:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      Object+MarshalledUnityObject_4(lVar4,*(undefined8 *)PTR_DAT_07e66a00,0);
      Object+MarshalledUnityObject_172(lVar4,0x34,0);
      Texture_172(lVar4,1,0);
      Texture_172(lVar4,2,0);
      lVar8 = *(long *)puVar3;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar3;
      }
      plVar6 = (long *)(*(long *)(lVar8 + 0xb8) + 0x78);
      *plVar6 = lVar4;
      func_0x0349d638(plVar6,lVar4);
      lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x78);
      if (lVar4 == 0) goto LAB_0361cc30;
      uVar5 = RenderTexture_Create(lVar4,0);
      lVar4 = *(long *)puVar3;
      if ((uVar5 & 1) != 0) {
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar3;
        }
        uVar9 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x50);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
        if ((uVar5 & 1) == 0) {
          return;
        }
        lVar4 = *(long *)puVar3;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar3;
        }
        lVar4 = *(long *)(lVar4 + 0xb8);
        if (*(long *)(lVar4 + 0x50) != 0) {
          Material_SetTexture(*(long *)(lVar4 + 0x50),*(undefined4 *)(lVar4 + 0xb8),
                          *(undefined8 *)(lVar4 + 0x78),0);
          return;
        }
        goto LAB_0361cc30;
      }
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar3;
      }
      uVar9 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x78);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      Object+MarshalledUnityObject_Destroy(uVar9,0);
      puVar7 = (undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x78);
      *puVar7 = 0;
      func_0x0349d638(puVar7,0);
      lVar4 = *(long *)(*(long *)puVar3 + 0xb8);
      goto LAB_0361cc18;
    }
    lVar4 = *(long *)puVar3;
    iVar1 = *(int *)(lVar4 + 0xe4);
  }
  else {
    lVar4 = *(long *)puVar3;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar3;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x78);
    if (lVar4 == 0) goto LAB_0361cc30;
    uVar5 = RenderTexture_IsCreated(lVar4,0);
    if ((uVar5 & 1) != 0) goto LAB_0361c8dc;
    lVar4 = *(long *)puVar3;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar3;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x88);
    if (lVar4 == 0) goto LAB_0361cc30;
    func_0x05f6fda0(lVar4,*(undefined8 *)PTR_DAT_07e669f0);
    lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x78);
    if (lVar4 == 0) goto LAB_0361cc30;
    uVar5 = RenderTexture_Create(lVar4,0);
    lVar4 = *(long *)puVar3;
    iVar1 = *(int *)(lVar4 + 0xe4);
    if ((uVar5 & 1) != 0) {
      if (iVar1 == 0) {
        func_0x0349d814();
        lVar4 = *(long *)puVar3;
      }
      uVar9 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x50);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      uVar5 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
      if ((uVar5 & 1) != 0) {
        lVar4 = *(long *)puVar3;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
          lVar4 = *(long *)puVar3;
        }
        lVar4 = *(long *)(lVar4 + 0xb8);
        if (*(long *)(lVar4 + 0x50) == 0) goto LAB_0361cc30;
        Material_SetTexture(*(long *)(lVar4 + 0x50),*(undefined4 *)(lVar4 + 0xb8),
                        *(undefined8 *)(lVar4 + 0x78),0);
      }
      goto LAB_0361c8dc;
    }
  }
  if (iVar1 == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(lVar4 + 0xb8);
LAB_0361cc18:
  *(undefined1 *)(lVar4 + 0x80) = 1;
  return;
}
//## WorldFx+Spark.Flakes :: public static void Flakes(Vector3 at, Vector3 dir, float size, float k = 1, Nullable<Color> own = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Flakes(float param_1,float param_2,float param_3,float param_4,undefined1 param_5 [16],
                 float param_6,float param_7,float param_8,char *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  char cVar13;
  bool bVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  int iVar22;
  char cVar23;
  undefined8 *puVar24;
  uint uVar25;
  int iVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  float fStack_18c;
  float fStack_184;
  float fStack_180;
  float fStack_170;
  float fStack_110;
  float fStack_10c;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar11 = PTR_DAT_07e669e0;
  fStack_184 = param_3;
  fStack_180 = param_2;
  fStack_18c = param_4;
  if ((bRam0000000008307527 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e64820);
    func_0x0349d694(PTR_DAT_07e648b0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307527 = 1;
  }
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar15 = WorldFx+Spark_164();
  if ((uVar15 & 1) != 0) {
    return;
  }
  if (*param_9 == '\0') {
    fStack_170 = 0.0;
    fStack_180 = 0.0;
    fStack_184 = 0.0;
    fStack_18c = 0.0;
  }
  else {
    uVar27 = func_0x050970e8(param_9,*(undefined8 *)PTR_DAT_07e648b0);
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fStack_170 = (float)WorldFx+Spark_Lin(uVar27);
  }
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    param_4 = (float)Random+State_40(0);
    param_6 = (float)Random+State_40(0);
    param_4 = param_4 + -0.5;
    param_6 = param_6 + -0.5;
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  puVar8 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fStack_10c = SQRT(param_4 * param_4 + param_6 * param_6);
  if (fStack_10c <= _UNK_0159dae0) {
    fStack_110 = 0.0;
    fStack_10c = 0.0;
    param_6 = 0.0;
  }
  else {
    param_6 = param_6 / fStack_10c;
    fStack_110 = param_4 / fStack_10c;
    fStack_10c = 0.0 / fStack_10c;
  }
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar28 = (float)Random+State_40(0);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar7 = PTR_DAT_07e66a70;
  puVar8 = PTR_DAT_07e65320;
  fVar6 = _UNK_0159da3c;
  fVar5 = _UNK_0159d834;
  fVar4 = _UNK_0159d78c;
  fVar3 = _UNK_0159d148;
  fVar2 = _UNK_0159cec0;
  fVar36 = _UNK_0159cd68;
  fVar1 = _UNK_0159ccd4;
  fVar34 = _UNK_0159c9a0;
  if (**(long **)(*(long *)puVar11 + 0xb8) != 0) {
    fVar28 = param_8 * 3.0 + fVar28 * 3.0;
    iVar26 = -0x7ffffffa;
    if ((float)(int)fVar28 != INFINITY) {
      iVar26 = (int)fVar28 + 6;
    }
    iVar22 = iVar26;
    if (1 < iVar26) {
      iVar22 = 2;
    }
    if (0x6e < *(int *)(**(long **)(*(long *)puVar11 + 0xb8) + 0x18)) {
      iVar26 = iVar22;
    }
    if (0 < iVar26) {
      uVar42 = NEON_fmov(0x3f800000,4);
      fVar28 = fStack_180;
      if (fStack_180 <= fStack_184) {
        fVar28 = fStack_184;
      }
      fVar29 = fStack_170;
      if (fStack_170 <= fVar28) {
        fVar29 = fVar28;
      }
      fVar28 = _UNK_0159d270;
      if (_UNK_0159d270 <= fVar29) {
        fVar28 = fVar29;
      }
      uVar41 = NEON_fmov(0xbf800000,4);
      fVar29 = param_7 * _UNK_0159d270;
      fVar37 = (fStack_184 / fVar28 + -1.0) * _UNK_0159d08c;
      do {
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar30 = (float)Random+State_40(0);
        if (fVar6 <= fVar30) {
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar30 = (float)Random+State_40(0);
          if (_UNK_0159da40 <= fVar30) {
            uVar25 = 0x6e3a1e;
          }
          else {
            uVar25 = 0xc8662a;
          }
        }
        else {
          uVar25 = 0x9c4a1f;
        }
        lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
        WorldFx+Spark_Spark(lVar16,0);
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (lVar16 == 0) goto LAB_03628a48;
        puVar24 = (undefined8 *)(lVar16 + 0x10);
        *puVar24 = *(undefined8 *)(*(long *)(*(long *)puVar11 + 0xb8) + 8);
        func_0x0349d638(puVar24);
        fVar30 = (float)(uVar25 >> 8 & 0x7e) / 255.0;
        fVar38 = (float)(uVar25 & 0x3f) / 255.0;
        uVar39 = 0x3f800000;
        uVar27 = WorldFx+Spark_Lin((float)(uVar25 >> 0x10) / 255.0);
        *(undefined4 *)(lVar16 + 0x18) = uVar27;
        *(float *)(lVar16 + 0x1c) = fVar30;
        *(float *)(lVar16 + 0x20) = fVar38;
        *(undefined4 *)(lVar16 + 0x24) = uVar39;
        *(undefined4 *)(lVar16 + 0x28) = 0x3f800000;
        fVar30 = (float)Random+State_40(0);
        *(float *)(lVar16 + 0x2c) = fVar30 * fVar5 + fVar30 * fVar5;
        if (*param_9 != '\0') {
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar31 = (float)Random+State_40(0);
          fVar30 = _UNK_0159c990;
          fVar32 = (float)Random+State_40(0);
          uVar18 = uVar42;
          fVar38 = 1.0;
          if (_UNK_0159d790 <= fVar32) {
            if (fVar6 <= fVar32) {
              if (_UNK_0159dc44 <= fVar32) {
                if (_UNK_0159d0a0 <= fVar32) {
                  if (_UNK_0159c98c <= fVar32) {
                    uVar18 = _UNK_015a5098;
                    fVar38 = _UNK_0159cce4;
                  }
                  else {
                    uVar18 = _UNK_015a43e8;
                    fVar38 = fVar30;
                  }
                }
                else {
                  uVar18 = _UNK_015a41a0;
                  fVar38 = 0.5;
                }
              }
              else {
                uVar18 = _UNK_015a4558;
                fVar38 = _UNK_0159c854;
              }
            }
            else {
              uVar18 = _UNK_015a3d58;
              fVar38 = _UNK_0159ce08;
            }
          }
          lVar17 = *(long *)puVar11;
          *(undefined4 *)(lVar16 + 0x24) = 0x3f800000;
          fVar30 = fVar31 * 0.25 + fVar30;
          *(ulong *)(lVar16 + 0x18) =
               CONCAT44(((fStack_180 / fVar28 + (float)((ulong)uVar41 >> 0x20)) * 0.15 +
                        (float)((ulong)uVar42 >> 0x20)) * fVar30 * (float)((ulong)uVar18 >> 0x20),
                        ((fStack_170 / fVar28 + (float)uVar41) * 0.15 + (float)uVar42) * fVar30 *
                        (float)uVar18);
          *(float *)(lVar16 + 0x20) = (fVar37 + 1.0) * fVar30 * fVar38;
          if (*(int *)(lVar17 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar18 = WorldFx+Spark_RustTex();
          *(undefined8 *)(lVar16 + 0x10) = uVar18;
          func_0x0349d638(puVar24,uVar18);
          *(undefined1 *)(lVar16 + 0x14c) = 1;
        }
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar30 = (float)Random+State_40(0);
        fVar38 = (float)Random+State_40(0);
        *(float *)(lVar16 + 0x30) = param_1 + (fVar30 + -0.5) * param_7 * fVar4;
        *(float *)(lVar16 + 0x34) = param_2 + fVar29;
        *(float *)(lVar16 + 0x38) = param_3 + (fVar38 + -0.5) * param_7 * fVar4;
        fVar30 = (float)Random+State_40(0);
        fVar38 = (fVar30 * fVar2 + fVar3) * param_7;
        fVar30 = (float)Random+State_40(0);
        *(float *)(lVar16 + 0x48) = fVar38 * (fVar30 * fVar1 + fVar36);
        *(float *)(lVar16 + 0x4c) = fVar38;
        fVar30 = (float)Random+State_40(0);
        fVar38 = (fVar30 * fVar34 + _UNK_0159d1e0) * param_7;
        fVar31 = (float)Random+State_40(0);
        fVar32 = (float)Random+State_40(0);
        fVar33 = (float)Random+State_40(0);
        fVar30 = _UNK_0159d59c;
        fVar32 = fVar32 * _UNK_0159d59c;
        fVar31 = (fVar31 + -0.5) * param_7 * _UNK_0159d820;
        *(float *)(lVar16 + 0x44) = param_6 * fVar38 + (fVar33 + -0.5) * param_7 * _UNK_0159d820;
        *(float *)(lVar16 + 0x3c) = fStack_110 * fVar38 + fVar31;
        *(float *)(lVar16 + 0x40) = fStack_10c * fVar38 + (fVar32 + 1.0) * param_7;
        fVar38 = (float)Random+State_40(0);
        uVar18 = *(undefined8 *)puVar8;
        uStack_a8 = 0;
        fVar30 = fVar38 * _UNK_0159c990 + fVar30;
        *(float *)(lVar16 + 0x50) = fVar30;
        *(float *)(lVar16 + 0x54) = fVar30;
        func_0x050a1d40(_UNK_0159cb84,&uStack_a8,uVar18);
        *(undefined8 *)(lVar16 + 0x90) = uStack_a8;
        fVar30 = (float)Random+State_40(0);
        uVar18 = *(undefined8 *)puVar8;
        uStack_b0 = 0;
        *(float *)(lVar16 + 0xa8) = (fVar30 + -0.5) * 7.0;
        func_0x050a1d40(param_7 * 26.0,&uStack_b0,uVar18);
        *(undefined8 *)(lVar16 + 0x70) = uStack_b0;
        WorldFx+Spark_AimHit(lVar16);
        uStack_b8 = 0;
        func_0x050a1d40(0x3f800000,&uStack_b8,*(undefined8 *)puVar8);
        lVar17 = *(long *)puVar11;
        *(undefined8 *)(lVar16 + 0x78) = uStack_b8;
        lVar17 = **(long **)(lVar17 + 0xb8);
        if (lVar17 == 0) goto LAB_03628a48;
        lVar19 = *(long *)(lVar17 + 0x10);
        lVar21 = *(long *)puVar7;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar19 == 0) goto LAB_03628a48;
        uVar25 = *(uint *)(lVar17 + 0x18);
        if (uVar25 < *(uint *)(lVar19 + 0x18)) {
          *(uint *)(lVar17 + 0x18) = uVar25 + 1;
          plVar20 = (long *)(lVar19 + (long)(int)uVar25 * 8 + 0x20);
          *plVar20 = lVar16;
          func_0x0349d638(plVar20,lVar16);
        }
        else {
          func_0x04d02eec(lVar17,lVar16,
                          *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
        }
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
    puVar8 = PTR_DAT_07e66a78;
    lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
    WorldFx+Spark_Spark(lVar16,0);
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar16 != 0) {
      *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar11 + 0xb8) + 8);
      func_0x0349d638();
      if (*param_9 == '\0') {
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fStack_18c = 1.0;
        fStack_180 = _UNK_0159d8ec;
        fStack_184 = _UNK_0159d7a4;
        fStack_170 = (float)WorldFx+Spark_Lin(_UNK_0159cc30);
      }
      else {
        fStack_170 = fStack_170 + (1.0 - fStack_170) * _UNK_0159d468;
        fStack_180 = fStack_180 + (1.0 - fStack_180) * _UNK_0159d468;
        fStack_184 = fStack_184 + (1.0 - fStack_184) * _UNK_0159d468;
        fStack_18c = fStack_18c + (1.0 - fStack_18c) * _UNK_0159d468;
      }
      lVar17 = *(long *)puVar11;
      *(float *)(lVar16 + 0x18) = fStack_170;
      *(float *)(lVar16 + 0x1c) = fStack_180;
      *(float *)(lVar16 + 0x20) = fStack_184;
      *(float *)(lVar16 + 0x24) = fStack_18c;
      *(undefined4 *)(lVar16 + 0x28) = 0x3ecccccd;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar34 = (float)Random+State_40(0);
      cVar13 = cRam00000000083073f1;
      fVar28 = _UNK_0159d834;
      *(float *)(lVar16 + 0x2c) = fVar34 * _UNK_0159d834 + fVar34 * _UNK_0159d834;
      if (cVar13 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f1 = '\x01';
      }
      cVar13 = cRam00000000083073f5;
      puVar7 = PTR_DAT_07e640a8;
      uVar42 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
      fVar34 = *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x20) * param_7 *
               _UNK_0159d270;
      *(ulong *)(lVar16 + 0x30) =
           CONCAT44(param_2 + (float)((ulong)uVar42 >> 0x20) * param_7 * 0.05,
                    param_1 + (float)uVar42 * param_7 * 0.05);
      *(float *)(lVar16 + 0x38) = param_3 + fVar34;
      cVar23 = '\x01';
      if (cVar13 == '\0') {
        func_0x0349d694(PTR_DAT_07e643e8);
        cRam00000000083073f5 = '\x01';
        cVar23 = cRam00000000083073f1;
      }
      puVar9 = PTR_DAT_07e643e8;
      uVar42 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
      fVar34 = param_6 * param_7 * _UNK_0159ccd4;
      *(ulong *)(lVar16 + 0x48) =
           CONCAT44((float)((ulong)uVar42 >> 0x20) * param_7 * 0.28,(float)uVar42 * param_7 * 0.28);
      if (cVar23 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f1 = '\x01';
      }
      puVar10 = PTR_DAT_07e65320;
      fVar1 = _UNK_0159da3c;
      uVar41 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x18);
      uStack_a8 = 0;
      uVar42 = *(undefined8 *)PTR_DAT_07e65320;
      fVar36 = *(float *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x20) * param_7 * _UNK_0159da3c;
      *(undefined8 *)(lVar16 + 0x50) = 0x3f3333333f333333;
      *(ulong *)(lVar16 + 0x3c) =
           CONCAT44(fStack_10c * param_7 * 0.6 + (float)((ulong)uVar41 >> 0x20) * param_7 * 0.4,
                    fStack_110 * param_7 * 0.6 + (float)uVar41 * param_7 * 0.4);
      *(float *)(lVar16 + 0x44) = fVar34 + fVar36;
      func_0x050a1d40(param_7 * 0.5,&uStack_a8,uVar42);
      uVar42 = *(undefined8 *)puVar10;
      uStack_b0 = 0;
      *(undefined8 *)(lVar16 + 0x68) = uStack_a8;
      func_0x050a1d40(0,&uStack_b0,uVar42);
      uVar42 = *(undefined8 *)puVar10;
      uStack_b8 = 0;
      *(undefined8 *)(lVar16 + 0x70) = uStack_b0;
      func_0x050a1d40(fVar1,&uStack_b8,uVar42);
      lVar17 = *(long *)puVar11;
      *(undefined8 *)(lVar16 + 0x78) = uStack_b8;
      puVar12 = PTR_DAT_07e66a70;
      lVar17 = **(long **)(lVar17 + 0xb8);
      if (lVar17 != 0) {
        lVar19 = *(long *)(lVar17 + 0x10);
        lVar21 = *(long *)PTR_DAT_07e66a70;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar19 != 0) {
          uVar25 = *(uint *)(lVar17 + 0x18);
          if (uVar25 < *(uint *)(lVar19 + 0x18)) {
            *(uint *)(lVar17 + 0x18) = uVar25 + 1;
            plVar20 = (long *)(lVar19 + (long)(int)uVar25 * 8 + 0x20);
            *plVar20 = lVar16;
            func_0x0349d638(plVar20,lVar16);
          }
          else {
            func_0x04d02eec(lVar17,lVar16,
                            *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
          }
          fVar34 = (float)Random+State_40(0);
          if (param_8 * 0.25 + 0.25 <= fVar34) {
            return;
          }
          lVar16 = func_0x0349d930(*(undefined8 *)puVar8);
          WorldFx+Spark_Spark(lVar16,0);
          lVar17 = *(long *)puVar11;
          if (*(int *)(lVar17 + 0xe4) == 0) {
            func_0x0349d814();
            lVar17 = *(long *)puVar11;
          }
          uVar42 = *(undefined8 *)(*(long *)(lVar17 + 0xb8) + 0x10);
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e639f0);
          }
          uVar15 = Object+MarshalledUnityObject_op_Implicit(uVar42,0);
          lVar17 = *(long *)puVar11;
          if ((uVar15 & 1) == 0) {
            if (*(int *)(lVar17 + 0xe4) == 0) {
              func_0x0349d814();
              lVar17 = *(long *)puVar11;
            }
            puVar24 = (undefined8 *)(*(long *)(lVar17 + 0xb8) + 8);
          }
          else {
            if (*(int *)(lVar17 + 0xe4) == 0) {
              func_0x0349d814();
              lVar17 = *(long *)puVar11;
            }
            puVar24 = (undefined8 *)(*(long *)(lVar17 + 0xb8) + 0x10);
          }
          if (lVar16 != 0) {
            *(undefined8 *)(lVar16 + 0x10) = *puVar24;
            func_0x0349d638();
            if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar40 = 0x3f800000;
            uVar27 = _UNK_0159cb88;
            uVar39 = _UNK_0159c9a4;
            uVar35 = WorldFx+Spark_Lin(0x3f800000);
            *(undefined4 *)(lVar16 + 0x18) = uVar35;
            *(undefined4 *)(lVar16 + 0x1c) = uVar27;
            *(undefined4 *)(lVar16 + 0x20) = uVar39;
            *(undefined4 *)(lVar16 + 0x24) = uVar40;
            *(undefined4 *)(lVar16 + 0x28) = 0x3f800000;
            fVar34 = (float)Random+State_40(0);
            cVar13 = cRam00000000083073f1;
            *(float *)(lVar16 + 0x2c) = fVar34 * fVar28 + fVar34 * fVar28;
            if (cVar13 == '\0') {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073f1 = '\x01';
            }
            cVar13 = cRam00000000083073f5;
            uVar42 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x18);
            fVar28 = *(float *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x20) * param_7 * _UNK_0159d4e8;
            *(ulong *)(lVar16 + 0x30) =
                 CONCAT44(param_2 + (float)((ulong)uVar42 >> 0x20) * param_7 * 0.08,
                          param_1 + (float)uVar42 * param_7 * 0.08);
            *(float *)(lVar16 + 0x38) = param_3 + fVar28;
            if (cVar13 == '\0') {
              func_0x0349d694(PTR_DAT_07e643e8);
              cRam00000000083073f5 = '\x01';
              bVar14 = cRam00000000083073f1 == '\0';
            }
            else {
              bVar14 = false;
            }
            uVar42 = *(undefined8 *)(*(long *)(*(long *)puVar9 + 0xb8) + 8);
            fVar28 = param_6 * param_7 * _UNK_0159d088;
            *(ulong *)(lVar16 + 0x48) =
                 CONCAT44((float)((ulong)uVar42 >> 0x20) * param_7 * 0.16,
                          (float)uVar42 * param_7 * 0.16);
            if (bVar14) {
              func_0x0349d694(PTR_DAT_07e640a8);
              cRam00000000083073f1 = '\x01';
            }
            uVar42 = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x18);
            fVar34 = *(float *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x20) * param_7 * _UNK_0159d59c;
            *(ulong *)(lVar16 + 0x3c) =
                 CONCAT44(fStack_10c * param_7 * 2.2 +
                          (float)((ulong)uVar42 >> 0x20) * param_7 * 1.4,
                          fStack_110 * param_7 * 2.2 + (float)uVar42 * param_7 * 1.4);
            *(float *)(lVar16 + 0x44) = fVar28 + fVar34;
            fVar28 = (float)Random+State_40(0);
            uVar42 = *(undefined8 *)puVar10;
            uStack_a8 = 0;
            fVar28 = fVar28 * _UNK_0159d6fc + _UNK_0159d8d8;
            *(float *)(lVar16 + 0x50) = fVar28;
            *(float *)(lVar16 + 0x54) = fVar28;
            func_0x050a1d40(param_7 * 6.0,&uStack_a8,uVar42);
            uVar42 = *(undefined8 *)puVar10;
            uStack_b0 = 0;
            *(undefined8 *)(lVar16 + 0x70) = uStack_a8;
            func_0x050a1d40(0x3f800000,&uStack_b0,uVar42);
            lVar17 = *(long *)puVar11;
            *(undefined8 *)(lVar16 + 0x78) = uStack_b0;
            lVar17 = **(long **)(lVar17 + 0xb8);
            if (lVar17 != 0) {
              lVar19 = *(long *)(lVar17 + 0x10);
              lVar21 = *(long *)puVar12;
              *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
              if (lVar19 != 0) {
                uVar25 = *(uint *)(lVar17 + 0x18);
                if (uVar25 < *(uint *)(lVar19 + 0x18)) {
                  *(uint *)(lVar17 + 0x18) = uVar25 + 1;
                  plVar20 = (long *)(lVar19 + (long)(int)uVar25 * 8 + 0x20);
                  *plVar20 = lVar16;
                  func_0x0349d638(plVar20,lVar16);
                  return;
                }
                func_0x04d02eec(lVar17,lVar16,
                                *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_03628a48:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.FlakeTex :: public static Texture2D FlakeTex() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 WorldFx+Spark_FlakeTex(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  plVar17 = (long *)PTR_DAT_07e669e0;
  if ((bRam000000000830751f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e66ae0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830751f = 1;
  }
  lVar9 = *plVar17;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *plVar17;
  }
  if (*(long *)(*(long *)(lVar9 + 0xb8) + 0xf8) == 0) {
    uVar10 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e66ae0,3);
    lVar9 = *plVar17;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
      lVar9 = *plVar17;
    }
    puVar11 = (undefined8 *)(*(long *)(lVar9 + 0xb8) + 0xf8);
    *puVar11 = uVar10;
    func_0x0349d638(puVar11,uVar10);
    plVar12 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e66ad8);
    Random_Random(plVar12,5,0);
    fVar6 = _UNK_0159dc3c;
    fVar5 = _UNK_0159da3c;
    fVar4 = _UNK_0159d664;
    fVar3 = _UNK_0159d5a0;
    fVar2 = _UNK_0159c854;
    uVar20 = 0;
    do {
      lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
      Texture2D_Texture2D(lVar9,0x30,0x30,4,0,0);
      if (lVar9 == 0) goto LAB_036240cc;
      Texture_172(lVar9,1,0);
      Object+MarshalledUnityObject_172(lVar9,0x34,0);
      lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x900);
      puVar7 = PTR_DAT_07e65220;
      lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,6);
      lVar15 = func_0x0349d784(*(undefined8 *)puVar7,6);
      if (plVar12 == (long *)0x0) goto LAB_036240cc;
      uVar18 = 0;
      do {
        dVar1 = (double)(**(code **)(*plVar12 + 0x1b8))(plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
        if (lVar14 == 0) goto LAB_036240cc;
        if (*(uint *)(lVar14 + 0x18) <= uVar18) goto LAB_036240c8;
        *(float *)(lVar14 + 0x20 + uVar18 * 4) =
             ((float)dVar1 * fVar3) / ((float)(int)uVar18 * fVar5 + 1.0);
        dVar1 = (double)(**(code **)(*plVar12 + 0x1b8))(plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
        if (lVar15 == 0) goto LAB_036240cc;
        if (*(uint *)(lVar15 + 0x18) <= uVar18) goto LAB_036240c8;
        *(float *)(lVar15 + 0x20 + uVar18 * 4) = (float)dVar1 * fVar6;
        uVar18 = uVar18 + 1;
      } while (uVar18 != 6);
      lVar21 = 0;
      do {
        lVar19 = 0;
        fVar22 = ((float)(int)lVar21 + 0.5) / 48.0;
        fVar22 = fVar22 + fVar22 + -1.0;
        do {
          fVar23 = ((float)(int)lVar19 + 0.5) / 48.0;
          fVar26 = fVar23 + fVar23 + -1.0;
          fVar24 = (float)func_0x07a3c400(fVar22);
          uVar8 = *(uint *)(lVar14 + 0x18);
          uVar18 = 0;
          fVar23 = fVar2;
          do {
            if ((uVar8 == uVar18) || (*(uint *)(lVar15 + 0x18) <= uVar18)) goto LAB_036240c8;
            fVar27 = *(float *)(lVar14 + 0x20 + uVar18 * 4);
            fVar25 = (float)func_0x07a3c340(fVar24 * (float)((int)uVar18 + 2) +
                                            *(float *)(lVar15 + 0x20 + uVar18 * 4));
            uVar18 = uVar18 + 1;
            fVar23 = fVar23 + fVar27 * fVar25;
          } while (uVar18 != 6);
          if (lVar13 == 0) goto LAB_036240cc;
          uVar18 = lVar19 + lVar21 * 0x30;
          if (*(uint *)(lVar13 + 0x18) <= uVar18) goto LAB_036240c8;
          fVar23 = fVar23 - SQRT(fVar22 * fVar22 + fVar26 * fVar26);
          lVar19 = lVar19 + 1;
          fVar26 = fVar23 * 14.0;
          fVar24 = 1.0;
          if (fVar26 <= 1.0) {
            fVar24 = fVar26;
          }
          fVar25 = 0.0;
          if (0.0 <= fVar26) {
            fVar25 = fVar24 * 255.0;
          }
          fVar23 = fVar23 * 4.0;
          fVar24 = 1.0;
          if (fVar23 <= 1.0) {
            fVar24 = fVar23;
          }
          fVar26 = 0.0;
          if (0.0 <= fVar23) {
            fVar26 = fVar24;
          }
          fVar23 = 0.0;
          if (0.0 <= fVar26) {
            fVar23 = fVar26;
          }
          uVar8 = (uint)((fVar23 * fVar4 + fVar2) * 255.0);
          *(uint *)(lVar13 + uVar18 * 4 + 0x20) =
               (int)fVar25 << 0x18 | (uVar8 & 0xff) << 0x10 | (uVar8 & 0xff) << 8 | uVar8 & 0xff;
        } while (lVar19 != 0x30);
        lVar21 = lVar21 + 1;
      } while (lVar21 != 0x30);
      Texture2D_SetPixels32(lVar9,lVar13,0);
      Texture2D_Apply(lVar9,0,1,0);
      plVar17 = (long *)PTR_DAT_07e669e0;
      lVar13 = *(long *)PTR_DAT_07e669e0;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *plVar17;
      }
      lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0xf8);
      if (lVar13 == 0) goto LAB_036240cc;
      if (*(uint *)(lVar13 + 0x18) <= uVar20) goto LAB_036240c8;
      plVar16 = (long *)(lVar13 + uVar20 * 8 + 0x20);
      *plVar16 = lVar9;
      func_0x0349d638(plVar16,lVar9);
      uVar20 = uVar20 + 1;
    } while (uVar20 != 3);
    lVar9 = *plVar17;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *plVar17;
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0xf8);
  uVar8 = Random+State_Range(0,3,0);
  if (lVar9 != 0) {
    if (uVar8 < *(uint *)(lVar9 + 0x18)) {
      return *(undefined8 *)(lVar9 + (long)(int)uVar8 * 8 + 0x20);
    }
LAB_036240c8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_036240cc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.FlyOf :: public static FlyKind FlyOf(string look) { }
undefined8 WorldFx+Spark_FlyOf(undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  
  if ((bRam0000000008307522 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66b00);
    func_0x0349d694(PTR_DAT_07e66b08);
    func_0x0349d694(PTR_DAT_07e66b10);
    func_0x0349d694(PTR_DAT_07e66b18);
    func_0x0349d694(PTR_DAT_07e66b20);
    func_0x0349d694(PTR_DAT_07e66b28);
    func_0x0349d694(PTR_DAT_07e66b30);
    func_0x0349d694(PTR_DAT_07e66b38);
    func_0x0349d694(PTR_DAT_07e66b40);
    func_0x0349d694(PTR_DAT_07e66b48);
    func_0x0349d694(PTR_DAT_07e66b50);
    func_0x0349d694(PTR_DAT_07e66b58);
    func_0x0349d694(PTR_DAT_07e66b60);
    func_0x0349d694(PTR_DAT_07e66b68);
    func_0x0349d694(PTR_DAT_07e66b70);
    func_0x0349d694(PTR_DAT_07e66b78);
    func_0x0349d694(PTR_DAT_07e66b80);
    func_0x0349d694(PTR_DAT_07e66b88);
    bRam0000000008307522 = 1;
  }
  uVar1 = _PrivateImplementationDetails_+__StaticArrayInitTypeSize_ComputeStringHash(param_1,0);
  if (uVar1 < 0x7829333d) {
    if (uVar1 < 0x1d3fbde8) {
      if (0x8c244fc < uVar1) {
        if (uVar1 == 0x18896cb2) {
          puVar3 = (undefined8 *)PTR_DAT_07e66b80;
        }
        else {
          if (uVar1 != 0x1d3fbde7) {
            return 0;
          }
          puVar3 = (undefined8 *)PTR_DAT_07e66b60;
        }
LAB_03624d3c:
        uVar2 = String+ProbabilisticMap_op_Equality(param_1,*puVar3,0);
        if ((uVar2 & 1) == 0) {
          return 0;
        }
        return 3;
      }
      if (uVar1 == 0x6dafb64) {
        puVar3 = (undefined8 *)PTR_DAT_07e66b00;
LAB_03624cd0:
        uVar2 = String+ProbabilisticMap_op_Equality(param_1,*puVar3,0);
        if ((uVar2 & 1) == 0) {
          return 0;
        }
        return 1;
      }
      if (uVar1 != 0x8c244fc) {
        return 0;
      }
      puVar3 = (undefined8 *)PTR_DAT_07e66b68;
    }
    else {
      if (0x2997e8b9 < uVar1) {
        if (uVar1 == 0x476c2593) {
          puVar3 = (undefined8 *)PTR_DAT_07e66b50;
        }
        else {
          if (uVar1 == 0x4e4632c5) {
            puVar3 = (undefined8 *)PTR_DAT_07e66b40;
            goto LAB_03624cd0;
          }
          if (uVar1 != 0x7829333c) {
            return 0;
          }
          puVar3 = (undefined8 *)PTR_DAT_07e66b30;
        }
        goto LAB_03624d18;
      }
      if (uVar1 == 0x1d82b4ed) {
        puVar3 = (undefined8 *)PTR_DAT_07e66b88;
      }
      else {
        if (uVar1 != 0x2997e8b9) {
          return 0;
        }
        puVar3 = (undefined8 *)PTR_DAT_07e66b10;
      }
    }
  }
  else if (uVar1 < 0xc338713c) {
    if (uVar1 < 0x8e2c7aa2) {
      if (uVar1 == 0x8e2c7aa1) {
        puVar3 = (undefined8 *)PTR_DAT_07e66b58;
LAB_03624d18:
        uVar2 = String+ProbabilisticMap_op_Equality(param_1,*puVar3,0);
        if ((uVar2 & 1) == 0) {
          return 0;
        }
        return 2;
      }
      if (uVar1 != 0x7d7f64e1) {
        return 0;
      }
      puVar3 = (undefined8 *)PTR_DAT_07e66b70;
    }
    else {
      if (uVar1 != 0xa676c14c) {
        if (uVar1 != 0xc338713b) {
          return 0;
        }
        puVar3 = (undefined8 *)PTR_DAT_07e66b18;
        goto LAB_03624d18;
      }
      puVar3 = (undefined8 *)PTR_DAT_07e66b48;
    }
  }
  else {
    if (0xe3fd289a < uVar1) {
      if (uVar1 != 0xee86ed2b) {
        if (uVar1 == 0xf715a384) {
          puVar3 = (undefined8 *)PTR_DAT_07e66b28;
        }
        else {
          if (uVar1 != 0xfe5b1d94) {
            return 0;
          }
          puVar3 = (undefined8 *)PTR_DAT_07e66b08;
        }
        uVar2 = String+ProbabilisticMap_op_Equality(param_1,*puVar3,0);
        if ((uVar2 & 1) == 0) {
          return 0;
        }
        return 4;
      }
      puVar3 = (undefined8 *)PTR_DAT_07e66b20;
      goto LAB_03624d3c;
    }
    if (uVar1 != 0xd493795a) {
      if (uVar1 != 0xe3fd289a) {
        return 0;
      }
      puVar3 = (undefined8 *)PTR_DAT_07e66b38;
      goto LAB_03624d18;
    }
    puVar3 = (undefined8 *)PTR_DAT_07e66b78;
  }
  uVar2 = String+ProbabilisticMap_op_Equality(param_1,*puVar3,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  return 6;
}
//## WorldFx+Spark.Foam :: public static void Foam(Vector3 at, Vector3 dir, float size, bool rich = false) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Foam(float param_1,float param_2,float param_3,float param_4,undefined1 param_5 [16],
                 float param_6,float param_7,ulong param_8)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  char cVar13;
  bool bVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  bool bVar18;
  int iVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  float fStack_110;
  float fStack_10c;
  float fStack_e0;
  float fStack_dc;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar10 = PTR_DAT_07e669e0;
  if ((bRam0000000008307516 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307516 = 1;
  }
  if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar15 = WorldFx+Spark_164();
  if ((uVar15 & 1) == 0) {
    if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    if ((param_8 & 1) != 0) {
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if ((bRam0000000008307518 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e66a70);
        func_0x0349d694(PTR_DAT_07e65320);
        func_0x0349d694(PTR_DAT_07e66a78);
        func_0x0349d694(PTR_DAT_07e669e0);
        bRam0000000008307518 = 1;
      }
      puVar10 = PTR_DAT_07e669e0;
      if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
        if (*(int *)(*(long *)PTR_DAT_07e669e0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        param_4 = (float)Random+State_40(0);
        param_6 = (float)Random+State_40(0);
        param_4 = param_4 + -0.5;
        param_6 = param_6 + -0.5;
      }
      if (cRam00000000083073ee == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083073ee = '\x01';
      }
      puVar8 = PTR_DAT_07e64368;
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fStack_dc = SQRT(param_4 * param_4 + param_6 * param_6);
      if (fStack_dc <= _UNK_0159dae0) {
        fStack_e0 = 0.0;
        fStack_dc = 0.0;
        param_6 = 0.0;
      }
      else {
        param_6 = param_6 / fStack_dc;
        fStack_e0 = param_4 / fStack_dc;
        fStack_dc = 0.0 / fStack_dc;
      }
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar28 = (float)Random+State_40(0);
      fVar29 = _UNK_0159c868;
      if (cRam00000000083074f2 == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083074f2 = '\x01';
      }
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar8 = PTR_DAT_07e66a78;
      fVar7 = _UNK_0159da3c;
      fVar6 = _UNK_0159d994;
      fVar5 = _UNK_0159d8dc;
      fVar4 = _UNK_0159d834;
      fVar25 = _UNK_0159d78c;
      fVar24 = _UNK_0159d4e8;
      fVar23 = _UNK_0159d148;
      fVar37 = _UNK_0159d08c;
      fVar27 = _UNK_0159ce08;
      fVar3 = _UNK_0159ce00;
      fVar41 = _UNK_0159ccd4;
      fVar36 = _UNK_0159c990;
      iVar19 = -0x7ffffffe;
      if ((float)(int)(fVar28 * fVar29) != INFINITY) {
        iVar19 = (int)(fVar28 * fVar29) + 2;
      }
      if (0 < iVar19) {
        fVar29 = param_7 * _UNK_0159d4e8;
        do {
          if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar28 = (float)Random+State_40(0);
          if (fVar23 <= fVar28) {
            fVar34 = *(float *)(&UNK_015a3858 + (ulong)(fVar28 < fVar5) * 4);
            fVar33 = *(float *)(&UNK_015a3d50 + (ulong)(fVar28 < fVar5) * 4);
            if (*(int *)(*(long *)puVar10 + 0xe4) == 0) goto LAB_0362116c;
          }
          else {
            fVar33 = 0.75;
            fVar34 = fVar7;
            if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
              fVar33 = 0.75;
LAB_0362116c:
              func_0x0349d814();
            }
          }
          fVar30 = (float)Random+State_40(0);
          if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar31 = (float)Random+State_40(0);
          fVar32 = (float)Random+State_40(0);
          fVar32 = (fVar32 * fVar27 + fVar41) * param_7;
          func_0x07a3c330(fVar31 * fVar4 + fVar31 * fVar4,(long)&uStack_b0 + 4,&uStack_b0);
          fVar39 = (float)uStack_b0 * fVar32;
          fVar32 = uStack_b0._4_4_ * fVar32;
          fVar31 = (float)Random+State_40(0);
          lVar16 = WorldFx+Spark_Rich(param_1 + fVar39,param_2 + fVar29,param_3 + fVar32,
                                (fVar30 * fVar34 + fVar33) * param_7,fVar31 + fVar36);
          if (lVar16 == 0) break;
          if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar33 = (float)Random+State_40(0);
          fVar34 = (fVar33 * fVar25 + fVar37) * -param_7;
          fVar30 = (float)Random+State_40(0);
          fVar31 = (float)Random+State_40(0);
          fVar32 = (float)Random+State_40(0);
          lVar17 = *(long *)puVar10;
          fVar33 = 0.5;
          if (fVar23 <= fVar28) {
            fVar33 = fVar25;
          }
          *(float *)(lVar16 + 0x3c) = fStack_e0 * fVar34 + (fVar30 + -0.5) * param_7 * fVar6;
          *(float *)(lVar16 + 0x40) = fStack_dc * fVar34 + (fVar31 * fVar6 + 0.25) * param_7;
          *(float *)(lVar16 + 0x44) = param_6 * fVar34 + (fVar32 + -0.5) * param_7 * fVar6;
          iVar1 = *(int *)(lVar17 + 0xe4);
          *(float *)(lVar16 + 0xdc) = fVar33 * param_7;
          if (iVar1 == 0) {
            func_0x0349d814();
          }
          fVar28 = (float)Random+State_40(0);
          iVar19 = iVar19 + -1;
          *(float *)(lVar16 + 0xe0) = (fVar28 * fVar24 + fVar3) * param_7;
        } while (iVar19 != 0);
      }
      lVar16 = func_0x0349d930(*(undefined8 *)puVar8);
      WorldFx+Spark_Spark(lVar16,0);
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar8 = PTR_DAT_07e65320;
      if (lVar16 != 0) {
        *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar10 + 0xb8) + 8);
        func_0x0349d638((undefined8 *)(lVar16 + 0x10));
        uVar38 = 0x3f800000;
        uVar26 = 0x3f800000;
        uVar40 = _UNK_0159dc34;
        uVar35 = WorldFx+Spark_Lin(_UNK_0159cfec);
        *(undefined4 *)(lVar16 + 0x18) = uVar35;
        *(undefined4 *)(lVar16 + 0x1c) = uVar40;
        *(undefined4 *)(lVar16 + 0x28) = 0x3f59999a;
        cVar13 = cRam00000000083073f5;
        *(float *)(lVar16 + 0x30) = param_1;
        *(float *)(lVar16 + 0x34) = param_2;
        *(undefined4 *)(lVar16 + 0x20) = uVar38;
        *(undefined4 *)(lVar16 + 0x24) = uVar26;
        *(float *)(lVar16 + 0x38) = param_3;
        if (cVar13 == '\0') {
          func_0x0349d694(PTR_DAT_07e643e8);
          cRam00000000083073f5 = '\x01';
        }
        uVar44 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
        fVar29 = (float)Random+State_40(0);
        fVar29 = (fVar29 * _UNK_0159d824 + _UNK_0159dc2c) * param_7;
        *(ulong *)(lVar16 + 0x48) =
             CONCAT44((float)((ulong)uVar44 >> 0x20) * fVar29,(float)uVar44 * fVar29);
        fVar29 = (float)Random+State_40(0);
        fVar41 = (fVar29 * _UNK_0159ce08 + 1.0) * param_7;
        fVar29 = (float)Random+State_40(0);
        fVar28 = (float)Random+State_40(0);
        fVar36 = (float)Random+State_40(0);
        *(ulong *)(lVar16 + 0x3c) =
             CONCAT44(fStack_dc * fVar41 +
                      (fVar28 + (float)((ulong)_UNK_015a3580 >> 0x20)) * param_7,
                      fStack_e0 * fVar41 + (fVar29 + (float)_UNK_015a3580) * param_7);
        *(float *)(lVar16 + 0x44) = param_6 * fVar41 + (fVar36 + -0.5) * param_7;
        fVar29 = (float)Random+State_40(0);
        uVar44 = *(undefined8 *)puVar8;
        fVar29 = fVar29 * _UNK_0159d148 + _UNK_0159d78c;
        *(float *)(lVar16 + 0x50) = fVar29;
        *(float *)(lVar16 + 0x54) = fVar29;
        func_0x050a1d40(param_7 * 8.0,(long)register0x00000008 + -0x58,uVar44);
        uVar44 = *(undefined8 *)puVar8;
        uStack_a8 = 0;
        *(undefined8 *)(lVar16 + 0x70) = 0;
        func_0x050a1d40(_UNK_0159ce04,&uStack_a8,uVar44);
        lVar17 = *(long *)puVar10;
        *(undefined8 *)(lVar16 + 0x78) = uStack_a8;
        lVar17 = **(long **)(lVar17 + 0xb8);
        if (lVar17 != 0) {
          lVar20 = *(long *)(lVar17 + 0x10);
          lVar22 = *(long *)PTR_DAT_07e66a70;
          *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
          if (lVar20 != 0) {
            uVar2 = *(uint *)(lVar17 + 0x18);
            if (uVar2 < *(uint *)(lVar20 + 0x18)) {
              *(uint *)(lVar17 + 0x18) = uVar2 + 1;
              plVar21 = (long *)(lVar20 + (long)(int)uVar2 * 8 + 0x20);
              *plVar21 = lVar16;
              func_0x0349d638(plVar21,lVar16);
            }
            else {
              func_0x04d02eec(lVar17,lVar16,
                              *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
            }
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_4 = (float)Random+State_40(0);
      param_6 = (float)Random+State_40(0);
      param_4 = param_4 + -0.5;
      param_6 = param_6 + -0.5;
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    puVar8 = PTR_DAT_07e64368;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fStack_10c = SQRT(param_4 * param_4 + param_6 * param_6);
    if (fStack_10c <= _UNK_0159dae0) {
      fStack_110 = 0.0;
      fStack_10c = 0.0;
      param_6 = 0.0;
    }
    else {
      param_6 = param_6 / fStack_10c;
      fStack_110 = param_4 / fStack_10c;
      fStack_10c = 0.0 / fStack_10c;
    }
    if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar29 = (float)Random+State_40(0);
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar12 = PTR_DAT_07e66a78;
    puVar11 = PTR_DAT_07e66a70;
    puVar9 = PTR_DAT_07e65320;
    puVar8 = PTR_DAT_07e643e8;
    fVar27 = _UNK_0159da40;
    fVar3 = _UNK_0159da3c;
    fVar41 = _UNK_0159d328;
    fVar36 = _UNK_0159d098;
    fVar28 = _UNK_0159ccd4;
    iVar19 = -0x7fffffff;
    if ((float)(int)(fVar29 + fVar29) != INFINITY) {
      iVar19 = (int)(fVar29 + fVar29) + 1;
    }
    if (0 < iVar19) {
      fVar29 = param_7 * _UNK_0159d270;
      fVar37 = param_7 * _UNK_0159d83c;
      do {
        lVar16 = func_0x0349d930(*(undefined8 *)puVar12);
        WorldFx+Spark_Spark(lVar16,0);
        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (lVar16 == 0) goto LAB_03620e40;
        *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar10 + 0xb8) + 0x28);
        func_0x0349d638((undefined8 *)(lVar16 + 0x10));
        *(undefined4 *)(lVar16 + 0x28) = 0;
        fVar23 = (float)Random+State_40(0);
        fVar24 = (float)Random+State_40(0);
        cVar13 = cRam00000000083073f5;
        *(float *)(lVar16 + 0x30) = param_1 + (fVar23 + -0.5) * param_7 * fVar3;
        *(float *)(lVar16 + 0x34) = param_2 + fVar29;
        *(float *)(lVar16 + 0x38) = param_3 + (fVar24 + -0.5) * param_7 * fVar3;
        if (cVar13 == '\0') {
          func_0x0349d694(puVar8);
          cRam00000000083073f5 = '\x01';
        }
        uVar44 = *(undefined8 *)(*(long *)(*(long *)puVar8 + 0xb8) + 8);
        *(ulong *)(lVar16 + 0x48) =
             CONCAT44((float)((ulong)uVar44 >> 0x20) * 0.001,(float)uVar44 * 0.001);
        fVar23 = (float)Random+State_40(0);
        fVar24 = (float)Random+State_40(0);
        fVar25 = (float)Random+State_40(0);
        *(float *)(lVar16 + 0x3c) = fVar37 * fStack_110 + (fVar23 + -0.5) * param_7 * fVar3;
        *(float *)(lVar16 + 0x40) = fVar37 * fStack_10c + (fVar24 * fVar28 + 0.5) * param_7;
        *(float *)(lVar16 + 0x44) = fVar37 * param_6 + (fVar25 + -0.5) * param_7 * fVar3;
        fVar23 = (float)Random+State_40(0);
        fVar23 = fVar23 * fVar28 + fVar27;
        *(float *)(lVar16 + 0x50) = fVar23;
        *(float *)(lVar16 + 0x54) = fVar23;
        fVar23 = (float)Random+State_40(0);
        uStack_a8 = 0;
        func_0x050a1d40((fVar23 * fVar41 + fVar36) * param_7,&uStack_a8,*(undefined8 *)puVar9);
        lVar17 = *(long *)puVar10;
        *(undefined8 *)(lVar16 + 0x58) = uStack_a8;
        lVar17 = **(long **)(lVar17 + 0xb8);
        if (lVar17 == 0) goto LAB_03620e40;
        lVar20 = *(long *)(lVar17 + 0x10);
        lVar22 = *(long *)puVar11;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar20 == 0) goto LAB_03620e40;
        uVar2 = *(uint *)(lVar17 + 0x18);
        if (uVar2 < *(uint *)(lVar20 + 0x18)) {
          *(uint *)(lVar17 + 0x18) = uVar2 + 1;
          plVar21 = (long *)(lVar20 + (long)(int)uVar2 * 8 + 0x20);
          *plVar21 = lVar16;
          func_0x0349d638(plVar21,lVar16);
        }
        else {
          func_0x04d02eec(lVar17,lVar16,
                          *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
        }
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    puVar12 = PTR_DAT_07e66a78;
    puVar11 = PTR_DAT_07e66a70;
    puVar9 = PTR_DAT_07e65320;
    uVar44 = _UNK_015a3580;
    uVar35 = _UNK_0159dc34;
    fVar3 = _UNK_0159dba0;
    fVar41 = _UNK_0159d59c;
    fVar36 = _UNK_0159d468;
    uVar40 = _UNK_0159cfec;
    fVar28 = _UNK_0159ca34;
    fVar29 = _UNK_0159c990;
    bVar14 = true;
    do {
      bVar18 = bVar14;
      lVar16 = func_0x0349d930(*(undefined8 *)puVar12);
      WorldFx+Spark_Spark(lVar16,0);
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar16 == 0) {
LAB_03620e40:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar10 + 0xb8) + 8);
      func_0x0349d638((undefined8 *)(lVar16 + 0x10));
      uVar42 = 0x3f800000;
      uVar43 = 0x3f800000;
      uVar38 = uVar35;
      uVar26 = WorldFx+Spark_Lin(uVar40);
      *(undefined4 *)(lVar16 + 0x18) = uVar26;
      *(undefined4 *)(lVar16 + 0x1c) = uVar38;
      cVar13 = cRam00000000083073f5;
      *(undefined4 *)(lVar16 + 0x20) = uVar42;
      *(undefined4 *)(lVar16 + 0x24) = uVar43;
      *(undefined4 *)(lVar16 + 0x28) = 0x3f666666;
      *(float *)(lVar16 + 0x30) = param_1;
      *(float *)(lVar16 + 0x34) = param_2;
      *(float *)(lVar16 + 0x38) = param_3;
      if (cVar13 == '\0') {
        func_0x0349d694(puVar8);
        cRam00000000083073f5 = '\x01';
      }
      uVar45 = *(undefined8 *)(*(long *)(*(long *)puVar8 + 0xb8) + 8);
      fVar27 = (float)Random+State_40(0);
      fVar27 = (fVar27 * fVar28 + fVar3) * param_7;
      *(ulong *)(lVar16 + 0x48) =
           CONCAT44((float)((ulong)uVar45 >> 0x20) * fVar27,(float)uVar45 * fVar27);
      fVar27 = (float)Random+State_40(0);
      fVar24 = (fVar27 * fVar41 + 1.0) * param_7;
      fVar27 = (float)Random+State_40(0);
      fVar37 = (float)Random+State_40(0);
      fVar23 = (float)Random+State_40(0);
      *(float *)(lVar16 + 0x44) = param_6 * fVar24 + (fVar23 + -0.5) * param_7;
      *(ulong *)(lVar16 + 0x3c) =
           CONCAT44(fStack_10c * fVar24 + (fVar37 + (float)((ulong)uVar44 >> 0x20)) * param_7,
                    fStack_110 * fVar24 + (fVar27 + (float)uVar44) * param_7);
      fVar27 = (float)Random+State_40(0);
      uVar45 = *(undefined8 *)puVar9;
      uStack_a8 = 0;
      fVar27 = fVar27 * 0.25 + fVar36;
      *(float *)(lVar16 + 0x50) = fVar27;
      *(float *)(lVar16 + 0x54) = fVar27;
      func_0x050a1d40(param_7 * 8.0,&uStack_a8,uVar45);
      uVar45 = *(undefined8 *)puVar9;
      uStack_b0 = 0;
      *(undefined8 *)(lVar16 + 0x70) = uStack_a8;
      func_0x050a1d40(fVar29,&uStack_b0,uVar45);
      lVar17 = *(long *)puVar10;
      *(undefined8 *)(lVar16 + 0x78) = uStack_b0;
      lVar17 = **(long **)(lVar17 + 0xb8);
      if (lVar17 == 0) goto LAB_03620e40;
      lVar20 = *(long *)(lVar17 + 0x10);
      lVar22 = *(long *)puVar11;
      *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
      if (lVar20 == 0) goto LAB_03620e40;
      uVar2 = *(uint *)(lVar17 + 0x18);
      if (uVar2 < *(uint *)(lVar20 + 0x18)) {
        *(uint *)(lVar17 + 0x18) = uVar2 + 1;
        plVar21 = (long *)(lVar20 + (long)(int)uVar2 * 8 + 0x20);
        *plVar21 = lVar16;
        func_0x0349d638(plVar21,lVar16);
      }
      else {
        func_0x04d02eec(lVar17,lVar16,
                        *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
      }
      bVar14 = false;
    } while (bVar18);
  }
  return;
}
//## WorldFx+Spark.FoamRich :: private static void FoamRich(Vector3 at, Vector3 dir, float size) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_FoamRich(float param_1,float param_2,float param_3,float param_4,undefined1 param_5 [16],
                 float param_6,float param_7)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined *puVar13;
  undefined *puVar14;
  char cVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  float fStack_e0;
  float fStack_dc;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_58;
  
  if ((bRam0000000008307518 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307518 = 1;
  }
  puVar14 = PTR_DAT_07e669e0;
  if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
    if (*(int *)(*(long *)PTR_DAT_07e669e0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    param_4 = (float)Random+State_40(0);
    param_6 = (float)Random+State_40(0);
    param_4 = param_4 + -0.5;
    param_6 = param_6 + -0.5;
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  puVar13 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fStack_dc = SQRT(param_4 * param_4 + param_6 * param_6);
  if (fStack_dc <= _UNK_0159dae0) {
    fStack_e0 = 0.0;
    fStack_dc = 0.0;
    param_6 = 0.0;
  }
  else {
    param_6 = param_6 / fStack_dc;
    fStack_e0 = param_4 / fStack_dc;
    fStack_dc = 0.0 / fStack_dc;
  }
  if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar22 = (float)Random+State_40(0);
  fVar23 = _UNK_0159c868;
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar13 = PTR_DAT_07e66a78;
  fVar12 = _UNK_0159da3c;
  fVar11 = _UNK_0159d994;
  fVar10 = _UNK_0159d8dc;
  fVar9 = _UNK_0159d834;
  fVar8 = _UNK_0159d78c;
  fVar7 = _UNK_0159d4e8;
  fVar6 = _UNK_0159d148;
  fVar5 = _UNK_0159d08c;
  fVar4 = _UNK_0159ce08;
  fVar3 = _UNK_0159ce00;
  fVar33 = _UNK_0159ccd4;
  fVar30 = _UNK_0159c990;
  iVar21 = -0x7ffffffe;
  if ((float)(int)(fVar22 * fVar23) != INFINITY) {
    iVar21 = (int)(fVar22 * fVar23) + 2;
  }
  if (0 < iVar21) {
    fVar23 = param_7 * _UNK_0159d4e8;
    do {
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar22 = (float)Random+State_40(0);
      if (fVar6 <= fVar22) {
        fVar28 = *(float *)(&UNK_015a3858 + (ulong)(fVar22 < fVar10) * 4);
        fVar27 = *(float *)(&UNK_015a3d50 + (ulong)(fVar22 < fVar10) * 4);
        if (*(int *)(*(long *)puVar14 + 0xe4) == 0) goto LAB_0362116c;
      }
      else {
        fVar27 = 0.75;
        fVar28 = fVar12;
        if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
          fVar27 = 0.75;
LAB_0362116c:
          func_0x0349d814();
        }
      }
      fVar24 = (float)Random+State_40(0);
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar25 = (float)Random+State_40(0);
      fVar26 = (float)Random+State_40(0);
      fVar26 = (fVar26 * fVar4 + fVar33) * param_7;
      func_0x07a3c330(fVar25 * fVar9 + fVar25 * fVar9,&fStack_ac,&fStack_b0);
      fVar31 = fStack_b0 * fVar26;
      fVar26 = fStack_ac * fVar26;
      fVar25 = (float)Random+State_40(0);
      lVar16 = WorldFx+Spark_Rich(param_1 + fVar31,param_2 + fVar23,param_3 + fVar26,
                            (fVar24 * fVar28 + fVar27) * param_7,fVar25 + fVar30);
      if (lVar16 == 0) break;
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar27 = (float)Random+State_40(0);
      fVar28 = (fVar27 * fVar8 + fVar5) * -param_7;
      fVar24 = (float)Random+State_40(0);
      fVar25 = (float)Random+State_40(0);
      fVar26 = (float)Random+State_40(0);
      lVar17 = *(long *)puVar14;
      fVar27 = 0.5;
      if (fVar6 <= fVar22) {
        fVar27 = fVar8;
      }
      *(float *)(lVar16 + 0x3c) = fStack_e0 * fVar28 + (fVar24 + -0.5) * param_7 * fVar11;
      *(float *)(lVar16 + 0x40) = fStack_dc * fVar28 + (fVar25 * fVar11 + 0.25) * param_7;
      *(float *)(lVar16 + 0x44) = param_6 * fVar28 + (fVar26 + -0.5) * param_7 * fVar11;
      iVar1 = *(int *)(lVar17 + 0xe4);
      *(float *)(lVar16 + 0xdc) = fVar27 * param_7;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      fVar22 = (float)Random+State_40(0);
      iVar21 = iVar21 + -1;
      *(float *)(lVar16 + 0xe0) = (fVar22 * fVar7 + fVar3) * param_7;
    } while (iVar21 != 0);
  }
  lVar16 = func_0x0349d930(*(undefined8 *)puVar13);
  WorldFx+Spark_Spark(lVar16,0);
  if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar13 = PTR_DAT_07e65320;
  if (lVar16 != 0) {
    *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 8);
    func_0x0349d638((undefined8 *)(lVar16 + 0x10));
    uVar34 = 0x3f800000;
    uVar35 = 0x3f800000;
    uVar32 = _UNK_0159dc34;
    uVar29 = WorldFx+Spark_Lin(_UNK_0159cfec);
    *(undefined4 *)(lVar16 + 0x18) = uVar29;
    *(undefined4 *)(lVar16 + 0x1c) = uVar32;
    *(undefined4 *)(lVar16 + 0x28) = 0x3f59999a;
    cVar15 = cRam00000000083073f5;
    *(float *)(lVar16 + 0x30) = param_1;
    *(float *)(lVar16 + 0x34) = param_2;
    *(undefined4 *)(lVar16 + 0x20) = uVar34;
    *(undefined4 *)(lVar16 + 0x24) = uVar35;
    *(float *)(lVar16 + 0x38) = param_3;
    if (cVar15 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f5 = '\x01';
    }
    uVar36 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
    fVar23 = (float)Random+State_40(0);
    fVar23 = (fVar23 * _UNK_0159d824 + _UNK_0159dc2c) * param_7;
    *(ulong *)(lVar16 + 0x48) =
         CONCAT44((float)((ulong)uVar36 >> 0x20) * fVar23,(float)uVar36 * fVar23);
    fVar23 = (float)Random+State_40(0);
    fVar33 = (fVar23 * _UNK_0159ce08 + 1.0) * param_7;
    fVar23 = (float)Random+State_40(0);
    fVar22 = (float)Random+State_40(0);
    fVar30 = (float)Random+State_40(0);
    *(ulong *)(lVar16 + 0x3c) =
         CONCAT44(fStack_dc * fVar33 + (fVar22 + (float)((ulong)_UNK_015a3580 >> 0x20)) * param_7,
                  fStack_e0 * fVar33 + (fVar23 + (float)_UNK_015a3580) * param_7);
    *(float *)(lVar16 + 0x44) = param_6 * fVar33 + (fVar30 + -0.5) * param_7;
    fVar23 = (float)Random+State_40(0);
    uVar36 = *(undefined8 *)puVar13;
    uStack_58 = 0;
    fVar23 = fVar23 * _UNK_0159d148 + _UNK_0159d78c;
    *(float *)(lVar16 + 0x50) = fVar23;
    *(float *)(lVar16 + 0x54) = fVar23;
    func_0x050a1d40(param_7 * 8.0,&uStack_58,uVar36);
    uVar36 = *(undefined8 *)puVar13;
    uStack_a8 = 0;
    *(undefined8 *)(lVar16 + 0x70) = uStack_58;
    func_0x050a1d40(_UNK_0159ce04,&uStack_a8,uVar36);
    lVar17 = *(long *)puVar14;
    *(undefined8 *)(lVar16 + 0x78) = uStack_a8;
    lVar17 = **(long **)(lVar17 + 0xb8);
    if (lVar17 != 0) {
      lVar18 = *(long *)(lVar17 + 0x10);
      lVar20 = *(long *)PTR_DAT_07e66a70;
      *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
      if (lVar18 != 0) {
        uVar2 = *(uint *)(lVar17 + 0x18);
        if (uVar2 < *(uint *)(lVar18 + 0x18)) {
          *(uint *)(lVar17 + 0x18) = uVar2 + 1;
          plVar19 = (long *)(lVar18 + (long)(int)uVar2 * 8 + 0x20);
          *plVar19 = lVar16;
          func_0x0349d638(plVar19,lVar16);
        }
        else {
          func_0x04d02eec(lVar17,lVar16,
                          *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.GlossBubble :: private static Texture2D GlossBubble(int n) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long WorldFx+Spark_GlossBubble(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *puVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  float *pfVar23;
  long lVar24;
  uint uVar25;
  int iVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int iVar41;
  int iVar42;
  float fVar43;
  ulong uVar44;
  undefined8 uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  
  puVar19 = PTR_DAT_07e65a18;
  if ((bRam0000000008307520 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65d98);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e66a68);
    bRam0000000008307520 = 1;
  }
  lVar20 = func_0x0349d930(*(undefined8 *)puVar19);
  Texture2D_Texture2D(lVar20,param_1,param_1,4,1,0);
  puVar19 = PTR_DAT_07e65d98;
  if (lVar20 == 0) {
LAB_0361dd1c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Object+MarshalledUnityObject_4(lVar20,*(undefined8 *)PTR_DAT_07e66a68,0);
  Object+MarshalledUnityObject_172(lVar20,0x34,0);
  Texture_172(lVar20,1,0);
  Texture_172(lVar20,1,0);
  lVar21 = func_0x0349d784(*(undefined8 *)puVar19,param_1 * param_1);
  uVar18 = _UNK_015a4190;
  uVar17 = _UNK_015a4188;
  uVar16 = _UNK_015a3ad8;
  uVar15 = _UNK_015a2f48;
  fVar14 = _UNK_0159db9c;
  fVar13 = _UNK_0159d8e0;
  fVar12 = _UNK_0159d6fc;
  fVar11 = _UNK_0159d4f0;
  fVar10 = _UNK_0159d4e8;
  fVar9 = _UNK_0159d468;
  fVar8 = _UNK_0159d324;
  fVar7 = _UNK_0159d270;
  fVar6 = _UNK_0159d1dc;
  fVar5 = _UNK_0159d098;
  fVar4 = _UNK_0159ca3c;
  fVar3 = _UNK_0159c864;
  fVar2 = _UNK_0159c860;
  fVar1 = _UNK_0159c85c;
  if (0 < (int)param_1) {
    fVar50 = (float)(int)param_1;
    lVar24 = 0;
    uVar25 = 0;
    fVar43 = _UNK_0159d088 / fVar50;
    uVar36 = NEON_fmov(0x3f800000,4);
    uVar37 = NEON_fmov(0x40400000,4);
    do {
      uVar27 = 0;
      fVar28 = ((float)(int)uVar25 + 0.5) / fVar50;
      fVar28 = fVar28 + fVar28 + -1.0;
      do {
        iVar26 = (int)uVar27;
        fVar29 = ((float)iVar26 + 0.5) / fVar50;
        fVar48 = fVar29 + fVar29 + -1.0;
        fVar49 = SQRT(fVar28 * fVar28 + fVar48 * fVar48);
        fVar30 = (fVar13 - fVar49) / fVar43;
        fVar29 = 1.0;
        if (fVar30 <= 1.0) {
          fVar29 = fVar30;
        }
        fVar35 = 0.0;
        if (0.0 <= fVar30) {
          fVar35 = fVar29;
        }
        if (fVar35 <= 0.0) {
          if (lVar21 == 0) goto LAB_0361dd1c;
          uVar22 = (int)lVar24 + iVar26;
          if (*(uint *)(lVar21 + 0x18) <= uVar22) goto LAB_0361dd20;
          fVar35 = 0.0;
          pfVar23 = (float *)(lVar21 + (long)(int)uVar22 * 0x10 + 0x20);
          *pfVar23 = 1.0;
          uVar45 = uVar36;
        }
        else {
          fVar29 = (float)func_0x07a3c400(fVar28,fVar48);
          fVar39 = 1.0;
          fVar30 = fVar49 * fVar9 + fVar29 / fVar2 + fVar12;
          fVar30 = fVar30 - (float)(int)fVar30;
          fVar29 = 1.0;
          if (fVar30 <= 1.0) {
            fVar29 = fVar30;
          }
          fVar31 = 0.0;
          if (0.0 <= fVar30) {
            fVar31 = fVar29;
          }
          fVar30 = fVar6;
          fVar31 = (float)Color_HSVToRGB(fVar31,1,0);
          fVar32 = (fVar49 + fVar8) / fVar3;
          fVar29 = 1.0;
          if (fVar32 <= 1.0) {
            fVar29 = fVar32;
          }
          fVar33 = (float)func_0x07a3c410(fVar49,0x40400000);
          fVar46 = (float)uVar36;
          fVar49 = (fVar28 + fVar4 + fVar48 + fVar5) * 0.7071;
          fVar38 = ((fVar28 + fVar4) - (fVar48 + fVar5)) * 0.7071;
          fVar38 = SQRT((fVar49 * fVar49) / (float)uVar17 +
                        (fVar38 * fVar38) / (float)((ulong)uVar17 >> 0x20));
          fVar49 = 1.0;
          if (fVar38 <= 1.0) {
            fVar49 = fVar38;
          }
          fVar40 = SQRT((fVar28 + fVar1) * (fVar28 + fVar1) + (fVar48 + fVar7) * (fVar48 + fVar7)) /
                   fVar10;
          fVar38 = (1.0 - fVar49) * fVar11;
          fVar49 = 1.0;
          if (fVar38 <= 1.0) {
            fVar49 = fVar38;
          }
          fVar47 = 0.0;
          if (0.0 <= fVar38) {
            fVar47 = fVar49;
          }
          fVar49 = 1.0;
          if (fVar40 <= 1.0) {
            fVar49 = fVar40;
          }
          fVar49 = 1.0 - fVar49;
          uVar44 = CONCAT44(fVar29,fVar49) ^
                   (CONCAT44(fVar29,fVar49) ^ uVar15) &
                   CONCAT44(-(uint)(fVar32 < 0.0),-(uint)(fVar46 < fVar49));
          iVar41 = -(uint)(fVar49 < 0.0);
          iVar42 = -(uint)((float)(uVar44 >> 0x20) < 0.0);
          fVar49 = (float)CONCAT13((byte)(uVar44 >> 0x18) & ~(byte)((uint)iVar41 >> 0x18),
                                   CONCAT12((byte)(uVar44 >> 0x10) & ~(byte)((uint)iVar41 >> 0x10),
                                            CONCAT11((byte)(uVar44 >> 8) &
                                                     ~(byte)((uint)iVar41 >> 8),
                                                     (byte)uVar44 & ~(byte)iVar41)));
          fVar38 = (float)(CONCAT17((byte)(uVar44 >> 0x38) & ~(byte)((uint)iVar42 >> 0x18),
                                    CONCAT16((byte)(uVar44 >> 0x30) & ~(byte)((uint)iVar42 >> 0x10),
                                             CONCAT15((byte)(uVar44 >> 0x28) &
                                                      ~(byte)((uint)iVar42 >> 8),
                                                      CONCAT14((byte)(uVar44 >> 0x20) &
                                                               ~(byte)iVar42,fVar49)))) >> 0x20);
          fVar29 = fVar47 * fVar47 * 3.0 - fVar47 * fVar47 * (fVar47 + fVar47);
          fVar32 = fVar49 * fVar49 * (float)uVar37 - fVar49 * fVar49 * (fVar49 + fVar49);
          fVar38 = fVar38 * fVar38 * (float)((ulong)uVar37 >> 0x20) -
                   fVar38 * fVar38 * (fVar38 + fVar38);
          fVar47 = (float)((ulong)uVar36 >> 0x20);
          fVar38 = fVar38 + (fVar47 - fVar38) * 0.0;
          fVar29 = (1.0 - fVar29) * (float)uVar18 + fVar29;
          fVar49 = fVar33 * (float)((ulong)uVar18 >> 0x20) + fVar14;
          fVar33 = (fVar32 + (fVar46 - fVar32) * 0.0) * (float)uVar16;
          fVar40 = fVar38 * (float)((ulong)uVar16 >> 0x20);
          fVar32 = _UNK_0159d994 * fVar38 + fVar9;
          if (fVar49 <= fVar40) {
            fVar49 = fVar40;
          }
          fVar40 = 1.0;
          if (fVar32 <= 1.0) {
            fVar40 = fVar32;
          }
          fVar34 = 0.0;
          if (0.0 <= fVar32) {
            fVar34 = fVar40;
          }
          if (fVar29 <= fVar33) {
            fVar29 = fVar33;
          }
          fVar32 = 1.0;
          if (fVar29 <= 1.0) {
            fVar32 = fVar29;
          }
          fVar33 = (fVar48 - fVar28) * _UNK_0159ccd4;
          fVar48 = 0.0;
          if (0.0 <= fVar29) {
            fVar48 = fVar32;
          }
          if (fVar49 <= fVar29 * _UNK_0159d14c) {
            fVar49 = fVar29 * _UNK_0159d14c;
          }
          fVar29 = 1.0;
          if (fVar33 <= 1.0) {
            fVar29 = fVar33;
          }
          fVar32 = 0.0;
          if (0.0 <= fVar33) {
            fVar32 = fVar29 * _UNK_0159ceb8;
          }
          if (fVar49 <= fVar32 * fVar38) {
            fVar49 = fVar32 * fVar38;
          }
          if (lVar21 == 0) goto LAB_0361dd1c;
          uVar22 = (int)lVar24 + iVar26;
          if (*(uint *)(lVar21 + 0x18) <= uVar22) {
LAB_0361dd20:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar45 = NEON_fmov(0xbf800000,4);
          fVar31 = fVar34 * (fVar31 + -1.0) + 1.0;
          fVar29 = (fVar30 + (float)uVar45) * fVar34 + fVar46;
          fVar30 = (fVar39 + (float)((ulong)uVar45 >> 0x20)) * fVar34 + fVar47;
          fVar35 = fVar35 * fVar49;
          pfVar23 = (float *)(lVar21 + (long)(int)uVar22 * 0x10 + 0x20);
          *pfVar23 = fVar31 + fVar48 * (1.0 - fVar31);
          uVar45 = CONCAT44(fVar30 + (fVar47 - fVar30) * fVar48,fVar29 + (fVar46 - fVar29) * fVar48)
          ;
        }
        uVar27 = uVar27 + 1;
        *(undefined8 *)(pfVar23 + 1) = uVar45;
        pfVar23[3] = fVar35;
      } while (param_1 != uVar27);
      uVar25 = uVar25 + 1;
      lVar24 = lVar24 + (ulong)param_1;
    } while (uVar25 != param_1);
  }
  Texture2D_SetPixels(lVar20,lVar21,0);
  Texture2D_Apply(lVar20,1,1,0);
  return lVar20;
}
//## WorldFx+Spark.GrimeTex :: public static Texture2D GrimeTex() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 WorldFx+Spark_GrimeTex(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint uVar31;
  double dVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fStack_a8;
  float fStack_a4;
  
  plVar22 = (long *)PTR_DAT_07e669e0;
  if ((bRam000000000830751d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e66ae0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66af0);
    bRam000000000830751d = 1;
  }
  lVar16 = *plVar22;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
    lVar16 = *plVar22;
  }
  if (*(long *)(*(long *)(lVar16 + 0xb8) + 0x108) == 0) {
    uVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e66ae0,4);
    lVar16 = *plVar22;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814(lVar16);
      lVar16 = *plVar22;
    }
    lVar16 = *(long *)(lVar16 + 0xb8);
    *(undefined8 *)(lVar16 + 0x108) = uVar17;
    func_0x0349d638(lVar16 + 0x108,uVar17);
    plVar18 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e66ad8);
    Random_Random(plVar18,0x25,0);
    fVar15 = _UNK_0159d8dc;
    fVar14 = _UNK_0159d8d4;
    fVar13 = _UNK_0159d83c;
    fVar12 = _UNK_0159d828;
    fVar11 = _UNK_0159d820;
    fVar10 = _UNK_0159d79c;
    fVar9 = _UNK_0159d4e8;
    fVar8 = _UNK_0159d148;
    fVar7 = _UNK_0159d08c;
    fVar6 = _UNK_0159cf54;
    fVar5 = _UNK_0159ce00;
    fVar4 = _UNK_0159c994;
    fVar3 = _UNK_0159c854;
    uVar24 = 0;
    do {
      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
      Texture2D_Texture2D(lVar16,0x30,0x30,4,0,0);
      if (lVar16 == 0) goto LAB_03623354;
      Texture_172(lVar16,1,0);
      Object+MarshalledUnityObject_172(lVar16,0x34,0);
      Object+MarshalledUnityObject_4(lVar16,*(undefined8 *)PTR_DAT_07e66af0,0);
      lVar19 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x900);
      if (plVar18 == (long *)0x0) goto LAB_03623354;
      dVar32 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
      fVar40 = (float)dVar32 * 50.0;
      dVar32 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
      fVar39 = (float)dVar32 * 50.0;
      dVar32 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
      dVar33 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
      lVar26 = 0;
      lVar23 = 0;
      lVar21 = lVar19 + 0x20;
      do {
        fVar27 = (float)(int)lVar23;
        lVar25 = 0;
        fVar28 = (fVar27 + 0.5) / 48.0;
        fVar36 = fVar28 + fVar28 + -1.0;
        fVar34 = fVar36 - ((float)dVar33 * fVar7 + 0.25);
        fVar28 = fVar34 * fVar34;
        do {
          fVar42 = (float)(int)lVar25;
          fVar29 = (fVar42 + 0.5) / 48.0;
          fVar41 = fVar29 + fVar29 + -1.0;
          fVar34 = (float)func_0x07a3c400(fVar36,SUB41(fVar41,0),fVar34);
          func_0x07a3c330(&fStack_a4,&fStack_a8);
          fVar29 = (float)Mathf_PerlinNoise(fVar40 + fStack_a8 * fVar11,
                                          SUB41(fVar39 + fStack_a4 * fVar11,0),0);
          fVar42 = (float)Mathf_PerlinNoise(fVar40 + fVar42 * fVar15,SUB41(fVar39 + fVar27 * fVar15,0)
                                          ,0);
          fVar30 = (float)Mathf_PerlinNoise(fVar39 + (float)(int)lVar25 / 4.0,
                                          SUB41(fVar40 + (float)(int)lVar23 / 4.0,0),0);
          if (lVar19 == 0) goto LAB_03623354;
          if ((ulong)*(uint *)(lVar19 + 0x18) <= (ulong)(lVar26 + lVar25)) goto LAB_03623358;
          fVar34 = (float)func_0x07a3c340(fVar34 * 5.0 + (float)(int)uVar24);
          fVar35 = fVar41 - ((float)dVar32 * fVar8 + fVar13);
          fVar41 = SQRT(fVar36 * fVar36 + fVar41 * fVar41);
          fVar29 = fVar29 * fVar8 + fVar6 + fVar34 * fVar5;
          fVar37 = 1.0 - fVar41 / fVar29;
          fVar34 = 1.0;
          if (fVar37 <= 1.0) {
            fVar34 = fVar37;
          }
          fVar38 = 0.0;
          if (0.0 <= fVar37) {
            fVar38 = fVar34;
          }
          fVar37 = (1.0 - fVar38) * fVar14 + fVar3;
          fVar34 = SQRT(fVar28 + fVar35 * fVar35) / fVar10 + 1.0;
          fVar35 = fVar37 * fVar3;
          if (fVar42 <= fVar4) {
            fVar35 = fVar37;
          }
          fVar42 = 1.0;
          if (fVar34 <= 1.0) {
            fVar42 = fVar34;
          }
          fVar37 = 0.0;
          if (0.0 <= fVar34) {
            fVar37 = fVar42 * _UNK_0159cd6c;
          }
          fVar35 = (fVar30 * fVar9 + fVar12) * fVar35;
          fVar34 = fVar35 * _UNK_0159dc30;
          fVar42 = (fVar29 - fVar41) * 48.0 * _UNK_0159dc30;
          fVar35 = fVar35 + fVar37 * fVar38;
          fVar29 = 1.0;
          if (fVar42 <= 1.0) {
            fVar29 = fVar42;
          }
          fVar30 = _UNK_0159ce0c;
          if (fVar35 <= _UNK_0159ce0c) {
            fVar30 = fVar35;
          }
          iVar1 = -(uint)(fVar35 < 0.0);
          iVar2 = -(uint)(fVar42 < 0.0);
          fVar42 = (fVar30 / _UNK_0159ce0c) * 255.0;
          fVar29 = fVar29 * 255.0;
          fVar42 = (float)CONCAT13((byte)((uint)fVar42 >> 0x18) & ~(byte)((uint)iVar1 >> 0x18),
                                   CONCAT12((byte)((uint)fVar42 >> 0x10) &
                                            ~(byte)((uint)iVar1 >> 0x10),
                                            CONCAT11((byte)((uint)fVar42 >> 8) &
                                                     ~(byte)((uint)iVar1 >> 8),
                                                     SUB41(fVar42,0) & ~(byte)iVar1)));
          uVar31 = (uint)fVar42;
          *(uint *)(lVar21 + lVar25 * 4) =
               (int)(float)(CONCAT17((byte)((uint)fVar29 >> 0x18) & ~(byte)((uint)iVar2 >> 0x18),
                                     CONCAT16((byte)((uint)fVar29 >> 0x10) &
                                              ~(byte)((uint)iVar2 >> 0x10),
                                              CONCAT15((byte)((uint)fVar29 >> 8) &
                                                       ~(byte)((uint)iVar2 >> 8),
                                                       CONCAT14(SUB41(fVar29,0) & ~(byte)iVar2,
                                                                fVar42)))) >> 0x20) << 0x18 |
               (uVar31 & 0xff) << 0x10 | (uVar31 & 0xff) << 8 | uVar31 & 0xff;
          lVar25 = lVar25 + 1;
        } while (lVar25 != 0x30);
        lVar23 = lVar23 + 1;
        lVar26 = lVar26 + 0x30;
        lVar21 = lVar21 + 0xc0;
      } while (lVar23 != 0x30);
      Texture2D_SetPixels32(lVar16,lVar19,0);
      Texture2D_Apply(lVar16,0,1,0);
      plVar22 = (long *)PTR_DAT_07e669e0;
      lVar19 = *(long *)PTR_DAT_07e669e0;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x0349d814();
        lVar19 = *plVar22;
      }
      lVar19 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x108);
      if (lVar19 == 0) goto LAB_03623354;
      if (*(uint *)(lVar19 + 0x18) <= uVar24) goto LAB_03623358;
      plVar20 = (long *)(lVar19 + uVar24 * 8 + 0x20);
      *plVar20 = lVar16;
      func_0x0349d638(plVar20,lVar16);
      uVar24 = uVar24 + 1;
    } while (uVar24 != 4);
    lVar16 = *plVar22;
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
    lVar16 = *plVar22;
  }
  lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x108);
  uVar31 = Random+State_Range(0,4,0);
  if (lVar16 != 0) {
    if (uVar31 < *(uint *)(lVar16 + 0x18)) {
      return *(undefined8 *)(lVar16 + (long)(int)uVar31 * 8 + 0x20);
    }
LAB_03623358:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_03623354:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Halo :: public static void Halo(Vector3 at, float size, Color c, float life, float peak = 1, float rise = 0.15, Texture2D tex = null, Vector3 v = null, float grow = 0, float rotation = 0) { }
/* WARNING: Possible PIC construction at 0x0361fdc8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0361fdcc) */
/* WARNING: Removing unreachable block (ram,0x0361fdd8) */
/* WARNING: Removing unreachable block (ram,0x0361fddc) */
/* WARNING: Removing unreachable block (ram,0x0361fe24) */
/* WARNING: Removing unreachable block (ram,0x0361fe38) */
/* WARNING: Removing unreachable block (ram,0x0361fe8c) */
/* WARNING: Removing unreachable block (ram,0x0361feac) */
/* WARNING: Removing unreachable block (ram,0x0361ff18) */
/* WARNING: Removing unreachable block (ram,0x04d02eec) */
/* WARNING: Removing unreachable block (ram,0x04d02f50) */
/* WARNING: Removing unreachable block (ram,0x04d02f28) */
/* WARNING: Removing unreachable block (ram,0x04d02f54) */
/* WARNING: Removing unreachable block (ram,0x04d02f34) */
/* WARNING: Removing unreachable block (ram,0x0361febc) */

void WorldFx+Spark_Halo(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  
  puVar1 = PTR_DAT_07e669e0;
  if ((bRam0000000008307514 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307514 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) != 0) {
    if (0x77 < *(int *)(**(long **)(lVar2 + 0xb8) + 0x18)) {
      return;
    }
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    lVar2 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
    WorldFx+Spark_Spark(lVar2,0);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = Object+MarshalledUnityObject_op_Implicit(param_1,0);
    if ((uVar3 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_1 = WorldFx+Spark_408();
    }
    if (lVar2 != 0) {
      puVar4 = (undefined8 *)(lVar2 + 0x10);
      *puVar4 = param_1;
      if (iRam0000000008537d10 != 0) {
        func_0x035bfd70(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                        ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Hex :: private static Color Hex(int h) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Hex(undefined4 param_1)

{
  ulong uVar1;
  
  uVar1 = NEON_ushl(CONCAT44(param_1,param_1),_UNK_015a4f38,4);
  NEON_scvtf(uVar1 & 0xff000000ff,4);
  return;
}
//## WorldFx+Spark.Lin :: private static Color Lin(Color c) { }
undefined4 WorldFx+Spark_Lin(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Mathf_GammaToLinearSpace(0);
  Mathf_GammaToLinearSpace(param_2,0);
  Mathf_GammaToLinearSpace(param_3,0);
  return uVar1;
}
//## WorldFx+Spark.Load :: private static void Load() { }
void WorldFx+Spark_Load(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  
  puVar4 = PTR_DAT_07e669e0;
  if ((bRam0000000008307507 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66588);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65e60);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66a38);
    func_0x0349d694(PTR_DAT_07e66a40);
    func_0x0349d694(PTR_DAT_07e66a48);
    func_0x0349d694(PTR_DAT_07e66a50);
    func_0x0349d694(PTR_DAT_07e66a58);
    func_0x0349d694(PTR_DAT_07e66a60);
    bRam0000000008307507 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar10 = *(long *)puVar4;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar4;
  }
  uVar16 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
  puVar9 = PTR_DAT_07e66a60;
  puVar8 = PTR_DAT_07e66a50;
  puVar7 = PTR_DAT_07e66a48;
  puVar6 = PTR_DAT_07e66a40;
  puVar5 = PTR_DAT_07e66a38;
  puVar3 = PTR_DAT_07e65e60;
  if ((uVar11 & 1) == 0) {
    uVar16 = Resources_Load(*(undefined8 *)PTR_DAT_07e66a58,*(undefined8 *)PTR_DAT_07e65e60);
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814(lVar10);
      lVar10 = *(long *)puVar4;
    }
    puVar12 = (undefined8 *)(*(long *)(lVar10 + 0xb8) + 8);
    *puVar12 = uVar16;
    func_0x0349d638(puVar12,uVar16);
    uVar16 = Resources_Load(*(undefined8 *)puVar8,*(undefined8 *)puVar3);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
    *puVar12 = uVar16;
    func_0x0349d638(puVar12,uVar16);
    uVar16 = Resources_Load(*(undefined8 *)puVar9,*(undefined8 *)puVar3);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *puVar12 = uVar16;
    func_0x0349d638(puVar12,uVar16);
    uVar16 = Resources_Load(*(undefined8 *)puVar7,*(undefined8 *)puVar3);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
    *puVar12 = uVar16;
    func_0x0349d638(puVar12,uVar16);
    uVar16 = Resources_Load(*(undefined8 *)puVar5,*(undefined8 *)puVar3);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
    *puVar12 = uVar16;
    func_0x0349d638(puVar12,uVar16);
    uVar16 = WorldFx+Spark_GlossBubble(0x60);
    puVar12 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x30);
    *puVar12 = uVar16;
    func_0x0349d638(puVar12,uVar16);
    uVar16 = Shader_Find(*(undefined8 *)puVar6,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar2);
    }
    uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
    if ((uVar11 & 1) != 0) {
      lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66588);
      Material_Material(lVar10,uVar16,0);
      if (lVar10 == 0) goto LAB_0361d70c;
      Object+MarshalledUnityObject_172(lVar10,0x34,0);
      lVar13 = *(long *)puVar4;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar4;
      }
      plVar14 = (long *)(*(long *)(lVar13 + 0xb8) + 0x50);
      *plVar14 = lVar10;
      func_0x0349d638(plVar14,lVar10);
    }
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar4;
    }
    uVar16 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x50);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar2);
    }
    uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
    if ((uVar11 & 1) != 0) {
      lVar10 = *(long *)puVar4;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar4;
      }
      uVar16 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x78);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
      if ((uVar11 & 1) != 0) {
        lVar10 = *(long *)puVar4;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar4;
        }
        lVar13 = *(long *)(lVar10 + 0xb8);
        lVar10 = *(long *)(lVar13 + 0x50);
        if (lVar10 != 0) {
          lVar15 = *(long *)(lVar13 + 0x78);
          uVar1 = *(undefined4 *)(lVar13 + 0xb8);
          if ((bRam000000000831aefe & 1) == 0) {
            func_0x0349d694(PTR_DAT_07f017a0,uVar1,lVar15,0);
            func_0x0349d694(PTR_DAT_07f01780);
            func_0x0349d694(PTR_DAT_07e66588);
            bRam000000000831aefe = 1;
          }
          puVar4 = PTR_DAT_07f01780;
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar13 = *(long *)(lVar10 + 0x10);
          if (lVar13 == 0) {
            ThrowHelper_ThrowNullReferenceException(lVar10,0);
          }
          if (*(long *)(*(long *)puVar4 + 0x38) == 0) {
            func_0x034d6de8();
          }
          uVar16 = 0;
          if (lVar15 != 0) {
            uVar16 = *(undefined8 *)(lVar15 + 0x10);
          }
          if (*(int *)(*(long *)PTR_DAT_07e66588 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (pcRam000000000831b028 == (code *)0x0) {
            pcRam000000000831b028 = (code *)func_0x0349d650(&UNK_01588666);
          }
                    /* WARNING: Could not recover jumptable at 0x073bbd84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831b028)(lVar13,uVar1,uVar16);
          return;
        }
LAB_0361d70c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
  return;
}
//## WorldFx+Spark.MakeTex :: private static Texture2D MakeTex(int n, Func<Single, Single, Single> alpha) { }
long WorldFx+Spark_MakeTex(uint param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  double dStack_a8;
  
  puVar3 = PTR_DAT_07e65a18;
  if ((bRam0000000008307511 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307511 = 1;
  }
  lVar4 = func_0x0349d930(*(undefined8 *)puVar3);
  Texture2D_Texture2D(lVar4,param_1,param_1,4,1,0);
  puVar3 = PTR_DAT_07e65a10;
  if (lVar4 == 0) {
LAB_0361e7d0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Texture_172(lVar4,1,0);
  Object+MarshalledUnityObject_172(lVar4,0x34,0);
  lVar5 = func_0x0349d784(*(undefined8 *)puVar3,param_1 * param_1);
  puVar3 = PTR_DAT_07e64368;
  if (0 < (int)param_1) {
    uVar6 = 0;
    uVar7 = 0;
    do {
      if (param_2 == 0) goto LAB_0361e7d0;
      lVar9 = uVar6 << 0x20;
      uVar8 = 0;
      fVar10 = ((float)(int)uVar7 + 0.5) / (float)(int)param_1;
      do {
        fVar11 = ((float)(int)uVar8 + 0.5) / (float)(int)param_1;
        fVar12 = (float)(**(code **)(param_2 + 0x18))
                                  (fVar11 + fVar11 + -1.0,fVar10 + fVar10 + -1.0,
                                   *(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28));
        fVar11 = 1.0;
        if (fVar12 <= 1.0) {
          fVar11 = fVar12;
        }
        fVar15 = 0.0;
        if (0.0 <= fVar12) {
          fVar15 = fVar11 * 255.0;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(puVar3);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar14 = (double)fVar15;
        dVar13 = (double)func_0x07a3c350(dVar14,&dStack_a8);
        if (0.0 <= fVar15) {
          if (dVar13 == 0.5) {
            dVar13 = 1.0;
            goto LAB_0361e6ec;
          }
          dVar14 = (double)(long)(dVar14 + 0.5);
        }
        else if (dVar13 == -0.5) {
          dVar13 = -1.0;
LAB_0361e6ec:
          dVar14 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar14 = dStack_a8 + dVar13;
          }
        }
        else {
          dVar14 = (double)(long)(dVar14 + -0.5);
        }
        if (lVar5 == 0) goto LAB_0361e7d0;
        if ((ulong)*(uint *)(lVar5 + 0x18) <= uVar6 + uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar1 = lVar9 >> 0x1e;
        uVar8 = uVar8 + 1;
        lVar9 = lVar9 + 0x100000000;
        uVar2 = 0xffffff;
        if (dVar14 != INFINITY) {
          uVar2 = (int)dVar14 << 0x18 | 0xffffff;
        }
        *(uint *)(lVar5 + lVar1 + 0x20) = uVar2;
      } while (param_1 != uVar8);
      uVar7 = uVar7 + 1;
      uVar6 = (ulong)((int)uVar6 + param_1);
    } while (uVar7 != param_1);
  }
  Texture2D_SetPixels32(lVar4,lVar5,0);
  Texture2D_Apply(lVar4,1,1,0);
  return lVar4;
}
//## WorldFx+Spark.Mist :: public static void Mist(Vector3 at, Vector3 nose, float size, string look = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Mist(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,undefined8 param_8)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  char cVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fStack_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar7 = PTR_DAT_07e669e0;
  if ((bRam0000000008307528 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66b28);
    func_0x0349d694(PTR_DAT_07e66b60);
    bRam0000000008307528 = 1;
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = WorldFx+Spark_164();
  if ((uVar10 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  fVar19 = (float)Random+State_40(0);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar6 = PTR_DAT_07e66a70;
  puVar4 = PTR_DAT_07e65320;
  puVar5 = PTR_DAT_07e643e8;
  fVar3 = _UNK_0159dae4;
  fVar39 = _UNK_0159da40;
  fVar38 = _UNK_0159d834;
  fVar26 = _UNK_0159d4f0;
  fVar29 = _UNK_0159d4e8;
  fVar2 = _UNK_0159d148;
  fVar24 = _UNK_0159ce00;
  iVar18 = -0x7ffffff8;
  if ((float)(int)(fVar19 * 3.0) != INFINITY) {
    iVar18 = (int)(fVar19 * 3.0) + 8;
  }
  if (0 < iVar18) {
    fVar19 = param_7 * _UNK_0159ccd4;
    do {
      lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar11,0);
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar11 == 0) goto LAB_0362975c;
      *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
      func_0x0349d638();
      fVar20 = (float)Random+State_40(0);
      uVar17 = 0xe8f3f7;
      if (0.5 <= fVar20) {
        uVar17 = 0xcfe6ee;
      }
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar20 = (float)(uVar17 >> 8 & 0xf7) / 255.0;
      fVar32 = (float)(uVar17 & 0xff) / 255.0;
      uVar34 = 0x3f800000;
      uVar21 = WorldFx+Spark_Lin((float)(uVar17 >> 0x10) / 255.0);
      *(undefined4 *)(lVar11 + 0x18) = uVar21;
      *(float *)(lVar11 + 0x1c) = fVar20;
      *(float *)(lVar11 + 0x20) = fVar32;
      *(undefined4 *)(lVar11 + 0x24) = uVar34;
      *(undefined4 *)(lVar11 + 0x28) = 0x3f333333;
      fVar20 = (float)Random+State_40(0);
      *(float *)(lVar11 + 0x2c) = fVar20 * fVar38 + fVar20 * fVar38;
      fVar20 = (float)Random+State_40(0);
      fVar32 = (float)Random+State_40(0);
      fVar40 = param_3 + (fVar32 + -0.5) * param_7;
      fVar32 = param_1 + (fVar20 + -0.5) * param_7 * fVar26;
      fVar22 = (float)Random+State_40(0);
      cVar9 = cRam00000000083073f5;
      fVar22 = fVar22 * fVar2;
      fVar20 = 1.0;
      if (fVar22 <= 1.0) {
        fVar20 = fVar22;
      }
      fVar31 = 0.0;
      if (0.0 <= fVar22) {
        fVar31 = fVar20;
      }
      *(float *)(lVar11 + 0x30) = param_4 + (fVar32 - param_4) * fVar31;
      *(float *)(lVar11 + 0x34) = param_5 + ((param_2 + 0.0) - param_5) * fVar31;
      *(float *)(lVar11 + 0x38) = param_6 + (fVar40 - param_6) * fVar31;
      if (cVar9 == '\0') {
        func_0x0349d694(puVar5);
        cRam00000000083073f5 = '\x01';
      }
      uVar27 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
      fVar20 = (float)Random+State_40(0);
      fVar20 = fVar20 * fVar29 + fVar3;
      *(ulong *)(lVar11 + 0x48) =
           CONCAT44((float)((ulong)uVar27 >> 0x20) * param_7 * fVar20,
                    (float)uVar27 * param_7 * fVar20);
      fVar20 = (float)Random+State_40(0);
      uVar27 = *(undefined8 *)puVar4;
      uStack_a8 = 0;
      fVar20 = fVar20 * fVar24 + fVar29;
      *(float *)(lVar11 + 0x50) = fVar20;
      *(float *)(lVar11 + 0x54) = fVar20;
      *(float *)(lVar11 + 0x44) = (fVar40 - *(float *)(lVar11 + 0x38)) / fVar20;
      *(ulong *)(lVar11 + 0x3c) =
           CONCAT44(((param_2 + 0.0) - (float)((ulong)*(undefined8 *)(lVar11 + 0x30) >> 0x20)) /
                    fVar20,(fVar32 - (float)*(undefined8 *)(lVar11 + 0x30)) / fVar20);
      func_0x050a1d40(fVar19,&uStack_a8,uVar27);
      uVar27 = *(undefined8 *)puVar4;
      uStack_b0 = 0;
      *(undefined8 *)(lVar11 + 0x68) = uStack_a8;
      func_0x050a1d40(0,&uStack_b0,uVar27);
      uVar27 = *(undefined8 *)puVar4;
      uStack_b8 = 0;
      *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
      func_0x050a1d40(fVar39,&uStack_b8,uVar27);
      lVar14 = *(long *)puVar7;
      *(undefined8 *)(lVar11 + 0x78) = uStack_b8;
      lVar14 = **(long **)(lVar14 + 0xb8);
      if (lVar14 == 0) goto LAB_0362975c;
      lVar12 = *(long *)(lVar14 + 0x10);
      lVar15 = *(long *)puVar6;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar12 == 0) goto LAB_0362975c;
      uVar17 = *(uint *)(lVar14 + 0x18);
      if (uVar17 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar14 + 0x18) = uVar17 + 1;
        plVar13 = (long *)(lVar12 + (long)(int)uVar17 * 8 + 0x20);
        *plVar13 = lVar11;
        func_0x0349d638(plVar13,lVar11);
      }
      else {
        func_0x04d02eec(lVar14,lVar11,
                        *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
  WorldFx+Spark_Spark(lVar11,0);
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (lVar11 != 0) {
    *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
    func_0x0349d638((undefined8 *)(lVar11 + 0x10));
    uVar35 = 0x3f800000;
    uVar21 = _UNK_0159d658;
    uVar34 = _UNK_0159cc34;
    uVar23 = WorldFx+Spark_Lin(_UNK_0159d3c4);
    *(undefined4 *)(lVar11 + 0x18) = uVar23;
    *(undefined4 *)(lVar11 + 0x1c) = uVar21;
    *(undefined4 *)(lVar11 + 0x20) = uVar34;
    *(undefined4 *)(lVar11 + 0x24) = uVar35;
    *(undefined4 *)(lVar11 + 0x28) = 0x3eb33333;
    fVar24 = (float)Random+State_40(0);
    cVar9 = cRam00000000083073f1;
    fVar19 = _UNK_0159d834;
    *(float *)(lVar11 + 0x2c) = fVar24 * _UNK_0159d834 + fVar24 * _UNK_0159d834;
    if (cVar9 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    cVar9 = cRam00000000083073f5;
    puVar4 = PTR_DAT_07e640a8;
    uVar27 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x18);
    *(float *)(lVar11 + 0x38) =
         param_3 + *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0x20) * param_7 *
                   _UNK_0159d270;
    *(ulong *)(lVar11 + 0x30) =
         CONCAT44(param_2 + (float)((ulong)uVar27 >> 0x20) * param_7 * 0.05,
                  param_1 + (float)uVar27 * param_7 * 0.05);
    cVar16 = '\x01';
    if (cVar9 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f5 = '\x01';
      cVar16 = cRam00000000083073f1;
    }
    uVar27 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *(ulong *)(lVar11 + 0x48) =
         CONCAT44((float)((ulong)uVar27 >> 0x20) * param_7 * 0.4,(float)uVar27 * param_7 * 0.4);
    if (cVar16 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    puVar6 = PTR_DAT_07e65320;
    fVar2 = _UNK_0159d78c;
    fVar24 = _UNK_0159c990;
    uVar28 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    fVar29 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
    uStack_a8 = 0;
    *(undefined8 *)(lVar11 + 0x50) = 0x3f3333333f333333;
    uVar27 = *(undefined8 *)puVar6;
    *(ulong *)(lVar11 + 0x3c) =
         CONCAT44((float)((ulong)uVar28 >> 0x20) * param_7 * 0.3,(float)uVar28 * param_7 * 0.3);
    *(float *)(lVar11 + 0x44) = fVar29 * param_7 * fVar2;
    func_0x050a1d40(param_7 * fVar24,&uStack_a8,uVar27);
    uVar27 = *(undefined8 *)puVar6;
    uStack_b0 = 0;
    *(undefined8 *)(lVar11 + 0x68) = uStack_a8;
    func_0x050a1d40(0,&uStack_b0,uVar27);
    uVar27 = *(undefined8 *)puVar6;
    uStack_b8 = 0;
    *(undefined8 *)(lVar11 + 0x70) = uStack_b0;
    func_0x050a1d40(_UNK_0159d994,&uStack_b8,uVar27);
    lVar14 = *(long *)puVar7;
    *(undefined8 *)(lVar11 + 0x78) = uStack_b8;
    puVar8 = PTR_DAT_07e66a70;
    lVar14 = **(long **)(lVar14 + 0xb8);
    if (lVar14 != 0) {
      lVar12 = *(long *)(lVar14 + 0x10);
      lVar15 = *(long *)PTR_DAT_07e66a70;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar12 != 0) {
        uVar17 = *(uint *)(lVar14 + 0x18);
        if (uVar17 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar17 + 1;
          plVar13 = (long *)(lVar12 + (long)(int)uVar17 * 8 + 0x20);
          *plVar13 = lVar11;
          func_0x0349d638(plVar13,lVar11);
        }
        else {
          func_0x04d02eec(lVar14,lVar11,
                          *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
        }
        uVar27 = _UNK_015a3588;
        uVar35 = _UNK_0159dc48;
        uVar23 = _UNK_0159da50;
        fVar20 = _UNK_0159d824;
        fVar3 = _UNK_0159d59c;
        fVar39 = _UNK_0159d4f0;
        fVar38 = _UNK_0159d468;
        uVar34 = _UNK_0159d158;
        uVar21 = _UNK_0159ce04;
        fVar26 = _UNK_0159ce00;
        fVar29 = _UNK_0159c9a0;
        iVar18 = 3;
        do {
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar32 = (float)Random+State_40(0);
          lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
          WorldFx+Spark_Spark(lVar11,0);
          if (lVar11 == 0) goto LAB_0362975c;
          *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
          func_0x0349d638((undefined8 *)(lVar11 + 0x10));
          uVar36 = 0x3f800000;
          uVar30 = uVar34;
          uVar33 = uVar35;
          uVar25 = WorldFx+Spark_Lin(uVar23);
          *(undefined4 *)(lVar11 + 0x18) = uVar25;
          *(undefined4 *)(lVar11 + 0x1c) = uVar30;
          cVar9 = cRam00000000083073f1;
          *(undefined4 *)(lVar11 + 0x20) = uVar33;
          *(undefined4 *)(lVar11 + 0x24) = uVar36;
          *(undefined8 *)(lVar11 + 0x28) = uVar27;
          if (cVar9 == '\0') {
            func_0x0349d694(puVar4);
            cRam00000000083073f1 = '\x01';
          }
          cVar9 = cRam00000000083073f5;
          uVar28 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
          fVar22 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
          *(ulong *)(lVar11 + 0x30) =
               CONCAT44(param_2 + (float)((ulong)uVar28 >> 0x20) * param_7 * 0.03,
                        param_1 + (float)uVar28 * param_7 * 0.03);
          *(float *)(lVar11 + 0x38) = param_3 + fVar22 * param_7 * fVar20;
          if (cVar9 == '\0') {
            func_0x0349d694(puVar5);
            cRam00000000083073f5 = '\x01';
          }
          uVar28 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
          fVar22 = (float)Random+State_40(0);
          fVar22 = fVar22 * fVar20 + fVar26;
          *(ulong *)(lVar11 + 0x48) =
               CONCAT44((float)((ulong)uVar28 >> 0x20) * param_7 * fVar22,
                        (float)uVar28 * param_7 * fVar22);
          func_0x07a3c330(fVar32 * fVar19 + fVar32 * fVar19,&fStack_bc,&fStack_c0);
          fVar22 = fStack_bc;
          fVar32 = fStack_c0;
          fVar40 = (float)Random+State_40(0);
          if (cRam00000000083073f1 == '\0') {
            func_0x0349d694(puVar4);
            cRam00000000083073f1 = '\x01';
          }
          fVar31 = fVar40 * fVar29 + fVar29;
          fVar37 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
          uVar28 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
          fVar40 = (float)Random+State_40(0);
          fVar40 = fVar40 * fVar39 + fVar3;
          *(ulong *)(lVar11 + 0x3c) =
               CONCAT44(param_7 * 0.0 * fVar31 + (float)((ulong)uVar28 >> 0x20) * param_7 * fVar40,
                        fVar32 * param_7 * fVar31 + (float)uVar28 * param_7 * fVar40);
          *(float *)(lVar11 + 0x44) = fVar22 * param_7 * fVar31 + fVar37 * param_7 * fVar40;
          fVar32 = (float)Random+State_40(0);
          uVar28 = *(undefined8 *)puVar6;
          uStack_a8 = 0;
          fVar32 = fVar32 * 0.25 + fVar38;
          *(float *)(lVar11 + 0x50) = fVar32;
          *(float *)(lVar11 + 0x54) = fVar32;
          func_0x050a1d40(param_7 * 8.0,&uStack_a8,uVar28);
          uVar28 = *(undefined8 *)puVar6;
          uStack_b0 = 0;
          *(undefined8 *)(lVar11 + 0x70) = uStack_a8;
          func_0x050a1d40(uVar21,&uStack_b0,uVar28);
          lVar14 = *(long *)puVar7;
          *(undefined8 *)(lVar11 + 0x78) = uStack_b0;
          lVar14 = **(long **)(lVar14 + 0xb8);
          if (lVar14 == 0) goto LAB_0362975c;
          lVar12 = *(long *)(lVar14 + 0x10);
          lVar15 = *(long *)puVar8;
          *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
          if (lVar12 == 0) goto LAB_0362975c;
          uVar17 = *(uint *)(lVar14 + 0x18);
          if (uVar17 < *(uint *)(lVar12 + 0x18)) {
            *(uint *)(lVar14 + 0x18) = uVar17 + 1;
            plVar13 = (long *)(lVar12 + (long)(int)uVar17 * 8 + 0x20);
            *plVar13 = lVar11;
            func_0x0349d638(plVar13,lVar11);
          }
          else {
            func_0x04d02eec(lVar14,lVar11,
                            *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
          iVar18 = iVar18 + -1;
        } while (iVar18 != 0);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar19 = (float)Random+State_40(0);
        if (_UNK_0159da40 <= fVar19) {
          return;
        }
        uVar10 = String+ProbabilisticMap_op_Equality(param_8,*(undefined8 *)PTR_DAT_07e66b28,0);
        if ((uVar10 & 1) == 0) {
          uVar10 = String+ProbabilisticMap_op_Equality(param_8,*(undefined8 *)PTR_DAT_07e66b60,0);
          uVar17 = 0x7a3a1c;
          if ((uVar10 & 1) == 0) {
            uVar17 = 0x3b3326;
          }
        }
        else {
          uVar17 = 0x2b2622;
        }
        lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
        WorldFx+Spark_Spark(lVar11,0);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (lVar11 != 0) {
          *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
          func_0x0349d638((undefined8 *)(lVar11 + 0x10));
          fVar19 = (float)(uVar17 >> 8 & 0x3f) / 255.0;
          fVar29 = (float)(uVar17 & 0x3e) / 255.0;
          uVar34 = 0x3f800000;
          uVar21 = WorldFx+Spark_Lin((float)(uVar17 >> 0x10) / 255.0);
          *(undefined4 *)(lVar11 + 0x18) = uVar21;
          *(float *)(lVar11 + 0x1c) = fVar19;
          uVar27 = _UNK_015a3d60;
          *(float *)(lVar11 + 0x20) = fVar29;
          *(undefined4 *)(lVar11 + 0x24) = uVar34;
          *(undefined8 *)(lVar11 + 0x28) = uVar27;
          fVar29 = (float)Random+State_40(0);
          fVar26 = (float)Random+State_40(0);
          fVar19 = _UNK_0159ccd4;
          *(undefined4 *)(lVar11 + 0x3c) = 0;
          fVar38 = (float)_UNK_015a25c0;
          uVar10 = (ulong)_UNK_015a25c0 >> 0x20;
          fVar39 = (float)_UNK_015a25c8;
          uVar1 = (ulong)_UNK_015a25c8 >> 0x20;
          *(float *)(lVar11 + 0x30) = param_1 + (fVar29 + -0.5) * param_7 * fVar19;
          *(float *)(lVar11 + 0x34) = param_2 + 0.0;
          *(float *)(lVar11 + 0x38) = param_3 + (fVar26 + -0.5) * param_7 * fVar19;
          *(ulong *)(lVar11 + 0x48) = CONCAT44((float)uVar1 * param_7,fVar39 * param_7);
          *(ulong *)(lVar11 + 0x40) = CONCAT44((float)uVar10 * param_7,fVar38 * param_7);
          fVar29 = (float)Random+State_40(0);
          uVar27 = *(undefined8 *)puVar6;
          uStack_a8 = 0;
          fVar19 = fVar29 * fVar2 + fVar19;
          *(float *)(lVar11 + 0x50) = fVar19;
          *(float *)(lVar11 + 0x54) = fVar19;
          func_0x050a1d40(param_7 * 5.0,&uStack_a8,uVar27);
          uVar27 = *(undefined8 *)puVar6;
          uStack_b0 = 0;
          *(undefined8 *)(lVar11 + 0x70) = uStack_a8;
          func_0x050a1d40(fVar24,&uStack_b0,uVar27);
          lVar14 = *(long *)puVar7;
          *(undefined8 *)(lVar11 + 0x78) = uStack_b0;
          lVar14 = **(long **)(lVar14 + 0xb8);
          if (lVar14 != 0) {
            lVar12 = *(long *)(lVar14 + 0x10);
            lVar15 = *(long *)puVar8;
            *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
            if (lVar12 != 0) {
              uVar17 = *(uint *)(lVar14 + 0x18);
              if (uVar17 < *(uint *)(lVar12 + 0x18)) {
                *(uint *)(lVar14 + 0x18) = uVar17 + 1;
                plVar13 = (long *)(lVar12 + (long)(int)uVar17 * 8 + 0x20);
                *plVar13 = lVar11;
                func_0x0349d638(plVar13,lVar11);
                return;
              }
              func_0x04d02eec(lVar14,lVar11,
                              *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              return;
            }
          }
        }
      }
    }
  }
LAB_0362975c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Note :: public static void Note(Vector3 at, float size, Color c, float life, Vector3 v, int shape, float swayAmp, float swayHz, float glow = 0.35) { }
/* WARNING: Possible PIC construction at 0x0361f150: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0361f210: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0361f33c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0361f250: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0361f214) */
/* WARNING: Removing unreachable block (ram,0x0361f154) */
/* WARNING: Removing unreachable block (ram,0x0361f1cc) */
/* WARNING: Removing unreachable block (ram,0x0361f1ec) */
/* WARNING: Removing unreachable block (ram,0x0361f23c) */
/* WARNING: Removing unreachable block (ram,0x0361f1fc) */
/* WARNING: Removing unreachable block (ram,0x0361f340) */
/* WARNING: Removing unreachable block (ram,0x0361f384) */
/* WARNING: Removing unreachable block (ram,0x0361f388) */
/* WARNING: Removing unreachable block (ram,0x0361f408) */
/* WARNING: Removing unreachable block (ram,0x0361f428) */
/* WARNING: Removing unreachable block (ram,0x0361f470) */
/* WARNING: Removing unreachable block (ram,0x04d02eec) */
/* WARNING: Removing unreachable block (ram,0x04d02f50) */
/* WARNING: Removing unreachable block (ram,0x04d02f28) */
/* WARNING: Removing unreachable block (ram,0x04d02f54) */
/* WARNING: Removing unreachable block (ram,0x04d02f34) */
/* WARNING: Removing unreachable block (ram,0x0361f438) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Note(int param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float fVar6;
  float extraout_s0;
  float in_stack_00000028;
  
  puVar2 = PTR_DAT_07e669e0;
  if ((bRam000000000830750f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830750f = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  if (**(long **)(lVar3 + 0xb8) != 0) {
    if (0x76 < *(int *)(**(long **)(lVar3 + 0xb8) + 0x18)) {
      return;
    }
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    Random+State_40(0);
    fVar6 = (float)Random+State_40(0);
    Random+State_40(0);
    if (in_stack_00000028 <= 0.0) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar3,0);
      iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
      if (param_1 == 1) {
        if (iVar1 == 0) {
          func_0x0349d814();
        }
        uVar4 = WorldFx+Spark_408();
      }
      else if (param_1 == 2) {
        if (iVar1 == 0) {
          func_0x0349d814();
        }
        uVar4 = WorldFx+Spark_408();
      }
      else if (param_1 == 3) {
        if (iVar1 == 0) {
          func_0x0349d814();
        }
        uVar4 = WorldFx+Spark_408();
      }
      else {
        if (iVar1 == 0) {
          func_0x0349d814();
        }
        uVar4 = WorldFx+Spark_408();
      }
      if (lVar3 != 0) {
        puVar5 = (undefined8 *)(lVar3 + 0x10);
        *puVar5 = uVar4;
        fVar6 = fVar6 + -0.5;
        goto code_r0x0349d638;
      }
    }
    else {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar3,0);
      uVar4 = WorldFx+Spark_408();
      if (lVar3 != 0) {
        puVar5 = (undefined8 *)(lVar3 + 0x10);
        *puVar5 = uVar4;
        fVar6 = extraout_s0;
code_r0x0349d638:
        if (iRam0000000008537d10 != 0) {
          func_0x035bfd70(fVar6,1L << ((ulong)puVar5 >> 0xc & 0x3f),
                          ((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.Peanuts :: public static void Peanuts(Vector3 at, float size, int n = 10, float burst = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Peanuts(float param_1,float param_2,float param_3,float param_4,float param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  float fVar32;
  float fStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar15 = PTR_DAT_07e669e0;
  if ((bRam0000000008307526 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307526 = 1;
  }
  if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  puVar16 = PTR_DAT_07e66a70;
  puVar14 = PTR_DAT_07e65320;
  puVar13 = PTR_DAT_07e640a8;
  uVar12 = _UNK_015a30e8;
  fVar11 = _UNK_0159dc2c;
  fVar10 = _UNK_0159d8dc;
  fVar9 = _UNK_0159d834;
  fVar8 = _UNK_0159d78c;
  fVar7 = _UNK_0159d59c;
  fVar6 = _UNK_0159d4f0;
  fVar5 = _UNK_0159d270;
  fVar4 = _UNK_0159d08c;
  fVar3 = _UNK_0159ce04;
  fVar2 = _UNK_0159ccd4;
  fVar1 = _UNK_0159c990;
  if (0 < param_6) {
    fVar23 = SQRT(param_5);
    fVar27 = 1.25;
    if (param_5 <= 1.0) {
      fVar27 = 1.0;
    }
    do {
      if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar24 = (float)Random+State_40(0);
      if (fVar2 <= fVar24) {
        if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = (float)Random+State_40(0);
        if (fVar3 <= fVar24) {
          uVar22 = 0xffffff;
        }
        else {
          uVar22 = 0xe8e2d2;
        }
      }
      else {
        uVar22 = 0xf4f1e8;
      }
      lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar17,0);
      if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar17 == 0) {
LAB_03627ae4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lVar17 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar15 + 0xb8) + 8);
      func_0x0349d638((undefined8 *)(lVar17 + 0x10));
      fVar24 = (float)(uVar22 >> 8 & 0xff) / 255.0;
      fVar28 = (float)(uVar22 & 0xff) / 255.0;
      uVar30 = 0x3f800000;
      uVar25 = WorldFx+Spark_Lin((float)(uVar22 >> 0x10) / 255.0);
      *(undefined4 *)(lVar17 + 0x18) = uVar25;
      *(float *)(lVar17 + 0x1c) = fVar24;
      *(float *)(lVar17 + 0x20) = fVar28;
      *(undefined4 *)(lVar17 + 0x24) = uVar30;
      *(undefined4 *)(lVar17 + 0x28) = 0x3f800000;
      fVar24 = (float)Random+State_40(0);
      fVar24 = fVar24 * fVar9;
      *(float *)(lVar17 + 0x2c) = fVar24 + fVar24;
      fVar24 = (float)Random+State_40(0);
      fVar24 = fVar24 * fVar9;
      func_0x07a3c330(fVar24 + fVar24,&fStack_b4,&fStack_b8);
      fVar28 = fStack_b8 * param_4;
      fVar32 = fStack_b4 * param_4;
      fVar24 = (float)Random+State_40(0);
      fVar24 = fVar24 * 0.25 + fVar4;
      *(float *)(lVar17 + 0x30) = param_1 + fVar24 * fVar28;
      *(float *)(lVar17 + 0x34) = param_2 + param_4 * 0.0 * fVar24;
      *(float *)(lVar17 + 0x38) = param_3 + fVar24 * fVar32;
      fVar24 = (float)Random+State_40(0);
      fVar24 = (fVar24 * fVar11 + fVar5) * param_4;
      *(ulong *)(lVar17 + 0x48) =
           CONCAT44((float)((ulong)uVar12 >> 0x20) * fVar24,(float)uVar12 * fVar24);
      fVar24 = (float)Random+State_40(0);
      if (cRam00000000083073f1 == '\0') {
        func_0x0349d694(puVar13);
        cRam00000000083073f1 = '\x01';
      }
      lVar18 = *(long *)(*(long *)puVar13 + 0xb8);
      uVar31 = *(undefined8 *)(lVar18 + 0x18);
      fVar24 = fVar24 * fVar1 + 0.5;
      fVar29 = *(float *)(lVar18 + 0x20);
      fVar26 = (float)Random+State_40(0);
      fVar26 = fVar26 * fVar7 + fVar6;
      *(ulong *)(lVar17 + 0x3c) =
           CONCAT44(param_4 * 0.0 * fVar24 * param_5 +
                    (float)((ulong)uVar31 >> 0x20) * param_4 * fVar26 * fVar23,
                    fVar28 * fVar24 * param_5 + (float)uVar31 * param_4 * fVar26 * fVar23);
      *(float *)(lVar17 + 0x44) = fVar32 * fVar24 * param_5 + fVar23 * fVar29 * param_4 * fVar26;
      fVar24 = (float)Random+State_40(0);
      uVar31 = *(undefined8 *)puVar14;
      uStack_a8 = 0;
      fVar24 = fVar27 * (fVar24 * fVar8 + fVar10);
      *(float *)(lVar17 + 0x50) = fVar24;
      *(float *)(lVar17 + 0x54) = fVar24;
      func_0x050a1d40(param_4 * 7.0,&uStack_a8,uVar31);
      uVar31 = *(undefined8 *)puVar14;
      uStack_b0 = 0;
      *(undefined8 *)(lVar17 + 0x70) = uStack_a8;
      func_0x050a1d40(0x3f800000,&uStack_b0,uVar31);
      lVar18 = *(long *)puVar15;
      *(undefined8 *)(lVar17 + 0x78) = uStack_b0;
      if (*(int *)(lVar18 + 0xe4) == 0) {
        func_0x0349d814();
        lVar18 = *(long *)puVar15;
      }
      lVar18 = **(long **)(lVar18 + 0xb8);
      if (lVar18 == 0) goto LAB_03627ae4;
      lVar19 = *(long *)(lVar18 + 0x10);
      lVar21 = *(long *)puVar16;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
      if (lVar19 == 0) goto LAB_03627ae4;
      uVar22 = *(uint *)(lVar18 + 0x18);
      if (uVar22 < *(uint *)(lVar19 + 0x18)) {
        *(uint *)(lVar18 + 0x18) = uVar22 + 1;
        plVar20 = (long *)(lVar19 + (long)(int)uVar22 * 8 + 0x20);
        *plVar20 = lVar17;
        func_0x0349d638(plVar20,lVar17);
      }
      else {
        func_0x04d02eec(lVar18,lVar17,
                        *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
      }
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}
//## WorldFx+Spark.Peel :: public static void Peel(Vector3 at, Vector3 dir, float size, string look = null, float k = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Peel(float param_1,float param_2,float param_3,float param_4,undefined1 param_5 [16],
                 float param_6,float param_7,float param_8,undefined8 param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fStack_e0;
  float fStack_dc;
  undefined8 uStack_a8;
  undefined8 uStack_58;
  
  puVar12 = PTR_DAT_07e669e0;
  if ((bRam000000000830752b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e66ba0);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66b30);
    func_0x0349d694(PTR_DAT_07e66b58);
    func_0x0349d694(PTR_DAT_07e66b88);
    bRam000000000830752b = 1;
  }
  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar16 = WorldFx+Spark_164();
  puVar11 = PTR_DAT_07e66b30;
  if ((uVar16 & 1) != 0) {
    return;
  }
  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  uVar16 = String+ProbabilisticMap_op_Equality(param_9,*(undefined8 *)puVar11,0);
  if ((uVar16 & 1) != 0) {
    lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,3);
    RuntimeHelpers_InitializeArray(lVar17,*(undefined8 *)PTR_DAT_07e66ba0,0);
    goto LAB_0362b7dc;
  }
  uVar16 = String+ProbabilisticMap_op_Equality(param_9,*(undefined8 *)PTR_DAT_07e66b58,0);
  if ((uVar16 & 1) == 0) {
    uVar16 = String+ProbabilisticMap_op_Equality(param_9,*(undefined8 *)PTR_DAT_07e66b88,0);
    lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,2);
    if ((uVar16 & 1) != 0) {
      if (lVar17 == 0) goto LAB_0362bcc8;
      if ((*(int *)(lVar17 + 0x18) == 0) ||
         (*(undefined4 *)(lVar17 + 0x20) = 0x6f7a55, *(int *)(lVar17 + 0x18) == 1))
      goto LAB_0362bccc;
      uVar15 = 0x9468;
      goto LAB_0362b7a4;
    }
    if (lVar17 == 0) {
LAB_0362bcc8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((*(int *)(lVar17 + 0x18) == 0) ||
       (*(undefined4 *)(lVar17 + 0x20) = 0x8d8a83, *(int *)(lVar17 + 0x18) == 1)) {
LAB_0362bccc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar15 = 0xa8a49b;
  }
  else {
    lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,2);
    if (lVar17 == 0) goto LAB_0362bcc8;
    if ((*(int *)(lVar17 + 0x18) == 0) ||
       (*(undefined4 *)(lVar17 + 0x20) = 0x6b4423, *(int *)(lVar17 + 0x18) == 1)) goto LAB_0362bccc;
    uVar15 = 0x5a33;
LAB_0362b7a4:
    uVar15 = uVar15 | 0x8a0000;
  }
  *(uint *)(lVar17 + 0x24) = uVar15;
LAB_0362b7dc:
  if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
    if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
      func_0x0349d814();
    }
    param_4 = (float)Random+State_40(0);
    param_6 = (float)Random+State_40(0);
    param_4 = param_4 + -0.5;
    param_6 = param_6 + -0.5;
  }
  if (cRam00000000083073ee == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073ee = '\x01';
  }
  puVar11 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fStack_dc = SQRT(param_4 * param_4 + param_6 * param_6);
  if (fStack_dc <= _UNK_0159dae0) {
    fStack_e0 = 0.0;
    fStack_dc = 0.0;
    param_6 = 0.0;
  }
  else {
    param_6 = param_6 / fStack_dc;
    fStack_e0 = param_4 / fStack_dc;
    fStack_dc = 0.0 / fStack_dc;
  }
  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar24 = (float)Random+State_40(0);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar24 = param_8 * 1.5 + fVar24 + fVar24;
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar14 = PTR_DAT_07e66a78;
  puVar13 = PTR_DAT_07e66a70;
  puVar11 = PTR_DAT_07e65320;
  uVar10 = _UNK_015a50a0;
  uVar9 = _UNK_015a4f38;
  uVar8 = _UNK_015a2e00;
  fVar7 = _UNK_0159da3c;
  fVar6 = _UNK_0159d834;
  fVar5 = _UNK_0159d78c;
  fVar4 = _UNK_0159ce08;
  fVar3 = _UNK_0159cd68;
  fVar2 = _UNK_0159ccd4;
  fVar1 = _UNK_0159c990;
  iVar19 = -0x7fffffff;
  if ((float)(int)fVar24 != INFINITY) {
    iVar19 = (int)fVar24 + 1;
  }
  if (0 < iVar19) {
    param_8 = param_8 + _UNK_0159ccd4;
    fVar24 = param_7 * _UNK_0159ce00;
    do {
      lVar18 = func_0x0349d930(*(undefined8 *)puVar14);
      WorldFx+Spark_Spark(lVar18,0);
      if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar18 == 0) goto LAB_0362bcc8;
      *(undefined8 *)(lVar18 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar12 + 0xb8) + 8);
      func_0x0349d638();
      if (lVar17 == 0) goto LAB_0362bcc8;
      uVar15 = Random+State_Range(0,*(undefined4 *)(lVar17 + 0x18),0);
      if (*(uint *)(lVar17 + 0x18) <= uVar15) goto LAB_0362bccc;
      uVar31 = 0x3f800000;
      uVar15 = *(uint *)(lVar17 + (long)(int)uVar15 * 4 + 0x20);
      uVar16 = NEON_ushl(CONCAT44(uVar15,uVar15),uVar9,4);
      uVar27 = NEON_scvtf(uVar16 & 0xff000000ff,4);
      fVar28 = (float)((ulong)uVar27 >> 0x20) / 255.0;
      fVar30 = (float)(uVar15 & 0xff) / 255.0;
      uVar25 = WorldFx+Spark_Lin();
      *(undefined4 *)(lVar18 + 0x18) = uVar25;
      *(float *)(lVar18 + 0x1c) = fVar28;
      *(float *)(lVar18 + 0x20) = fVar30;
      *(undefined4 *)(lVar18 + 0x24) = uVar31;
      *(undefined4 *)(lVar18 + 0x28) = 0x3f800000;
      fVar28 = (float)Random+State_40(0);
      *(float *)(lVar18 + 0x2c) = fVar28 * fVar6 + fVar28 * fVar6;
      fVar28 = (float)Random+State_40(0);
      fVar30 = (float)Random+State_40(0);
      *(float *)(lVar18 + 0x30) = param_1 + (fVar28 + -0.5) * param_7 * fVar7;
      *(float *)(lVar18 + 0x34) = param_2 + fVar24;
      *(float *)(lVar18 + 0x38) = param_3 + (fVar30 + -0.5) * param_7 * fVar7;
      fVar28 = (float)Random+State_40(0);
      fVar30 = (float)Random+State_40(0);
      *(ulong *)(lVar18 + 0x48) =
           CONCAT44((fVar30 * (float)((ulong)uVar10 >> 0x20) + (float)((ulong)uVar8 >> 0x20)) *
                    param_7,(fVar28 * (float)uVar10 + (float)uVar8) * param_7);
      fVar28 = (float)Random+State_40(0);
      fVar29 = param_8 * (fVar28 * fVar4 + fVar1) * param_7;
      fVar28 = (float)Random+State_40(0);
      fVar30 = (float)Random+State_40(0);
      fVar26 = (float)Random+State_40(0);
      *(ulong *)(lVar18 + 0x3c) =
           CONCAT44((fVar30 + fVar3) * param_7 + fStack_dc * fVar29,
                    (fVar28 + -0.5) * param_7 * fVar2 + fStack_e0 * fVar29);
      *(float *)(lVar18 + 0x44) = param_6 * fVar29 + (fVar26 + -0.5) * param_7 * fVar2;
      fVar28 = (float)Random+State_40(0);
      uVar27 = *(undefined8 *)puVar11;
      uStack_58 = 0;
      fVar28 = fVar28 * fVar5 + 0.5;
      *(float *)(lVar18 + 0x50) = fVar28;
      *(float *)(lVar18 + 0x54) = fVar28;
      func_0x050a1d40(param_7 * 8.0,&uStack_58,uVar27);
      uVar27 = *(undefined8 *)puVar11;
      uStack_a8 = 0;
      *(undefined8 *)(lVar18 + 0x70) = uStack_58;
      func_0x050a1d40(0x3f800000,&uStack_a8,uVar27);
      lVar22 = *(long *)puVar12;
      *(undefined8 *)(lVar18 + 0x78) = uStack_a8;
      lVar22 = **(long **)(lVar22 + 0xb8);
      if (lVar22 == 0) goto LAB_0362bcc8;
      lVar20 = *(long *)(lVar22 + 0x10);
      lVar23 = *(long *)puVar13;
      *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      if (lVar20 == 0) goto LAB_0362bcc8;
      uVar15 = *(uint *)(lVar22 + 0x18);
      if (uVar15 < *(uint *)(lVar20 + 0x18)) {
        *(uint *)(lVar22 + 0x18) = uVar15 + 1;
        plVar21 = (long *)(lVar20 + (long)(int)uVar15 * 8 + 0x20);
        *plVar21 = lVar18;
        func_0x0349d638(plVar21,lVar18);
      }
      else {
        func_0x04d02eec(lVar22,lVar18,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  return;
}
//## WorldFx+Spark.PlasticTex :: public static Texture2D PlasticTex() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 WorldFx+Spark_PlasticTex(void)

{
  uint uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined *puVar16;
  float fVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  undefined8 uVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  long lVar27;
  uint uVar28;
  long lVar29;
  uint uVar30;
  ulong uVar31;
  long *plVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  
  plVar32 = (long *)PTR_DAT_07e669e0;
  if ((bRam000000000830751e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e66ae0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66af8);
    bRam000000000830751e = 1;
  }
  lVar20 = *plVar32;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x0349d814();
    lVar20 = *plVar32;
  }
  if (*(long *)(*(long *)(lVar20 + 0xb8) + 0x110) == 0) {
    uVar21 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e66ae0,4);
    lVar20 = *plVar32;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x0349d814(lVar20);
      lVar20 = *plVar32;
    }
    lVar20 = *(long *)(lVar20 + 0xb8);
    *(undefined8 *)(lVar20 + 0x110) = uVar21;
    func_0x0349d638(lVar20 + 0x110,uVar21);
    plVar22 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e66ad8);
    Random_Random(plVar22,0x17,0);
    fVar15 = _UNK_0159dc2c;
    fVar14 = _UNK_0159db8c;
    fVar13 = _UNK_0159dad8;
    fVar12 = _UNK_0159d834;
    fVar11 = _UNK_0159d790;
    fVar10 = _UNK_0159d4f4;
    fVar9 = _UNK_0159d4ec;
    fVar8 = _UNK_0159d148;
    fVar7 = _UNK_0159d098;
    fVar6 = _UNK_0159cd68;
    fVar5 = _UNK_0159c990;
    fVar4 = _UNK_0159c8fc;
    fVar3 = _UNK_0159c860;
    uVar35 = 0;
    do {
      lVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
      Texture2D_Texture2D(lVar20,0x30,0x30,4,0,0);
      if (lVar20 == 0) goto LAB_03623bd4;
      Texture_172(lVar20,1,0);
      Object+MarshalledUnityObject_172(lVar20,0x34,0);
      Object+MarshalledUnityObject_4(lVar20,*(undefined8 *)PTR_DAT_07e66af8,0);
      lVar23 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x900);
      if (plVar22 == (long *)0x0) goto LAB_03623bd4;
      iVar18 = (**(code **)(*plVar22 + 0x1a8))(plVar22,3,*(undefined8 *)(*plVar22 + 0x1b0));
      puVar16 = PTR_DAT_07e65220;
      uVar19 = iVar18 + 4;
      uVar34 = (ulong)uVar19;
      lVar24 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,uVar34);
      lVar25 = func_0x0349d784(*(undefined8 *)puVar16,uVar34);
      if (0 < (int)uVar19) {
        uVar31 = 0;
        do {
          dVar2 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0))
          ;
          if (lVar24 == 0) goto LAB_03623bd4;
          if (*(uint *)(lVar24 + 0x18) <= uVar31) goto LAB_03623bd0;
          fVar36 = (((float)dVar2 * 0.5 + (float)(int)uVar31) / (float)(int)uVar19) * fVar12;
          *(float *)(lVar24 + 0x20 + uVar31 * 4) = fVar36 + fVar36;
          dVar2 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0))
          ;
          if (lVar25 == 0) goto LAB_03623bd4;
          if (*(uint *)(lVar25 + 0x18) <= uVar31) goto LAB_03623bd0;
          *(float *)(lVar25 + 0x20 + uVar31 * 4) = (float)dVar2 * fVar7 + fVar9;
          uVar31 = uVar31 + 1;
        } while (uVar34 != uVar31);
      }
      dVar2 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
      uVar1 = iVar18 + 3;
      func_0x07a3c330((float)dVar2 * fVar12,&fStack_a4,&fStack_a8);
      fVar17 = fStack_a4;
      fVar36 = fStack_a8;
      lVar27 = 0;
      do {
        lVar33 = 0;
        fVar40 = ((float)(int)lVar27 + 0.5) / 48.0;
        fVar40 = fVar40 + fVar40 + -1.0;
        do {
          fVar37 = ((float)(int)lVar33 + 0.5) / 48.0;
          fVar44 = fVar37 + fVar37 + -1.0;
          fVar38 = (float)func_0x07a3c400(fVar40,fVar44);
          fVar37 = fVar38 + fVar3;
          if (0.0 <= fVar38) {
            fVar37 = fVar38;
          }
          uVar30 = uVar1;
          if ((int)uVar19 < 1) {
            uVar28 = uVar19;
            if (lVar24 == 0) goto LAB_03623bd4;
          }
          else {
            if (lVar24 == 0) goto LAB_03623bd4;
            lVar29 = 0;
            do {
              if (*(uint *)(lVar24 + 0x18) <= uVar1) goto LAB_03623bd0;
              if (*(float *)(lVar24 + 0x20 + lVar29 * 4) <= fVar37) {
                uVar30 = (uint)lVar29;
              }
              lVar29 = lVar29 + 1;
            } while ((int)uVar19 != lVar29);
            uVar28 = uVar30 + 1;
          }
          if (*(uint *)(lVar24 + 0x18) <= uVar30) goto LAB_03623bd0;
          iVar18 = 0;
          if (uVar19 != 0) {
            iVar18 = (int)uVar28 / (int)uVar19;
          }
          uVar28 = uVar28 - iVar18 * uVar19;
          if (*(uint *)(lVar24 + 0x18) <= uVar28) goto LAB_03623bd0;
          fVar38 = fVar3;
          if (uVar28 != 0) {
            fVar38 = 0.0;
          }
          fVar38 = fVar38 + *(float *)(lVar24 + 0x20 + (long)(int)uVar28 * 4);
          fVar39 = *(float *)(lVar24 + 0x20 + (long)(int)uVar30 * 4);
          fVar42 = fVar38 - fVar39;
          fVar41 = fVar37 + fVar3;
          if (fVar39 <= fVar37) {
            fVar41 = fVar37;
          }
          fVar37 = fVar14;
          if (fVar14 <= fVar42) {
            fVar37 = fVar42;
          }
          fVar37 = (fVar41 - fVar39) / fVar37;
          fVar41 = 1.0;
          if (fVar37 <= 1.0) {
            fVar41 = fVar37;
          }
          fVar39 = 0.0;
          if (0.0 <= fVar37) {
            fVar39 = fVar41;
          }
          func_0x07a3c330(&fStack_ac,&fStack_b0);
          fVar41 = fStack_ac;
          fVar37 = fStack_b0;
          if (lVar25 == 0) goto LAB_03623bd4;
          if ((*(uint *)(lVar25 + 0x18) <= uVar30) || (*(uint *)(lVar25 + 0x18) <= uVar28))
          goto LAB_03623bd0;
          func_0x07a3c330(fVar38,auStack_b4,auStack_b8);
          uVar21 = _auStack_b8;
          fVar42 = *(float *)(lVar25 + 0x20 + (long)(int)uVar30 * 4);
          fVar38 = 0.0;
          if (0.0 <= fVar39) {
            fVar38 = fVar39;
          }
          fVar39 = *(float *)(lVar25 + 0x20 + (long)(int)uVar28 * 4);
          if (cRam00000000083073fd == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083073fd = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar37 = fVar37 * fVar42;
          fVar41 = fVar41 * fVar42;
          fVar37 = fVar37 + ((float)uVar21 * fVar39 - fVar37) * fVar38;
          fVar41 = fVar41 + ((float)((ulong)uVar21 >> 0x20) * fVar39 - fVar41) * fVar38;
          fVar37 = SQRT(fVar37 * fVar37 + fVar41 * fVar41) - SQRT(fVar40 * fVar40 + fVar44 * fVar44)
          ;
          fVar38 = fVar37 / fVar10;
          fVar41 = fVar37 * 48.0 * 0.5;
          fVar37 = 1.0;
          if (fVar41 <= 1.0) {
            fVar37 = fVar41;
          }
          fVar39 = 1.0;
          if (fVar38 <= 1.0) {
            fVar39 = fVar38;
          }
          fVar42 = 1.0;
          if (0.0 <= fVar38) {
            fVar42 = 1.0 - fVar39;
          }
          fVar39 = fVar40 * fVar6 + fVar44 * fVar4;
          fVar38 = (float)Mathf_PerlinNoise((float)(int)lVar33 * fVar8 + (float)((int)uVar35 * 5),
                                          (float)(int)lVar27 * fVar8,0);
          if (fVar39 <= 0.0) {
            fVar39 = fVar39 * 0.5;
          }
          else {
            fVar39 = (fVar39 * fVar11) / fVar5 + _UNK_0159ce00;
          }
          if (lVar23 == 0) goto LAB_03623bd4;
          uVar34 = lVar33 + lVar27 * 0x30;
          if (*(uint *)(lVar23 + 0x18) <= uVar34) goto LAB_03623bd0;
          lVar33 = lVar33 + 1;
          fVar43 = 0.0;
          if (0.0 <= fVar41) {
            fVar43 = fVar37 * 255.0;
          }
          fVar44 = ABS(fVar17 * fVar40 + fVar36 * fVar44 + _UNK_0159d660) / _UNK_0159cb80 + 1.0;
          fVar37 = 1.0;
          if (fVar44 <= 1.0) {
            fVar37 = fVar44;
          }
          fVar41 = 0.0;
          if (0.0 <= fVar44) {
            fVar41 = fVar37;
          }
          fVar38 = fVar41 * (1.0 - fVar42) * _UNK_0159d5a0 +
                   fVar38 * fVar15 + fVar13 + fVar42 * fVar39;
          fVar37 = _UNK_0159d8e8;
          if (fVar38 <= _UNK_0159d8e8) {
            fVar37 = fVar38;
          }
          fVar44 = _UNK_0159ce10;
          if (_UNK_0159d468 <= fVar38) {
            fVar44 = (fVar37 / _UNK_0159d8e8) * 255.0;
          }
          uVar30 = (uint)fVar44;
          *(uint *)(lVar23 + uVar34 * 4 + 0x20) =
               (int)fVar43 << 0x18 | (uVar30 & 0xff) << 0x10 | (uVar30 & 0xff) << 8 | uVar30 & 0xff;
        } while (lVar33 != 0x30);
        lVar27 = lVar27 + 1;
      } while (lVar27 != 0x30);
      Texture2D_SetPixels32(lVar20,lVar23,0);
      Texture2D_Apply(lVar20,0,1,0);
      plVar32 = (long *)PTR_DAT_07e669e0;
      lVar23 = *(long *)PTR_DAT_07e669e0;
      if (*(int *)(lVar23 + 0xe4) == 0) {
        func_0x0349d814();
        lVar23 = *plVar32;
      }
      lVar23 = *(long *)(*(long *)(lVar23 + 0xb8) + 0x110);
      if (lVar23 == 0) goto LAB_03623bd4;
      if (*(uint *)(lVar23 + 0x18) <= uVar35) goto LAB_03623bd0;
      plVar26 = (long *)(lVar23 + uVar35 * 8 + 0x20);
      *plVar26 = lVar20;
      func_0x0349d638(plVar26,lVar20);
      uVar35 = uVar35 + 1;
    } while (uVar35 != 4);
    lVar20 = *plVar32;
  }
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x0349d814();
    lVar20 = *plVar32;
  }
  lVar20 = *(long *)(*(long *)(lVar20 + 0xb8) + 0x110);
  uVar19 = Random+State_Range(0,4,0);
  if (lVar20 != 0) {
    if (uVar19 < *(uint *)(lVar20 + 0x18)) {
      return *(undefined8 *)(lVar20 + (long)(int)uVar19 * 8 + 0x20);
    }
LAB_03623bd0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_03623bd4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.PopSpecks :: private static void PopSpecks(Spark b) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_PopSpecks(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_100;
  float fStack_d0;
  float fStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  fStack_118 = param_3;
  if ((bRam000000000830751b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66ad0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830751b = 1;
  }
  puVar6 = PTR_DAT_07e66ad0;
  puVar8 = PTR_DAT_07e669e0;
  if (param_4 == 0) goto LAB_036223b0;
  fVar19 = (float)func_0x050a1d58(param_4 + 0x58,*(undefined8 *)PTR_DAT_07e66ad0);
  fVar20 = (float)func_0x050a1d58(param_4 + 0x58,*(undefined8 *)puVar6);
  fVar25 = _UNK_0159d9a0;
  if (fVar20 <= _UNK_0159d9a0) {
LAB_03621f7c:
    iVar18 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar20 = (float)Random+State_40(0);
    fVar25 = _UNK_0159ce04;
    if (_UNK_0159ce04 <= fVar20) goto LAB_03621f7c;
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar20 = (float)Random+State_40(0);
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar25 = INFINITY;
    iVar18 = -0x7ffffffd;
    if ((float)(int)(fVar20 + fVar20) != INFINITY) {
      iVar18 = (int)(fVar20 + fVar20) + 3;
    }
  }
  puVar6 = PTR_DAT_07e639f0;
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar11 = WorldFx+Spark_188();
  lVar13 = *(long *)puVar6;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814(lVar13);
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar11,0);
  if ((uVar12 & 1) == 0) {
    if (cRam00000000083073f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f2 = '\x01';
    }
    lVar13 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fStack_100 = *(float *)(lVar13 + 0x3c);
    fStack_d0 = *(float *)(lVar13 + 0x40);
    fStack_114 = *(float *)(lVar13 + 0x44);
  }
  else {
    if ((lVar11 == 0) || (lVar13 = Component_148(lVar11,0), lVar13 == 0)) goto LAB_036223b0;
    fStack_100 = (float)Transform+Enumerator_124(lVar13,0);
    fStack_114 = fStack_118;
    fStack_d0 = fVar25;
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar12 = Object+MarshalledUnityObject_op_Implicit(lVar11,0);
  if ((uVar12 & 1) == 0) {
    if (cRam00000000083073f1 == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073f1 = '\x01';
    }
    lVar11 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
    fStack_110 = *(float *)(lVar11 + 0x18);
    fVar25 = *(float *)(lVar11 + 0x1c);
    fStack_118 = *(float *)(lVar11 + 0x20);
  }
  else {
    if ((lVar11 == 0) || (lVar11 = Component_148(lVar11,0), lVar11 == 0)) {
LAB_036223b0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fStack_110 = (float)Transform+Enumerator_124(lVar11,0);
  }
  puVar9 = PTR_DAT_07e66a70;
  puVar7 = PTR_DAT_07e65320;
  puVar6 = PTR_DAT_07e643e8;
  fVar5 = _UNK_0159d8d8;
  fVar4 = _UNK_0159d468;
  fVar3 = _UNK_0159d148;
  fVar2 = _UNK_0159ceb8;
  fVar20 = _UNK_0159cd68;
  if (0 < iVar18) {
    fVar19 = fVar19 * 0.5;
    auVar24 = NEON_fmov(0x3f800000,4);
    do {
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Random+State_40(0);
      lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar11,0);
      if (lVar11 == 0) goto LAB_036223b0;
      uVar17 = *(undefined8 *)(*(long *)(*(long *)puVar8 + 0xb8) + 0x10);
      func_0x07a3c330(&fStack_b4,&fStack_b8);
      fVar27 = fStack_b4;
      fVar23 = fStack_b8;
      *(undefined8 *)(lVar11 + 0x10) = uVar17;
      fVar21 = fStack_114 * fStack_b8;
      fVar26 = fStack_118 * fStack_b4;
      func_0x0349d638((undefined8 *)(lVar11 + 0x10),uVar17);
      *(undefined4 *)(lVar11 + 0x28) = 0x3f666666;
      *(long *)(lVar11 + 0x20) = auVar24._8_8_;
      *(long *)(lVar11 + 0x18) = auVar24._0_8_;
      uVar22 = Random+State_40(0);
      *(undefined4 *)(lVar11 + 0x2c) = uVar22;
      fVar21 = fVar19 * (fVar21 + fVar26);
      fVar26 = (fStack_100 * fVar23 + fStack_110 * fVar27) * fVar19;
      fVar27 = (fStack_d0 * fVar23 + fVar25 * fVar27) * fVar19;
      uVar17 = *(undefined8 *)(param_4 + 0x30);
      *(float *)(lVar11 + 0x38) = fVar21 * fVar20 + *(float *)(param_4 + 0x38);
      *(ulong *)(lVar11 + 0x30) =
           CONCAT44(fVar27 * 0.8 + (float)((ulong)uVar17 >> 0x20),fVar26 * 0.8 + (float)uVar17);
      fVar23 = (float)Random+State_40(0);
      fVar23 = fVar23 + fVar23 + 2.5;
      *(ulong *)(lVar11 + 0x3c) = CONCAT44(fVar27 * fVar23,fVar26 * fVar23);
      *(float *)(lVar11 + 0x44) = fVar21 * fVar23;
      fVar23 = (float)Random+State_40(0);
      uStack_a8 = 0;
      func_0x050a1d40(fVar19 * (fVar23 * fVar3 + fVar4),fVar19,&uStack_a8,*(undefined8 *)puVar7);
      cVar10 = cRam00000000083073f5;
      *(undefined8 *)(lVar11 + 0x80) = uStack_a8;
      if (cVar10 == '\0') {
        func_0x0349d694(puVar6);
        cRam00000000083073f5 = '\x01';
      }
      uVar17 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
      *(ulong *)(lVar11 + 0x48) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * 0.001,(float)uVar17 * 0.001);
      fVar23 = (float)Random+State_40(0);
      uVar17 = *(undefined8 *)puVar7;
      uStack_b0 = 0;
      fVar23 = fVar23 * fVar2 + fVar5;
      *(float *)(lVar11 + 0x50) = fVar23;
      *(float *)(lVar11 + 0x54) = fVar23;
      func_0x050a1d40(&uStack_b0,uVar17);
      lVar13 = *(long *)puVar8;
      *(undefined8 *)(lVar11 + 0x88) = uStack_b0;
      lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x48);
      if (lVar13 == 0) goto LAB_036223b0;
      lVar14 = *(long *)(lVar13 + 0x10);
      lVar16 = *(long *)puVar9;
      *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      if (lVar14 == 0) goto LAB_036223b0;
      uVar1 = *(uint *)(lVar13 + 0x18);
      if (uVar1 < *(uint *)(lVar14 + 0x18)) {
        *(uint *)(lVar13 + 0x18) = uVar1 + 1;
        plVar15 = (long *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
        *plVar15 = lVar11;
        func_0x0349d638(plVar15,lVar11);
      }
      else {
        func_0x04d02eec(lVar13,lVar11,
                        *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
  return;
}
//## WorldFx+Spark.Register :: private static void Register(Texture2D t) { }
void WorldFx+Spark_Register(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307502 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a08);
    func_0x0349d694(PTR_DAT_07e66a10);
    func_0x0349d694(PTR_DAT_07e66a18);
    func_0x0349d694(PTR_DAT_07e66058);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307502 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(param_1,0);
  puVar2 = PTR_DAT_07e669e0;
  if ((uVar6 & 1) != 0) {
    lVar7 = *(long *)PTR_DAT_07e669e0;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    lVar8 = *(long *)(lVar7 + 0xb8);
    if (*(char *)(lVar8 + 0x80) == '\0') {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar2;
        lVar8 = *(long *)(lVar7 + 0xb8);
      }
      if (*(char *)(lVar8 + 0xc0) != '\0') {
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
        }
        if (*(long *)(lVar8 + 0x88) == 0) {
LAB_0361ce70:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar6 = func_0x05f6fe0c(*(long *)(lVar8 + 0x88),param_1,*(undefined8 *)PTR_DAT_07e66a08);
        if ((uVar6 & 1) == 0) {
          lVar7 = *(long *)puVar2;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            lVar7 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_07e66a10;
          lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x88);
          if (lVar7 == 0) goto LAB_0361ce70;
          iVar4 = func_0x05f6f8d0(lVar7,*(undefined8 *)PTR_DAT_07e66a10);
          if (iVar4 < 0x30) {
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            WorldFx+Spark_EnsureAtlas();
            uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x78);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
            if ((uVar6 & 1) != 0) {
              lVar7 = *(long *)puVar2;
              if (*(int *)(lVar7 + 0xe4) == 0) {
                func_0x0349d814();
                lVar7 = *(long *)puVar2;
              }
              lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x88);
              if (lVar7 != 0) {
                uVar5 = func_0x05f6f8d0(lVar7,*(undefined8 *)puVar3);
                uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x78);
                if (*(int *)(*(long *)PTR_DAT_07e66058 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07e66058);
                }
                Graphics_Blit(param_1,uVar9,0,uVar5,0);
                lVar7 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
                if (lVar7 != 0) {
                  func_0x05f6fc04(lVar7,param_1,uVar5,*(undefined8 *)PTR_DAT_07e66a18);
                  *(undefined1 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x81) = 1;
                  return;
                }
              }
              goto LAB_0361ce70;
            }
          }
        }
      }
    }
  }
  return;
}
//## WorldFx+Spark.Rich :: private static Spark Rich(Vector3 at, float b, float life) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long WorldFx+Spark_Rich(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4 [16],
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uStack_58;
  
  puVar4 = PTR_DAT_07e669e0;
  if ((bRam000000000830751a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e66ac0);
    func_0x0349d694(PTR_DAT_07e66ac8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830751a = 1;
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  lVar8 = *(long *)(lVar6 + 0xb8);
  if (0x3b < *(int *)(lVar8 + 0x38)) {
    return 0;
  }
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
    lVar8 = *(long *)(lVar6 + 0xb8);
  }
  lVar8 = *(long *)(lVar8 + 0x40);
  if (lVar8 != 0) {
    if (*(int *)(lVar8 + 0x18) < 1) {
      lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar6,0);
    }
    else {
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x40);
        if (lVar8 == 0) goto LAB_03621d10;
      }
      lVar6 = func_0x05578f94(lVar8,*(undefined8 *)PTR_DAT_07e66ac0);
    }
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar4;
    }
    uVar13 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x30);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar13,0);
    lVar8 = *(long *)puVar4;
    if ((uVar7 & 1) == 0) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar4;
      }
      puVar9 = (undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x28);
    }
    else {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar4;
      }
      puVar9 = (undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x30);
    }
    if (lVar6 != 0) {
      *(undefined8 *)(lVar6 + 0x10) = *puVar9;
      func_0x0349d638((undefined8 *)(lVar6 + 0x10));
      auVar15 = NEON_fmov(0x3f800000,4);
      *(undefined8 *)(lVar6 + 0x28) = 0;
      cVar5 = cRam00000000083073e8;
      *(undefined4 *)(lVar6 + 0x30) = param_1;
      *(undefined4 *)(lVar6 + 0x34) = param_2;
      *(undefined4 *)(lVar6 + 0x38) = param_3;
      *(long *)(lVar6 + 0x20) = auVar15._8_8_;
      *(long *)(lVar6 + 0x18) = auVar15._0_8_;
      if (cVar5 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073e8 = '\x01';
      }
      cVar5 = cRam00000000083073f5;
      uVar16 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 1);
      *(undefined8 *)(lVar6 + 0x3c) = **(undefined8 **)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      *(undefined4 *)(lVar6 + 0x44) = uVar16;
      if (cVar5 == '\0') {
        func_0x0349d694(PTR_DAT_07e643e8);
        cRam00000000083073f5 = '\x01';
      }
      puVar3 = PTR_DAT_07e65320;
      uVar17 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
      *(undefined4 *)(lVar6 + 0x50) = param_5;
      *(undefined4 *)(lVar6 + 0x54) = param_5;
      uStack_58 = 0;
      uVar13 = *(undefined8 *)puVar3;
      *(ulong *)(lVar6 + 0x48) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * 0.001,(float)uVar17 * 0.001);
      func_0x050a1d40(&uStack_58,uVar13);
      lVar8 = *(long *)puVar4;
      *(undefined8 *)(lVar6 + 0x90) = 0;
      *(undefined8 *)(lVar6 + 0x58) = uStack_58;
      *(undefined4 *)(lVar6 + 0xdc) = 0;
      *(undefined4 *)(lVar6 + 0xe0) = 0;
      *(undefined8 *)(lVar6 + 0x68) = 0;
      *(undefined8 *)(lVar6 + 0x60) = 0;
      *(undefined8 *)(lVar6 + 0x78) = 0;
      *(undefined8 *)(lVar6 + 0x70) = 0;
      *(undefined8 *)(lVar6 + 0x88) = 0;
      *(undefined8 *)(lVar6 + 0x80) = 0;
      *(undefined1 *)(lVar6 + 0xd8) = 1;
      iVar1 = *(int *)(lVar8 + 0xe4);
      *(undefined4 *)(lVar6 + 0xa8) = 0;
      *(undefined1 *)(lVar6 + 0x124) = 0;
      *(undefined1 *)(lVar6 + 0xac) = 0;
      *(undefined1 *)(lVar6 + 0x14c) = 0;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      fVar14 = (float)Random+State_40(0);
      fVar14 = fVar14 * _UNK_0159d834;
      plVar10 = *(long **)(*(long *)puVar4 + 0xb8);
      lVar8 = *plVar10;
      *(int *)(plVar10 + 7) = (int)plVar10[7] + 1;
      *(float *)(lVar6 + 0xe4) = fVar14 + fVar14;
      if (lVar8 != 0) {
        lVar11 = *(long *)(lVar8 + 0x10);
        lVar12 = *(long *)PTR_DAT_07e66a70;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar11 != 0) {
          uVar2 = *(uint *)(lVar8 + 0x18);
          if (uVar2 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar2 + 1;
            plVar10 = (long *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
            *plVar10 = lVar6;
            func_0x0349d638(plVar10,lVar6);
            return lVar6;
          }
          func_0x04d02eec(lVar8,lVar6,
                          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          return lVar6;
        }
      }
    }
  }
LAB_03621d10:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.RustTex :: public static Texture2D RustTex() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 WorldFx+Spark_RustTex(void)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long *plVar26;
  ulong uVar27;
  long lVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int iVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  float fStack_a8;
  float fStack_a4;
  
  plVar26 = (long *)PTR_DAT_07e669e0;
  if ((bRam000000000830751c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e66ae0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66ae8);
    bRam000000000830751c = 1;
  }
  lVar13 = *plVar26;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814();
    lVar13 = *plVar26;
  }
  if (*(long *)(*(long *)(lVar13 + 0xb8) + 0x100) == 0) {
    uVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e66ae0,4);
    lVar13 = *plVar26;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814(lVar13);
      lVar13 = *plVar26;
    }
    lVar13 = *(long *)(lVar13 + 0xb8);
    *(undefined8 *)(lVar13 + 0x100) = uVar14;
    func_0x0349d638(lVar13 + 0x100,uVar14);
    plVar15 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e66ad8);
    Random_Random(plVar15,0xb,0);
    fVar9 = _UNK_0159db8c;
    fVar8 = _UNK_0159d994;
    fVar7 = _UNK_0159d8e4;
    fVar6 = _UNK_0159d834;
    fVar5 = _UNK_0159ccd4;
    fVar4 = _UNK_0159ca40;
    fVar3 = _UNK_0159c990;
    fVar2 = _UNK_0159c860;
    uVar24 = 0;
    do {
      lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
      Texture2D_Texture2D(lVar13,0x30,0x30,4,0,0);
      if (lVar13 == 0) goto LAB_03622cfc;
      Texture_172(lVar13,1,0);
      Object+MarshalledUnityObject_172(lVar13,0x34,0);
      Object+MarshalledUnityObject_4(lVar13,*(undefined8 *)PTR_DAT_07e66ae8,0);
      lVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x900);
      if (plVar15 == (long *)0x0) goto LAB_03622cfc;
      iVar11 = (**(code **)(*plVar15 + 0x1a8))(plVar15,4,*(undefined8 *)(*plVar15 + 0x1b0));
      puVar10 = PTR_DAT_07e65220;
      uVar12 = iVar11 + 5;
      uVar27 = (ulong)uVar12;
      lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,uVar27);
      lVar18 = func_0x0349d784(*(undefined8 *)puVar10,uVar27);
      if (0 < (int)uVar12) {
        uVar25 = 0;
        do {
          dVar34 = (double)(**(code **)(*plVar15 + 0x1b8))
                                     (plVar15,*(undefined8 *)(*plVar15 + 0x1c0));
          if (lVar17 == 0) goto LAB_03622cfc;
          if (*(uint *)(lVar17 + 0x18) <= uVar25) goto LAB_03622cf8;
          fVar29 = (((float)dVar34 * fVar5 + (float)(int)uVar25) / (float)(int)uVar12) * fVar6;
          *(float *)(lVar17 + 0x20 + uVar25 * 4) = fVar29 + fVar29;
          dVar34 = (double)(**(code **)(*plVar15 + 0x1b8))
                                     (plVar15,*(undefined8 *)(*plVar15 + 0x1c0));
          if (lVar18 == 0) goto LAB_03622cfc;
          if (*(uint *)(lVar18 + 0x18) <= uVar25) goto LAB_03622cf8;
          *(float *)(lVar18 + 0x20 + uVar25 * 4) = (float)dVar34 * fVar8 + 0.5;
          uVar25 = uVar25 + 1;
        } while (uVar27 != uVar25);
      }
      dVar34 = (double)(**(code **)(*plVar15 + 0x1b8))(plVar15,*(undefined8 *)(*plVar15 + 0x1c0));
      dVar35 = (double)(**(code **)(*plVar15 + 0x1b8))(plVar15,*(undefined8 *)(*plVar15 + 0x1c0));
      lVar23 = 0;
      uVar1 = iVar11 + 4;
      do {
        fVar29 = (float)(int)lVar23;
        lVar28 = 0;
        fVar37 = (fVar29 + 0.5) / 48.0;
        fVar37 = fVar37 + fVar37 + -1.0;
        do {
          fVar42 = (float)(int)lVar28;
          fVar30 = (fVar42 + 0.5) / 48.0;
          fVar43 = fVar30 + fVar30 + -1.0;
          fVar31 = (float)func_0x07a3c400(fVar37,fVar43);
          fVar30 = fVar31 + fVar2;
          if (0.0 <= fVar31) {
            fVar30 = fVar31;
          }
          uVar20 = uVar1;
          if ((int)uVar12 < 1) {
            uVar21 = uVar12;
            if (lVar17 == 0) goto LAB_03622cfc;
          }
          else {
            if (lVar17 == 0) goto LAB_03622cfc;
            lVar22 = 0;
            do {
              if (*(uint *)(lVar17 + 0x18) <= uVar1) goto LAB_03622cf8;
              if (*(float *)(lVar17 + 0x20 + lVar22 * 4) <= fVar30) {
                uVar20 = (uint)lVar22;
              }
              lVar22 = lVar22 + 1;
            } while ((int)uVar12 != lVar22);
            uVar21 = uVar20 + 1;
          }
          if (*(uint *)(lVar17 + 0x18) <= uVar20) goto LAB_03622cf8;
          iVar11 = 0;
          if (uVar12 != 0) {
            iVar11 = (int)uVar21 / (int)uVar12;
          }
          uVar21 = uVar21 - iVar11 * uVar12;
          if (*(uint *)(lVar17 + 0x18) <= uVar21) goto LAB_03622cf8;
          fVar31 = fVar2;
          if (uVar21 != 0) {
            fVar31 = 0.0;
          }
          fVar31 = fVar31 + *(float *)(lVar17 + 0x20 + (long)(int)uVar21 * 4);
          fVar32 = *(float *)(lVar17 + 0x20 + (long)(int)uVar20 * 4);
          fVar40 = fVar31 - fVar32;
          fVar39 = fVar30 + fVar2;
          if (fVar32 <= fVar30) {
            fVar39 = fVar30;
          }
          fVar30 = fVar9;
          if (fVar9 <= fVar40) {
            fVar30 = fVar40;
          }
          fVar30 = (fVar39 - fVar32) / fVar30;
          fVar39 = 1.0;
          if (fVar30 <= 1.0) {
            fVar39 = fVar30;
          }
          fVar32 = 0.0;
          if (0.0 <= fVar30) {
            fVar32 = fVar39;
          }
          func_0x07a3c330(&fStack_a4,&fStack_a8);
          fVar39 = fStack_a4;
          fVar30 = fStack_a8;
          if (lVar18 == 0) goto LAB_03622cfc;
          if ((*(uint *)(lVar18 + 0x18) <= uVar20) || (*(uint *)(lVar18 + 0x18) <= uVar21))
          goto LAB_03622cf8;
          func_0x07a3c330(fVar31,auStack_ac,auStack_b0);
          uVar14 = _auStack_b0;
          fVar40 = *(float *)(lVar18 + 0x20 + (long)(int)uVar20 * 4);
          fVar31 = 0.0;
          if (0.0 <= fVar32) {
            fVar31 = fVar32;
          }
          fVar32 = *(float *)(lVar18 + 0x20 + (long)(int)uVar21 * 4);
          if (cRam00000000083073fd == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083073fd = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar30 = fVar30 * fVar40;
          fVar39 = fVar39 * fVar40;
          fVar30 = fVar30 + ((float)uVar14 * fVar32 - fVar30) * fVar31;
          fVar39 = fVar39 + ((float)((ulong)uVar14 >> 0x20) * fVar32 - fVar39) * fVar31;
          fVar31 = SQRT(fVar30 * fVar30 + fVar39 * fVar39) - SQRT(fVar37 * fVar37 + fVar43 * fVar43)
          ;
          fVar39 = fVar31 * 48.0 * 0.5;
          fVar30 = 1.0;
          if (fVar39 <= 1.0) {
            fVar30 = fVar39;
          }
          fVar32 = (float)Mathf_PerlinNoise(fVar42 * fVar4 + (float)((int)uVar24 * 7),fVar29 * fVar4,0
                                         );
          fVar40 = (float)Mathf_PerlinNoise(fVar42 * fVar3 + (float)((int)uVar24 * 3),
                                          fVar29 * fVar3 + 5.0,0);
          fVar32 = (fVar32 + fVar7) * 4.0;
          fVar42 = 1.0;
          if (fVar32 <= 1.0) {
            fVar42 = fVar32;
          }
          fVar44 = 0.0;
          if (0.0 <= fVar32) {
            fVar44 = fVar42;
          }
          fVar42 = 0.0;
          if (0.0 <= fVar44) {
            fVar42 = fVar44;
          }
          fVar32 = _UNK_0159d654 - fVar42 * _UNK_0159d328;
          fVar44 = (float)_UNK_015a3218 * fVar42 + (float)_UNK_015a4550;
          fVar42 = (float)((ulong)_UNK_015a3218 >> 0x20) * fVar42 +
                   (float)((ulong)_UNK_015a4550 >> 0x20);
          if (_UNK_0159c854 < fVar40) {
            fVar33 = (fVar40 + _UNK_0159dc38) * 3.5;
            fVar40 = 1.0;
            if (fVar33 <= 1.0) {
              fVar40 = fVar33;
            }
            fVar38 = 0.0;
            if (0.0 <= fVar33) {
              fVar38 = fVar40;
            }
            fVar32 = fVar32 + fVar38 * (_UNK_0159dad8 - fVar32);
            fVar44 = fVar44 + ((float)_UNK_015a2f58 - fVar44) * fVar38;
            fVar42 = fVar42 + ((float)((ulong)_UNK_015a2f58 >> 0x20) - fVar42) * fVar38;
          }
          dVar36 = (double)(**(code **)(*plVar15 + 0x1b8))
                                     (plVar15,*(undefined8 *)(*plVar15 + 0x1c0));
          if (lVar16 == 0) goto LAB_03622cfc;
          uVar27 = lVar28 + lVar23 * 0x30;
          if (*(uint *)(lVar16 + 0x18) <= uVar27) goto LAB_03622cf8;
          lVar28 = lVar28 + 1;
          fVar40 = ((float)dVar35 + (float)dVar35 + -1.0) * fVar37 +
                   ((float)dVar34 + (float)dVar34 + -1.0) * fVar43;
          fVar43 = 0.0;
          if (0.0 <= fVar39) {
            fVar43 = fVar30 * 255.0;
          }
          fVar30 = 1.0;
          if (-1.0 <= fVar40) {
            fVar30 = -fVar40;
          }
          fVar31 = fVar31 * 9.0;
          fVar39 = 1.0;
          if (fVar40 <= 0.0) {
            fVar39 = fVar30 * 0.25 + 1.0;
          }
          fVar30 = 1.0;
          if (fVar31 <= 1.0) {
            fVar30 = fVar31;
          }
          fVar40 = 0.0;
          if (0.0 <= fVar31) {
            fVar40 = fVar30;
          }
          fVar31 = (float)dVar36 * _UNK_0159d8d4 + _UNK_0159dad8;
          fVar30 = 0.0;
          if (0.0 <= fVar40) {
            fVar30 = fVar40;
          }
          fVar40 = fVar30 * _UNK_0159d78c + _UNK_0159da40;
          uVar25 = NEON_fmov(0x3f800000,4);
          fVar30 = fVar44 * fVar31 * fVar39 * fVar40;
          fVar42 = fVar42 * fVar31 * fVar39 * fVar40;
          fVar40 = fVar40 * fVar39 * fVar32 * fVar31;
          iVar11 = -(uint)(fVar30 < 0.0);
          iVar41 = -(uint)(fVar42 < 0.0);
          uVar25 = CONCAT44(fVar42,fVar30) ^
                   (CONCAT44(fVar42,fVar30) ^ uVar25) &
                   CONCAT44(-(uint)((float)(uVar25 >> 0x20) < fVar42),
                            -(uint)((float)uVar25 < fVar30));
          fVar30 = (float)uVar25 * 255.0;
          fVar42 = (float)(uVar25 >> 0x20) * 255.0;
          fVar31 = (float)CONCAT13((byte)((uint)fVar30 >> 0x18) & ~(byte)((uint)iVar11 >> 0x18),
                                   CONCAT12((byte)((uint)fVar30 >> 0x10) &
                                            ~(byte)((uint)iVar11 >> 0x10),
                                            CONCAT11((byte)((uint)fVar30 >> 8) &
                                                     ~(byte)((uint)iVar11 >> 8),
                                                     SUB41(fVar30,0) & ~(byte)iVar11)));
          fVar30 = 1.0;
          if (fVar40 <= 1.0) {
            fVar30 = fVar40;
          }
          fVar39 = 0.0;
          if (0.0 <= fVar40) {
            fVar39 = fVar30 * 255.0;
          }
          uVar25 = NEON_ushl(CONCAT44((int)(float)(CONCAT17((byte)((uint)fVar42 >> 0x18) &
                                                            ~(byte)((uint)iVar41 >> 0x18),
                                                            CONCAT16((byte)((uint)fVar42 >> 0x10) &
                                                                     ~(byte)((uint)iVar41 >> 0x10),
                                                                     CONCAT15((byte)((uint)fVar42 >>
                                                                                    8) &
                                                                              ~(byte)((uint)iVar41
                                                                                     >> 8),
                                                                              CONCAT14(SUB41(fVar42,
                                                  0) & ~(byte)iVar41,fVar31)))) >> 0x20),(int)fVar31
                                     ),_UNK_015a3208,4);
          *(uint *)(lVar16 + uVar27 * 4 + 0x20) =
               (uint)(uVar25 & 0xff0000ff0000) | (int)fVar43 << 0x18 | (int)fVar39 & 0xffU |
               (uint)((uVar25 & 0xff0000ff0000) >> 0x20);
        } while (lVar28 != 0x30);
        lVar23 = lVar23 + 1;
      } while (lVar23 != 0x30);
      Texture2D_SetPixels32(lVar13,lVar16,0);
      Texture2D_Apply(lVar13,0,1,0);
      plVar26 = (long *)PTR_DAT_07e669e0;
      lVar16 = *(long *)PTR_DAT_07e669e0;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        lVar16 = *plVar26;
      }
      lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x100);
      if (lVar16 == 0) goto LAB_03622cfc;
      if (*(uint *)(lVar16 + 0x18) <= uVar24) goto LAB_03622cf8;
      plVar19 = (long *)(lVar16 + uVar24 * 8 + 0x20);
      *plVar19 = lVar13;
      func_0x0349d638(plVar19,lVar13);
      uVar24 = uVar24 + 1;
    } while (uVar24 != 4);
    lVar13 = *plVar26;
  }
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814();
    lVar13 = *plVar26;
  }
  lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x100);
  uVar12 = Random+State_Range(0,4,0);
  if (lVar13 != 0) {
    if (uVar12 < *(uint *)(lVar13 + 0x18)) {
      return *(undefined8 *)(lVar13 + (long)(int)uVar12 * 8 + 0x20);
    }
LAB_03622cf8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_03622cfc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## WorldFx+Spark.SandDust :: public static void SandDust(Vector3 at, Vector3 dir, float size, Color finish, float k = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_SandDust(float param_1,float param_2,float param_3,float param_4,undefined1 param_5 [16],
                 float param_6,float param_7)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  char cVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fStack0000000000000000;
  float fStack0000000000000004;
  float fStack0000000000000008;
  float fStack000000000000000c;
  float in_stack_00000010;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar10 = PTR_DAT_07e669e0;
  if ((bRam000000000830752a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830752a = 1;
  }
  if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = WorldFx+Spark_164();
  if ((uVar13 & 1) == 0) {
    if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    if (param_4 * param_4 + param_6 * param_6 < _UNK_0159d8d0) {
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_4 = (float)Random+State_40(0);
      param_6 = (float)Random+State_40(0);
      param_4 = param_4 + -0.5;
      param_6 = param_6 + -0.5;
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    puVar8 = PTR_DAT_07e64368;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar3 = _UNK_0159ccd4;
    fVar2 = _UNK_0159c990;
    fStack_11c = SQRT(param_4 * param_4 + param_6 * param_6);
    if (fStack_11c <= _UNK_0159dae0) {
      param_4 = 0.0;
      fStack_11c = 0.0;
      param_6 = 0.0;
    }
    else {
      param_6 = param_6 / fStack_11c;
      param_4 = param_4 / fStack_11c;
      fStack_11c = 0.0 / fStack_11c;
    }
    fVar20 = (_UNK_0159d4f8 - fStack0000000000000000) * _UNK_0159ccd4;
    fVar33 = fStack0000000000000004 + (_UNK_0159c990 - fStack0000000000000004) * _UNK_0159ccd4;
    fVar34 = fStack0000000000000008 + (_UNK_0159d7ac - fStack0000000000000008) * _UNK_0159ccd4;
    fVar35 = fStack000000000000000c + (1.0 - fStack000000000000000c) * _UNK_0159ccd4;
    if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar21 = WorldFx+Spark_Lin(fStack0000000000000000 + fVar20);
    fVar20 = (float)Random+State_40(0);
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    fVar20 = in_stack_00000010 + in_stack_00000010 + fVar20 + fVar20;
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar11 = PTR_DAT_07e66a78;
    puVar9 = PTR_DAT_07e66a70;
    puVar7 = PTR_DAT_07e65320;
    puVar8 = PTR_DAT_07e643e8;
    fVar6 = _UNK_0159da3c;
    fVar5 = _UNK_0159d994;
    fVar31 = _UNK_0159d834;
    fVar28 = _UNK_0159d78c;
    fVar27 = _UNK_0159d468;
    fVar26 = _UNK_0159ceb8;
    fVar4 = _UNK_0159cd68;
    iVar15 = -0x7ffffffe;
    if ((float)(int)fVar20 != INFINITY) {
      iVar15 = (int)fVar20 + 2;
    }
    if (0 < iVar15) {
      fVar20 = param_7 * _UNK_0159dc2c;
      fVar32 = in_stack_00000010 + fVar3;
      do {
        fStack_124 = param_6 * param_7;
        lVar14 = func_0x0349d930(*(undefined8 *)puVar11);
        WorldFx+Spark_Spark(lVar14,0);
        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (lVar14 == 0) goto LAB_0362b590;
        *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar10 + 0xb8) + 8);
        func_0x0349d638((undefined8 *)(lVar14 + 0x10));
        *(undefined4 *)(lVar14 + 0x28) = 0x3ee66666;
        *(undefined4 *)(lVar14 + 0x18) = uVar21;
        *(float *)(lVar14 + 0x1c) = fVar33;
        *(float *)(lVar14 + 0x20) = fVar34;
        *(float *)(lVar14 + 0x24) = fVar35;
        fVar22 = (float)Random+State_40(0);
        *(float *)(lVar14 + 0x2c) = fVar22 * fVar31 + fVar22 * fVar31;
        fVar22 = (float)Random+State_40(0);
        fVar23 = (float)Random+State_40(0);
        cVar12 = cRam00000000083073f5;
        *(float *)(lVar14 + 0x30) = param_1 + (fVar22 + -0.5) * param_7 * fVar28;
        *(float *)(lVar14 + 0x34) = param_2 + fVar20;
        *(float *)(lVar14 + 0x38) = param_3 + (fVar23 + -0.5) * param_7 * fVar28;
        if (cVar12 == '\0') {
          func_0x0349d694(puVar8);
          cRam00000000083073f5 = '\x01';
        }
        uVar29 = *(undefined8 *)(*(long *)(*(long *)puVar8 + 0xb8) + 8);
        fVar22 = (float)Random+State_40(0);
        fVar22 = fVar22 * fVar26 + fVar26;
        *(ulong *)(lVar14 + 0x48) =
             CONCAT44((float)((ulong)uVar29 >> 0x20) * param_7 * fVar22,
                      (float)uVar29 * param_7 * fVar22);
        fVar22 = (float)Random+State_40(0);
        fVar22 = fVar22 * fVar4 + fVar6;
        fVar23 = (float)Random+State_40(0);
        fVar24 = (float)Random+State_40(0);
        fVar25 = (float)Random+State_40(0);
        *(float *)(lVar14 + 0x44) = fVar32 * fStack_124 * fVar22 + (fVar25 + -0.5) * param_7 * fVar6
        ;
        *(float *)(lVar14 + 0x3c) =
             fVar32 * param_4 * param_7 * fVar22 + (fVar23 + -0.5) * param_7 * fVar6;
        *(float *)(lVar14 + 0x40) =
             fVar32 * fStack_11c * param_7 * fVar22 + (fVar24 * fVar27 + 0.25) * param_7;
        fVar22 = (float)Random+State_40(0);
        fVar22 = fVar22 * fVar3 + fVar2;
        *(float *)(lVar14 + 0x50) = fVar22;
        *(float *)(lVar14 + 0x54) = fVar22;
        fVar22 = (float)Random+State_40(0);
        uStack_a8 = 0;
        func_0x050a1d40((fVar22 * fVar28 + fVar28) * param_7,&uStack_a8,*(undefined8 *)puVar7);
        uVar29 = *(undefined8 *)puVar7;
        uStack_b0 = 0;
        *(undefined8 *)(lVar14 + 0x68) = uStack_a8;
        func_0x050a1d40(0,&uStack_b0,uVar29);
        uVar29 = *(undefined8 *)puVar7;
        uStack_b8 = 0;
        *(undefined8 *)(lVar14 + 0x70) = uStack_b0;
        func_0x050a1d40(fVar5,&uStack_b8,uVar29);
        lVar18 = *(long *)puVar10;
        *(undefined8 *)(lVar14 + 0x78) = uStack_b8;
        lVar18 = **(long **)(lVar18 + 0xb8);
        if (lVar18 == 0) goto LAB_0362b590;
        lVar16 = *(long *)(lVar18 + 0x10);
        lVar19 = *(long *)puVar9;
        *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
        if (lVar16 == 0) goto LAB_0362b590;
        uVar1 = *(uint *)(lVar18 + 0x18);
        if (uVar1 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar18 + 0x18) = uVar1 + 1;
          plVar17 = (long *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
          *plVar17 = lVar14;
          func_0x0349d638(plVar17,lVar14);
        }
        else {
          func_0x04d02eec(lVar18,lVar14,
                          *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
        }
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    puVar11 = PTR_DAT_07e66a70;
    puVar9 = PTR_DAT_07e65320;
    puVar7 = PTR_DAT_07e640a8;
    uVar29 = _UNK_015a3580;
    fVar4 = _UNK_0159dc2c;
    fVar35 = _UNK_0159d994;
    fVar34 = _UNK_0159d834;
    fVar33 = _UNK_0159d824;
    fVar20 = _UNK_0159d78c;
    fVar3 = _UNK_0159ce08;
    fVar2 = _UNK_0159cd68;
    fStack_11c = fStack_11c * param_7;
    fStack_120 = param_4 * param_7;
    fStack_124 = param_6 * param_7;
    fStack0000000000000000 = fStack0000000000000000 * _UNK_0159ce04;
    iVar15 = 2;
    if (in_stack_00000010 <= 0.5) {
      iVar15 = 1;
    }
    fStack0000000000000004 = fStack0000000000000004 * _UNK_0159ce04;
    fStack0000000000000008 = fStack0000000000000008 * _UNK_0159ce04;
    fStack000000000000000c = fStack000000000000000c * _UNK_0159ce04;
    do {
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
      WorldFx+Spark_Spark(lVar14,0);
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar14 == 0) {
LAB_0362b590:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar10 + 0xb8) + 8);
      func_0x0349d638((undefined8 *)(lVar14 + 0x10));
      fVar26 = fStack0000000000000004;
      fVar27 = fStack0000000000000008;
      fVar28 = fStack000000000000000c;
      uVar21 = WorldFx+Spark_Lin(fStack0000000000000000);
      *(undefined4 *)(lVar14 + 0x18) = uVar21;
      *(float *)(lVar14 + 0x1c) = fVar26;
      *(float *)(lVar14 + 0x20) = fVar27;
      *(float *)(lVar14 + 0x24) = fVar28;
      *(undefined4 *)(lVar14 + 0x28) = 0x3f800000;
      fVar26 = (float)Random+State_40(0);
      cVar12 = cRam00000000083073f1;
      *(float *)(lVar14 + 0x2c) = fVar26 * fVar34 + fVar26 * fVar34;
      if (cVar12 == '\0') {
        func_0x0349d694(puVar7);
        cRam00000000083073f1 = '\x01';
      }
      cVar12 = cRam00000000083073f5;
      lVar18 = *(long *)(*(long *)puVar7 + 0xb8);
      uVar30 = *(undefined8 *)(lVar18 + 0x18);
      fVar26 = *(float *)(lVar18 + 0x20);
      *(ulong *)(lVar14 + 0x30) =
           CONCAT44(param_2 + (float)((ulong)uVar30 >> 0x20) * param_7 * 0.04,
                    param_1 + (float)uVar30 * param_7 * 0.04);
      *(float *)(lVar14 + 0x38) = param_3 + fVar26 * param_7 * fVar4;
      if (cVar12 == '\0') {
        func_0x0349d694(puVar8);
        cRam00000000083073f5 = '\x01';
      }
      uVar30 = *(undefined8 *)(*(long *)(*(long *)puVar8 + 0xb8) + 8);
      fVar26 = (float)Random+State_40(0);
      fVar26 = fVar26 * fVar33 + fVar33;
      *(ulong *)(lVar14 + 0x48) =
           CONCAT44((float)((ulong)uVar30 >> 0x20) * param_7 * fVar26,
                    (float)uVar30 * param_7 * fVar26);
      fVar26 = (float)Random+State_40(0);
      fVar31 = fVar26 * fVar3 + fVar2;
      fVar26 = (float)Random+State_40(0);
      fVar27 = (float)Random+State_40(0);
      fVar28 = (float)Random+State_40(0);
      *(float *)(lVar14 + 0x44) = fStack_124 * fVar31 + (fVar28 + -0.5) * param_7;
      *(ulong *)(lVar14 + 0x3c) =
           CONCAT44(fStack_11c * fVar31 + (fVar27 + (float)((ulong)uVar29 >> 0x20)) * param_7,
                    fStack_120 * fVar31 + (fVar26 + (float)uVar29) * param_7);
      fVar26 = (float)Random+State_40(0);
      uVar30 = *(undefined8 *)puVar9;
      uStack_a8 = 0;
      fVar26 = fVar26 * fVar20 + fVar35;
      *(float *)(lVar14 + 0x50) = fVar26;
      *(float *)(lVar14 + 0x54) = fVar26;
      func_0x050a1d40(param_7 * 8.0,&uStack_a8,uVar30);
      uVar30 = *(undefined8 *)puVar9;
      uStack_b0 = 0;
      *(undefined8 *)(lVar14 + 0x70) = uStack_a8;
      func_0x050a1d40(0x3f800000,&uStack_b0,uVar30);
      lVar18 = *(long *)puVar10;
      *(undefined8 *)(lVar14 + 0x78) = uStack_b0;
      lVar18 = **(long **)(lVar18 + 0xb8);
      if (lVar18 == 0) goto LAB_0362b590;
      lVar16 = *(long *)(lVar18 + 0x10);
      lVar19 = *(long *)puVar11;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
      if (lVar16 == 0) goto LAB_0362b590;
      uVar1 = *(uint *)(lVar18 + 0x18);
      if (uVar1 < *(uint *)(lVar16 + 0x18)) {
        *(uint *)(lVar18 + 0x18) = uVar1 + 1;
        plVar17 = (long *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
        *plVar17 = lVar14;
        func_0x0349d638(plVar17,lVar14);
      }
      else {
        func_0x04d02eec(lVar18,lVar14,
                        *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
      }
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  return;
}
//## WorldFx+Spark.Sparkle :: public static void Sparkle(Vector3 at, Color c, int count, float spread, bool ring = false) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Sparkle(float param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                 float param_6,float param_7,float param_8,int param_9,ulong param_10)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  
  puVar13 = PTR_DAT_07e669e0;
  if ((bRam0000000008307508 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307508 = 1;
  }
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_Load();
  puVar15 = PTR_DAT_07e66a78;
  puVar14 = PTR_DAT_07e66a70;
  puVar12 = PTR_DAT_07e65320;
  puVar11 = PTR_DAT_07e643e8;
  fVar10 = _UNK_0159da3c;
  fVar9 = _UNK_0159d8d8;
  fVar8 = _UNK_0159d834;
  fVar7 = _UNK_0159d088;
  fVar6 = _UNK_0159ce08;
  fVar5 = _UNK_0159ccd4;
  if (0 < param_9) {
    auVar33 = NEON_fmov(0x3f800000,4);
    fVar3 = _UNK_0159ccd4;
    if (_UNK_0159ccd4 <= param_8 * 0.25) {
      fVar3 = param_8 * 0.25;
    }
    fVar22 = param_8 * _UNK_0159ce08;
    fVar23 = 0.5;
    if (0.5 <= param_8 * _UNK_0159dc30) {
      fVar23 = param_8 * _UNK_0159dc30;
    }
    do {
      if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar25 = param_5;
      fVar26 = param_7;
      fVar27 = param_6;
      fVar24 = (float)WorldFx+Spark_Lin(param_4);
      lVar16 = func_0x0349d930(*(undefined8 *)puVar15);
      WorldFx+Spark_Spark(lVar16,0);
      if (lVar16 == 0) {
LAB_0361e368:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(*(long *)(*(long *)puVar13 + 0xb8) + 0x10);
      func_0x0349d638((undefined8 *)(lVar16 + 0x10));
      *(ulong *)(lVar16 + 0x20) =
           CONCAT44(fVar26 + (auVar33._12_4_ - fVar26) * 0.55,
                    fVar27 + (auVar33._8_4_ - fVar27) * 0.55);
      *(ulong *)(lVar16 + 0x18) =
           CONCAT44(fVar25 + (auVar33._4_4_ - fVar25) * 0.55,
                    fVar24 + (auVar33._0_4_ - fVar24) * 0.55);
      fVar25 = (float)Random+State_40(0);
      *(float *)(lVar16 + 0x2c) = (fVar25 + -0.5) * 0.5;
      fVar25 = (float)Random+State_40(0);
      fVar26 = (float)Random+State_40(0);
      fVar27 = (float)Random+State_40(0);
      lVar17 = *(long *)puVar13;
      *(float *)(lVar16 + 0x30) = param_1 + (fVar25 + -0.5) * param_8;
      *(float *)(lVar16 + 0x34) = param_2 + fVar26 * param_8 * fVar10;
      *(float *)(lVar16 + 0x38) = param_3 + (fVar27 + -0.5) * param_8;
      if ((param_10 & 1) == 0) {
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar26 = (float)Random+State_40(0);
        fVar26 = fVar26 * fVar10;
        fVar25 = _UNK_0159d468;
      }
      else {
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar25 = (float)Random+State_40(0);
        fVar26 = (float)Random+State_40(0);
        fVar26 = fVar25 * fVar26 * 0.75;
        fVar25 = fVar9;
      }
      if (cRam00000000083073f5 == '\0') {
        func_0x0349d694(puVar11);
        cRam00000000083073f5 = '\x01';
      }
      lVar17 = *(long *)puVar13;
      uVar32 = *(undefined8 *)(*(long *)(*(long *)puVar11 + 0xb8) + 8);
      *(ulong *)(lVar16 + 0x48) =
           CONCAT44((float)((ulong)uVar32 >> 0x20) * 0.001,(float)uVar32 * 0.001);
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar27 = (float)Random+State_40(0);
      fVar24 = (float)Random+State_40(0);
      fVar28 = (float)Random+State_40(0);
      if ((param_10 & 1) == 0) {
        fVar34 = 0.5;
        iVar1 = *(int *)(*(long *)puVar13 + 0xe4);
        fVar27 = fVar27 + -0.5 + fVar27 + -0.5;
        fVar28 = fVar28 + -0.5 + fVar28 + -0.5;
        fVar24 = fVar24 + fVar24 + 1.5;
        fVar4 = _UNK_0159c990;
        fVar29 = _UNK_0159da40;
      }
      else {
        if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar27 = (float)Random+State_40(0);
        fVar24 = (float)Random+State_40(0);
        fVar28 = fVar24 * 11.0 + 5.0;
        fVar24 = (float)Random+State_40(0);
        func_0x07a3c330(fVar27 * fVar8 + fVar27 * fVar8,&fStack_ac,&fStack_b0);
        fVar27 = fStack_b0 * fVar28;
        fVar28 = fStack_ac * fVar28;
        fVar24 = fVar24 * fVar7 + fVar5;
        fVar29 = (float)Random+State_40(0);
        fVar30 = (float)Random+State_40(0);
        fVar31 = (float)Random+State_40(0);
        fVar4 = _UNK_0159da4c;
        fVar34 = _UNK_0159c990;
        lVar17 = *(long *)puVar13;
        *(ulong *)(lVar16 + 0x30) =
             CONCAT44(param_2 + fVar30 * param_8 * (float)((ulong)_UNK_015a4198 >> 0x20),
                      param_1 + (fVar29 + -0.5) * param_8 * (float)_UNK_015a4198);
        *(float *)(lVar16 + 0x38) = param_3 + (fVar31 + -0.5) * param_8 * fVar6;
        iVar1 = *(int *)(lVar17 + 0xe4);
        fVar29 = fVar34;
      }
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      fVar30 = (float)Random+State_40(0);
      uVar32 = *(undefined8 *)puVar12;
      uStack_a8 = 0;
      fVar29 = fVar30 * fVar34 + fVar29;
      *(float *)(lVar16 + 0x3c) = fVar23 * fVar27;
      *(float *)(lVar16 + 0x40) = fVar23 * fVar24;
      *(float *)(lVar16 + 0x44) = fVar23 * fVar28;
      *(float *)(lVar16 + 0x50) = fVar29;
      *(float *)(lVar16 + 0x54) = fVar29;
      func_0x050a1d40(fVar3 * (fVar26 + fVar25),&uStack_a8,uVar32);
      uVar32 = uStack_a8;
      uVar18 = *(undefined8 *)puVar12;
      uStack_a8 = 0;
      *(undefined8 *)(lVar16 + 0x80) = uVar32;
      func_0x050a1d40(fVar4,&uStack_a8,uVar18);
      *(undefined8 *)(lVar16 + 0x88) = uStack_a8;
      uVar32 = 0;
      if ((param_10 & 1) != 0) {
        uStack_a8 = 0;
        func_0x050a1d40(fVar22,&uStack_a8,*(undefined8 *)puVar12);
        uVar32 = uStack_a8;
      }
      lVar17 = *(long *)puVar13;
      *(undefined8 *)(lVar16 + 0x70) = uVar32;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
        lVar17 = *(long *)puVar13;
      }
      lVar17 = **(long **)(lVar17 + 0xb8);
      if (lVar17 == 0) goto LAB_0361e368;
      lVar19 = *(long *)(lVar17 + 0x10);
      lVar21 = *(long *)puVar14;
      *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
      if (lVar19 == 0) goto LAB_0361e368;
      uVar2 = *(uint *)(lVar17 + 0x18);
      if (uVar2 < *(uint *)(lVar19 + 0x18)) {
        *(uint *)(lVar17 + 0x18) = uVar2 + 1;
        plVar20 = (long *)(lVar19 + (long)(int)uVar2 * 8 + 0x20);
        *plVar20 = lVar16;
        func_0x0349d638(plVar20,lVar16);
      }
      else {
        func_0x04d02eec(lVar17,lVar16,
                        *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
      }
      param_9 = param_9 + -1;
    } while (param_9 != 0);
  }
  return;
}
//## WorldFx+Spark.Suck :: public static void Suck(Vector3 at, Vector3 mouth, float size, string look = null, float k = 1, Nullable<Color> own = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Suck(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined8 param_9,char *param_10)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  char cVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  undefined8 uVar24;
  int iVar25;
  undefined8 *puVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar37;
  undefined1 auVar36 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined4 uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar11 = PTR_DAT_07e669e0;
  fStack_154 = param_2;
  fStack_150 = param_3;
  fStack_15c = param_4;
  if ((bRam000000000830752c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e64820);
    func_0x0349d694(PTR_DAT_07e648b0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e66ba8);
    func_0x0349d694(PTR_DAT_07e66bb0);
    func_0x0349d694(PTR_DAT_07e66bb8);
    func_0x0349d694(PTR_DAT_07e66bc0);
    func_0x0349d694(PTR_DAT_07e669e0);
    func_0x0349d694(PTR_DAT_07e66b00);
    func_0x0349d694(PTR_DAT_07e66b78);
    func_0x0349d694(PTR_DAT_07e66bc8);
    bRam000000000830752c = 1;
  }
  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar16 = WorldFx+Spark_164();
  if ((uVar16 & 1) == 0) {
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar9 = PTR_DAT_07e66b00;
    WorldFx+Spark_Load();
    cVar1 = *param_10;
    if (cVar1 == '\0') {
      fStack_15c = 1.0;
      bVar13 = false;
      fStack_158 = fStack_15c;
      fStack_154 = fStack_15c;
      fStack_150 = fStack_15c;
    }
    else {
      func_0x050970e8(param_10,*(undefined8 *)PTR_DAT_07e648b0);
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fStack_158 = (float)WorldFx+Spark_Lin();
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar14 = WorldFx+Spark_FlyOf(param_9);
      bVar13 = iVar14 != 0;
    }
    uVar16 = String+ProbabilisticMap_op_Equality(param_9,*(undefined8 *)puVar9,0);
    if ((uVar16 & 1) == 0) {
      uVar16 = String+ProbabilisticMap_op_Equality(param_9,*(undefined8 *)PTR_DAT_07e66bc8,0);
      if ((uVar16 & 1) == 0) {
        uVar16 = String+ProbabilisticMap_op_Equality(param_9,*(undefined8 *)PTR_DAT_07e66b78,0);
        if ((uVar16 & 1) == 0) {
          lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,3);
          puVar26 = (undefined8 *)PTR_DAT_07e66bc0;
        }
        else {
          lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,5);
          puVar26 = (undefined8 *)PTR_DAT_07e66bb0;
        }
      }
      else {
        lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,3);
        puVar26 = (undefined8 *)PTR_DAT_07e66bb8;
      }
    }
    else {
      lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,3);
      puVar26 = (undefined8 *)PTR_DAT_07e66ba8;
    }
    RuntimeHelpers_InitializeArray(lVar17,*puVar26,0);
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    puVar9 = PTR_DAT_07e64368;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar39 = _UNK_0159d59c;
    fVar5 = _UNK_0159d4f0;
    fVar2 = _UNK_0159d270;
    iVar14 = 4;
    fVar27 = SQRT((param_6 - param_3) * (param_6 - param_3) +
                  (param_4 - param_1) * (param_4 - param_1) +
                  (param_5 - param_2) * (param_5 - param_2));
    fVar28 = param_7 * _UNK_0159d270;
    fVar47 = param_7 * _UNK_0159cec0;
    do {
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar29 = (float)Random+State_40(0);
      fVar30 = (float)Random+State_40(0);
      WorldFx+Spark_Wisp(param_1 + (fVar29 + -0.5) * param_7 * fVar5,param_2 + fVar28,
                   param_3 + (fVar30 + -0.5) * param_7 * fVar39,fVar47,0x40400000);
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    if (fVar27 <= param_7 * 0.5) {
      fVar27 = param_7 * 0.5;
    }
    if (cVar1 == '\0') {
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar28 = (float)Random+State_40(0);
      param_8 = param_8 + _UNK_0159da3c;
      fVar39 = 1.0;
      if (param_8 <= 1.0) {
        fVar39 = param_8;
      }
      fVar47 = 0.0;
      if (0.0 <= param_8) {
        fVar47 = fVar39;
      }
      if (cRam00000000083074f2 == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083074f2 = '\x01';
      }
      lVar18 = *(long *)puVar9;
      fVar47 = fVar47 * (fVar28 * 5.0 + 4.0);
      iVar14 = -0x7ffffffa;
      iVar25 = 6;
    }
    else {
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar47 = (float)Random+State_40(0);
      if (cRam00000000083074f2 == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083074f2 = '\x01';
      }
      lVar18 = *(long *)puVar9;
      fVar47 = fVar47 * 5.0;
      iVar14 = -0x7ffffff9;
      iVar25 = 7;
    }
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if ((float)(int)fVar47 != INFINITY) {
      iVar14 = iVar25 + (int)fVar47;
    }
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar31 = (float)Random+State_40(0);
    puVar10 = PTR_DAT_07e65320;
    puVar9 = PTR_DAT_07e640a8;
    uVar24 = _UNK_015a4f38;
    fVar8 = _UNK_0159dc2c;
    fVar7 = _UNK_0159da3c;
    fVar6 = _UNK_0159d834;
    fVar4 = _UNK_0159d4ec;
    fVar3 = _UNK_0159d4e8;
    fVar30 = _UNK_0159ceb8;
    fVar29 = _UNK_0159ce0c;
    fVar47 = _UNK_0159cd68;
    fVar28 = _UNK_0159cce8;
    fVar39 = _UNK_0159ccd4;
    if (0 < iVar14) {
      uVar16 = (ulong)(cVar1 == '\0');
      fVar46 = *(float *)(&UNK_015a4de0 + uVar16 * 4);
      fVar38 = param_7 * _UNK_0159d824;
      fVar41 = param_7 * _UNK_0159ca34;
      fVar42 = param_7 * _UNK_0159d4e8;
      fVar44 = *(float *)(&UNK_015a41a8 + uVar16 * 4);
      fVar32 = 1.0;
      if (cVar1 != '\0') {
        fVar32 = _UNK_0159cf5c;
      }
      do {
        lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
        WorldFx+Spark_Spark(lVar18,0);
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (lVar18 == 0) goto LAB_0362cb2c;
        puVar26 = (undefined8 *)(lVar18 + 0x10);
        *puVar26 = *(undefined8 *)(*(long *)(*(long *)puVar11 + 0xb8) + 8);
        func_0x0349d638(puVar26);
        if (lVar17 == 0) goto LAB_0362cb2c;
        uVar15 = Random+State_Range(0,*(undefined4 *)(lVar17 + 0x18),0);
        if (*(uint *)(lVar17 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar43 = 0x3f800000;
        uVar15 = *(uint *)(lVar17 + (long)(int)uVar15 * 4 + 0x20);
        uVar16 = NEON_ushl(CONCAT44(uVar15,uVar15),uVar24,4);
        uVar35 = NEON_scvtf(uVar16 & 0xff000000ff,4);
        fVar37 = (float)((ulong)uVar35 >> 0x20) / 255.0;
        fVar40 = (float)(uVar15 & 0xff) / 255.0;
        uVar33 = WorldFx+Spark_Lin();
        *(undefined4 *)(lVar18 + 0x18) = uVar33;
        *(float *)(lVar18 + 0x1c) = fVar37;
        *(float *)(lVar18 + 0x20) = fVar40;
        *(undefined4 *)(lVar18 + 0x24) = uVar43;
        *(undefined4 *)(lVar18 + 0x28) = 0x3f800000;
        fVar37 = (float)Random+State_40(0);
        lVar19 = *(long *)puVar11;
        *(float *)(lVar18 + 0x2c) = fVar37 * fVar6 + fVar37 * fVar6;
        if (cVar1 == '\0') {
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar37 = (float)Random+State_40(0);
          fVar40 = (float)Random+State_40(0);
          fVar37 = (fVar37 + -0.5) * param_7 * 1.5;
          fVar40 = (fVar40 + -0.5) * param_7 * 1.5;
        }
        else {
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar37 = (float)Random+State_40(0);
          fVar37 = fVar37 * 0.25 + fVar4;
          *(float *)(lVar18 + 0x18) = fStack_158 * fVar37;
          *(float *)(lVar18 + 0x1c) = fStack_154 * fVar37;
          *(float *)(lVar18 + 0x20) = fStack_150 * fVar37;
          *(float *)(lVar18 + 0x24) = fStack_15c * fVar37;
          if (bVar13) {
LAB_0362c4c8:
            if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar35 = WorldFx+Spark_FlakeTex();
            *puVar26 = uVar35;
            func_0x0349d638(puVar26,uVar35);
          }
          else {
            if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar37 = (float)Random+State_40(0);
            if (fVar37 < fVar7) goto LAB_0362c4c8;
          }
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Random+State_40(0);
          fVar37 = (float)Random+State_40(0);
          fVar40 = (fVar37 * fVar29 + fVar47) * param_7;
          func_0x07a3c330(&fStack_b4,&fStack_b8);
          fVar37 = fStack_b8 * fVar40;
          fVar40 = fStack_b4 * fVar40;
        }
        *(float *)(lVar18 + 0x30) = param_1 + fVar37;
        uVar35 = *(undefined8 *)PTR_DAT_07e66b78;
        *(float *)(lVar18 + 0x34) = param_2 + fVar38;
        *(float *)(lVar18 + 0x38) = param_3 + fVar40;
        uVar16 = String+ProbabilisticMap_op_Equality(param_9,uVar35,0);
        if ((uVar16 & 1) == 0) {
LAB_0362c5ec:
          if (cRam00000000083073f5 == '\0') {
            func_0x0349d694(PTR_DAT_07e643e8);
            cRam00000000083073f5 = '\x01';
          }
          uVar35 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar37 = (float)Random+State_40(0);
          fVar37 = fVar37 * fVar2 + fVar8;
          uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) * param_7 * fVar37,
                            (float)uVar35 * param_7 * fVar37);
        }
        else {
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar37 = (float)Random+State_40(0);
          if (0.25 <= fVar37) goto LAB_0362c5ec;
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar37 = (float)Random+State_40(0);
          uVar35 = CONCAT44(fVar41,(fVar37 * fVar3 + fVar30) * param_7);
        }
        *(undefined8 *)(lVar18 + 0x48) = uVar35;
        if (cVar1 != '\0') {
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar40 = (float)Random+State_40(0);
          fVar37 = 2.0;
          if (fVar40 >= 0.25) {
            fVar37 = fVar47;
          }
          if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar45 = *(float *)(&UNK_015a4f40 + (ulong)(fVar40 < 0.25) * 4);
          fVar40 = (float)Random+State_40(0);
          fVar45 = fVar40 * fVar37 + fVar45;
          *(ulong *)(lVar18 + 0x48) =
               CONCAT44((float)((ulong)uVar35 >> 0x20) * fVar45,(float)uVar35 * fVar45);
        }
        cVar12 = cRam00000000083073f1;
        *(undefined8 *)(lVar18 + 0x144) = *(undefined8 *)(lVar18 + 0x48);
        if (cVar12 == '\0') {
          func_0x0349d694(puVar9);
          cRam00000000083073f1 = '\x01';
        }
        lVar19 = *(long *)(*(long *)puVar9 + 0xb8);
        uVar35 = *(undefined8 *)(lVar19 + 0x18);
        fVar37 = *(float *)(lVar19 + 0x20);
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar40 = (float)Random+State_40(0);
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar40 = fVar40 * fVar44 + fVar44;
        fVar45 = (float)Random+State_40(0);
        fVar34 = (float)Random+State_40(0);
        uVar20 = *(undefined8 *)puVar10;
        *(char *)(lVar18 + 0x14d) = cVar1;
        uStack_a8 = 0;
        *(undefined8 *)(lVar18 + 0x50) = 0x3f99999a3f99999a;
        *(float *)(lVar18 + 0x44) = fVar37 * param_7 * fVar40 + fVar46 * (fVar34 + -0.5) * param_7;
        *(ulong *)(lVar18 + 0x3c) =
             CONCAT44(param_7 * 0.0 * fVar46 + (float)((ulong)uVar35 >> 0x20) * param_7 * fVar40,
                      fVar46 * (fVar45 + -0.5) * param_7 + (float)uVar35 * param_7 * fVar40);
        func_0x050a1d40(ZEXT816(0),&uStack_a8,uVar20);
        uVar35 = *(undefined8 *)puVar10;
        uStack_b0 = 0;
        *(undefined8 *)(lVar18 + 0x70) = uStack_a8;
        func_0x050a1d40(&uStack_b0,uVar35);
        lVar19 = *(long *)puVar11;
        *(undefined1 *)(lVar18 + 0x124) = 1;
        *(float *)(lVar18 + 0x128) = param_4;
        *(undefined8 *)(lVar18 + 0x78) = uStack_b0;
        *(float *)(lVar18 + 300) = param_5;
        *(float *)(lVar18 + 0x130) = param_6;
        if (*(int *)(lVar19 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar37 = (float)Random+State_40(0);
        lVar19 = *(long *)puVar11;
        *(float *)(lVar18 + 0x138) = fVar27;
        *(float *)(lVar18 + 0x134) = fVar27 * (fVar37 * fVar5 + fVar28) * fVar32;
        *(float *)(lVar18 + 0x13c) = fVar42;
        if (*(int *)(lVar19 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar37 = (float)Random+State_40(0);
        lVar19 = *(long *)puVar11;
        fVar37 = fVar37 * fVar39 + fVar39;
        if (0.5 <= fVar31) {
          fVar37 = -fVar37;
        }
        *(float *)(lVar18 + 0x140) = fVar37;
        lVar19 = **(long **)(lVar19 + 0xb8);
        if (lVar19 == 0) goto LAB_0362cb2c;
        lVar21 = *(long *)(lVar19 + 0x10);
        lVar23 = *(long *)PTR_DAT_07e66a70;
        *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
        if (lVar21 == 0) goto LAB_0362cb2c;
        uVar15 = *(uint *)(lVar19 + 0x18);
        if (uVar15 < *(uint *)(lVar21 + 0x18)) {
          *(uint *)(lVar19 + 0x18) = uVar15 + 1;
          plVar22 = (long *)(lVar21 + (long)(int)uVar15 * 8 + 0x20);
          *plVar22 = lVar18;
          func_0x0349d638(plVar22,lVar18);
        }
        else {
          func_0x04d02eec(lVar19,lVar18,
                          *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar27 = (float)Random+State_40(0);
    if (fVar27 < *(float *)(&UNK_015a3590 + (ulong)(cVar1 == '\0') * 4)) {
      lVar17 = *(long *)puVar11;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
        lVar17 = *(long *)puVar11;
      }
      uVar24 = *(undefined8 *)(*(long *)(lVar17 + 0xb8) + 0x18);
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e639f0);
      }
      uVar16 = Object+MarshalledUnityObject_op_Implicit(uVar24,0);
      if ((uVar16 & 1) != 0) {
        lVar17 = *(long *)puVar11;
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814();
          lVar17 = *(long *)puVar11;
        }
        lVar18 = **(long **)(lVar17 + 0xb8);
        lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
        WorldFx+Spark_Spark(lVar17,0);
        if (lVar17 != 0) {
          *(undefined8 *)(lVar17 + 0x10) =
               *(undefined8 *)(*(long *)(*(long *)puVar11 + 0xb8) + 0x18);
          func_0x0349d638((undefined8 *)(lVar17 + 0x10));
          cVar1 = cRam00000000083073f5;
          auVar36 = NEON_fmov(0x3f800000,4);
          *(undefined4 *)(lVar17 + 0x28) = 0;
          *(float *)(lVar17 + 0x30) = param_4;
          *(float *)(lVar17 + 0x34) = param_5;
          *(long *)(lVar17 + 0x20) = auVar36._8_8_;
          *(long *)(lVar17 + 0x18) = auVar36._0_8_;
          *(float *)(lVar17 + 0x38) = param_6;
          if (cVar1 == '\0') {
            func_0x0349d694(PTR_DAT_07e643e8);
            cRam00000000083073f5 = '\x01';
          }
          uVar35 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
          uStack_a8 = 0;
          uVar24 = *(undefined8 *)PTR_DAT_07e65320;
          *(ulong *)(lVar17 + 0x48) =
               CONCAT44((float)((ulong)uVar35 >> 0x20) * 0.001,(float)uVar35 * 0.001);
          *(undefined8 *)(lVar17 + 0x50) = 0x3e99999a3e99999a;
          func_0x050a1d40(&uStack_a8,uVar24);
          *(undefined8 *)(lVar17 + 0x60) = uStack_a8;
          if (lVar18 != 0) {
            lVar19 = *(long *)(lVar18 + 0x10);
            lVar21 = *(long *)PTR_DAT_07e66a70;
            *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
            if (lVar19 != 0) {
              uVar15 = *(uint *)(lVar18 + 0x18);
              if (uVar15 < *(uint *)(lVar19 + 0x18)) {
                *(uint *)(lVar18 + 0x18) = uVar15 + 1;
                plVar22 = (long *)(lVar19 + (long)(int)uVar15 * 8 + 0x20);
                *plVar22 = lVar17;
                func_0x0349d638(plVar22,lVar17);
                return;
              }
              func_0x04d02eec(lVar18,lVar17,
                              *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
              return;
            }
          }
        }
LAB_0362cb2c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
  return;
}
//## WorldFx+Spark.Suds :: public static void Suds(Vector3 at, float size, int n = 1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Suds(float param_1,float param_2,float param_3,float param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fStack_78;
  float fStack_74;
  
  puVar17 = PTR_DAT_07e669e0;
  if ((bRam0000000008307517 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307517 = 1;
  }
  if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar18 = WorldFx+Spark_164();
  if ((uVar18 & 1) == 0) {
    if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    fVar16 = _UNK_0159dc2c;
    fVar15 = _UNK_0159d8d8;
    fVar14 = _UNK_0159d834;
    fVar13 = _UNK_0159d824;
    fVar12 = _UNK_0159d790;
    fVar11 = _UNK_0159d78c;
    fVar10 = _UNK_0159d6fc;
    fVar9 = _UNK_0159d4e8;
    fVar8 = _UNK_0159d468;
    fVar7 = _UNK_0159d270;
    fVar6 = _UNK_0159cec0;
    fVar5 = _UNK_0159ceb8;
    fVar4 = _UNK_0159ce08;
    fVar3 = _UNK_0159ce00;
    fVar2 = _UNK_0159c990;
    if (0 < param_5) {
      do {
        if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar21 = (float)Random+State_40(0);
        if (fVar8 <= fVar21) {
          if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar22 = (float)Random+State_40(0);
          fVar21 = (float)Random+State_40(0);
          fVar23 = (float)Random+State_40(0);
          fVar24 = (float)Random+State_40(0);
          func_0x07a3c330(fVar21 * fVar14 + fVar21 * fVar14,&fStack_74,&fStack_78);
          fVar28 = fStack_74;
          fVar21 = fStack_78;
          if (fVar15 <= fVar22) {
            if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar26 = (float)Random+State_40(0);
            fVar25 = (float)Random+State_40(0);
            fVar25 = fVar26 * fVar25 * fVar12;
            fVar26 = fVar6;
          }
          else {
            if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar25 = (float)Random+State_40(0);
            fVar25 = fVar25 * fVar11;
            fVar26 = 0.5;
          }
          if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar23 = (fVar23 * fVar2 + 0.5) * param_4;
          fVar27 = (float)Random+State_40(0);
          lVar19 = WorldFx+Spark_Rich(param_1 + fVar21 * fVar23,
                                param_2 + (fVar24 * fVar9 + fVar13) * param_4,
                                param_3 + fVar28 * fVar23,(fVar25 + fVar26) * param_4,
                                fVar27 * fVar4 + fVar4);
          if (lVar19 == 0) {
            return;
          }
          if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar21 = (float)Random+State_40(0);
          fVar28 = (float)Random+State_40(0);
          fVar23 = (float)Random+State_40(0);
          lVar20 = *(long *)puVar17;
          fVar22 = *(float *)(&UNK_015a3488 + (ulong)(fVar22 < fVar15) * 4);
          *(float *)(lVar19 + 0x3c) = (fVar21 + -0.5) * param_4 * fVar5;
          *(float *)(lVar19 + 0x40) = (fVar28 * fVar10 + fVar16) * param_4;
          *(float *)(lVar19 + 0x44) = (fVar23 + -0.5) * param_4 * fVar5;
          iVar1 = *(int *)(lVar20 + 0xe4);
          *(float *)(lVar19 + 0xdc) = fVar22 * param_4;
          if (iVar1 == 0) {
            func_0x0349d814();
          }
          fVar21 = (float)Random+State_40(0);
          *(float *)(lVar19 + 0xe0) = (fVar21 * fVar3 + fVar7) * param_4;
        }
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  return;
}
//## WorldFx+Spark.Tick :: public static void Tick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Tick(undefined8 param_1)

{
  char cVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  char *pcVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  float fVar45;
  float fStack_e0;
  float fStack_d0;
  undefined8 uStack_a8;
  
  if ((bRam000000000830752d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a08);
    func_0x0349d694(PTR_DAT_07e66bd0);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e66b98);
    func_0x0349d694(PTR_DAT_07e64c90);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e66ad0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66bd8);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam000000000830752d = 1;
  }
  puVar8 = PTR_DAT_07e66b98;
  puVar7 = PTR_DAT_07e66ad0;
  puVar6 = PTR_DAT_07e669e0;
  fVar19 = (float)param_1;
  fVar20 = (float)func_0x07a3c3e0(fVar19 * -9.0);
  fVar20 = 1.0 - fVar20;
  fVar29 = 1.0;
  if (fVar20 <= 1.0) {
    fVar29 = fVar20;
  }
  fVar30 = 0.0;
  if (0.0 <= fVar20) {
    fVar30 = fVar29;
  }
  fVar21 = (float)func_0x07a3c3e0(fVar19 * _UNK_0159c8fc);
  fVar22 = (float)func_0x07a3c3e0(fVar19 * _UNK_0159cf60);
  fVar23 = (float)func_0x07a3c3e0(fVar19 * -2.5);
  puVar4 = PTR_DAT_07e64368;
  puVar3 = PTR_DAT_07e640a8;
  fVar2 = _UNK_0159d8d8;
  fVar20 = _UNK_0159ccd4;
  fVar29 = _UNK_0159c990;
  fVar24 = fVar19 * _UNK_0159ccd4;
  iVar15 = 0;
  while( true ) {
    fVar28 = 1.0;
    lVar9 = *(long *)puVar6;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
    }
    lVar12 = **(long **)(lVar9 + 0xb8);
    if (lVar12 == 0) goto LAB_0362e404;
    if (*(int *)(lVar12 + 0x18) <= iVar15) break;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = **(long **)(*(long *)puVar6 + 0xb8);
      if (lVar12 == 0) goto LAB_0362e404;
    }
    lVar9 = func_0x04d02c1c(lVar12,iVar15,*(undefined8 *)puVar8);
    if (lVar9 == 0) goto LAB_0362e404;
    fVar25 = *(float *)(lVar9 + 0x50) - fVar19;
    *(float *)(lVar9 + 0x50) = fVar25;
    if (fVar25 <= 0.0) {
      lVar12 = *(long *)puVar6;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar6;
      }
      if (**(long **)(lVar12 + 0xb8) == 0) goto LAB_0362e404;
      iVar16 = iVar15 + -1;
      func_0x04d047a0(**(long **)(lVar12 + 0xb8),iVar15,*(undefined8 *)PTR_DAT_07e66bd0);
      if (*(char *)(lVar9 + 0xd8) != '\0') {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        WorldFx+Spark_PopSpecks(lVar9);
        lVar12 = *(long *)puVar6;
        *(undefined1 *)(lVar9 + 0xd8) = 0;
        lVar12 = *(long *)(lVar12 + 0xb8);
        *(int *)(lVar12 + 0x38) = *(int *)(lVar12 + 0x38) + -1;
        if (*(long *)(lVar12 + 0x40) == 0) goto LAB_0362e404;
        func_0x05579090(*(long *)(lVar12 + 0x40),lVar9,*(undefined8 *)PTR_DAT_07e66bd8);
      }
    }
    else {
      uVar41 = *(undefined8 *)(lVar9 + 0x3c);
      fVar39 = *(float *)(lVar9 + 0x44);
      uVar10 = CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x30) >> 0x20) +
                        (float)((ulong)uVar41 >> 0x20) * fVar19,
                        (float)*(undefined8 *)(lVar9 + 0x30) + (float)uVar41 * fVar19);
      *(ulong *)(lVar9 + 0x30) = uVar10;
      *(float *)(lVar9 + 0x38) = *(float *)(lVar9 + 0x38) + fVar39 * fVar19;
      cVar1 = cRam00000000083073ee;
      if ((0.0 < *(float *)(lVar9 + 0x98)) && (fVar25 <= *(float *)(lVar9 + 0x98))) {
        *(undefined4 *)(lVar9 + 0x98) = 0xbf800000;
        if (cVar1 == '\0') {
          func_0x0349d694(puVar4);
          uVar41 = *(undefined8 *)(lVar9 + 0x3c);
          fVar39 = *(float *)(lVar9 + 0x44);
          cRam00000000083073ee = '\x01';
        }
        uVar37 = uVar41;
        fVar25 = fVar39;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
          uVar37 = *(undefined8 *)(lVar9 + 0x3c);
          fVar25 = *(float *)(lVar9 + 0x44);
        }
        uVar44 = *(undefined8 *)(lVar9 + 0x9c);
        fVar43 = *(float *)(lVar9 + 0xa4);
        if (cRam0000000008307536 == '\0') {
          func_0x0349d694(PTR_DAT_07e64318);
          cRam0000000008307536 = '\x01';
        }
        fVar40 = (float)uVar44;
        fVar42 = (float)((ulong)uVar44 >> 0x20);
        fVar26 = fVar43 * fVar43 + fVar40 * fVar40 + fVar42 * fVar42;
        if (**(float **)(*(long *)PTR_DAT_07e64318 + 0xb8) <= fVar26) {
          fVar38 = (float)((ulong)uVar37 >> 0x20);
          fVar26 = (fVar25 * fVar43 + (float)uVar37 * fVar40 + fVar38 * fVar42) / fVar26;
          uVar37 = CONCAT44(fVar38 - fVar42 * fVar26,(float)uVar37 - fVar40 * fVar26);
          fVar25 = fVar25 - fVar43 * fVar26;
        }
        fVar43 = (float)((ulong)uVar41 >> 0x20);
        fVar39 = SQRT((float)uVar41 * (float)uVar41 + fVar43 * fVar43 + fVar39 * fVar39);
        fVar25 = fVar25 * _UNK_0159d78c;
        fVar43 = fVar39 * *(float *)(lVar9 + 0xa4) * _UNK_0159d4e8;
        fVar26 = *(float *)(lVar9 + 0xa8) * 0.5;
        uVar10 = (ulong)(uint)fVar26;
        *(ulong *)(lVar9 + 0x3c) =
             CONCAT44((float)((ulong)uVar37 >> 0x20) * 0.3 +
                      (float)((ulong)*(undefined8 *)(lVar9 + 0x9c) >> 0x20) * fVar39 * 0.08,
                      (float)uVar37 * 0.3 + (float)*(undefined8 *)(lVar9 + 0x9c) * fVar39 * 0.08);
        *(float *)(lVar9 + 0x44) = fVar25 + fVar43;
        *(float *)(lVar9 + 0xa8) = fVar26;
      }
      fVar25 = (float)uVar10;
      pcVar17 = (char *)(lVar9 + 0x90);
      if (*pcVar17 != '\0') {
        uVar41 = *(undefined8 *)puVar7;
        fVar43 = *(float *)(lVar9 + 0x34);
        *(float *)(lVar9 + 0x2c) = *(float *)(lVar9 + 0x2c) + *(float *)(lVar9 + 0xa8) * fVar19;
        fVar39 = (float)func_0x050a1d58(pcVar17,uVar41);
        if (fVar43 < fVar39) {
          uVar27 = func_0x050a1d58(pcVar17,*(undefined8 *)puVar7);
          *(undefined4 *)(lVar9 + 0x34) = uVar27;
          if (_UNK_0159ca3c <= *(float *)(lVar9 + 0x40)) {
            fVar25 = _UNK_0159ca3c;
            if (cRam00000000083073e8 == '\0') {
              func_0x0349d694(puVar3);
              cRam00000000083073e8 = '\x01';
            }
            uVar41 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
            uVar27 = *(undefined4 *)(*(undefined8 **)(*(long *)puVar3 + 0xb8) + 1);
            *(undefined4 *)(lVar9 + 0xa8) = 0;
            *(undefined8 *)(lVar9 + 0x3c) = uVar41;
            puVar5 = PTR_DAT_07e65320;
            *(undefined4 *)(lVar9 + 0x44) = uVar27;
            uStack_a8 = 0;
            func_0x050a1d40(0,&uStack_a8,*(undefined8 *)puVar5);
            *(undefined8 *)(lVar9 + 0x70) = uStack_a8;
          }
          else {
            fVar25 = *(float *)(lVar9 + 0xa8) * _UNK_0159da3c;
            fVar39 = (float)_UNK_015a3ae8;
            uVar10 = (ulong)_UNK_015a3ae8 >> 0x20;
            *(float *)(lVar9 + 0x44) = *(float *)(lVar9 + 0x44) * _UNK_0159d994;
            *(ulong *)(lVar9 + 0x3c) =
                 CONCAT44(*(float *)(lVar9 + 0x40) * (float)uVar10,*(float *)(lVar9 + 0x3c) * fVar39
                         );
            *(float *)(lVar9 + 0xa8) = fVar25;
          }
        }
      }
      if (*(char *)(lVar9 + 0xd8) != '\0') {
        fStack_e0 = *(float *)(lVar9 + 0x40);
        iVar16 = *(int *)(*(long *)puVar6 + 0xe4);
        *(float *)(lVar9 + 0x40) = fStack_e0 + *(float *)(lVar9 + 0xdc) * fVar19;
        if (iVar16 == 0) {
          func_0x0349d814();
        }
        lVar12 = WorldFx+Spark_188();
        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e639f0);
        }
        uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar12,0);
        if ((uVar10 & 1) == 0) {
          if (cRam00000000083073f2 == '\0') {
            func_0x0349d694(puVar3);
            cRam00000000083073f2 = '\x01';
          }
          lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
          fStack_d0 = *(float *)(lVar12 + 0x3c);
          fStack_e0 = *(float *)(lVar12 + 0x40);
          fVar25 = *(float *)(lVar12 + 0x44);
        }
        else {
          if ((lVar12 == 0) || (lVar12 = Component_148(lVar12,0), lVar12 == 0)) goto LAB_0362e404;
          fStack_d0 = (float)Transform+Enumerator_124(lVar12,0);
        }
        fVar43 = *(float *)(lVar9 + 0x38);
        fVar39 = (float)func_0x07a3c3d0((*(float *)(lVar9 + 0x54) - *(float *)(lVar9 + 0x50)) * 5.5
                                        + *(float *)(lVar9 + 0xe4));
        fVar39 = *(float *)(lVar9 + 0xe0) * fVar39 * 5.5 * fVar19;
        *(ulong *)(lVar9 + 0x30) =
             CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x30) >> 0x20) + fStack_e0 * fVar39,
                      (float)*(undefined8 *)(lVar9 + 0x30) + fStack_d0 * fVar39);
        *(float *)(lVar9 + 0x38) = fVar43 + fVar25 * fVar39;
      }
      fVar25 = _UNK_0159dad8;
      iVar16 = iVar15;
      if (*(char *)(lVar9 + 0x124) == '\0') {
        if (*(char *)(lVar9 + 0xfc) == '\0') {
          if (*(char *)(lVar9 + 0xe8) == '\0') {
            if (*(char *)(lVar9 + 0x60) != '\0') {
              fVar25 = *(float *)(lVar9 + 0x50) / *(float *)(lVar9 + 0x54) + -1.0 + 1.0;
              fVar28 = (float)func_0x07a3c410(fVar25,0x40400000);
              if (cRam00000000083073f5 == '\0') {
                func_0x0349d694(PTR_DAT_07e643e8);
                cRam00000000083073f5 = '\x01';
              }
              uVar41 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
              fVar39 = (float)func_0x050a1d58((char *)(lVar9 + 0x60),*(undefined8 *)puVar7);
              fVar39 = ((1.0 - fVar28) * 1.75 + 0.25) * fVar39;
              uVar41 = CONCAT44((float)((ulong)uVar41 >> 0x20) * fVar39,(float)uVar41 * fVar39);
              fVar25 = fVar25 * fVar25 * _UNK_0159ce04;
              goto LAB_0362d9cc;
            }
            if (*(char *)(lVar9 + 0xac) == '\0') {
              pcVar17 = (char *)(lVar9 + 0x58);
              if (*pcVar17 == '\0') {
                pcVar17 = (char *)(lVar9 + 0x78);
                if (*pcVar17 == '\0') {
                  pcVar17 = (char *)(lVar9 + 0x68);
                  if (*pcVar17 == '\0') {
                    uVar41 = *(undefined8 *)(lVar9 + 0x3c);
                    fVar25 = *(float *)(lVar9 + 0x44);
                  }
                  else {
                    fVar39 = (float)func_0x050a1d58(pcVar17,*(undefined8 *)puVar7);
                    uVar41 = *(undefined8 *)(lVar9 + 0x3c);
                    fVar25 = *(float *)(lVar9 + 0x44);
                    if (fVar39 != 0.0) {
                      fVar25 = fVar25 * _UNK_0159d4f8;
                      uVar37 = *(undefined8 *)(lVar9 + 0x48);
                      *(float *)(lVar9 + 0x44) = fVar25;
                      *(ulong *)(lVar9 + 0x3c) =
                           CONCAT44((float)((ulong)uVar41 >> 0x20) * 0.93,(float)uVar41 * 0.93);
                      fVar28 = (float)func_0x036304e0(0);
                      fVar39 = (float)func_0x050a1d58(pcVar17,*(undefined8 *)puVar7);
                      uVar41 = CONCAT44((float)((ulong)uVar37 >> 0x20) + fVar25 * fVar39 * fVar19,
                                        (float)uVar37 + fVar28 * fVar39 * fVar19);
                      fVar25 = (*(float *)(lVar9 + 0x50) / *(float *)(lVar9 + 0x54)) * _UNK_0159da40
                      ;
                      goto LAB_0362d9cc;
                    }
                  }
                  pcVar17 = (char *)(lVar9 + 0x70);
                  cVar1 = *pcVar17;
                  fVar39 = fVar29;
                  if (*(char *)(lVar9 + 0x88) != '\0') {
                    fVar39 = *(float *)(lVar9 + 0x8c);
                  }
                  fVar39 = (float)func_0x07a3c410(fVar39,fVar19 * 60.0);
                  *(ulong *)(lVar9 + 0x3c) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) * fVar39,(float)uVar41 * fVar39);
                  *(float *)(lVar9 + 0x44) = fVar25 * fVar39;
                  if ((cVar1 != '\0') &&
                     (fVar25 = (float)func_0x050a1d58(pcVar17,*(undefined8 *)puVar7), fVar25 != 0.0)
                     ) {
                    fVar39 = *(float *)(lVar9 + 0x40);
                    fVar25 = (float)func_0x050a1d58(pcVar17,*(undefined8 *)puVar7);
                    *(float *)(lVar9 + 0x40) = fVar39 - fVar25 * fVar19;
                  }
                  fVar25 = *(float *)(lVar9 + 0x50);
                  fVar39 = *(float *)(lVar9 + 0x54);
                  if (*(char *)(lVar9 + 0x80) != '\0') {
                    fVar28 = *(float *)(lVar9 + 0x84);
                  }
                  if (cRam00000000083073f5 == '\0') {
                    func_0x0349d694(PTR_DAT_07e643e8);
                    cRam00000000083073f5 = '\x01';
                  }
                  uVar41 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
                  fVar25 = 1.0 - fVar25 / fVar39;
                  if (fVar2 <= fVar25) {
                    fVar39 = ((fVar25 + _UNK_0159d8f0) / _UNK_0159d5b4) * 0.75 + 1.0;
                  }
                  else {
                    fVar39 = fVar25 / fVar2;
                  }
                  fVar25 = (float)func_0x07a3c340(fVar25 * 30.0);
                  fVar28 = (fVar25 * _UNK_0159ceb8 + 1.0) * fVar28 * fVar39;
                  fVar25 = (*(float *)(lVar9 + 0x50) / *(float *)(lVar9 + 0x54)) * 2.5;
                  *(ulong *)(lVar9 + 0x48) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) * fVar28,(float)uVar41 * fVar28);
                  fVar28 = 1.0;
                  if (fVar25 <= 1.0) {
                    fVar28 = fVar25;
                  }
                  *(float *)(lVar9 + 0x28) = fVar28;
                  *(float *)(lVar9 + 0x2c) = fVar24 + *(float *)(lVar9 + 0x2c);
                }
                else {
                  pcVar18 = (char *)(lVar9 + 0x70);
                  cVar1 = *pcVar18;
                  fVar25 = *(float *)(lVar9 + 0x44);
                  fVar28 = 3.0;
                  if (*(char *)(lVar9 + 0x14c) != '\0') {
                    fVar28 = _UNK_0159ce0c;
                  }
                  fVar28 = (float)func_0x07a3c3e0(fVar28 * -fVar19);
                  uVar41 = *(undefined8 *)(lVar9 + 0x3c);
                  *(float *)(lVar9 + 0x44) = fVar25 * fVar28;
                  *(ulong *)(lVar9 + 0x3c) =
                       CONCAT44((float)((ulong)uVar41 >> 0x20) * fVar28,(float)uVar41 * fVar28);
                  if (cVar1 != '\0') {
                    fVar28 = (float)func_0x050a1d58(pcVar18,*(undefined8 *)puVar7);
                    if (fVar28 != 0.0) {
                      fVar25 = *(float *)(lVar9 + 0x40);
                      fVar28 = (float)func_0x050a1d58(pcVar18,*(undefined8 *)puVar7);
                      *(float *)(lVar9 + 0x40) = fVar25 - fVar28 * fVar19;
                      uVar41 = param_1;
                    }
                  }
                  fVar28 = (float)uVar41;
                  pcVar18 = (char *)(lVar9 + 0x68);
                  puVar14 = (undefined8 *)puVar7;
                  if (*pcVar18 != '\0') {
                    fVar25 = (float)func_0x050a1d58(pcVar18,*(undefined8 *)puVar7);
                    puVar14 = (undefined8 *)PTR_DAT_07e66ad0;
                    if (fVar25 != 0.0) {
                      uVar41 = *(undefined8 *)(lVar9 + 0x48);
                      fVar25 = (float)func_0x036304e0(0);
                      fVar39 = (float)func_0x050a1d58(pcVar18,*(undefined8 *)PTR_DAT_07e66ad0);
                      puVar14 = (undefined8 *)PTR_DAT_07e66ad0;
                      *(ulong *)(lVar9 + 0x48) =
                           CONCAT44((float)((ulong)uVar41 >> 0x20) + fVar28 * fVar39 * fVar19,
                                    (float)uVar41 + fVar25 * fVar39 * fVar19);
                    }
                  }
                  fVar39 = *(float *)(lVar9 + 0x50) / *(float *)(lVar9 + 0x54);
                  fVar25 = (float)func_0x050a1d58(pcVar17,*puVar14);
                  fVar28 = 1.0;
                  if (fVar39 * 2.5 <= 1.0) {
                    fVar28 = fVar39 * 2.5;
                  }
                  *(float *)(lVar9 + 0x28) = fVar25 * fVar28;
                  if ((*(char *)(lVar9 + 0x14c) != '\0') && (fVar39 < _UNK_0159d468)) {
                    fVar39 = fVar39 / _UNK_0159d468;
                    uVar41 = *(undefined8 *)puVar7;
                    fVar28 = fVar39 * fVar39 * _UNK_0159d8dc + _UNK_0159d994;
                    *(ulong *)(lVar9 + 0x48) =
                         CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x144) >> 0x20) * fVar28,
                                  (float)*(undefined8 *)(lVar9 + 0x144) * fVar28);
                    fVar25 = (float)func_0x050a1d58(pcVar17,uVar41);
                    fVar28 = 1.0;
                    if (fVar39 * _UNK_0159d4f0 <= 1.0) {
                      fVar28 = fVar39 * _UNK_0159d4f0;
                    }
                    *(float *)(lVar9 + 0x28) = fVar28 * fVar25;
                  }
                }
              }
              else {
                fVar39 = *(float *)(lVar9 + 0x44);
                fVar43 = (float)*(undefined8 *)(lVar9 + 0x3c);
                fVar26 = (float)((ulong)*(undefined8 *)(lVar9 + 0x3c) >> 0x20);
                if (*(char *)(lVar9 + 0xd8) != '\0') {
                  if (*(char *)(lVar9 + 0x88) == '\0') {
                    fVar28 = _UNK_0159d088;
                  }
                  else {
                    fVar28 = *(float *)(lVar9 + 0x8c);
                  }
                  fVar28 = (float)func_0x07a3c3e0(fVar28 * -fVar19);
                  fVar40 = 1.0 - *(float *)(lVar9 + 0x50) / *(float *)(lVar9 + 0x54);
                  fVar25 = 0.0;
                  *(ulong *)(lVar9 + 0x3c) = CONCAT44(fVar26 * fVar28,fVar43 * fVar28);
                  *(float *)(lVar9 + 0x44) = fVar39 * fVar28;
                  if (fVar29 < fVar40) {
                    fVar25 = (fVar40 + _UNK_0159d840) / _UNK_0159d6fc;
                  }
                  fVar28 = 1.0;
                  if (fVar40 / fVar2 <= 1.0) {
                    fVar28 = fVar40 / fVar2;
                  }
                  fVar28 = (float)func_0x07a3c410(1.0 - fVar28,0x40400000);
                  fVar39 = (float)func_0x07a3c340(fVar40 * 30.0 + *(float *)(lVar9 + 0xe4));
                  fVar39 = fVar39 * _UNK_0159dba0;
                  fVar43 = (float)func_0x050a1d58(pcVar17,*(undefined8 *)puVar7);
                  fVar28 = (fVar25 * _UNK_0159d468 + 1.0) * (1.0 - fVar28) * fVar43;
                  fVar25 = (1.0 - fVar25 * fVar25) * _UNK_0159d14c;
                  *(float *)(lVar9 + 0x48) = (fVar39 + 1.0) * fVar28;
                  *(float *)(lVar9 + 0x4c) = (1.0 - fVar39) * fVar28;
                  goto LAB_0362d9d0;
                }
                fVar42 = 1.0 - *(float *)(lVar9 + 0x50) / *(float *)(lVar9 + 0x54);
                fVar40 = 0.0;
                *(ulong *)(lVar9 + 0x3c) = CONCAT44(fVar26 * fVar23,fVar43 * fVar23);
                *(float *)(lVar9 + 0x44) = fVar23 * fVar39;
                if (fVar25 < fVar42) {
                  fVar40 = (fVar42 + _UNK_0159d288) / _UNK_0159cec0;
                }
                if (cRam00000000083073f5 == '\0') {
                  func_0x0349d694(PTR_DAT_07e643e8);
                  cRam00000000083073f5 = '\x01';
                }
                lVar12 = *(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8);
                uVar41 = *(undefined8 *)puVar7;
                if (fVar42 / _UNK_0159d08c <= 1.0) {
                  fVar28 = fVar42 / _UNK_0159d08c;
                }
                fVar25 = (float)func_0x07a3c340(fVar42 * 40.0);
                uVar37 = *(undefined8 *)(lVar12 + 8);
                fVar25 = fVar25 * _UNK_0159ce00;
                fVar39 = (float)func_0x050a1d58(pcVar17,uVar41);
                fVar28 = (fVar40 * 0.5 + 1.0) * (fVar25 + 1.0) * fVar28 * fVar39;
                *(float *)(lVar9 + 0x28) = (1.0 - fVar40) * fVar29;
                *(ulong *)(lVar9 + 0x48) =
                     CONCAT44((float)((ulong)uVar37 >> 0x20) * fVar28,(float)uVar37 * fVar28);
              }
            }
            else {
              fVar25 = 1.0 - *(float *)(lVar9 + 0x50) / *(float *)(lVar9 + 0x54);
              fVar39 = (float)func_0x07a3c410(1.0 - fVar25,0x40200000);
              uVar41 = NEON_fmov(0x3f800000,4);
              fVar39 = *(float *)(lVar9 + 200) +
                       (1.0 - fVar39) * (*(float *)(lVar9 + 0xcc) - *(float *)(lVar9 + 200));
              fVar43 = (1.0 - fVar25) * _UNK_0159d4f0;
              if (fVar43 <= 1.0) {
                fVar28 = fVar43;
              }
              *(ulong *)(lVar9 + 0x48) =
                   CONCAT44(((float)((ulong)_UNK_015a2e08 >> 0x20) * fVar25 +
                            (float)((ulong)uVar41 >> 0x20)) *
                            (float)((ulong)*(undefined8 *)(lVar9 + 0xd0) >> 0x20),
                            ((float)_UNK_015a2e08 * fVar25 + (float)uVar41) *
                            (float)*(undefined8 *)(lVar9 + 0xd0));
              *(ulong *)(lVar9 + 0x30) =
                   CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0xb0) >> 0x20) +
                            (float)((ulong)*(undefined8 *)(lVar9 + 0xbc) >> 0x20) * fVar39,
                            (float)*(undefined8 *)(lVar9 + 0xb0) +
                            (float)*(undefined8 *)(lVar9 + 0xbc) * fVar39);
              *(float *)(lVar9 + 0x38) =
                   *(float *)(lVar9 + 0xb8) + *(float *)(lVar9 + 0xc4) * fVar39;
              *(float *)(lVar9 + 0x28) = fVar28;
            }
          }
          else {
            fVar40 = *(float *)(lVar9 + 0x50);
            fVar43 = *(float *)(lVar9 + 0x54);
            fVar25 = *(float *)(lVar9 + 0xf0);
            fVar39 = 1.0;
            fVar26 = 1.0 - fVar40 / fVar43;
            fVar28 = _UNK_0159db8c;
            if (_UNK_0159db8c <= fVar25) {
              fVar28 = fVar25;
            }
            fVar28 = fVar26 / fVar28;
            fVar42 = 1.0;
            if (fVar28 <= 1.0) {
              fVar42 = fVar28;
            }
            fVar38 = 0.0;
            if (0.0 <= fVar28) {
              fVar38 = fVar42;
            }
            if (fVar25 < fVar26) {
              fVar28 = _UNK_0159db8c;
              if (_UNK_0159db8c <= 1.0 - fVar25) {
                fVar28 = 1.0 - fVar25;
              }
              fVar39 = 1.0 - (fVar26 - fVar25) / fVar28;
            }
            fVar25 = *(float *)(lVar9 + 0xec);
            fVar28 = 0.0;
            if (0.0 <= fVar39) {
              fVar28 = fVar39;
            }
            fVar28 = (float)func_0x07a3c410(fVar28,_UNK_0159d820);
            fVar39 = fVar38 * _UNK_0159d78c + _UNK_0159da40;
            fVar43 = fVar43 - fVar40;
            fVar40 = *(float *)(lVar9 + 0x114);
            *(float *)(lVar9 + 0x28) = fVar38 * fVar25 * fVar28;
            fVar28 = _UNK_0159d834;
            fVar25 = fVar39 * *(float *)(lVar9 + 0xf4) + fVar43 * *(float *)(lVar9 + 0xf8);
            if (fVar40 <= 0.0) {
              if (cRam00000000083073f5 == '\0') {
                func_0x0349d694(PTR_DAT_07e643e8);
                cRam00000000083073f5 = '\x01';
              }
              uVar41 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
              *(ulong *)(lVar9 + 0x48) =
                   CONCAT44((float)((ulong)uVar41 >> 0x20) * fVar25,(float)uVar41 * fVar25);
            }
            else {
              fVar42 = *(float *)(lVar9 + 0x104);
              fVar38 = *(float *)(lVar9 + 0x30);
              fVar32 = *(float *)(lVar9 + 0x118);
              fVar39 = fVar43 * fVar42 * _UNK_0159d834;
              *(float *)(lVar9 + 0x44) = fVar22 * *(float *)(lVar9 + 0x44);
              fVar39 = (float)func_0x07a3c3d0(*(float *)(lVar9 + 0x108) + fVar39 + fVar39);
              fVar28 = fVar42 * *(float *)(lVar9 + 0x100) * fVar39 * fVar28;
              *(ulong *)(lVar9 + 0x48) =
                   CONCAT44(((float)((ulong)_UNK_015a3860 >> 0x20) * fVar26 +
                            (float)((ulong)_UNK_015a50b0 >> 0x20)) * fVar25,
                            ((float)_UNK_015a3860 * fVar26 + (float)_UNK_015a50b0) * fVar40 * fVar25
                           );
              fVar28 = (fVar28 + fVar28) * fVar19;
              *(float *)(lVar9 + 0x30) = fVar38 + fVar32 * fVar28;
              *(ulong *)(lVar9 + 0x3c) =
                   CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x3c) >> 0x20) * fVar22,
                            (float)*(undefined8 *)(lVar9 + 0x3c) * fVar22);
              *(ulong *)(lVar9 + 0x34) =
                   CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x34) >> 0x20) +
                            (float)((ulong)*(undefined8 *)(lVar9 + 0x11c) >> 0x20) * fVar28,
                            (float)*(undefined8 *)(lVar9 + 0x34) +
                            (float)*(undefined8 *)(lVar9 + 0x11c) * fVar28);
            }
          }
        }
        else {
          lVar12 = *(long *)puVar6;
          fVar39 = *(float *)(lVar9 + 0x50);
          fVar43 = *(float *)(lVar9 + 0x54);
          fStack_e0 = fVar21 * *(float *)(lVar9 + 0x44);
          *(ulong *)(lVar9 + 0x3c) =
               CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x3c) >> 0x20) * fVar21,
                        (float)*(undefined8 *)(lVar9 + 0x3c) * fVar21);
          *(float *)(lVar9 + 0x44) = fStack_e0;
          fVar28 = fVar21;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar12 = WorldFx+Spark_188();
          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e639f0);
          }
          uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar12,0);
          if ((uVar10 & 1) == 0) {
            if (cRam00000000083073f2 == '\0') {
              func_0x0349d694(puVar3);
              cRam00000000083073f2 = '\x01';
            }
            lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
            fStack_d0 = *(float *)(lVar12 + 0x3c);
            fStack_e0 = *(float *)(lVar12 + 0x40);
            fVar28 = *(float *)(lVar12 + 0x44);
          }
          else {
            if ((lVar12 == 0) || (lVar12 = Component_148(lVar12,0), lVar12 == 0))
            goto LAB_0362e404;
            fStack_d0 = (float)Transform+Enumerator_124(lVar12,0);
          }
          fVar25 = _UNK_0159d834;
          fVar40 = fVar43 - fVar39;
          fVar42 = *(float *)(lVar9 + 0x104);
          fVar38 = *(float *)(lVar9 + 0x108);
          fVar32 = *(float *)(lVar9 + 0x38);
          fVar26 = fVar40 * fVar42 * _UNK_0159d834;
          fVar26 = (float)func_0x07a3c3d0(fVar38 + fVar26 + fVar26);
          fVar25 = fVar42 * *(float *)(lVar9 + 0x100) * fVar26 * fVar25;
          fVar25 = (fVar25 + fVar25) * fVar19;
          fVar26 = fVar40 * _UNK_0159d088;
          fVar42 = *(float *)(lVar9 + 0x110);
          *(ulong *)(lVar9 + 0x30) =
               CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x30) >> 0x20) + fStack_e0 * fVar25,
                        (float)*(undefined8 *)(lVar9 + 0x30) + fStack_d0 * fVar25);
          *(float *)(lVar9 + 0x38) = fVar32 + fVar28 * fVar25;
          fVar28 = (float)func_0x07a3c340(fVar26 + fVar38);
          fVar40 = fVar40 / _UNK_0159d8d4;
          fVar25 = 1.0;
          fVar26 = 1.0;
          *(float *)(lVar9 + 0x2c) = fVar42 + fVar28 * *(float *)(lVar9 + 0x10c);
          fVar28 = 1.0;
          if (fVar40 <= 1.0) {
            fVar28 = fVar40;
          }
          fVar42 = 0.0;
          if (0.0 <= fVar40) {
            fVar42 = fVar28;
          }
          if (fVar42 < 1.0) {
            fVar26 = fVar42 + -1.0;
            fVar28 = (float)func_0x07a3c410(fVar26,0x40400000);
            fVar26 = fVar26 * fVar26 * _UNK_0159ccec + fVar28 * _UNK_0159daec + 1.0;
          }
          fVar28 = 1.0 - fVar39 / fVar43;
          if (fVar20 <= fVar28) {
            fVar25 = (fVar28 + _UNK_0159cec4) / _UNK_0159ca3c + 1.0;
          }
          if (cRam00000000083073f5 == '\0') {
            func_0x0349d694(PTR_DAT_07e643e8);
            cRam00000000083073f5 = '\x01';
          }
          fVar42 = fVar42 * 2.5;
          fVar39 = 1.0;
          if (fVar42 <= 1.0) {
            fVar39 = fVar42;
          }
          fVar43 = 0.0;
          if (0.0 <= fVar42) {
            fVar43 = fVar39;
          }
          fVar28 = (fVar28 * _UNK_0159d08c + 1.0) * fVar26 * *(float *)(lVar9 + 0xf4);
          uVar41 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_07e643e8 + 0xb8) + 8);
          uVar41 = CONCAT44((float)((ulong)uVar41 >> 0x20) * fVar28,(float)uVar41 * fVar28);
          fVar25 = fVar25 * fVar25 * fVar43 * *(float *)(lVar9 + 0xec);
LAB_0362d9cc:
          *(undefined8 *)(lVar9 + 0x48) = uVar41;
LAB_0362d9d0:
          *(float *)(lVar9 + 0x28) = fVar25;
        }
      }
      else {
        fVar25 = *(float *)(lVar9 + 0x128);
        fVar39 = *(float *)(lVar9 + 0x30);
        uVar41 = *(undefined8 *)(lVar9 + 300);
        uVar37 = *(undefined8 *)(lVar9 + 0x34);
        if (cRam00000000083073ee == '\0') {
          func_0x0349d694(puVar4);
          cRam00000000083073ee = '\x01';
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar25 = fVar25 - fVar39;
        fVar39 = (float)uVar41 - (float)uVar37;
        fVar43 = (float)((ulong)uVar41 >> 0x20) - (float)((ulong)uVar37 >> 0x20);
        fVar26 = SQRT(fVar25 * fVar25 + fVar39 * fVar39 + fVar43 * fVar43);
        if (*(float *)(lVar9 + 0x13c) <= fVar26) {
          fVar42 = *(float *)(lVar9 + 0x50);
          fVar40 = *(float *)(lVar9 + 0x54);
          if (cRam00000000083073f1 == '\0') {
            func_0x0349d694(puVar3);
            cRam00000000083073f1 = '\x01';
          }
          lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
          uVar41 = NEON_ext(CONCAT44(fVar43,fVar39),CONCAT44(fVar39,fVar25),4,1);
          fVar45 = (float)((ulong)uVar41 >> 0x20) / fVar26;
          fVar31 = (float)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
          fVar38 = (float)*(undefined8 *)(lVar12 + 0x18);
          fVar32 = (fVar39 / fVar26) * *(float *)(lVar12 + 0x20) - (fVar43 / fVar26) * fVar31;
          fVar25 = ((float)uVar41 / fVar26) * fVar38 - (fVar25 / fVar26) * *(float *)(lVar12 + 0x20)
          ;
          fVar38 = fVar45 * fVar31 - (fVar39 / fVar26) * fVar38;
          uVar41 = CONCAT44(fVar38,fVar25);
          if (fVar38 * fVar38 + fVar32 * fVar32 + fVar25 * fVar25 < _UNK_0159d8d0) {
            if (cRam00000000083073f2 == '\0') {
              func_0x0349d694(puVar3);
              lVar12 = *(long *)(*(long *)puVar3 + 0xb8);
              cRam00000000083073f2 = '\x01';
            }
            fVar32 = *(float *)(lVar12 + 0x3c);
            uVar41 = *(undefined8 *)(lVar12 + 0x40);
          }
          if (cRam00000000083073ee == '\0') {
            func_0x0349d694(puVar4);
            cRam00000000083073ee = '\x01';
          }
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar38 = (float)uVar41;
          fVar31 = (float)((ulong)uVar41 >> 0x20);
          fVar25 = SQRT(fVar32 * fVar32 + fVar38 * fVar38 + fVar31 * fVar31);
          if (fVar25 <= _UNK_0159dae0) {
            fVar38 = 0.0;
            fVar31 = 0.0;
            fVar32 = 0.0;
          }
          else {
            fVar32 = fVar32 / fVar25;
            fVar38 = fVar38 / fVar25;
            fVar31 = fVar31 / fVar25;
          }
          fVar40 = fVar40 - fVar42;
          fVar34 = *(float *)(lVar9 + 0x138);
          fVar42 = fVar26 / fVar34;
          fVar25 = fVar40 * _UNK_0159cce8 + _UNK_0159d78c;
          if (*(char *)(lVar9 + 0x14d) != '\0') {
            fVar25 = fVar40 * 8.0 + _UNK_0159cd68;
          }
          fVar40 = fVar26;
          if (fVar34 <= fVar26) {
            fVar40 = fVar34;
          }
          fVar25 = *(float *)(lVar9 + 0x134) * fVar25;
          fVar40 = *(float *)(lVar9 + 0x140) * fVar40 * 4.0;
          if (fVar42 <= 1.0) {
            fVar28 = fVar42;
          }
          fVar33 = *(float *)(lVar9 + 0x3c);
          fVar35 = (float)*(undefined8 *)(lVar9 + 0x40);
          fVar36 = (float)((ulong)*(undefined8 *)(lVar9 + 0x40) >> 0x20);
          fVar34 = _UNK_0159d148;
          if (0.0 <= fVar42) {
            fVar34 = fVar28 * _UNK_0159cd68 + _UNK_0159d148;
          }
          uVar41 = CONCAT44(fVar36 + (((fVar43 / fVar26) * fVar25 + fVar31 * fVar40) - fVar36) *
                                     fVar30,
                            fVar35 + (((fVar39 / fVar26) * fVar25 + fVar38 * fVar40) - fVar35) *
                                     fVar30);
          *(float *)(lVar9 + 0x3c) =
               fVar33 + fVar30 * ((fVar25 * fVar45 + fVar32 * fVar40) - fVar33);
          *(ulong *)(lVar9 + 0x48) =
               CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x144) >> 0x20) * fVar34,
                        (float)*(undefined8 *)(lVar9 + 0x144) * fVar34);
          *(undefined8 *)(lVar9 + 0x40) = uVar41;
          if (*(char *)(lVar9 + 0x14d) != '\0') {
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar28 = (float)uVar41;
            lVar12 = WorldFx+Spark_188();
            if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07e639f0);
            }
            uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar12,0);
            if ((uVar10 & 1) != 0) {
              if (lVar12 == 0) goto LAB_0362e404;
              fVar43 = *(float *)(lVar9 + 0x3c);
              fVar39 = *(float *)(lVar9 + 0x40);
              fVar25 = *(float *)(lVar9 + 0x44);
              lVar11 = Component_148(lVar12,0);
              if (lVar11 == 0) goto LAB_0362e404;
              fVar40 = (float)Transform+Enumerator_124(lVar11,0);
              fVar38 = *(float *)(lVar9 + 0x3c);
              fVar42 = *(float *)(lVar9 + 0x40);
              fVar32 = *(float *)(lVar9 + 0x44);
              fVar26 = fVar33;
              lVar12 = Component_148(lVar12,0);
              if (lVar12 == 0) goto LAB_0362e404;
              fVar25 = fVar25 * fVar33;
              fVar43 = fVar25 + fVar43 * fVar40 + fVar39 * fVar28;
              fVar28 = (float)Transform+Enumerator_124(lVar12,0);
              fVar25 = fVar32 * fVar26 + fVar38 * fVar28 + fVar42 * fVar25;
              fVar39 = *(float *)(lVar9 + 0x138) * 6.0;
              fVar28 = _UNK_0159d9a0;
              if (_UNK_0159d9a0 <= fVar39) {
                fVar28 = fVar39;
              }
              fVar28 = SQRT(fVar43 * fVar43 + fVar25 * fVar25) / fVar28;
              fVar39 = _UNK_0159da40;
              if (fVar28 <= _UNK_0159da40) {
                fVar39 = fVar28;
              }
              fVar26 = 0.0;
              if (0.0 <= fVar28) {
                fVar26 = fVar39;
              }
              if (_UNK_0159d08c < fVar26) {
                uVar27 = func_0x07a3c400(fVar25,fVar43);
                *(undefined4 *)(lVar9 + 0x2c) = uVar27;
                uVar41 = NEON_fmov(0x3f800000,4);
                *(ulong *)(lVar9 + 0x48) =
                     CONCAT44(((float)((ulong)uVar41 >> 0x20) -
                              (float)((ulong)_UNK_015a50a8 >> 0x20) * fVar26) *
                              (float)((ulong)*(undefined8 *)(lVar9 + 0x48) >> 0x20),
                              ((float)_UNK_015a50a8 * fVar26 + (float)uVar41) *
                              (float)*(undefined8 *)(lVar9 + 0x48));
              }
            }
          }
        }
        else {
          *(undefined4 *)(lVar9 + 0x50) = 0;
          if (*(char *)(lVar9 + 0x14d) != '\0') {
            lVar9 = *(long *)puVar6;
            if (*(int *)(lVar9 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)puVar6;
            }
            *(int *)(*(long *)(lVar9 + 0xb8) + 0x118) =
                 *(int *)(*(long *)(lVar9 + 0xb8) + 0x118) + 1;
          }
        }
      }
    }
    iVar15 = iVar16 + 1;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  WorldFx+Spark_AddBorn();
  lVar9 = *(long *)puVar6;
  plVar13 = *(long **)(lVar9 + 0xb8);
  lVar12 = *plVar13;
  if (lVar12 != 0) {
    if (*(int *)((long)plVar13 + 0xc4) < *(int *)(lVar12 + 0x18)) {
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar6;
        plVar13 = *(long **)(lVar9 + 0xb8);
        lVar12 = *plVar13;
        if (lVar12 == 0) goto LAB_0362e404;
      }
      *(undefined4 *)((long)plVar13 + 0xc4) = *(undefined4 *)(lVar12 + 0x18);
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
    }
    plVar13 = *(long **)(lVar9 + 0xb8);
    if ((char)plVar13[0x18] == '\0') {
      return;
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
      plVar13 = *(long **)(lVar9 + 0xb8);
    }
    if ((char)plVar13[0x10] != '\0') {
      return;
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
      plVar13 = *(long **)(lVar9 + 0xb8);
    }
    if (*plVar13 != 0) {
      if (*(int *)(*plVar13 + 0x18) < 1) {
        return;
      }
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        plVar13 = *(long **)(*(long *)puVar6 + 0xb8);
      }
      lVar9 = plVar13[0xf];
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
      if ((uVar10 & 1) != 0) {
        lVar9 = *(long *)puVar6;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar6;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x78);
        if (lVar9 == 0) goto LAB_0362e404;
        uVar10 = RenderTexture_IsCreated(lVar9,0);
        if ((uVar10 & 1) == 0) {
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          WorldFx+Spark_EnsureAtlas();
        }
      }
      puVar7 = PTR_DAT_07e66a08;
      iVar15 = 0;
      goto LAB_0362e298;
    }
  }
LAB_0362e404:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
LAB_0362e298:
  lVar9 = *(long *)puVar6;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar6;
  }
  plVar13 = *(long **)(lVar9 + 0xb8);
  lVar12 = *plVar13;
  if (lVar12 == 0) goto LAB_0362e404;
  if (*(int *)(lVar12 + 0x18) <= iVar15) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
      plVar13 = *(long **)(lVar9 + 0xb8);
    }
    if (*(char *)((long)plVar13 + 0x81) == '\0') {
      return;
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      plVar13 = *(long **)(*(long *)puVar6 + 0xb8);
    }
    lVar9 = plVar13[0xf];
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
    if ((uVar10 & 1) == 0) {
      return;
    }
    lVar9 = *(long *)puVar6;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x78);
    if (lVar9 != 0) {
      RenderTexture_GenerateMips(lVar9,0);
      *(undefined1 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x81) = 0;
      return;
    }
    goto LAB_0362e404;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = **(long **)(*(long *)puVar6 + 0xb8);
    if (lVar12 == 0) goto LAB_0362e404;
  }
  lVar9 = func_0x04d02c1c(lVar12,iVar15,*(undefined8 *)puVar8);
  if (lVar9 == 0) goto LAB_0362e404;
  uVar41 = *(undefined8 *)(lVar9 + 0x10);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(uVar41,0);
  if ((uVar10 & 1) != 0) {
    lVar9 = *(long *)puVar6;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar6;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x88);
    if (lVar9 == 0) goto LAB_0362e404;
    uVar10 = func_0x05f6fe0c(lVar9,uVar41,*(undefined8 *)puVar7);
    if ((uVar10 & 1) == 0) {
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      WorldFx+Spark_Register(uVar41);
    }
  }
  iVar15 = iVar15 + 1;
  goto LAB_0362e298;
}
//## WorldFx+Spark.Wisp :: public static void Wisp(Vector3 at, float size, float stretch, Color c, float life, float peak, Vector3 v, float grow, float swirl, float swirlHz) { }
/* WARNING: Possible PIC construction at 0x0361fab4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0361fab8) */
/* WARNING: Removing unreachable block (ram,0x0361fafc) */
/* WARNING: Removing unreachable block (ram,0x0361fb10) */
/* WARNING: Removing unreachable block (ram,0x0361fb2c) */
/* WARNING: Removing unreachable block (ram,0x0361fb30) */
/* WARNING: Removing unreachable block (ram,0x0361fb34) */
/* WARNING: Removing unreachable block (ram,0x0361fb38) */
/* WARNING: Removing unreachable block (ram,0x0361fbac) */
/* WARNING: Removing unreachable block (ram,0x0361fbcc) */
/* WARNING: Removing unreachable block (ram,0x0361fc14) */
/* WARNING: Removing unreachable block (ram,0x04d02eec) */
/* WARNING: Removing unreachable block (ram,0x04d02f50) */
/* WARNING: Removing unreachable block (ram,0x04d02f28) */
/* WARNING: Removing unreachable block (ram,0x04d02f54) */
/* WARNING: Removing unreachable block (ram,0x04d02f34) */
/* WARNING: Removing unreachable block (ram,0x0361fbdc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFx+Spark_Wisp(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,
                 undefined1 param_4 [16],float param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack0000000000000020;
  float fStack0000000000000024;
  float in_stack_00000028;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  
  puVar2 = PTR_DAT_07e669e0;
  fVar9 = in_stack_00000028;
  if ((bRam0000000008307513 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66a70);
    func_0x0349d694(PTR_DAT_07e669e8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e66a78);
    func_0x0349d694(PTR_DAT_07e669e0);
    bRam0000000008307513 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  if (**(long **)(lVar3 + 0xb8) != 0) {
    if (0x77 < *(int *)(**(long **)(lVar3 + 0xb8) + 0x18)) {
      return;
    }
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    WorldFx+Spark_Load();
    lVar3 = WorldFx+Spark_188();
    puVar1 = PTR_DAT_07e639f0;
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e639f0);
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
    if ((uVar4 & 1) == 0) {
      if (cRam00000000083073f2 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f2 = '\x01';
      }
      lVar5 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      fVar9 = *(float *)(lVar5 + 0x3c);
      fStack_ac = *(float *)(lVar5 + 0x40);
      fStack_b0 = *(float *)(lVar5 + 0x44);
      fStack_a8 = fVar9;
    }
    else {
      if ((lVar3 == 0) || (lVar5 = Component_148(lVar3,0), lVar5 == 0)) goto LAB_0361fc4c;
      fStack_a8 = (float)Transform+Enumerator_124(lVar5,0);
      fStack_b0 = param_3;
      fStack_ac = fVar9;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
    if ((uVar4 & 1) == 0) {
      if (cRam00000000083073f1 == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073f1 = '\x01';
      }
      lVar5 = *(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8);
      fVar8 = *(float *)(lVar5 + 0x18);
      fVar9 = *(float *)(lVar5 + 0x1c);
      param_3 = *(float *)(lVar5 + 0x20);
    }
    else {
      if ((lVar3 == 0) || (lVar5 = Component_148(lVar3,0), lVar5 == 0)) goto LAB_0361fc4c;
      fVar8 = (float)Transform+Enumerator_124(lVar5,0);
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
    if ((uVar4 & 1) == 0) {
      if (cRam00000000083073ec == '\0') {
        func_0x0349d694(PTR_DAT_07e640a8);
        cRam00000000083073ec = '\x01';
      }
    }
    else {
      if ((lVar3 == 0) || (lVar3 = Component_148(lVar3,0), lVar3 == 0)) goto LAB_0361fc4c;
      Transform+Enumerator_124(lVar3,0);
    }
    fVar9 = in_stack_00000028 * param_3 +
            fStack0000000000000020 * fVar8 + fStack0000000000000024 * fVar9;
    fVar8 = in_stack_00000028 * fStack_b0 +
            fStack0000000000000020 * fStack_a8 + fStack0000000000000024 * fStack_ac;
    func_0x07a3c400(fVar9,fVar8);
    if (cRam00000000083073ed == '\0') {
      func_0x0349d694(PTR_DAT_07e640a8);
      cRam00000000083073ed = '\x01';
    }
    if (cRam00000000083073ee == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073ee = '\x01';
    }
    puVar1 = PTR_DAT_07e64368;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar11 = in_stack_00000028 * in_stack_00000028 +
             fStack0000000000000020 * fStack0000000000000020 +
             fStack0000000000000024 * fStack0000000000000024;
    fVar10 = -0.5;
    if (_UNK_0159c858 < fVar11) {
      if (cRam00000000083073ee == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083073ee = '\x01';
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9) / SQRT(fVar11) + -0.25;
      fVar10 = fVar10 + fVar10;
    }
    fVar9 = 1.0;
    if (fVar10 <= 1.0) {
      fVar9 = fVar10;
    }
    fVar8 = 0.0;
    if (0.0 <= fVar10) {
      fVar8 = fVar9;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814(fStack_b0,fStack_a8);
    }
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66a78);
    WorldFx+Spark_Spark(lVar3,0);
    uVar6 = WorldFx+Spark_408();
    if (lVar3 != 0) {
      puVar7 = (undefined8 *)(lVar3 + 0x10);
      *puVar7 = uVar6;
      if (iRam0000000008537d10 != 0) {
        func_0x035bfd70((param_5 + -1.0) * fVar8,1L << ((ulong)puVar7 >> 0xc & 0x3f),
                        ((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
      }
      return;
    }
  }
LAB_0361fc4c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
