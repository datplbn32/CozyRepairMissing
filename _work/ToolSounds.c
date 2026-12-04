//## ToolSounds+<>c.<>c :: private static <>c() { }
void ToolSounds+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e741a0;
  if ((bRam0000000008307efc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e741a0);
    bRam0000000008307efc = 1;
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
//## ToolSounds+<>c.<>c :: public <>c() { }
void ToolSounds+<>c_<>c(void)

{
  return;
}
//## ToolSounds+<>c.<Vac>b__12_0 :: internal float <Vac>b__12_0(float t) { }
undefined1  [16] ToolSounds+<>c_<Vac>b__12_0(void)

{
  return ZEXT816(0x43520000);
}
//## ToolSounds+<>c__DisplayClass12_0.<>c__DisplayClass12_0 :: public <>c__DisplayClass12_0() { }
void ToolSounds+<>c__DisplayClass12_0_<>c__DisplayClass12_0(void)

{
  return;
}
//## ToolSounds+<>c__DisplayClass12_0.<Vac>b__1 :: internal float <Vac>b__1(float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] ToolSounds+<>c__DisplayClass12_0_<Vac>b__1(float param_1,long param_2)

{
  undefined *puVar1;
  float fVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_07e6c820;
  if ((bRam0000000008307efd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307efd = 1;
  }
  fVar7 = *(float *)(param_2 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = param_1 / (float)_UNK_015a3338;
  fVar7 = (fVar7 - param_1) / (float)((ulong)_UNK_015a3338 >> 0x20);
  uVar4 = NEON_fmov(0x3f800000,4);
  iVar5 = -(uint)(fVar2 < 0.0);
  iVar6 = -(uint)(fVar7 < 0.0);
  uVar4 = CONCAT44(fVar7,fVar2) ^
          (CONCAT44(fVar7,fVar2) ^ uVar4) &
          CONCAT44(-(uint)((float)(uVar4 >> 0x20) < fVar7),-(uint)((float)uVar4 < fVar2));
  fVar7 = (float)CONCAT13((byte)(uVar4 >> 0x18) & ~(byte)((uint)iVar5 >> 0x18),
                          CONCAT12((byte)(uVar4 >> 0x10) & ~(byte)((uint)iVar5 >> 0x10),
                                   CONCAT11((byte)(uVar4 >> 8) & ~(byte)((uint)iVar5 >> 8),
                                            (byte)uVar4 & ~(byte)iVar5)));
  fVar2 = (float)(CONCAT17((byte)(uVar4 >> 0x38) & ~(byte)((uint)iVar6 >> 0x18),
                           CONCAT16((byte)(uVar4 >> 0x30) & ~(byte)((uint)iVar6 >> 0x10),
                                    CONCAT15((byte)(uVar4 >> 0x28) & ~(byte)((uint)iVar6 >> 8),
                                             CONCAT14((byte)(uVar4 >> 0x20) & ~(byte)iVar6,fVar7))))
                 >> 0x20);
  auVar3._0_4_ = fVar7 * fVar2;
  auVar3._4_4_ = fVar2 * fVar2;
  auVar3._8_8_ = 0;
  return auVar3;
}
//## ToolSounds+<>c__DisplayClass13_0.<>c__DisplayClass13_0 :: public <>c__DisplayClass13_0() { }
void ToolSounds+<>c__DisplayClass13_0_<>c__DisplayClass13_0(void)

{
  return;
}
//## ToolSounds+<>c__DisplayClass13_0.<VacOn>b__0 :: internal float <VacOn>b__0(float t) { }
float ToolSounds+<>c__DisplayClass13_0_<VacOn>b__0(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  param_1 = param_1 / *(float *)(param_2 + 0x10);
  fVar3 = 1.0;
  if (param_1 <= 1.0) {
    fVar3 = param_1;
  }
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = fVar3;
  }
  fVar1 = fVar1 * fVar1 * 3.0 - fVar1 * fVar1 * (fVar1 + fVar1);
  fVar1 = fVar1 + (1.0 - fVar1) * 0.0;
  fVar3 = 1.0;
  if (fVar1 <= 1.0) {
    fVar3 = fVar1;
  }
  fVar2 = 60.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar3 * 150.0 + 60.0;
  }
  return fVar2;
}
//## ToolSounds+<>c__DisplayClass13_0.<VacOn>b__1 :: internal float <VacOn>b__1(float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float ToolSounds+<>c__DisplayClass13_0_<VacOn>b__1(float param_1,long param_2)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_07e6c820;
  if ((bRam0000000008307efe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307efe = 1;
  }
  fVar8 = *(float *)(param_2 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = NEON_fmov(0x3f800000,4);
  fVar7 = param_1 / (fVar8 * _UNK_0159ccd4);
  fVar3 = param_1 / (float)_UNK_015a4cb8;
  fVar8 = (fVar8 - param_1) / (float)((ulong)_UNK_015a4cb8 >> 0x20);
  uVar6 = uVar6 ^ (uVar6 ^ CONCAT44(fVar8,fVar3)) &
                  ~CONCAT44(-(uint)((float)(uVar6 >> 0x20) < fVar8),-(uint)((float)uVar6 < fVar3));
  iVar4 = -(uint)(fVar3 < 0.0);
  iVar5 = -(uint)(fVar8 < 0.0);
  fVar8 = 1.0;
  if (fVar7 <= 1.0) {
    fVar8 = fVar7;
  }
  fVar2 = (float)CONCAT13((byte)(uVar6 >> 0x18) & ~(byte)((uint)iVar4 >> 0x18),
                          CONCAT12((byte)(uVar6 >> 0x10) & ~(byte)((uint)iVar4 >> 0x10),
                                   CONCAT11((byte)(uVar6 >> 8) & ~(byte)((uint)iVar4 >> 8),
                                            (byte)uVar6 & ~(byte)iVar4)));
  fVar3 = 0.0;
  if (0.0 <= fVar7) {
    fVar3 = fVar8;
  }
  return fVar3 * fVar2 * (float)(CONCAT17((byte)(uVar6 >> 0x38) & ~(byte)((uint)iVar5 >> 0x18),
                                          CONCAT16((byte)(uVar6 >> 0x30) &
                                                   ~(byte)((uint)iVar5 >> 0x10),
                                                   CONCAT15((byte)(uVar6 >> 0x28) &
                                                            ~(byte)((uint)iVar5 >> 8),
                                                            CONCAT14((byte)(uVar6 >> 0x20) &
                                                                     ~(byte)iVar5,fVar2)))) >> 0x20)
  ;
}
//## ToolSounds+Band.Band :: public Band(float f, float q) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ToolSounds+Band_Band(float param_1,float param_2,long param_3)

{
  float fVar1;
  float fStack_28;
  float fStack_24;
  
  Object+object_Object(param_3,0);
  func_0x07a3c330((param_1 * _UNK_0159c860) / _UNK_0159d00c,&fStack_24,&fStack_28);
  *(undefined4 *)(param_3 + 0x14) = 0;
  fStack_24 = fStack_24 / (param_2 + param_2);
  fVar1 = fStack_24 + 1.0;
  *(float *)(param_3 + 0x10) = fStack_24 / fVar1;
  *(float *)(param_3 + 0x18) = -fStack_24 / fVar1;
  *(float *)(param_3 + 0x1c) = (fStack_28 * -2.0) / fVar1;
  *(float *)(param_3 + 0x20) = (1.0 - fStack_24) / fVar1;
  return;
}
//## ToolSounds+Band.Run :: public float Run(float x) { }
float ToolSounds+Band_Run(float param_1,long param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  
  uVar2 = *(undefined8 *)(param_2 + 0x24);
  fVar1 = (float)uVar2;
  *(float *)(param_2 + 0x24) = param_1;
  *(float *)(param_2 + 0x28) = fVar1;
  fVar3 = (float)*(undefined8 *)(param_2 + 0x2c);
  fVar1 = ((*(float *)(param_2 + 0x10) * param_1 + (float)*(undefined8 *)(param_2 + 0x14) * fVar1 +
           (float)((ulong)*(undefined8 *)(param_2 + 0x14) >> 0x20) * (float)((ulong)uVar2 >> 0x20))
          - (float)*(undefined8 *)(param_2 + 0x1c) * fVar3) -
          (float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20) *
          (float)((ulong)*(undefined8 *)(param_2 + 0x2c) >> 0x20);
  *(float *)(param_2 + 0x2c) = fVar1;
  *(float *)(param_2 + 0x30) = fVar3;
  return fVar1;
}
//## ToolSounds+Brown.Brown :: public Brown() { }
void ToolSounds+Brown_Brown(void)

{
  return;
}
//## ToolSounds+Brown.Run :: public float Run() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ToolSounds+Brown_Run(long param_1)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_07e6c820;
  if ((bRam0000000008307efb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307efb = 1;
  }
  fVar4 = *(float *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)ToolSounds+Low_N();
  fVar2 = fVar4 * _UNK_0159ca60 + fVar2 * _UNK_0159ce00;
  fVar4 = 1.0;
  if (fVar2 <= 1.0) {
    fVar4 = fVar2;
  }
  fVar3 = -1.0;
  if (-1.0 <= fVar2) {
    fVar3 = fVar4;
  }
  *(float *)(param_1 + 0x10) = fVar3;
  return;
}
//## ToolSounds+Drift.Drift :: public Drift(float baseHz) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ToolSounds+Drift_Drift(float param_1,long param_2)

{
  double dVar1;
  float fVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  
  puVar3 = PTR_DAT_07e6c820;
  if ((bRam0000000008307efa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307efa = 1;
  }
  Object+object_Object(param_2,0);
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  plVar5 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
  if (plVar5 != (long *)0x0) {
    dVar1 = (double)(**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
    plVar5 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *(float *)(param_2 + 0x10) = ((float)dVar1 * _UNK_0159da3c + _UNK_0159cd68) * param_1;
    if (plVar5 != (long *)0x0) {
      dVar1 = (double)(**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
      plVar5 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
      *(float *)(param_2 + 0x14) = ((float)dVar1 * _UNK_0159ccd4 + _UNK_0159c868) * param_1;
      if (plVar5 != (long *)0x0) {
        dVar1 = (double)(**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
        plVar5 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        *(float *)(param_2 + 0x18) = ((float)dVar1 * _UNK_0159c990 + _UNK_0159d21c) * param_1;
        if (plVar5 != (long *)0x0) {
          dVar1 = (double)(**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
          fVar2 = _UNK_0159dc3c;
          plVar5 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          *(float *)(param_2 + 0x1c) = (float)dVar1 * _UNK_0159dc3c;
          if (plVar5 != (long *)0x0) {
            dVar1 = (double)(**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
            plVar5 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
            *(float *)(param_2 + 0x20) = (float)dVar1 * fVar2;
            if (plVar5 != (long *)0x0) {
              dVar1 = (double)(**(code **)(*plVar5 + 0x1b8))
                                        (plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
              *(float *)(param_2 + 0x24) = (float)dVar1 * fVar2;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ToolSounds+Drift.At :: public float At(float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float ToolSounds+Drift_At(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  
  fVar1 = (float)func_0x07a3c340(*(float *)(param_2 + 0x1c) +
                                 *(float *)(param_2 + 0x10) * param_1 * _UNK_0159c940);
  uVar3 = *(undefined8 *)(param_2 + 0x14);
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  fVar4 = (float)((ulong)uVar5 >> 0x20) + (float)((ulong)uVar3 >> 0x20) * param_1 * 6.283;
  fVar2 = (float)func_0x07a3c340(fVar4);
  fVar4 = (float)func_0x07a3c340(CONCAT44(fVar4,(float)uVar5 + (float)uVar3 * param_1 * 6.283));
  return fVar1 * 0.25 + 0.5 + fVar4 * (float)_UNK_015a34a0 +
         fVar2 * (float)((ulong)_UNK_015a34a0 >> 0x20);
}
//## ToolSounds+Low.Low :: public Low(float f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ToolSounds+Low_Low(float param_1,long param_2)

{
  float fVar1;
  
  Object+object_Object(param_2,0);
  fVar1 = (float)func_0x07a3c3e0((param_1 * _UNK_0159d670) / _UNK_0159d00c);
  *(float *)(param_2 + 0x10) = 1.0 - fVar1;
  return;
}
//## ToolSounds+Low.Run :: public float Run(float x) { }
void ToolSounds+Low_Run(float param_1,long param_2)

{
  *(float *)(param_2 + 0x14) =
       *(float *)(param_2 + 0x14) +
       *(float *)(param_2 + 0x10) * (param_1 - *(float *)(param_2 + 0x14));
  return;
}
//## ToolSounds+Low.ToolSounds :: private static ToolSounds() { }
void ToolSounds+Low_ToolSounds(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar2 = PTR_DAT_07e6c820;
  puVar1 = PTR_DAT_07e66ad8;
  if ((bRam0000000008307ef9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef9 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  Random_Random(uVar3,7,0);
  puVar4 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
  *puVar4 = uVar3;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                    ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## ToolSounds+Low.Aerosol :: private static Single[] Aerosol(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Aerosol(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  ulong uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e74178;
  puVar9 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee8 = 1;
  }
  lVar12 = func_0x0349d784(*(undefined8 *)puVar9,param_2);
  lVar13 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar13,0);
  uVar17 = _UNK_015a1ea0;
  uVar14 = *(undefined8 *)puVar11;
  *(undefined8 *)(lVar13 + 0x18) = _UNK_015a1ea8;
  *(undefined8 *)(lVar13 + 0x10) = uVar17;
  *(undefined4 *)(lVar13 + 0x20) = 0x3ea5a01b;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  uVar17 = _UNK_015a19c0;
  uVar14 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar15 + 0x18) = _UNK_015a19c8;
  *(undefined8 *)(lVar15 + 0x10) = uVar17;
  *(undefined4 *)(lVar15 + 0x20) = 0x3f2479e9;
  lVar16 = func_0x0349d930(uVar14);
  Object+object_Object(lVar16,0);
  uVar17 = *(undefined8 *)puVar10;
  *(undefined4 *)(lVar16 + 0x10) = 0x3e89c470;
  lVar18 = func_0x0349d930(uVar17);
  Object+object_Object(lVar18,0);
  *(undefined4 *)(lVar18 + 0x10) = 0x3b8bc280;
  puVar9 = PTR_DAT_07e6c820;
  dVar8 = _UNK_015a4cb0;
  uVar17 = _UNK_015a38a8;
  fVar7 = _UNK_0159d78c;
  fVar6 = _UNK_0159d468;
  fVar5 = _UNK_0159d088;
  fVar4 = _UNK_0159d00c;
  fVar3 = _UNK_0159ce04;
  fVar2 = _UNK_0159ccd4;
  fVar1 = _UNK_0159c990;
  if (0 < (int)param_2) {
    uVar35 = NEON_fmov(0x3f800000,4);
    uVar21 = 0;
    lVar19 = *(long *)PTR_DAT_07e6c820;
    do {
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar22 = (float)ToolSounds+Low_N();
      fVar37 = *(float *)(lVar16 + 0x14) +
               *(float *)(lVar16 + 0x10) * (fVar22 - *(float *)(lVar16 + 0x14));
      *(float *)(lVar16 + 0x14) = fVar37;
      fVar23 = (float)ToolSounds+Low_N();
      plVar20 = *(long **)(*(long *)(*(long *)puVar9 + 0xb8) + 8);
      fVar23 = *(float *)(lVar18 + 0x14) +
               *(float *)(lVar18 + 0x10) * (fVar23 * 4.0 - *(float *)(lVar18 + 0x14));
      *(float *)(lVar18 + 0x14) = fVar23;
      if (plVar20 == (long *)0x0) {
LAB_0388f5c0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      dVar24 = (double)(**(code **)(*plVar20 + 0x1b8))(plVar20,*(undefined8 *)(*plVar20 + 0x1c0));
      lVar19 = *(long *)puVar9;
      fVar28 = *(float *)(lVar13 + 0x24);
      *(float *)(lVar13 + 0x24) = fVar22;
      iVar26 = *(int *)(lVar19 + 0xe4);
      fVar31 = *(float *)(lVar13 + 0x28);
      *(float *)(lVar13 + 0x28) = fVar28;
      fVar29 = *(float *)(lVar15 + 0x18);
      fVar32 = *(float *)(lVar13 + 0x30);
      *(float *)(lVar13 + 0x30) = *(float *)(lVar13 + 0x2c);
      fVar34 = *(float *)(lVar15 + 0x1c);
      fVar30 = *(float *)(lVar15 + 0x10);
      fVar33 = *(float *)(lVar15 + 0x14);
      fVar36 = ((fVar22 * *(float *)(lVar13 + 0x10) + *(float *)(lVar13 + 0x14) * fVar28 +
                *(float *)(lVar13 + 0x18) * fVar31) -
               *(float *)(lVar13 + 0x1c) * *(float *)(lVar13 + 0x2c)) -
               *(float *)(lVar13 + 0x20) * fVar32;
      fVar28 = *(float *)(lVar15 + 0x20);
      fVar32 = *(float *)(lVar15 + 0x24);
      fVar31 = *(float *)(lVar15 + 0x28);
      *(float *)(lVar15 + 0x24) = fVar22;
      *(float *)(lVar15 + 0x28) = fVar32;
      *(float *)(lVar13 + 0x2c) = fVar36;
      fVar38 = *(float *)(lVar15 + 0x2c);
      fVar29 = ((fVar22 * fVar30 + fVar33 * fVar32 + fVar29 * fVar31) - fVar34 * fVar38) -
               fVar28 * *(float *)(lVar15 + 0x30);
      fVar28 = fVar5;
      if (dVar8 <= dVar24) {
        fVar28 = 1.0;
      }
      *(float *)(lVar15 + 0x2c) = fVar29;
      *(float *)(lVar15 + 0x30) = fVar38;
      if (iVar26 == 0) {
        func_0x0349d814();
        lVar19 = *(long *)puVar9;
      }
      if (lVar12 == 0) goto LAB_0388f5c0;
      if (*(uint *)(lVar12 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar30 = (float)(int)uVar21 / fVar4;
      fVar31 = fVar30 / (float)uVar17;
      fVar30 = (param_1 - fVar30) / (float)((ulong)uVar17 >> 0x20);
      iVar26 = -(uint)(fVar31 < 0.0);
      iVar27 = -(uint)(fVar30 < 0.0);
      uVar25 = CONCAT44(fVar30,fVar31) ^
               (CONCAT44(fVar30,fVar31) ^ uVar35) &
               CONCAT44(-(uint)((float)(uVar35 >> 0x20) < fVar30),-(uint)((float)uVar35 < fVar31));
      fVar30 = (float)CONCAT13((byte)(uVar25 >> 0x18) & ~(byte)((uint)iVar26 >> 0x18),
                               CONCAT12((byte)(uVar25 >> 0x10) & ~(byte)((uint)iVar26 >> 0x10),
                                        CONCAT11((byte)(uVar25 >> 8) & ~(byte)((uint)iVar26 >> 8),
                                                 (byte)uVar25 & ~(byte)iVar26)));
      *(float *)(lVar12 + 0x20 + uVar21 * 4) =
           fVar28 * (fVar23 * fVar7 + fVar3) *
                    ((fVar22 - fVar37) * fVar6 + fVar36 * fVar1 + fVar29 * 0.25) *
           fVar30 * (float)(CONCAT17((byte)(uVar25 >> 0x38) & ~(byte)((uint)iVar27 >> 0x18),
                                     CONCAT16((byte)(uVar25 >> 0x30) & ~(byte)((uint)iVar27 >> 0x10)
                                              ,CONCAT15((byte)(uVar25 >> 0x28) &
                                                        ~(byte)((uint)iVar27 >> 8),
                                                        CONCAT14((byte)(uVar25 >> 0x20) &
                                                                 ~(byte)iVar27,fVar30)))) >> 0x20) *
           fVar2;
      uVar21 = uVar21 + 1;
    } while (param_2 != uVar21);
  }
  return lVar12;
}
//## ToolSounds+Low.AerosolOn :: private static Single[] AerosolOn(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_AerosolOn(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulong uVar25;
  
  puVar10 = PTR_DAT_07e74180;
  puVar9 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee9 = 1;
  }
  lVar11 = func_0x0349d784(*(undefined8 *)puVar9,param_2);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar10);
  Object+object_Object(lVar12,0);
  uVar8 = _UNK_0159fd00;
  uVar13 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar12 + 0x18) = _UNK_0159fd08;
  *(undefined8 *)(lVar12 + 0x10) = uVar8;
  *(undefined4 *)(lVar12 + 0x20) = 0x3f71018c;
  lVar14 = func_0x0349d930(uVar13);
  Object+object_Object(lVar14,0);
  uVar8 = _UNK_0159ec40;
  *(undefined8 *)(lVar14 + 0x18) = _UNK_0159ec48;
  *(undefined8 *)(lVar14 + 0x10) = uVar8;
  *(undefined4 *)(lVar14 + 0x20) = 0x3eab9bb3;
  puVar9 = PTR_DAT_07e6c820;
  uVar8 = _UNK_015a49f8;
  fVar7 = _UNK_0159da40;
  fVar6 = _UNK_0159d994;
  fVar5 = _UNK_0159d374;
  fVar4 = _UNK_0159d27c;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159ce5c;
  fVar1 = _UNK_0159cd68;
  if (0 < (int)param_2) {
    uVar25 = NEON_fmov(0x3f800000,4);
    uVar16 = 0;
    do {
      fVar22 = (float)(int)uVar16 / fVar3;
      if (fVar4 <= fVar22) {
        uVar13 = *(undefined8 *)(lVar12 + 0x24);
        *(undefined4 *)(lVar12 + 0x24) = 0;
        fVar17 = (float)uVar13;
        *(float *)(lVar12 + 0x28) = fVar17;
        fVar24 = (float)*(undefined8 *)(lVar12 + 0x2c);
        fVar17 = ((*(float *)(lVar12 + 0x10) * 0.0 + (float)*(undefined8 *)(lVar12 + 0x14) * fVar17
                  + (float)((ulong)*(undefined8 *)(lVar12 + 0x14) >> 0x20) *
                    (float)((ulong)uVar13 >> 0x20)) - (float)*(undefined8 *)(lVar12 + 0x1c) * fVar24
                 ) - (float)((ulong)*(undefined8 *)(lVar12 + 0x1c) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(lVar12 + 0x2c) >> 0x20);
        *(float *)(lVar12 + 0x2c) = fVar17;
        *(float *)(lVar12 + 0x30) = fVar24;
      }
      else {
        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar17 = (float)ToolSounds+Low_N();
        uVar13 = *(undefined8 *)(lVar12 + 0x24);
        fVar24 = (float)uVar13;
        *(float *)(lVar12 + 0x24) = fVar17;
        *(float *)(lVar12 + 0x28) = fVar24;
        fVar18 = (float)*(undefined8 *)(lVar12 + 0x2c);
        fVar24 = ((fVar17 * *(float *)(lVar12 + 0x10) +
                   (float)*(undefined8 *)(lVar12 + 0x14) * fVar24 +
                  (float)((ulong)*(undefined8 *)(lVar12 + 0x14) >> 0x20) *
                  (float)((ulong)uVar13 >> 0x20)) - (float)*(undefined8 *)(lVar12 + 0x1c) * fVar18)
                 - (float)((ulong)*(undefined8 *)(lVar12 + 0x1c) >> 0x20) *
                   (float)((ulong)*(undefined8 *)(lVar12 + 0x2c) >> 0x20);
        *(float *)(lVar12 + 0x2c) = fVar24;
        *(float *)(lVar12 + 0x30) = fVar18;
        fVar17 = (float)func_0x07a3c3e0(fVar22 * -400.0);
        fVar17 = fVar17 * fVar24 * 3.0;
      }
      fVar24 = 0.0;
      lVar15 = *(long *)puVar9;
      if (fVar5 <= fVar22) {
        if (*(int *)(lVar15 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = (float)ToolSounds+Low_N();
        uVar13 = *(undefined8 *)(lVar14 + 0x24);
        fVar18 = (float)uVar13;
        *(float *)(lVar14 + 0x24) = fVar24;
        *(float *)(lVar14 + 0x28) = fVar18;
        fVar23 = (float)*(undefined8 *)(lVar14 + 0x2c);
        fVar24 = ((fVar24 * *(float *)(lVar14 + 0x10) +
                   (float)*(undefined8 *)(lVar14 + 0x14) * fVar18 +
                  (float)((ulong)*(undefined8 *)(lVar14 + 0x14) >> 0x20) *
                  (float)((ulong)uVar13 >> 0x20)) - (float)*(undefined8 *)(lVar14 + 0x1c) * fVar23)
                 - (float)((ulong)*(undefined8 *)(lVar14 + 0x1c) >> 0x20) *
                   (float)((ulong)*(undefined8 *)(lVar14 + 0x2c) >> 0x20);
        *(float *)(lVar14 + 0x2c) = fVar24;
        *(float *)(lVar14 + 0x30) = fVar23;
        fVar18 = (float)func_0x07a3c3e0((fVar22 + fVar2) * -18.0);
        lVar15 = *(long *)puVar9;
        fVar24 = (fVar18 * fVar7 + fVar6) * fVar24;
      }
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar11 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar18 = fVar22 / (float)uVar8;
      fVar22 = (param_1 - fVar22) / (float)((ulong)uVar8 >> 0x20);
      iVar20 = -(uint)(fVar18 < 0.0);
      iVar21 = -(uint)(fVar22 < 0.0);
      uVar19 = CONCAT44(fVar22,fVar18) ^
               (CONCAT44(fVar22,fVar18) ^ uVar25) &
               CONCAT44(-(uint)((float)(uVar25 >> 0x20) < fVar22),-(uint)((float)uVar25 < fVar18));
      fVar22 = (float)CONCAT13((byte)(uVar19 >> 0x18) & ~(byte)((uint)iVar20 >> 0x18),
                               CONCAT12((byte)(uVar19 >> 0x10) & ~(byte)((uint)iVar20 >> 0x10),
                                        CONCAT11((byte)(uVar19 >> 8) & ~(byte)((uint)iVar20 >> 8),
                                                 (byte)uVar19 & ~(byte)iVar20)));
      *(float *)(lVar11 + 0x20 + uVar16 * 4) =
           (fVar17 + fVar24) *
           fVar22 * (float)(CONCAT17((byte)(uVar19 >> 0x38) & ~(byte)((uint)iVar21 >> 0x18),
                                     CONCAT16((byte)(uVar19 >> 0x30) & ~(byte)((uint)iVar21 >> 0x10)
                                              ,CONCAT15((byte)(uVar19 >> 0x28) &
                                                        ~(byte)((uint)iVar21 >> 8),
                                                        CONCAT14((byte)(uVar19 >> 0x20) &
                                                                 ~(byte)iVar21,fVar22)))) >> 0x20) *
           fVar1;
      uVar16 = uVar16 + 1;
    } while (param_2 != uVar16);
  }
  return lVar11;
}
//## ToolSounds+Low.Air :: private static Single[] Air(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Air(float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  float fVar26;
  float fVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  ulong uVar34;
  float fVar35;
  float fVar36;
  
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e74178;
  puVar9 = PTR_DAT_07e65220;
  if ((bRam0000000008307edd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307edd = 1;
  }
  lVar12 = func_0x0349d784(*(undefined8 *)puVar9,param_2);
  lVar13 = func_0x0349d930(*(undefined8 *)puVar10);
  Object+object_Object(lVar13,0);
  uVar14 = *(undefined8 *)puVar11;
  *(undefined4 *)(lVar13 + 0x10) = 0x3e67a3f4;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  uVar14 = _UNK_0159fee0;
  uVar16 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar15 + 0x18) = _UNK_0159fee8;
  *(undefined8 *)(lVar15 + 0x10) = uVar14;
  *(undefined4 *)(lVar15 + 0x20) = 0x3e8bd9aa;
  lVar17 = func_0x0349d930(uVar16);
  Object+object_Object(lVar17,0);
  *(undefined4 *)(lVar17 + 0x10) = 0x3b27db00;
  puVar9 = PTR_DAT_07e6c820;
  uVar14 = _UNK_015a3338;
  fVar8 = _UNK_0159da40;
  fVar7 = _UNK_0159da3c;
  fVar6 = _UNK_0159d8dc;
  fVar5 = _UNK_0159d00c;
  fVar4 = _UNK_0159cd68;
  if (0 < (int)param_2) {
    uVar34 = NEON_fmov(0x3f800000,4);
    uVar18 = 0;
    do {
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar19 = (float)ToolSounds+Low_N();
      fVar33 = *(float *)(lVar13 + 0x14) +
               *(float *)(lVar13 + 0x10) * (fVar19 - *(float *)(lVar13 + 0x14));
      *(float *)(lVar13 + 0x14) = fVar33;
      fVar20 = (float)ToolSounds+Low_N();
      fVar21 = *(float *)(lVar15 + 0x10);
      fVar22 = *(float *)(lVar15 + 0x14);
      fVar30 = *(float *)(lVar15 + 0x18);
      fVar36 = *(float *)(lVar15 + 0x1c);
      fVar35 = *(float *)(lVar17 + 0x10);
      fVar29 = *(float *)(lVar17 + 0x14);
      fVar27 = *(float *)(lVar15 + 0x20);
      fVar26 = *(float *)(lVar15 + 0x24);
      fVar31 = *(float *)(lVar15 + 0x28);
      fVar1 = *(float *)(lVar15 + 0x2c);
      *(float *)(lVar15 + 0x24) = fVar19;
      *(float *)(lVar15 + 0x28) = fVar26;
      fVar32 = *(float *)(lVar15 + 0x30);
      fVar29 = fVar29 + fVar35 * (fVar20 * 3.0 - fVar29);
      *(float *)(lVar17 + 0x14) = fVar29;
      fVar22 = ((fVar19 * fVar21 + fVar22 * fVar26 + fVar30 * fVar31) - fVar36 * fVar1) -
               fVar27 * fVar32;
      *(float *)(lVar15 + 0x2c) = fVar22;
      *(float *)(lVar15 + 0x30) = fVar1;
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar12 + 0x18) <= uVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar1 = (float)(int)uVar18 / fVar5;
      fVar20 = fVar1 / (float)uVar14;
      fVar1 = (param_1 - fVar1) / (float)((ulong)uVar14 >> 0x20);
      uVar23 = (undefined1)((uint)fVar1 >> 8);
      uVar24 = (undefined1)((uint)fVar1 >> 0x10);
      uVar25 = (undefined1)((uint)fVar1 >> 0x18);
      uVar28 = CONCAT17(uVar25,CONCAT16(uVar24,CONCAT15(uVar23,CONCAT14(SUB41(fVar1,0),fVar20)))) ^
               (CONCAT17(uVar25,CONCAT16(uVar24,CONCAT15(uVar23,CONCAT14(SUB41(fVar1,0),fVar20)))) ^
               uVar34) & CONCAT44(-(uint)((float)(uVar34 >> 0x20) < fVar1),
                                  -(uint)((float)uVar34 < fVar20));
      iVar2 = -(uint)(fVar20 < 0.0);
      iVar3 = -(uint)(fVar1 < 0.0);
      *(float *)(lVar12 + 0x20 + uVar18 * 4) =
           (fVar29 * fVar7 + fVar4) * ((fVar19 - fVar33) * fVar6 + fVar22 * fVar8) *
           (float)CONCAT13((byte)(uVar28 >> 0x18) & ~(byte)((uint)iVar2 >> 0x18),
                           CONCAT12((byte)(uVar28 >> 0x10) & ~(byte)((uint)iVar2 >> 0x10),
                                    CONCAT11((byte)(uVar28 >> 8) & ~(byte)((uint)iVar2 >> 8),
                                             (byte)uVar28 & ~(byte)iVar2))) *
           (float)CONCAT13((byte)(uVar28 >> 0x38) & ~(byte)((uint)iVar3 >> 0x18),
                           CONCAT12((byte)(uVar28 >> 0x30) & ~(byte)((uint)iVar3 >> 0x10),
                                    CONCAT11((byte)(uVar28 >> 0x28) & ~(byte)((uint)iVar3 >> 8),
                                             (byte)(uVar28 >> 0x20) & ~(byte)iVar3))) * fVar6;
      uVar18 = uVar18 + 1;
    } while (param_2 != uVar18);
  }
  return lVar12;
}
//## ToolSounds+Low.AirBed :: private static Single[] AirBed(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_AirBed(uint param_1)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  puVar6 = PTR_DAT_07e741c8;
  puVar5 = PTR_DAT_07e74180;
  puVar4 = PTR_DAT_07e74178;
  puVar3 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef7 = 1;
  }
  lVar7 = func_0x0349d784(*(undefined8 *)puVar3,param_1);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar5);
  Object+object_Object(lVar8,0);
  uVar11 = _UNK_0159f700;
  uVar9 = *(undefined8 *)puVar4;
  *(undefined8 *)(lVar8 + 0x18) = _UNK_0159f708;
  *(undefined8 *)(lVar8 + 0x10) = uVar11;
  *(undefined4 *)(lVar8 + 0x20) = 0x3f13b75a;
  lVar10 = func_0x0349d930(uVar9);
  Object+object_Object(lVar10,0);
  uVar11 = *(undefined8 *)puVar4;
  *(undefined4 *)(lVar10 + 0x10) = 0x3ee68ee0;
  lVar12 = func_0x0349d930(uVar11);
  Object+object_Object(lVar12,0);
  uVar11 = *(undefined8 *)puVar6;
  *(undefined4 *)(lVar12 + 0x10) = 0x3ee68ee0;
  lVar13 = func_0x0349d930(uVar11);
  ToolSounds+Drift_Drift(_UNK_0159ce0c);
  puVar3 = PTR_DAT_07e6c820;
  fVar2 = _UNK_0159d00c;
  fVar1 = _UNK_0159ccd4;
  if (0 < (int)param_1) {
    uVar14 = 0;
    do {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar15 = (float)ToolSounds+Low_N();
      fVar16 = *(float *)(lVar8 + 0x24);
      fVar17 = *(float *)(lVar8 + 0x28);
      fVar18 = *(float *)(lVar8 + 0x2c);
      *(float *)(lVar8 + 0x24) = fVar15;
      *(float *)(lVar8 + 0x28) = fVar16;
      fVar15 = ((fVar15 * *(float *)(lVar8 + 0x10) + *(float *)(lVar8 + 0x14) * fVar16 +
                *(float *)(lVar8 + 0x18) * fVar17) - *(float *)(lVar8 + 0x1c) * fVar18) -
               *(float *)(lVar8 + 0x20) * *(float *)(lVar8 + 0x30);
      *(float *)(lVar8 + 0x2c) = fVar15;
      *(float *)(lVar8 + 0x30) = fVar18;
      if (lVar13 == 0) {
LAB_03893a34:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar16 = (float)ToolSounds+Drift_At((float)(int)uVar14 / fVar2,lVar13);
      fVar15 = *(float *)(lVar10 + 0x14) +
               *(float *)(lVar10 + 0x10) *
               (fVar15 * (fVar16 * 0.5 + fVar1) - *(float *)(lVar10 + 0x14));
      *(float *)(lVar10 + 0x14) = fVar15;
      fVar15 = *(float *)(lVar12 + 0x14) +
               *(float *)(lVar12 + 0x10) * (fVar15 - *(float *)(lVar12 + 0x14));
      *(float *)(lVar12 + 0x14) = fVar15;
      if (lVar7 == 0) goto LAB_03893a34;
      if (*(uint *)(lVar7 + 0x18) <= uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar7 + 0x20 + uVar14 * 4) = fVar15;
      uVar14 = uVar14 + 1;
    } while (param_1 != uVar14);
  }
  return lVar7;
}
//## ToolSounds+Low.AirOn :: private static Single[] AirOn(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_AirOn(float param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  
  puVar10 = PTR_DAT_07e74180;
  puVar9 = PTR_DAT_07e65220;
  if ((bRam0000000008307ede & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ede = 1;
  }
  lVar11 = func_0x0349d784(*(undefined8 *)puVar9,param_2);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar10);
  Object+object_Object(lVar12,0);
  uVar8 = _UNK_0159f3f0;
  uVar13 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar12 + 0x18) = _UNK_0159f3f8;
  *(undefined8 *)(lVar12 + 0x10) = uVar8;
  *(undefined4 *)(lVar12 + 0x20) = 0x3f1b6008;
  lVar14 = func_0x0349d930(uVar13);
  Object+object_Object(lVar14,0);
  uVar8 = _UNK_0159ec30;
  *(undefined8 *)(lVar14 + 0x18) = _UNK_0159ec38;
  *(undefined8 *)(lVar14 + 0x10) = uVar8;
  *(undefined4 *)(lVar14 + 0x20) = 0x3e9f77e1;
  puVar9 = PTR_DAT_07e6c820;
  uVar8 = _UNK_015a2ba8;
  fVar7 = _UNK_0159d468;
  fVar6 = _UNK_0159d00c;
  fVar5 = _UNK_0159cd68;
  fVar4 = _UNK_0159ccd4;
  fVar3 = _UNK_0159c990;
  if (0 < (int)param_2) {
    uVar25 = NEON_fmov(0x3f800000,4);
    uVar15 = 0;
    do {
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar16 = (float)ToolSounds+Low_N();
      fVar26 = *(float *)(lVar14 + 0x1c);
      fVar17 = *(float *)(lVar12 + 0x24);
      *(float *)(lVar12 + 0x24) = fVar16;
      fVar21 = *(float *)(lVar12 + 0x28);
      *(float *)(lVar12 + 0x28) = fVar17;
      fVar19 = *(float *)(lVar14 + 0x18);
      fVar22 = *(float *)(lVar12 + 0x30);
      *(float *)(lVar12 + 0x30) = *(float *)(lVar12 + 0x2c);
      fVar24 = *(float *)(lVar14 + 0x28);
      fVar20 = *(float *)(lVar14 + 0x10);
      fVar23 = *(float *)(lVar14 + 0x14);
      fVar17 = ((fVar16 * *(float *)(lVar12 + 0x10) + *(float *)(lVar12 + 0x14) * fVar17 +
                *(float *)(lVar12 + 0x18) * fVar21) -
               *(float *)(lVar12 + 0x1c) * *(float *)(lVar12 + 0x2c)) -
               *(float *)(lVar12 + 0x20) * fVar22;
      fVar21 = *(float *)(lVar14 + 0x20);
      fVar22 = *(float *)(lVar14 + 0x24);
      *(float *)(lVar14 + 0x24) = fVar16;
      *(float *)(lVar14 + 0x28) = fVar22;
      *(float *)(lVar12 + 0x2c) = fVar17;
      fVar27 = *(float *)(lVar14 + 0x2c);
      fVar19 = ((fVar16 * fVar20 + fVar23 * fVar22 + fVar19 * fVar24) - fVar26 * fVar27) -
               fVar21 * *(float *)(lVar14 + 0x30);
      *(float *)(lVar14 + 0x2c) = fVar19;
      *(float *)(lVar14 + 0x30) = fVar27;
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar11 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar16 = (float)(int)uVar15 / fVar6;
      fVar21 = (float)func_0x07a3c3e0(fVar16 * -14.0);
      fVar20 = fVar16 / (float)uVar8;
      fVar16 = (param_1 - fVar16) / (float)((ulong)uVar8 >> 0x20);
      iVar1 = -(uint)(fVar20 < 0.0);
      iVar2 = -(uint)(fVar16 < 0.0);
      uVar18 = CONCAT44(fVar16,fVar20) ^
               (CONCAT44(fVar16,fVar20) ^ uVar25) &
               CONCAT44(-(uint)((float)(uVar25 >> 0x20) < fVar16),-(uint)((float)uVar25 < fVar20));
      fVar16 = (float)CONCAT13((byte)(uVar18 >> 0x18) & ~(byte)((uint)iVar1 >> 0x18),
                               CONCAT12((byte)(uVar18 >> 0x10) & ~(byte)((uint)iVar1 >> 0x10),
                                        CONCAT11((byte)(uVar18 >> 8) & ~(byte)((uint)iVar1 >> 8),
                                                 (byte)uVar18 & ~(byte)iVar1)));
      *(float *)(lVar11 + 0x20 + uVar15 * 4) =
           (fVar21 * fVar5 + fVar7) * (fVar17 * fVar3 + fVar19 * fVar4) *
           fVar16 * (float)(CONCAT17((byte)(uVar18 >> 0x38) & ~(byte)((uint)iVar2 >> 0x18),
                                     CONCAT16((byte)(uVar18 >> 0x30) & ~(byte)((uint)iVar2 >> 0x10),
                                              CONCAT15((byte)(uVar18 >> 0x28) &
                                                       ~(byte)((uint)iVar2 >> 8),
                                                       CONCAT14((byte)(uVar18 >> 0x20) &
                                                                ~(byte)iVar2,fVar16)))) >> 0x20) *
           0.75;
      uVar15 = uVar15 + 1;
    } while (param_2 != uVar15);
  }
  return lVar11;
}
//## ToolSounds+Low.Brush :: private static Single[] Brush(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Brush(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  int iVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  ulong uVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e74178;
  puVar9 = PTR_DAT_07e65220;
  if ((bRam0000000008307eee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307eee = 1;
  }
  lVar12 = func_0x0349d784(*(undefined8 *)puVar9,param_2);
  lVar13 = func_0x0349d930(*(undefined8 *)puVar10);
  Object+object_Object(lVar13,0);
  uVar14 = *(undefined8 *)puVar11;
  *(undefined4 *)(lVar13 + 0x10) = 0x3e50bcbc;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  uVar14 = _UNK_0159ef60;
  uVar16 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar15 + 0x18) = _UNK_0159ef68;
  *(undefined8 *)(lVar15 + 0x10) = uVar14;
  *(undefined4 *)(lVar15 + 0x20) = 0x3eda3111;
  lVar17 = func_0x0349d930(uVar16);
  Object+object_Object(lVar17,0);
  *(undefined4 *)(lVar17 + 0x10) = 0x3f38fc18;
  puVar9 = PTR_DAT_07e6c820;
  uVar14 = _UNK_015a4b40;
  dVar8 = _UNK_015a3d98;
  dVar7 = _UNK_015a2e60;
  fVar6 = _UNK_0159da40;
  fVar5 = _UNK_0159d834;
  fVar4 = _UNK_0159d78c;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159ccd4;
  fVar1 = _UNK_0159cb14;
  if (0 < (int)param_2) {
    dVar35 = 0.0;
    uVar34 = NEON_fmov(0x3f800000,4);
    fVar36 = 0.0;
    uVar20 = 0;
    do {
      fVar21 = (float)(int)uVar20 / fVar3;
      if (dVar35 <= (double)fVar21) {
        lVar18 = *(long *)puVar9;
        if (*(int *)(lVar18 + 0xe4) == 0) {
          func_0x0349d814();
          lVar18 = *(long *)puVar9;
        }
        plVar19 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
        if (plVar19 == (long *)0x0) goto LAB_03890cd8;
        dVar35 = (double)(**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
        plVar19 = *(long **)(*(long *)(*(long *)puVar9 + 0xb8) + 8);
        if (plVar19 == (long *)0x0) goto LAB_03890cd8;
        dVar35 = (double)fVar21 + dVar8 + dVar35 * dVar7;
        dVar23 = (double)(**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
        fVar36 = (float)dVar23 * 0.5 + fVar2;
      }
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar36 = fVar36 * fVar1;
      fVar22 = (float)ToolSounds+Low_N();
      fVar31 = *(float *)(lVar13 + 0x10);
      fVar24 = *(float *)(lVar13 + 0x14);
      fVar26 = *(float *)(lVar15 + 0x10);
      fVar27 = *(float *)(lVar15 + 0x14);
      fVar33 = *(float *)(lVar15 + 0x20);
      fVar30 = *(float *)(lVar15 + 0x24);
      fVar38 = *(float *)(lVar15 + 0x18);
      fVar39 = *(float *)(lVar15 + 0x1c);
      fVar37 = *(float *)(lVar15 + 0x28);
      fVar32 = *(float *)(lVar15 + 0x2c);
      *(float *)(lVar15 + 0x24) = fVar22;
      *(float *)(lVar15 + 0x28) = fVar30;
      fVar24 = fVar24 + fVar31 * (fVar22 - fVar24);
      fVar31 = *(float *)(lVar15 + 0x30);
      *(float *)(lVar13 + 0x14) = fVar24;
      fVar26 = ((fVar22 * fVar26 + fVar27 * fVar30 + fVar38 * fVar37) - fVar39 * fVar32) -
               fVar33 * fVar31;
      *(float *)(lVar15 + 0x2c) = fVar26;
      *(float *)(lVar15 + 0x30) = fVar32;
      fVar22 = *(float *)(lVar17 + 0x14) +
               *(float *)(lVar17 + 0x10) *
               ((fVar36 * (fVar22 - fVar24) * fVar4 + fVar26 * fVar6) - *(float *)(lVar17 + 0x14));
      *(float *)(lVar17 + 0x14) = fVar22;
      if (lVar12 == 0) {
LAB_03890cd8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar12 + 0x18) <= uVar20) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar26 = fVar21 / param_1;
      fVar24 = 1.0;
      if (fVar26 <= 1.0) {
        fVar24 = fVar26;
      }
      fVar27 = 0.0;
      if (0.0 <= fVar26) {
        fVar27 = fVar24 * fVar5;
      }
      uVar16 = func_0x07a3c340(fVar27);
      fVar24 = (float)func_0x07a3c410(uVar16,fVar6);
      fVar26 = fVar21 / (float)uVar14;
      fVar21 = (param_1 - fVar21) / (float)((ulong)uVar14 >> 0x20);
      iVar28 = -(uint)(fVar26 < 0.0);
      iVar29 = -(uint)(fVar21 < 0.0);
      uVar25 = CONCAT44(fVar21,fVar26) ^
               (CONCAT44(fVar21,fVar26) ^ uVar34) &
               CONCAT44(-(uint)((float)(uVar34 >> 0x20) < fVar21),-(uint)((float)uVar34 < fVar26));
      fVar21 = (float)CONCAT13((byte)(uVar25 >> 0x18) & ~(byte)((uint)iVar28 >> 0x18),
                               CONCAT12((byte)(uVar25 >> 0x10) & ~(byte)((uint)iVar28 >> 0x10),
                                        CONCAT11((byte)(uVar25 >> 8) & ~(byte)((uint)iVar28 >> 8),
                                                 (byte)uVar25 & ~(byte)iVar28)));
      *(float *)(lVar12 + 0x20 + uVar20 * 4) =
           fVar24 * fVar22 *
           fVar21 * (float)(CONCAT17((byte)(uVar25 >> 0x38) & ~(byte)((uint)iVar29 >> 0x18),
                                     CONCAT16((byte)(uVar25 >> 0x30) & ~(byte)((uint)iVar29 >> 0x10)
                                              ,CONCAT15((byte)(uVar25 >> 0x28) &
                                                        ~(byte)((uint)iVar29 >> 8),
                                                        CONCAT14((byte)(uVar25 >> 0x20) &
                                                                 ~(byte)iVar29,fVar21)))) >> 0x20);
      uVar20 = uVar20 + 1;
    } while (param_2 != uVar20);
  }
  return lVar12;
}
//## ToolSounds+Low.BrushBed :: private static Single[] BrushBed(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_BrushBed(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  ulong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  
  puVar15 = PTR_DAT_07e741c8;
  puVar14 = PTR_DAT_07e741c0;
  puVar13 = PTR_DAT_07e74180;
  puVar12 = PTR_DAT_07e74178;
  puVar11 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c0);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef0 = 1;
  }
  lVar16 = func_0x0349d784(*(undefined8 *)puVar11,param_1);
  lVar17 = func_0x0349d930(*(undefined8 *)puVar14);
  Object+object_Object(lVar17,0);
  lVar18 = func_0x0349d930(*(undefined8 *)puVar13);
  Object+object_Object(lVar18,0);
  uVar21 = _UNK_0159f950;
  uVar19 = *(undefined8 *)puVar12;
  *(undefined8 *)(lVar18 + 0x18) = _UNK_0159f958;
  *(undefined8 *)(lVar18 + 0x10) = uVar21;
  *(undefined4 *)(lVar18 + 0x20) = 0x3f351d20;
  lVar20 = func_0x0349d930(uVar19);
  Object+object_Object(lVar20,0);
  uVar21 = *(undefined8 *)puVar12;
  *(undefined4 *)(lVar20 + 0x10) = 0x3e9447d8;
  lVar22 = func_0x0349d930(uVar21);
  Object+object_Object(lVar22,0);
  uVar21 = *(undefined8 *)puVar15;
  *(undefined4 *)(lVar22 + 0x10) = 0x3e9447d8;
  lVar23 = func_0x0349d930(uVar21);
  fVar8 = _UNK_0159da40;
  ToolSounds+Drift_Drift();
  puVar11 = PTR_DAT_07e6c820;
  dVar10 = _UNK_015a3c28;
  dVar9 = _UNK_015a2938;
  fVar7 = _UNK_0159d994;
  fVar6 = _UNK_0159d78c;
  fVar5 = _UNK_0159d378;
  fVar4 = _UNK_0159d278;
  fVar3 = _UNK_0159d148;
  fVar2 = _UNK_0159d088;
  fVar1 = _UNK_0159d00c;
  if (0 < (int)param_1) {
    fVar34 = 0.0;
    dVar33 = 0.0;
    uVar26 = 0;
    do {
      fVar31 = (float)(int)uVar26 / fVar1;
      dVar32 = (double)fVar31;
      if (dVar33 <= dVar32) {
        lVar24 = *(long *)puVar11;
        if (*(int *)(lVar24 + 0xe4) == 0) {
          func_0x0349d814();
          lVar24 = *(long *)puVar11;
        }
        plVar25 = *(long **)(*(long *)(lVar24 + 0xb8) + 8);
        if (plVar25 == (long *)0x0) goto LAB_03891c08;
        dVar33 = (double)(**(code **)(*plVar25 + 0x1b8))(plVar25,*(undefined8 *)(*plVar25 + 0x1c0));
        plVar25 = *(long **)(*(long *)(*(long *)puVar11 + 0xb8) + 8);
        if (plVar25 == (long *)0x0) goto LAB_03891c08;
        dVar33 = dVar32 + dVar9 + dVar33 * dVar10;
        dVar32 = (double)(**(code **)(*plVar25 + 0x1b8))(plVar25,*(undefined8 *)(*plVar25 + 0x1c0));
        fVar34 = (float)dVar32 * 0.5 + fVar3;
      }
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar27 = (float)ToolSounds+Low_N();
      if (lVar17 == 0) {
LAB_03891c08:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar28 = (float)ToolSounds+Brown_Run(lVar17);
      fVar29 = *(float *)(lVar18 + 0x24);
      fVar30 = *(float *)(lVar18 + 0x28);
      fVar35 = *(float *)(lVar18 + 0x2c);
      fVar28 = fVar27 * fVar6 + fVar28 * fVar2;
      *(float *)(lVar18 + 0x24) = fVar28;
      *(float *)(lVar18 + 0x28) = fVar29;
      fVar28 = ((*(float *)(lVar18 + 0x10) * fVar28 + *(float *)(lVar18 + 0x14) * fVar29 +
                *(float *)(lVar18 + 0x18) * fVar30) - *(float *)(lVar18 + 0x1c) * fVar35) -
               *(float *)(lVar18 + 0x20) * *(float *)(lVar18 + 0x30);
      *(float *)(lVar18 + 0x2c) = fVar28;
      *(float *)(lVar18 + 0x30) = fVar35;
      if (lVar23 == 0) goto LAB_03891c08;
      fVar34 = fVar34 * fVar5;
      fVar31 = (float)ToolSounds+Drift_At(fVar31,lVar23);
      fVar31 = *(float *)(lVar20 + 0x14) +
               *(float *)(lVar20 + 0x10) *
               ((fVar34 * fVar27 * fVar4 + fVar28 * (fVar31 * fVar8 + fVar7)) -
               *(float *)(lVar20 + 0x14));
      *(float *)(lVar20 + 0x14) = fVar31;
      fVar31 = *(float *)(lVar22 + 0x14) +
               *(float *)(lVar22 + 0x10) * (fVar31 - *(float *)(lVar22 + 0x14));
      *(float *)(lVar22 + 0x14) = fVar31;
      if (lVar16 == 0) goto LAB_03891c08;
      if (*(uint *)(lVar16 + 0x18) <= uVar26) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar16 + 0x20 + uVar26 * 4) = fVar31;
      uVar26 = uVar26 + 1;
    } while (param_1 != uVar26);
  }
  return lVar16;
}
//## ToolSounds+Low.Bubble :: private static Single[] Bubble(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Bubble(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  ulong uVar19;
  
  puVar7 = PTR_DAT_07e65220;
  if ((bRam0000000008307eed & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307eed = 1;
  }
  lVar8 = func_0x0349d784(*(undefined8 *)puVar7,param_2);
  puVar7 = PTR_DAT_07e6c820;
  uVar6 = _UNK_015a2d18;
  fVar5 = _UNK_0159d824;
  fVar4 = _UNK_0159d5f0;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159cc88;
  fVar1 = _UNK_0159c860;
  if (0 < (int)param_2) {
    fVar18 = 0.0;
    uVar19 = NEON_fmov(0x3f800000,4);
    lVar9 = *(long *)PTR_DAT_07e6c820;
    uVar10 = 0;
    do {
      fVar15 = (float)(int)uVar10 / fVar3;
      fVar11 = fVar15 / fVar5;
      fVar12 = 1.0;
      if (fVar11 <= 1.0) {
        fVar12 = fVar11;
      }
      fVar13 = fVar4;
      if (0.0 <= fVar11) {
        fVar13 = ((fVar12 * fVar2 + 900.0) * fVar1) / fVar3;
      }
      fVar18 = fVar18 + fVar13;
      fVar12 = (float)func_0x07a3c340(fVar18);
      fVar11 = (float)func_0x07a3c3e0(fVar15 * -70.0);
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814(lVar9);
        lVar9 = *(long *)puVar7;
      }
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar13 = fVar15 / (float)uVar6;
      fVar15 = (param_1 - fVar15) / (float)((ulong)uVar6 >> 0x20);
      iVar16 = -(uint)(fVar13 < 0.0);
      iVar17 = -(uint)(fVar15 < 0.0);
      uVar14 = CONCAT44(fVar15,fVar13) ^
               (CONCAT44(fVar15,fVar13) ^ uVar19) &
               CONCAT44(-(uint)((float)(uVar19 >> 0x20) < fVar15),-(uint)((float)uVar19 < fVar13));
      fVar15 = (float)CONCAT13((byte)(uVar14 >> 0x18) & ~(byte)((uint)iVar16 >> 0x18),
                               CONCAT12((byte)(uVar14 >> 0x10) & ~(byte)((uint)iVar16 >> 0x10),
                                        CONCAT11((byte)(uVar14 >> 8) & ~(byte)((uint)iVar16 >> 8),
                                                 (byte)uVar14 & ~(byte)iVar16)));
      *(float *)(lVar8 + 0x20 + uVar10 * 4) =
           fVar11 * fVar12 *
           fVar15 * (float)(CONCAT17((byte)(uVar14 >> 0x38) & ~(byte)((uint)iVar17 >> 0x18),
                                     CONCAT16((byte)(uVar14 >> 0x30) & ~(byte)((uint)iVar17 >> 0x10)
                                              ,CONCAT15((byte)(uVar14 >> 0x28) &
                                                        ~(byte)((uint)iVar17 >> 8),
                                                        CONCAT14((byte)(uVar14 >> 0x20) &
                                                                 ~(byte)iVar17,fVar15)))) >> 0x20);
      uVar10 = uVar10 + 1;
    } while (param_2 != uVar10);
  }
  return lVar8;
}
//## ToolSounds+Low.Ensure :: public static void Ensure() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ToolSounds+Low_Ensure(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar5 = PTR_DAT_07e6c820;
  if ((bRam0000000008307edb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a700);
    func_0x0349d694(PTR_DAT_07e6a708);
    func_0x0349d694(PTR_DAT_07e6a710);
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e6a6b0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a748);
    func_0x0349d694(PTR_DAT_07e6a750);
    func_0x0349d694(PTR_DAT_07e6a758);
    func_0x0349d694(PTR_DAT_07e6a760);
    func_0x0349d694(PTR_DAT_07e740a8);
    func_0x0349d694(PTR_DAT_07e740b0);
    func_0x0349d694(PTR_DAT_07e740b8);
    func_0x0349d694(PTR_DAT_07e740c0);
    func_0x0349d694(PTR_DAT_07e740c8);
    func_0x0349d694(PTR_DAT_07e740d0);
    func_0x0349d694(PTR_DAT_07e740d8);
    func_0x0349d694(PTR_DAT_07e740e0);
    func_0x0349d694(PTR_DAT_07e740e8);
    func_0x0349d694(PTR_DAT_07e740f0);
    func_0x0349d694(PTR_DAT_07e740f8);
    func_0x0349d694(PTR_DAT_07e74100);
    func_0x0349d694(PTR_DAT_07e74108);
    func_0x0349d694(PTR_DAT_07e74110);
    func_0x0349d694(PTR_DAT_07e74118);
    func_0x0349d694(PTR_DAT_07e74120);
    func_0x0349d694(PTR_DAT_07e74128);
    func_0x0349d694(PTR_DAT_07e74130);
    func_0x0349d694(PTR_DAT_07e74138);
    func_0x0349d694(PTR_DAT_07e74140);
    func_0x0349d694(PTR_DAT_07e74148);
    func_0x0349d694(PTR_DAT_07e74150);
    func_0x0349d694(PTR_DAT_07e74158);
    func_0x0349d694(PTR_DAT_07e74160);
    func_0x0349d694(PTR_DAT_07e74168);
    func_0x0349d694(PTR_DAT_07e74170);
    func_0x0349d694(PTR_DAT_07e6c820);
    func_0x0349d694(PTR_DAT_07e661d0);
    func_0x0349d694(PTR_DAT_07e6a980);
    func_0x0349d694(PTR_DAT_07e6ae10);
    func_0x0349d694(PTR_DAT_07e6ae28);
    func_0x0349d694(PTR_DAT_07e6ae38);
    func_0x0349d694(PTR_DAT_07e6ae58);
    func_0x0349d694(PTR_DAT_07e6ae70);
    func_0x0349d694(PTR_DAT_07e6aec0);
    func_0x0349d694(PTR_DAT_07e6af38);
    func_0x0349d694(PTR_DAT_07e6a988);
    func_0x0349d694(PTR_DAT_07e6af60);
    func_0x0349d694(PTR_DAT_07e6af70);
    func_0x0349d694(PTR_DAT_07e6a990);
    func_0x0349d694(PTR_DAT_07e661e0);
    func_0x0349d694(PTR_DAT_07e6b050);
    func_0x0349d694(PTR_DAT_07e661e8);
    func_0x0349d694(PTR_DAT_07e6b078);
    func_0x0349d694(PTR_DAT_07e661f0);
    func_0x0349d694(PTR_DAT_07e6b098);
    func_0x0349d694(PTR_DAT_07e6b0b0);
    func_0x0349d694(PTR_DAT_07e6b0b8);
    func_0x0349d694(PTR_DAT_07e6b0d8);
    func_0x0349d694(PTR_DAT_07e66200);
    func_0x0349d694(PTR_DAT_07e66bc8);
    func_0x0349d694(PTR_DAT_07e6b118);
    func_0x0349d694(PTR_DAT_07e6b120);
    bRam0000000008307edb = 1;
  }
  lVar9 = *(long *)puVar5;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  if (**(long **)(lVar9 + 0xb8) == 0) {
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a760);
    func_0x04d02684(lVar9,*(undefined8 *)PTR_DAT_07e6a758);
    puVar6 = PTR_DAT_07e6a6b0;
    uVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a6b0);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740c8,0);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar3 = _UNK_0159d668;
    uVar10 = ToolSounds+Low_Make(_UNK_0159d668,*(undefined8 *)PTR_DAT_07e661f0,uVar10);
    puVar7 = PTR_DAT_07e6a748;
    if (lVar9 == 0) goto LAB_0388ce3c;
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)PTR_DAT_07e6a748;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740c0,0);
    uVar4 = _UNK_0159dc30;
    uVar10 = ToolSounds+Low_Make(_UNK_0159dc30,*(undefined8 *)PTR_DAT_07e6b0d8,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74170,0);
    uVar10 = ToolSounds+Low_Make(_UNK_0159d08c,*(undefined8 *)PTR_DAT_07e661d0,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74160,0);
    uVar2 = _UNK_0159cce4;
    uVar10 = ToolSounds+Low_Make(_UNK_0159cce4,*(undefined8 *)PTR_DAT_07e6ae38,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74158,0);
    uVar10 = ToolSounds+Low_Make(0x3f000000,*(undefined8 *)PTR_DAT_07e6ae10,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74128,0);
    uVar10 = ToolSounds+Low_Make(_UNK_0159d8d8,*(undefined8 *)PTR_DAT_07e6b0b8,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74140,0);
    uVar10 = ToolSounds+Low_Make(uVar3,*(undefined8 *)PTR_DAT_07e661e0,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740e8,0);
    uVar10 = ToolSounds+Low_Make(_UNK_0159ceb8,*(undefined8 *)PTR_DAT_07e6aec0,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74108,0);
    uVar3 = _UNK_0159d5a0;
    uVar10 = ToolSounds+Low_Make(_UNK_0159d5a0,*(undefined8 *)PTR_DAT_07e6af60,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740b0,0);
    uVar10 = ToolSounds+Low_Make(uVar2,*(undefined8 *)PTR_DAT_07e6ae28,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740a8,0);
    uVar10 = ToolSounds+Low_Make(_UNK_0159d328,*(undefined8 *)PTR_DAT_07e6af70,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74110,0);
    uVar10 = ToolSounds+Low_Make(_UNK_0159d4ec,*(undefined8 *)PTR_DAT_07e6af38,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74118,0);
    uVar2 = _UNK_0159d148;
    uVar10 = ToolSounds+Low_Make(_UNK_0159d148,*(undefined8 *)PTR_DAT_07e66bc8,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74138,0);
    uVar10 = ToolSounds+Low_Make(uVar2,*(undefined8 *)PTR_DAT_07e66200,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740e0,0);
    uVar10 = ToolSounds+Low_Make(_UNK_0159d4e8,*(undefined8 *)PTR_DAT_07e6b0b0,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740d8,0);
    uVar10 = ToolSounds+Low_Make(uVar4,*(undefined8 *)PTR_DAT_07e661e8,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74148,0);
    uVar10 = ToolSounds+Low_Make(uVar3,*(undefined8 *)PTR_DAT_07e6ae58,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74130,0);
    uVar10 = ToolSounds+Low_MakeBed(_UNK_0159cf5c,*(undefined8 *)PTR_DAT_07e6b050,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740d0,0);
    uVar10 = ToolSounds+Low_MakeBed(_UNK_0159d008,*(undefined8 *)PTR_DAT_07e6b098,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74168,0);
    uVar3 = _UNK_0159d7c0;
    uVar10 = ToolSounds+Low_MakeBed(_UNK_0159d7c0,*(undefined8 *)PTR_DAT_07e6a980,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74120,0);
    uVar10 = ToolSounds+Low_MakeBed(_UNK_0159d29c,*(undefined8 *)PTR_DAT_07e6a988,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74150,0);
    uVar4 = _UNK_0159d87c;
    uVar10 = ToolSounds+Low_MakeBed(_UNK_0159d87c,*(undefined8 *)PTR_DAT_07e6b120,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740b8,0);
    uVar10 = ToolSounds+Low_MakeBed(_UNK_0159cae0,*(undefined8 *)PTR_DAT_07e6ae70,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740f0,0);
    uVar10 = ToolSounds+Low_MakeBed(uVar4,*(undefined8 *)PTR_DAT_07e6a990,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e74100,0);
    uVar10 = ToolSounds+Low_MakeBed(uVar3,*(undefined8 *)PTR_DAT_07e6b078,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    uVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x0484a580(uVar10,0,*(undefined8 *)PTR_DAT_07e740f8,0);
    uVar10 = ToolSounds+Low_MakeBed(0x40400000,*(undefined8 *)PTR_DAT_07e6b118,uVar10);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar14 = *(long *)puVar7;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_0388ce3c;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if (uVar1 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
    }
    **(long **)(*(long *)puVar5 + 0xb8) = lVar9;
    func_0x0349d638(*(undefined8 *)(*(long *)puVar5 + 0xb8),lVar9);
    lVar9 = *(long *)puVar5;
  }
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  puVar8 = PTR_DAT_07e6a708;
  puVar7 = PTR_DAT_07e6a700;
  puVar6 = PTR_DAT_07e6a678;
  puVar5 = PTR_DAT_07e65720;
  if (**(long **)(lVar9 + 0xb8) != 0) {
    func_0x04d03ae0(&uStack_68,**(long **)(lVar9 + 0xb8),*(undefined8 *)PTR_DAT_07e6a750);
    while (uVar11 = func_0x0612bba4(&uStack_68,*(undefined8 *)puVar8), uVar10 = uStack_58,
          (uVar11 & 1) != 0) {
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_Add(uVar10,0);
    }
    func_0x0612bba0(&uStack_68,*(undefined8 *)puVar7);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar9 = FinaleSounds+Low_Clips(0);
    if (lVar9 != 0) {
      if (0 < (int)*(ulong *)(lVar9 + 0x18)) {
        uVar11 = 0;
        uVar13 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
        do {
          if (uVar13 <= uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar10 = *(undefined8 *)(lVar9 + 0x20 + uVar11 * 8);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          GameAudio+Runner_Add(uVar10,0);
          uVar13 = (ulong)*(uint *)(lVar9 + 0x18);
          uVar11 = uVar11 + 1;
        } while ((long)uVar11 < (long)(int)*(uint *)(lVar9 + 0x18));
      }
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_EnsureTakes(0);
      return;
    }
  }
LAB_0388ce3c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ToolSounds+Low.Env :: private static float Env(float t, float dur, float att, float rel) { }
float ToolSounds+Low_Env(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  param_3 = param_1 / param_3;
  param_4 = (param_2 - param_1) / param_4;
  fVar2 = 1.0;
  if (param_3 <= 1.0) {
    fVar2 = param_3;
  }
  fVar3 = 0.0;
  if (0.0 <= param_3) {
    fVar3 = fVar2;
  }
  fVar2 = 1.0;
  if (param_4 <= 1.0) {
    fVar2 = param_4;
  }
  fVar1 = 0.0;
  if (0.0 <= param_4) {
    fVar1 = fVar2;
  }
  return fVar3 * fVar1;
}
//## ToolSounds+Low.Flake :: private static Single[] Flake(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Flake(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  float *pfVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  float fVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  
  puVar7 = PTR_DAT_07e74180;
  puVar6 = PTR_DAT_07e6c820;
  puVar5 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee6 = 1;
  }
  lVar9 = func_0x0349d784(*(undefined8 *)puVar5,param_2);
  lVar10 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar10,0);
  uVar4 = _UNK_0159ef48;
  uVar3 = _UNK_0159ef40;
  lVar11 = *(long *)puVar6;
  iVar8 = *(int *)(lVar11 + 0xe4);
  *(undefined4 *)(lVar10 + 0x20) = 0x3f57809e;
  *(undefined8 *)(lVar10 + 0x18) = uVar4;
  *(undefined8 *)(lVar10 + 0x10) = uVar3;
  if (iVar8 == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar6;
  }
  plVar12 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
  if (plVar12 == (long *)0x0) {
LAB_0388f010:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar8 = (**(code **)(*plVar12 + 0x1a8))(plVar12,3,*(undefined8 *)(*plVar12 + 0x1b0));
  uVar14 = iVar8 + 3;
  lVar11 = func_0x0349d784(*(undefined8 *)puVar5,(ulong)uVar14);
  fVar1 = _UNK_0159da40;
  if (0 < (int)uVar14) {
    uVar15 = 0;
    do {
      lVar13 = *(long *)puVar6;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar6;
      }
      plVar12 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if ((plVar12 == (long *)0x0) ||
         (dVar20 = (double)(**(code **)(*plVar12 + 0x1b8))
                                     (plVar12,*(undefined8 *)(*plVar12 + 0x1c0)), lVar11 == 0))
      goto LAB_0388f010;
      if (*(uint *)(lVar11 + 0x18) <= uVar15) goto LAB_0388f00c;
      *(float *)(lVar11 + 0x20 + uVar15 * 4) = (float)dVar20 * param_1 * fVar1;
      uVar15 = uVar15 + 1;
    } while (uVar14 != uVar15);
  }
  uVar3 = _UNK_015a39a8;
  fVar2 = _UNK_0159d00c;
  fVar1 = _UNK_0159c990;
  if (0 < (int)param_2) {
    if (lVar11 == 0) goto LAB_0388f010;
    uVar25 = NEON_fmov(0x3f800000,4);
    uVar15 = 0;
    do {
      fVar26 = 0.0;
      uVar14 = (uint)*(ulong *)(lVar11 + 0x18);
      fVar21 = (float)(int)uVar15 / fVar2;
      if (0 < (int)uVar14) {
        uVar16 = (ulong)(uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU));
        uVar17 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
        pfVar18 = (float *)(lVar11 + 0x20);
        do {
          if (uVar17 == 0) goto LAB_0388f00c;
          if (*pfVar18 <= fVar21) {
            fVar19 = (float)func_0x07a3c3e0((fVar21 - *pfVar18) * -260.0);
            fVar26 = fVar26 + fVar19;
          }
          uVar16 = uVar16 - 1;
          pfVar18 = pfVar18 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar16 != 0);
      }
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar19 = (float)ToolSounds+Low_N();
      if (lVar10 == 0) goto LAB_0388f010;
      fVar22 = *(float *)(lVar10 + 0x24);
      fVar24 = *(float *)(lVar10 + 0x28);
      fVar27 = *(float *)(lVar10 + 0x2c);
      *(float *)(lVar10 + 0x24) = fVar26 * fVar19;
      *(float *)(lVar10 + 0x28) = fVar22;
      fVar26 = ((fVar26 * fVar19 * *(float *)(lVar10 + 0x10) + *(float *)(lVar10 + 0x14) * fVar22 +
                *(float *)(lVar10 + 0x18) * fVar24) - *(float *)(lVar10 + 0x1c) * fVar27) -
               *(float *)(lVar10 + 0x20) * *(float *)(lVar10 + 0x30);
      *(float *)(lVar10 + 0x2c) = fVar26;
      *(float *)(lVar10 + 0x30) = fVar27;
      if (lVar9 == 0) goto LAB_0388f010;
      if (*(uint *)(lVar9 + 0x18) <= uVar15) {
LAB_0388f00c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar13 = uVar15 * 4;
      uVar15 = uVar15 + 1;
      fVar19 = fVar21 / (float)uVar3;
      fVar21 = (param_1 - fVar21) / (float)((ulong)uVar3 >> 0x20);
      iVar8 = -(uint)(fVar19 < 0.0);
      iVar23 = -(uint)(fVar21 < 0.0);
      uVar16 = CONCAT44(fVar21,fVar19) ^
               (CONCAT44(fVar21,fVar19) ^ uVar25) &
               CONCAT44(-(uint)((float)(uVar25 >> 0x20) < fVar21),-(uint)((float)uVar25 < fVar19));
      fVar21 = (float)CONCAT13((byte)(uVar16 >> 0x18) & ~(byte)((uint)iVar8 >> 0x18),
                               CONCAT12((byte)(uVar16 >> 0x10) & ~(byte)((uint)iVar8 >> 0x10),
                                        CONCAT11((byte)(uVar16 >> 8) & ~(byte)((uint)iVar8 >> 8),
                                                 (byte)uVar16 & ~(byte)iVar8)));
      *(float *)(lVar9 + lVar13 + 0x20) =
           fVar26 * fVar1 *
           fVar21 * (float)(CONCAT17((byte)(uVar16 >> 0x38) & ~(byte)((uint)iVar23 >> 0x18),
                                     CONCAT16((byte)(uVar16 >> 0x30) & ~(byte)((uint)iVar23 >> 0x10)
                                              ,CONCAT15((byte)(uVar16 >> 0x28) &
                                                        ~(byte)((uint)iVar23 >> 8),
                                                        CONCAT14((byte)(uVar16 >> 0x20) &
                                                                 ~(byte)iVar23,fVar21)))) >> 0x20);
    } while (uVar15 != param_2);
  }
  return lVar9;
}
//## ToolSounds+Low.Make :: private static AudioClip Make(string name, float dur, Func<Int32, Single, Single[]> f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Make(float param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  
  fVar10 = _UNK_0159d00c;
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar1 = 0x80000000;
  if ((float)(int)(param_1 * fVar10) != INFINITY) {
    uVar1 = (int)(param_1 * fVar10);
  }
  uVar9 = (ulong)uVar1;
  if ((param_3 != 0) &&
     (lVar2 = (**(code **)(param_3 + 0x18))
                        (param_1,*(undefined8 *)(param_3 + 0x40),uVar9,
                         *(undefined8 *)(param_3 + 0x28)), lVar2 != 0)) {
    uVar5 = (uint)*(ulong *)(lVar2 + 0x18);
    uVar4 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
    fVar10 = _UNK_0159d9a0;
    if (0 < (int)uVar5) {
      uVar6 = (ulong)(uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU));
      pfVar7 = (float *)(lVar2 + 0x20);
      uVar8 = uVar4;
      do {
        if (uVar8 == 0) goto LAB_0388cffc;
        uVar6 = uVar6 - 1;
        uVar8 = uVar8 - 1;
        if (fVar10 <= ABS(*pfVar7)) {
          fVar10 = ABS(*pfVar7);
        }
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
    if (0 < (int)uVar1) {
      fVar10 = _UNK_0159da40 / fVar10;
      pfVar7 = (float *)(lVar2 + 0x20);
      uVar8 = uVar9;
      do {
        if (uVar4 == 0) {
LAB_0388cffc:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar8 = uVar8 - 1;
        uVar4 = uVar4 - 1;
        *pfVar7 = fVar10 * *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar8 != 0);
    }
    lVar3 = AudioClip+PCMSetPositionCallback_Create(param_2,uVar9,1,0xac44,0,0);
    if (lVar3 != 0) {
      AudioClip+PCMSetPositionCallback_SetData(lVar3,lVar2,0,0);
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ToolSounds+Low.MakeBed :: private static AudioClip MakeBed(string name, float dur, Func<Int32, Single, Single[]> f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_MakeBed(float param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  float extraout_s0;
  float extraout_s0_00;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if ((bRam0000000008307ef8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam0000000008307ef8 = 1;
  }
  puVar3 = PTR_DAT_07e64368;
  fVar15 = _UNK_0159d00c;
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e65220;
  uVar1 = 0x80000000;
  if ((float)(int)(param_1 * fVar15) != INFINITY) {
    uVar1 = (int)(param_1 * fVar15);
  }
  uVar12 = (ulong)uVar1;
  if (param_3 != 0) {
    lVar5 = (**(code **)(param_3 + 0x18))
                      (param_1 + 0.25,*(undefined8 *)(param_3 + 0x40),uVar1 + 0x2b11,
                       *(undefined8 *)(param_3 + 0x28));
    lVar6 = func_0x0349d784(*(undefined8 *)puVar3,uVar1);
    bVar4 = lVar6 == 0;
    lVar7 = lVar6;
    if ((int)uVar1 < 1) {
      if (lVar5 == 0) goto LAB_0388d380;
    }
    else {
      if (lVar5 == 0) goto LAB_0388d380;
      uVar2 = *(uint *)(lVar5 + 0x18);
      uVar9 = 0;
      do {
        if (uVar2 == uVar9) goto LAB_0388d37c;
        if (lVar6 == 0) goto LAB_0388d380;
        if (*(uint *)(lVar6 + 0x18) <= uVar9) goto LAB_0388d37c;
        *(undefined4 *)(lVar6 + 0x20 + uVar9 * 4) = *(undefined4 *)(lVar5 + 0x20 + uVar9 * 4);
        uVar9 = uVar9 + 1;
      } while (uVar12 != uVar9);
      bVar4 = false;
    }
    fVar14 = _UNK_0159d834;
    fVar15 = _UNK_0159cd10;
    uVar10 = *(ulong *)(lVar5 + 0x18);
    uVar8 = (uint)uVar10;
    uVar9 = 0;
    uVar2 = 0;
    if (uVar1 <= uVar8) {
      uVar2 = uVar8 - uVar1;
    }
    do {
      if ((uVar10 & 0xffffffff) == uVar9) goto LAB_0388d37c;
      fVar17 = *(float *)(lVar5 + 0x20 + uVar9 * 4);
      fVar16 = ((float)(int)uVar9 / fVar15) * fVar14 * 0.5;
      lVar7 = func_0x07a3c340(fVar16);
      if (uVar2 == uVar9) goto LAB_0388d37c;
      if (bVar4) goto LAB_0388d380;
      uVar8 = *(uint *)(lVar6 + 0x18);
      uVar13 = (ulong)uVar8;
      if (uVar13 <= uVar9) goto LAB_0388d37c;
      fVar18 = *(float *)(lVar5 + (long)(int)(uVar1 + (int)uVar9) * 4 + 0x20);
      lVar7 = func_0x07a3c3d0(fVar16);
      *(float *)(lVar6 + 0x20 + uVar9 * 4) = extraout_s0 * fVar17 + extraout_s0_00 * fVar18;
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0x2b11);
    fVar15 = 0.0;
    if (0 < (int)uVar8) {
      pfVar11 = (float *)(lVar6 + 0x20);
      do {
        uVar13 = uVar13 - 1;
        fVar15 = fVar15 + *pfVar11 * *pfVar11;
        pfVar11 = pfVar11 + 1;
      } while (uVar13 != 0);
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
      uVar8 = *(uint *)(lVar6 + 0x18);
    }
    fVar14 = _UNK_0159dae0;
    if (_UNK_0159dae0 <= SQRT(fVar15 / (float)(int)uVar1)) {
      fVar14 = SQRT(fVar15 / (float)(int)uVar1);
    }
    uVar9 = (ulong)uVar8;
    fVar14 = _UNK_0159d148 / fVar14;
    if (0 < (int)uVar8) {
      fVar15 = 0.0;
      pfVar11 = (float *)(lVar6 + 0x20);
      uVar10 = uVar9;
      do {
        if (fVar15 <= ABS(fVar14 * *pfVar11)) {
          fVar15 = ABS(fVar14 * *pfVar11);
        }
        uVar10 = uVar10 - 1;
        pfVar11 = pfVar11 + 1;
      } while (uVar10 != 0);
      if (_UNK_0159d14c < fVar15) {
        fVar14 = fVar14 * (_UNK_0159d14c / fVar15);
      }
    }
    if (0 < (int)uVar1) {
      pfVar11 = (float *)(lVar6 + 0x20);
      do {
        lVar7 = param_2;
        if (uVar9 == 0) {
LAB_0388d37c:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948(lVar7);
        }
        uVar12 = uVar12 - 1;
        uVar9 = uVar9 - 1;
        *pfVar11 = fVar14 * *pfVar11;
        pfVar11 = pfVar11 + 1;
      } while (uVar12 != 0);
    }
    lVar7 = AudioClip+PCMSetPositionCallback_Create(param_2,uVar1,1,0xac44,0,0);
    if (lVar7 != 0) {
      AudioClip+PCMSetPositionCallback_SetData(lVar7,lVar6,0,0);
      return lVar7;
    }
  }
LAB_0388d380:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ToolSounds+Low.N :: private static float N() { }
float ToolSounds+Low_N(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  double dVar4;
  
  puVar1 = PTR_DAT_07e6c820;
  if ((bRam0000000008307edc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307edc = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  plVar3 = *(long **)(*(long *)(lVar2 + 0xb8) + 8);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar4 = (double)(**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
  return (float)(dVar4 + dVar4 + -1.0);
}
//## ToolSounds+Low.PaintBed :: private static Single[] PaintBed(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_PaintBed(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  float fVar43;
  
  puVar14 = PTR_DAT_07e741c8;
  puVar13 = PTR_DAT_07e741c0;
  puVar12 = PTR_DAT_07e74180;
  puVar11 = PTR_DAT_07e74178;
  puVar10 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c0);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef1 = 1;
  }
  lVar15 = func_0x0349d784(*(undefined8 *)puVar10,param_1);
  lVar16 = func_0x0349d930(*(undefined8 *)puVar13);
  Object+object_Object(lVar16,0);
  lVar17 = func_0x0349d930(*(undefined8 *)puVar12);
  Object+object_Object(lVar17,0);
  uVar21 = _UNK_0159fd10;
  uVar18 = *(undefined8 *)puVar12;
  *(undefined8 *)(lVar17 + 0x18) = _UNK_0159fd18;
  *(undefined8 *)(lVar17 + 0x10) = uVar21;
  *(undefined4 *)(lVar17 + 0x20) = 0x3f584b53;
  lVar19 = func_0x0349d930(uVar18);
  Object+object_Object(lVar19,0);
  uVar21 = _UNK_015a2610;
  uVar18 = *(undefined8 *)puVar11;
  *(undefined8 *)(lVar19 + 0x18) = _UNK_015a2618;
  *(undefined8 *)(lVar19 + 0x10) = uVar21;
  *(undefined4 *)(lVar19 + 0x20) = 0x3f479491;
  lVar20 = func_0x0349d930(uVar18);
  Object+object_Object(lVar20,0);
  uVar21 = *(undefined8 *)puVar11;
  *(undefined4 *)(lVar20 + 0x10) = 0x3e8465b2;
  lVar22 = func_0x0349d930(uVar21);
  Object+object_Object(lVar22,0);
  uVar21 = *(undefined8 *)puVar11;
  *(undefined4 *)(lVar22 + 0x10) = 0x3e8465b2;
  lVar23 = func_0x0349d930(uVar21);
  Object+object_Object(lVar23,0);
  uVar21 = *(undefined8 *)puVar14;
  *(undefined4 *)(lVar23 + 0x10) = 0x3df678b8;
  lVar24 = func_0x0349d930(uVar21);
  ToolSounds+Drift_Drift(_UNK_0159d994);
  puVar10 = PTR_DAT_07e6c820;
  dVar9 = _UNK_015a3110;
  dVar8 = _UNK_015a2f30;
  fVar7 = _UNK_0159d8dc;
  fVar6 = _UNK_0159d8d8;
  fVar5 = _UNK_0159d08c;
  fVar4 = _UNK_0159d00c;
  fVar3 = _UNK_0159ce14;
  fVar2 = _UNK_0159ccd4;
  fVar1 = _UNK_0159ca60;
  if (0 < (int)param_1) {
    fVar42 = 0.0;
    dVar41 = 0.0;
    uVar27 = 0;
    do {
      fVar39 = (float)(int)uVar27 / fVar4;
      dVar38 = (double)fVar39;
      if (dVar41 <= dVar38) {
        lVar25 = *(long *)puVar10;
        if (*(int *)(lVar25 + 0xe4) == 0) {
          func_0x0349d814();
          lVar25 = *(long *)puVar10;
        }
        plVar26 = *(long **)(*(long *)(lVar25 + 0xb8) + 8);
        if (plVar26 == (long *)0x0) goto LAB_03892054;
        dVar41 = (double)(**(code **)(*plVar26 + 0x1b8))(plVar26,*(undefined8 *)(*plVar26 + 0x1c0));
        plVar26 = *(long **)(*(long *)(*(long *)puVar10 + 0xb8) + 8);
        if (plVar26 == (long *)0x0) goto LAB_03892054;
        dVar41 = dVar38 + dVar9 + dVar41 * dVar8;
        dVar38 = (double)(**(code **)(*plVar26 + 0x1b8))(plVar26,*(undefined8 *)(*plVar26 + 0x1c0));
        fVar42 = (float)dVar38 * 0.25 + fVar5;
      }
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar28 = (float)ToolSounds+Low_N();
      if ((lVar24 == 0) || (lVar16 == 0)) {
LAB_03892054:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar42 = fVar42 * fVar1;
      fVar39 = (float)ToolSounds+Drift_At(fVar39,lVar24);
      fVar40 = fVar39 * fVar2 + fVar7;
      fVar39 = (float)ToolSounds+Brown_Run(lVar16);
      fVar30 = *(float *)(lVar17 + 0x24);
      fVar32 = *(float *)(lVar17 + 0x28);
      *(float *)(lVar17 + 0x28) = fVar30;
      fVar39 = fVar28 * 0.25 + fVar39 * fVar3;
      fVar31 = *(float *)(lVar19 + 0x28);
      *(float *)(lVar17 + 0x24) = fVar39;
      fVar37 = *(float *)(lVar19 + 0x18);
      fVar43 = *(float *)(lVar19 + 0x1c);
      fVar33 = *(float *)(lVar17 + 0x30);
      *(float *)(lVar17 + 0x30) = *(float *)(lVar17 + 0x2c);
      fVar29 = *(float *)(lVar19 + 0x10);
      fVar34 = *(float *)(lVar19 + 0x14);
      fVar30 = ((*(float *)(lVar17 + 0x10) * fVar39 + *(float *)(lVar17 + 0x14) * fVar30 +
                *(float *)(lVar17 + 0x18) * fVar32) -
               *(float *)(lVar17 + 0x1c) * *(float *)(lVar17 + 0x2c)) -
               *(float *)(lVar17 + 0x20) * fVar33;
      fVar32 = *(float *)(lVar19 + 0x20);
      fVar36 = *(float *)(lVar19 + 0x24);
      *(float *)(lVar19 + 0x24) = fVar28 * fVar6;
      *(float *)(lVar19 + 0x28) = fVar36;
      *(float *)(lVar17 + 0x2c) = fVar30;
      fVar35 = *(float *)(lVar19 + 0x2c);
      fVar33 = *(float *)(lVar23 + 0x10);
      fVar39 = *(float *)(lVar23 + 0x14);
      fVar29 = ((fVar28 * fVar6 * fVar29 + fVar34 * fVar36 + fVar37 * fVar31) - fVar43 * fVar35) -
               fVar32 * *(float *)(lVar19 + 0x30);
      *(float *)(lVar19 + 0x2c) = fVar29;
      *(float *)(lVar19 + 0x30) = fVar35;
      fVar39 = fVar39 + fVar33 * (fVar28 - fVar39);
      *(float *)(lVar23 + 0x14) = fVar39;
      fVar39 = *(float *)(lVar20 + 0x14) +
               *(float *)(lVar20 + 0x10) *
               ((fVar40 * fVar30 + fVar40 * fVar29 * 0.5 + fVar42 * fVar39 * fVar2) -
               *(float *)(lVar20 + 0x14));
      *(float *)(lVar20 + 0x14) = fVar39;
      fVar39 = *(float *)(lVar22 + 0x14) +
               *(float *)(lVar22 + 0x10) * (fVar39 - *(float *)(lVar22 + 0x14));
      *(float *)(lVar22 + 0x14) = fVar39;
      if (lVar15 == 0) goto LAB_03892054;
      if (*(uint *)(lVar15 + 0x18) <= uVar27) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar15 + 0x20 + uVar27 * 4) = fVar39;
      uVar27 = uVar27 + 1;
    } while (param_1 != uVar27);
  }
  return lVar15;
}
//## ToolSounds+Low.PaintRoll :: private static Single[] PaintRoll(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_PaintRoll(uint param_1)

{
  float fVar1;
  float fVar2;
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
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  
  puVar12 = PTR_DAT_07e741c8;
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e74178;
  puVar9 = PTR_DAT_07e6c820;
  puVar8 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef3 = 1;
  }
  lVar13 = func_0x0349d784(*(undefined8 *)puVar8,param_1);
  lVar14 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar14,0);
  uVar18 = _UNK_015a0820;
  uVar15 = *(undefined8 *)puVar11;
  *(undefined8 *)(lVar14 + 0x18) = _UNK_015a0828;
  *(undefined8 *)(lVar14 + 0x10) = uVar18;
  *(undefined4 *)(lVar14 + 0x20) = 0x3e9f53e0;
  lVar16 = func_0x0349d930(uVar15);
  Object+object_Object(lVar16,0);
  uVar18 = _UNK_015a2620;
  uVar15 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar16 + 0x18) = _UNK_015a2628;
  *(undefined8 *)(lVar16 + 0x10) = uVar18;
  *(undefined4 *)(lVar16 + 0x20) = 0x3e8ef1d7;
  lVar17 = func_0x0349d930(uVar15);
  Object+object_Object(lVar17,0);
  uVar18 = *(undefined8 *)puVar10;
  *(undefined4 *)(lVar17 + 0x10) = 0x3f219238;
  lVar19 = func_0x0349d930(uVar18);
  Object+object_Object(lVar19,0);
  uVar18 = *(undefined8 *)puVar12;
  *(undefined4 *)(lVar19 + 0x10) = 0x3f219238;
  lVar20 = func_0x0349d930(uVar18);
  ToolSounds+Drift_Drift(_UNK_0159ce0c);
  lVar21 = *(long *)puVar9;
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x0349d814();
    lVar21 = *(long *)puVar9;
  }
  plVar22 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
  if (plVar22 != (long *)0x0) {
    dVar26 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
    plVar22 = *(long **)(*(long *)(*(long *)puVar9 + 0xb8) + 8);
    if (plVar22 != (long *)0x0) {
      dVar27 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
      uVar18 = _UNK_015a3b28;
      fVar7 = _UNK_0159d6fc;
      fVar6 = _UNK_0159d4f8;
      fVar5 = _UNK_0159d4e8;
      fVar4 = _UNK_0159d468;
      fVar3 = _UNK_0159d00c;
      fVar2 = _UNK_0159ceb8;
      fVar1 = _UNK_0159c990;
      if (0 < (int)param_1) {
        fVar36 = 0.0;
        dVar35 = 0.0;
        fVar33 = 0.0;
        fVar30 = (float)dVar27 * _UNK_0159dc3c;
        uVar23 = 0;
        fVar34 = ((float)dVar26 * 1.5 + 2.5) * _UNK_0159c860;
        do {
          fVar31 = (float)(int)uVar23 / fVar3;
          if (dVar35 <= (double)fVar31) {
            lVar21 = *(long *)puVar9;
            if (*(int *)(lVar21 + 0xe4) == 0) {
              func_0x0349d814();
              lVar21 = *(long *)puVar9;
            }
            plVar22 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
            if (plVar22 == (long *)0x0) goto LAB_03892b34;
            dVar26 = (double)(**(code **)(*plVar22 + 0x1b8))
                                       (plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
            if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
              func_0x0349d814();
            }
            dVar26 = (double)func_0x07a3c490(1.0 - dVar26);
            dVar35 = (double)Math_Max(uVar18,dVar26 / -60.0,0);
            plVar22 = *(long **)(*(long *)(*(long *)puVar9 + 0xb8) + 8);
            if (plVar22 == (long *)0x0) goto LAB_03892b34;
            dVar35 = dVar35 + (double)fVar31;
            dVar26 = (double)(**(code **)(*plVar22 + 0x1b8))
                                       (plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
            fVar36 = 1.0;
            fVar33 = (float)dVar26 * fVar1 * (float)dVar26 + fVar7;
          }
          if (lVar20 == 0) goto LAB_03892b34;
          fVar24 = (float)ToolSounds+Drift_At(fVar31,lVar20);
          fVar31 = (float)func_0x07a3c340(fVar30 + fVar34 * fVar31);
          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar36 = fVar36 * fVar6;
          fVar25 = (float)ToolSounds+Low_N();
          fVar28 = *(float *)(lVar14 + 0x24);
          fVar29 = *(float *)(lVar14 + 0x28);
          fVar37 = *(float *)(lVar14 + 0x2c);
          *(float *)(lVar14 + 0x24) = fVar25;
          *(float *)(lVar14 + 0x28) = fVar28;
          fVar32 = ((fVar25 * *(float *)(lVar14 + 0x10) + *(float *)(lVar14 + 0x14) * fVar28 +
                    *(float *)(lVar14 + 0x18) * fVar29) - *(float *)(lVar14 + 0x1c) * fVar37) -
                   *(float *)(lVar14 + 0x20) * *(float *)(lVar14 + 0x30);
          *(float *)(lVar14 + 0x2c) = fVar32;
          *(float *)(lVar14 + 0x30) = fVar37;
          fVar25 = (float)ToolSounds+Low_N();
          fVar28 = *(float *)(lVar16 + 0x24);
          fVar29 = *(float *)(lVar16 + 0x28);
          fVar37 = *(float *)(lVar16 + 0x2c);
          *(float *)(lVar16 + 0x24) = fVar25;
          *(float *)(lVar16 + 0x28) = fVar28;
          fVar25 = ((fVar25 * *(float *)(lVar16 + 0x10) + *(float *)(lVar16 + 0x14) * fVar28 +
                    *(float *)(lVar16 + 0x18) * fVar29) - *(float *)(lVar16 + 0x1c) * fVar37) -
                   *(float *)(lVar16 + 0x20) * *(float *)(lVar16 + 0x30);
          *(float *)(lVar16 + 0x2c) = fVar25;
          *(float *)(lVar16 + 0x30) = fVar37;
          fVar31 = *(float *)(lVar17 + 0x14) +
                   *(float *)(lVar17 + 0x10) *
                   ((fVar31 * fVar2 + 1.0) * (fVar24 * fVar4 + 0.75) *
                    (fVar32 * fVar5 + fVar33 * fVar36 * fVar25 * 1.5) - *(float *)(lVar17 + 0x14));
          *(float *)(lVar17 + 0x14) = fVar31;
          fVar31 = *(float *)(lVar19 + 0x14) +
                   *(float *)(lVar19 + 0x10) * (fVar31 - *(float *)(lVar19 + 0x14));
          *(float *)(lVar19 + 0x14) = fVar31;
          if (lVar13 == 0) goto LAB_03892b34;
          if (*(uint *)(lVar13 + 0x18) <= uVar23) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(float *)(lVar13 + 0x20 + uVar23 * 4) = fVar31;
          uVar23 = uVar23 + 1;
        } while (param_1 != uVar23);
      }
      return lVar13;
    }
  }
LAB_03892b34:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ToolSounds+Low.PaintWet :: private static Single[] PaintWet(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_PaintWet(uint param_1)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  float fStack_d0;
  float fStack_c8;
  float fStack_c4;
  double dStack_c0;
  float fStack_b4;
  double dStack_b0;
  
  puVar7 = PTR_DAT_07e741c8;
  puVar6 = PTR_DAT_07e741c0;
  puVar5 = PTR_DAT_07e74180;
  puVar4 = PTR_DAT_07e74178;
  puVar3 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c0);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef2 = 1;
  }
  lVar8 = func_0x0349d784(*(undefined8 *)puVar3,param_1);
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar9,0);
  lVar10 = func_0x0349d930(*(undefined8 *)puVar5);
  Object+object_Object(lVar10,0);
  uVar14 = _UNK_0159f400;
  uVar11 = *(undefined8 *)puVar5;
  *(undefined8 *)(lVar10 + 0x18) = _UNK_0159f408;
  *(undefined8 *)(lVar10 + 0x10) = uVar14;
  *(undefined4 *)(lVar10 + 0x20) = 0x3f6bc6f0;
  lVar12 = func_0x0349d930(uVar11);
  Object+object_Object(lVar12,0);
  uVar14 = _UNK_015a1eb0;
  uVar11 = *(undefined8 *)puVar4;
  *(undefined8 *)(lVar12 + 0x18) = _UNK_015a1eb8;
  *(undefined8 *)(lVar12 + 0x10) = uVar14;
  *(undefined4 *)(lVar12 + 0x20) = 0x3f733b60;
  lVar13 = func_0x0349d930(uVar11);
  Object+object_Object(lVar13,0);
  uVar14 = *(undefined8 *)puVar4;
  *(undefined4 *)(lVar13 + 0x10) = 0x3e67a3f4;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  uVar14 = *(undefined8 *)puVar7;
  *(undefined4 *)(lVar15 + 0x10) = 0x3e67a3f4;
  lVar16 = func_0x0349d930(uVar14);
  fVar1 = _UNK_0159c990;
  ToolSounds+Drift_Drift();
  puVar3 = PTR_DAT_07e6c820;
  fVar2 = _UNK_0159d00c;
  if (0 < (int)param_1) {
    fVar28 = 0.0;
    fStack_d0 = _UNK_0159d4e8;
    fVar25 = -1.0;
    fVar32 = 1.0;
    dStack_c0 = _UNK_015a2ca8;
    uVar19 = 0;
    dStack_b0 = _UNK_015a50e8;
    fStack_b4 = 0.0;
    fStack_c8 = 300.0;
    fStack_c4 = 0.0;
    do {
      fVar29 = (float)(int)uVar19 / fVar2;
      dVar31 = (double)fVar29;
      if (dStack_b0 <= dVar31) {
        lVar17 = *(long *)puVar3;
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814();
          lVar17 = *(long *)puVar3;
        }
        plVar18 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
        if (plVar18 == (long *)0x0) goto LAB_0389267c;
        dVar23 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
        plVar18 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        if (plVar18 == (long *)0x0) goto LAB_0389267c;
        dVar24 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
        plVar18 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        if (plVar18 == (long *)0x0) goto LAB_0389267c;
        dStack_b0 = dVar31 + _UNK_015a3110 + dVar23 * 0.25;
        fStack_d0 = (float)dVar24 * _UNK_0159d598 + _UNK_0159db9c;
        dVar23 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
        fStack_b4 = (float)dVar23 * 0.5 + 0.5;
        fVar25 = fVar29;
      }
      fVar21 = 0.0;
      if ((0.0 <= fVar25) && (fVar20 = (fVar29 - fVar25) / fStack_d0, fVar20 < 1.0)) {
        fVar21 = (float)func_0x07a3c340(fVar20 * _UNK_0159d834);
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar20 = (float)ToolSounds+Low_N();
      if (lVar9 == 0) {
LAB_0389267c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar22 = (float)ToolSounds+Brown_Run(lVar9);
      fVar26 = *(float *)(lVar10 + 0x24);
      fVar27 = *(float *)(lVar10 + 0x28);
      fVar33 = *(float *)(lVar10 + 0x2c);
      *(float *)(lVar10 + 0x24) = fVar22 * 3.0;
      *(float *)(lVar10 + 0x28) = fVar26;
      fVar22 = ((*(float *)(lVar10 + 0x10) * fVar22 * 3.0 + *(float *)(lVar10 + 0x14) * fVar26 +
                *(float *)(lVar10 + 0x18) * fVar27) - *(float *)(lVar10 + 0x1c) * fVar33) -
               *(float *)(lVar10 + 0x20) * *(float *)(lVar10 + 0x30);
      *(float *)(lVar10 + 0x2c) = fVar22;
      *(float *)(lVar10 + 0x30) = fVar33;
      if (lVar16 == 0) goto LAB_0389267c;
      fVar29 = (float)ToolSounds+Drift_At(fVar29,lVar16);
      fVar26 = *(float *)(lVar12 + 0x24);
      fVar27 = *(float *)(lVar12 + 0x28);
      fVar33 = *(float *)(lVar12 + 0x2c);
      *(float *)(lVar12 + 0x24) = fVar20;
      *(float *)(lVar12 + 0x28) = fVar26;
      fVar20 = ((fVar20 * *(float *)(lVar12 + 0x10) + *(float *)(lVar12 + 0x14) * fVar26 +
                *(float *)(lVar12 + 0x18) * fVar27) - *(float *)(lVar12 + 0x1c) * fVar33) -
               *(float *)(lVar12 + 0x20) * *(float *)(lVar12 + 0x30);
      *(float *)(lVar12 + 0x2c) = fVar20;
      *(float *)(lVar12 + 0x30) = fVar33;
      if (dStack_c0 <= dVar31) {
        lVar17 = *(long *)puVar3;
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814();
          lVar17 = *(long *)puVar3;
        }
        plVar18 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
        if (plVar18 == (long *)0x0) goto LAB_0389267c;
        dVar23 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
        plVar18 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        if (plVar18 == (long *)0x0) goto LAB_0389267c;
        dVar24 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
        plVar18 = *(long **)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        if (plVar18 == (long *)0x0) goto LAB_0389267c;
        dStack_c0 = dVar31 + _UNK_015a3848 + dVar23 * _UNK_015a4f18;
        fStack_c4 = (float)dVar24 * _UNK_0159ccd4 + _UNK_0159da3c;
        dVar31 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
        fVar32 = 0.0;
        fStack_c8 = (float)dVar31 * 150.0 + 300.0;
      }
      fVar32 = fVar32 + _UNK_0159c8b8;
      fVar27 = fVar32 / _UNK_0159d824;
      fVar26 = 1.0;
      if (fVar27 <= 1.0) {
        fVar26 = fVar27;
      }
      fVar33 = 1.0;
      if (0.0 <= fVar27) {
        fVar33 = fVar26 * _UNK_0159ce08 + 1.0;
      }
      fVar26 = fVar28 + (fStack_c8 * _UNK_0159c860 * fVar33) / fVar2;
      fVar28 = fVar26 + _UNK_0159d670;
      if (fVar26 <= _UNK_0159c860) {
        fVar28 = fVar26;
      }
      fVar27 = (float)func_0x07a3c340(fVar28);
      fVar33 = fVar32 / _UNK_0159d794;
      fVar26 = 1.0;
      if (fVar33 <= 1.0) {
        fVar26 = fVar33;
      }
      fVar30 = 0.0;
      if (0.0 <= fVar33) {
        fVar30 = fVar26;
      }
      fVar26 = (float)func_0x07a3c3e0(fVar32 * -45.0);
      fVar29 = *(float *)(lVar13 + 0x14) +
               *(float *)(lVar13 + 0x10) *
               ((fVar22 * (fVar29 * 0.5 + 0.5) * _UNK_0159ccd4 +
                 fStack_b4 * fVar21 * fVar21 * fVar20 * fVar1 +
                fStack_c4 * fVar26 * fVar30 * fVar27 * 0.25) - *(float *)(lVar13 + 0x14));
      *(float *)(lVar13 + 0x14) = fVar29;
      fVar29 = *(float *)(lVar15 + 0x14) +
               *(float *)(lVar15 + 0x10) * (fVar29 - *(float *)(lVar15 + 0x14));
      *(float *)(lVar15 + 0x14) = fVar29;
      if (lVar8 == 0) goto LAB_0389267c;
      if (*(uint *)(lVar8 + 0x18) <= uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar8 + 0x20 + uVar19 * 4) = fVar29;
      uVar19 = uVar19 + 1;
    } while (param_1 != uVar19);
  }
  return lVar8;
}
//## ToolSounds+Low.Peel :: private static Single[] Peel(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Peel(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  double dVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  puVar8 = PTR_DAT_07e74180;
  puVar7 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee7 = 1;
  }
  lVar9 = func_0x0349d784(*(undefined8 *)puVar7,param_2);
  lVar10 = func_0x0349d930(*(undefined8 *)puVar8);
  Object+object_Object(lVar10,0);
  uVar5 = _UNK_015a2180;
  *(undefined8 *)(lVar10 + 0x18) = _UNK_015a2188;
  *(undefined8 *)(lVar10 + 0x10) = uVar5;
  *(undefined4 *)(lVar10 + 0x20) = 0x3f6b1161;
  puVar7 = PTR_DAT_07e6c820;
  dVar6 = _UNK_015a50e8;
  fVar4 = _UNK_0159d834;
  fVar3 = _UNK_0159d08c;
  fVar2 = _UNK_0159d00c;
  fVar1 = _UNK_0159c990;
  if (0 < (int)param_2) {
    uVar13 = 0;
    do {
      lVar11 = *(long *)puVar7;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar7;
      }
      plVar12 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
      if (plVar12 == (long *)0x0) {
LAB_0388f218:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      dVar16 = (double)(**(code **)(*plVar12 + 0x1b8))(plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
      fVar17 = ((float)(int)uVar13 / fVar2) / param_1;
      fVar15 = 1.0;
      if (dVar6 <= dVar16) {
        fVar15 = fVar3;
      }
      fVar14 = 1.0;
      if (fVar17 <= 1.0) {
        fVar14 = fVar17;
      }
      fVar18 = 0.0;
      if (0.0 <= fVar17) {
        fVar18 = fVar14 * fVar4;
      }
      fVar17 = (float)func_0x07a3c340(fVar18);
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar14 = (float)ToolSounds+Low_N();
      fVar18 = *(float *)(lVar10 + 0x24);
      fVar19 = *(float *)(lVar10 + 0x28);
      fVar20 = *(float *)(lVar10 + 0x2c);
      *(float *)(lVar10 + 0x24) = fVar15 * fVar14;
      *(float *)(lVar10 + 0x28) = fVar18;
      fVar15 = ((*(float *)(lVar10 + 0x10) * fVar15 * fVar14 + *(float *)(lVar10 + 0x14) * fVar18 +
                *(float *)(lVar10 + 0x18) * fVar19) - *(float *)(lVar10 + 0x1c) * fVar20) -
               *(float *)(lVar10 + 0x20) * *(float *)(lVar10 + 0x30);
      *(float *)(lVar10 + 0x2c) = fVar15;
      *(float *)(lVar10 + 0x30) = fVar20;
      if (lVar9 == 0) goto LAB_0388f218;
      if (*(uint *)(lVar9 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar9 + 0x20 + uVar13 * 4) = fVar17 * fVar15 * fVar1;
      uVar13 = uVar13 + 1;
    } while (param_2 != uVar13);
  }
  return lVar9;
}
//## ToolSounds+Low.Rattle :: private static Single[] Rattle(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Rattle(float param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  float fVar24;
  double dVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulong uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e74178;
  puVar8 = PTR_DAT_07e68a88;
  puVar7 = PTR_DAT_07e68a70;
  puVar6 = PTR_DAT_07e65220;
  if ((bRam0000000008307eea & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e6cb08);
    func_0x0349d694(PTR_DAT_07e6cb18);
    func_0x0349d694(PTR_DAT_07e6cb28);
    func_0x0349d694(PTR_DAT_07e69210);
    func_0x0349d694(PTR_DAT_07e6cb88);
    func_0x0349d694(PTR_DAT_07e68a70);
    func_0x0349d694(PTR_DAT_07e68a88);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307eea = 1;
  }
  puVar9 = PTR_DAT_07e6c820;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  lVar12 = func_0x0349d784(*(undefined8 *)puVar6,param_2);
  lVar13 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar13,0);
  uVar17 = _UNK_0159fef0;
  uVar14 = *(undefined8 *)puVar11;
  *(undefined8 *)(lVar13 + 0x18) = _UNK_0159fef8;
  *(undefined8 *)(lVar13 + 0x10) = uVar17;
  *(undefined4 *)(lVar13 + 0x20) = 0x3f736e12;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  uVar17 = _UNK_0159ef50;
  uVar14 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar15 + 0x18) = _UNK_0159ef58;
  *(undefined8 *)(lVar15 + 0x10) = uVar17;
  *(undefined4 *)(lVar15 + 0x20) = 0x3f73f2e9;
  lVar16 = func_0x0349d930(uVar14);
  Object+object_Object(lVar16,0);
  uVar17 = *(undefined8 *)puVar8;
  *(undefined4 *)(lVar16 + 0x10) = 0x3dc265f8;
  lVar18 = func_0x0349d930(uVar17);
  func_0x04d7f660(lVar18,*(undefined8 *)puVar7);
  puVar6 = PTR_DAT_07e69210;
  fVar5 = _UNK_0159d27c;
  fVar4 = _UNK_0159cc84;
  fVar31 = param_1 + _UNK_0159cec8;
  if (_UNK_0159d844 < fVar31) {
    fVar30 = _UNK_0159d844;
    if (lVar18 == 0) goto LAB_0388fdf8;
    do {
      lVar21 = *(long *)(lVar18 + 0x10);
      lVar22 = *(long *)puVar6;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
      if (lVar21 == 0) goto LAB_0388fdf8;
      uVar1 = *(uint *)(lVar18 + 0x18);
      if (uVar1 < *(uint *)(lVar21 + 0x18)) {
        *(uint *)(lVar18 + 0x18) = uVar1 + 1;
        *(float *)(lVar21 + (long)(int)uVar1 * 4 + 0x20) = fVar30;
      }
      else {
        func_0x04d7fef4(fVar30,lVar18,
                        *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
      }
      lVar21 = *(long *)puVar9;
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x0349d814();
        lVar21 = *(long *)puVar9;
      }
      plVar19 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
      if (plVar19 == (long *)0x0) goto LAB_0388fdf8;
      dVar25 = (double)(**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
      fVar30 = fVar30 + (float)dVar25 * fVar5 + fVar4;
    } while (fVar30 < fVar31);
  }
  puVar6 = PTR_DAT_07e6cb18;
  uVar17 = _UNK_015a4650;
  fVar31 = _UNK_0159d00c;
  fVar5 = _UNK_0159ce08;
  fVar4 = _UNK_0159cd68;
  if (0 < (int)param_2) {
    if (lVar18 == 0) {
LAB_0388fdf8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar32 = NEON_fmov(0x3f800000,4);
    uVar23 = 0;
    do {
      fVar30 = (float)(int)uVar23 / fVar31;
      func_0x04d80ac0(&uStack_d8,lVar18,*(undefined8 *)PTR_DAT_07e6cb88);
      uStack_c0 = uStack_d8;
      fVar33 = 0.0;
      uStack_d8 = 0;
      puStack_b8 = puStack_d0;
      uStack_b0 = uStack_c8;
      puStack_d0 = &uStack_c0;
      while (uVar20 = func_0x06138874(&uStack_c0,*(undefined8 *)puVar6), (uVar20 & 1) != 0) {
        if ((float)uStack_b0 <= fVar30) {
          fVar24 = (float)func_0x07a3c3e0((fVar30 - (float)uStack_b0) * -520.0);
          fVar33 = fVar33 + fVar24;
        }
      }
      func_0x06138870(&uStack_c0,*(undefined8 *)PTR_DAT_07e6cb08);
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar24 = (float)ToolSounds+Low_N();
      if (lVar13 == 0) goto LAB_0388fdf8;
      fVar33 = fVar33 * fVar24;
      fVar24 = *(float *)(lVar13 + 0x24);
      fVar29 = *(float *)(lVar13 + 0x28);
      fVar34 = *(float *)(lVar13 + 0x2c);
      *(float *)(lVar13 + 0x24) = fVar33;
      *(float *)(lVar13 + 0x28) = fVar24;
      fVar24 = ((fVar33 * *(float *)(lVar13 + 0x10) + *(float *)(lVar13 + 0x14) * fVar24 +
                *(float *)(lVar13 + 0x18) * fVar29) - *(float *)(lVar13 + 0x1c) * fVar34) -
               *(float *)(lVar13 + 0x20) * *(float *)(lVar13 + 0x30);
      *(float *)(lVar13 + 0x2c) = fVar24;
      *(float *)(lVar13 + 0x30) = fVar34;
      if (lVar15 == 0) goto LAB_0388fdf8;
      fVar29 = *(float *)(lVar15 + 0x24);
      fVar34 = *(float *)(lVar15 + 0x28);
      fVar35 = *(float *)(lVar15 + 0x2c);
      *(float *)(lVar15 + 0x24) = fVar33;
      *(float *)(lVar15 + 0x28) = fVar29;
      fVar29 = ((fVar33 * *(float *)(lVar15 + 0x10) + *(float *)(lVar15 + 0x14) * fVar29 +
                *(float *)(lVar15 + 0x18) * fVar34) - *(float *)(lVar15 + 0x1c) * fVar35) -
               *(float *)(lVar15 + 0x20) * *(float *)(lVar15 + 0x30);
      *(float *)(lVar15 + 0x2c) = fVar29;
      *(float *)(lVar15 + 0x30) = fVar35;
      if (lVar16 == 0) goto LAB_0388fdf8;
      fVar33 = *(float *)(lVar16 + 0x14) +
               *(float *)(lVar16 + 0x10) * (fVar33 - *(float *)(lVar16 + 0x14));
      *(float *)(lVar16 + 0x14) = fVar33;
      if (lVar12 == 0) goto LAB_0388fdf8;
      if (*(uint *)(lVar12 + 0x18) <= uVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar21 = uVar23 * 4;
      uVar23 = uVar23 + 1;
      fVar34 = fVar30 / (float)uVar17;
      fVar30 = (param_1 - fVar30) / (float)((ulong)uVar17 >> 0x20);
      uVar26 = (undefined1)((uint)fVar30 >> 8);
      uVar27 = (undefined1)((uint)fVar30 >> 0x10);
      uVar28 = (undefined1)((uint)fVar30 >> 0x18);
      uVar20 = CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(SUB41(fVar30,0),fVar34)))) ^
               (CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(SUB41(fVar30,0),fVar34))))
               ^ uVar32) &
               CONCAT44(-(uint)((float)(uVar32 >> 0x20) < fVar30),-(uint)((float)uVar32 < fVar34));
      iVar2 = -(uint)(fVar34 < 0.0);
      iVar3 = -(uint)(fVar30 < 0.0);
      *(float *)(lVar12 + lVar21 + 0x20) =
           (fVar24 * fVar5 + fVar29 * fVar4 + fVar33 * 0.5) *
           (float)CONCAT13((byte)(uVar20 >> 0x18) & ~(byte)((uint)iVar2 >> 0x18),
                           CONCAT12((byte)(uVar20 >> 0x10) & ~(byte)((uint)iVar2 >> 0x10),
                                    CONCAT11((byte)(uVar20 >> 8) & ~(byte)((uint)iVar2 >> 8),
                                             (byte)uVar20 & ~(byte)iVar2))) *
           (float)CONCAT13((byte)(uVar20 >> 0x38) & ~(byte)((uint)iVar3 >> 0x18),
                           CONCAT12((byte)(uVar20 >> 0x30) & ~(byte)((uint)iVar3 >> 0x10),
                                    CONCAT11((byte)(uVar20 >> 0x28) & ~(byte)((uint)iVar3 >> 8),
                                             (byte)(uVar20 >> 0x20) & ~(byte)iVar3)));
    } while (uVar23 != param_2);
  }
  return lVar12;
}
//## ToolSounds+Low.Sand :: private static Single[] Sand(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Sand(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  ulong uVar28;
  float fVar29;
  
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e74178;
  puVar9 = PTR_DAT_07e65220;
  if ((bRam0000000008307eeb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307eeb = 1;
  }
  lVar12 = func_0x0349d784(*(undefined8 *)puVar9,param_2);
  lVar13 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar13,0);
  uVar8 = _UNK_015a0390;
  uVar14 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar13 + 0x18) = _UNK_015a0398;
  *(undefined8 *)(lVar13 + 0x10) = uVar8;
  *(undefined4 *)(lVar13 + 0x20) = 0x3f2d4615;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  *(undefined4 *)(lVar15 + 0x10) = 0x3f05f732;
  puVar9 = PTR_DAT_07e6c820;
  uVar8 = _UNK_015a50e0;
  fVar7 = _UNK_0159d994;
  fVar6 = _UNK_0159d8dc;
  fVar5 = _UNK_0159d834;
  fVar4 = _UNK_0159d468;
  fVar3 = _UNK_0159d274;
  fVar2 = _UNK_0159d00c;
  fVar1 = _UNK_0159cd68;
  if (0 < (int)param_2) {
    uVar28 = NEON_fmov(0x3f800000,4);
    uVar18 = 0;
    do {
      lVar16 = *(long *)puVar9;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x0349d814();
        lVar16 = *(long *)puVar9;
      }
      plVar17 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar17 == (long *)0x0) {
LAB_038900e0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      dVar21 = (double)(**(code **)(*plVar17 + 0x1b8))(plVar17,*(undefined8 *)(*plVar17 + 0x1c0));
      fVar23 = 1.0;
      if (0.25 <= dVar21) {
        fVar23 = fVar3;
      }
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar19 = (float)ToolSounds+Low_N();
      fVar23 = fVar23 * fVar19;
      fVar19 = *(float *)(lVar13 + 0x24);
      fVar27 = *(float *)(lVar13 + 0x28);
      fVar29 = *(float *)(lVar13 + 0x2c);
      *(float *)(lVar13 + 0x24) = fVar23;
      *(float *)(lVar13 + 0x28) = fVar19;
      fVar19 = ((*(float *)(lVar13 + 0x10) * fVar23 + *(float *)(lVar13 + 0x14) * fVar19 +
                *(float *)(lVar13 + 0x18) * fVar27) - *(float *)(lVar13 + 0x1c) * fVar29) -
               *(float *)(lVar13 + 0x20) * *(float *)(lVar13 + 0x30);
      fVar23 = *(float *)(lVar15 + 0x14) +
               *(float *)(lVar15 + 0x10) * (fVar23 - *(float *)(lVar15 + 0x14));
      *(float *)(lVar13 + 0x2c) = fVar19;
      *(float *)(lVar13 + 0x30) = fVar29;
      *(float *)(lVar15 + 0x14) = fVar23;
      if (lVar12 == 0) goto LAB_038900e0;
      if (*(uint *)(lVar12 + 0x18) <= uVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar29 = (float)(int)uVar18 / fVar2;
      fVar24 = fVar29 / param_1;
      fVar27 = 1.0;
      if (fVar24 <= 1.0) {
        fVar27 = fVar24;
      }
      fVar20 = 0.0;
      if (0.0 <= fVar24) {
        fVar20 = fVar27 * fVar5;
      }
      fVar27 = (float)func_0x07a3c340(fVar20);
      fVar24 = fVar29 / (float)uVar8;
      fVar29 = (param_1 - fVar29) / (float)((ulong)uVar8 >> 0x20);
      iVar25 = -(uint)(fVar24 < 0.0);
      iVar26 = -(uint)(fVar29 < 0.0);
      uVar22 = CONCAT44(fVar29,fVar24) ^
               (CONCAT44(fVar29,fVar24) ^ uVar28) &
               CONCAT44(-(uint)((float)(uVar28 >> 0x20) < fVar29),-(uint)((float)uVar28 < fVar24));
      fVar29 = (float)CONCAT13((byte)(uVar22 >> 0x18) & ~(byte)((uint)iVar25 >> 0x18),
                               CONCAT12((byte)(uVar22 >> 0x10) & ~(byte)((uint)iVar25 >> 0x10),
                                        CONCAT11((byte)(uVar22 >> 8) & ~(byte)((uint)iVar25 >> 8),
                                                 (byte)uVar22 & ~(byte)iVar25)));
      *(float *)(lVar12 + 0x20 + uVar18 * 4) =
           (fVar27 * fVar7 + fVar6) * (fVar19 * fVar1 + fVar23 * fVar4) *
           fVar29 * (float)(CONCAT17((byte)(uVar22 >> 0x38) & ~(byte)((uint)iVar26 >> 0x18),
                                     CONCAT16((byte)(uVar22 >> 0x30) & ~(byte)((uint)iVar26 >> 0x10)
                                              ,CONCAT15((byte)(uVar22 >> 0x28) &
                                                        ~(byte)((uint)iVar26 >> 8),
                                                        CONCAT14((byte)(uVar22 >> 0x20) &
                                                                 ~(byte)iVar26,fVar29)))) >> 0x20) *
           fVar1;
      uVar18 = uVar18 + 1;
    } while (param_2 != uVar18);
  }
  return lVar12;
}
//## ToolSounds+Low.Scrape :: private static Single[] Scrape(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Scrape(float param_1,uint param_2)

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
  undefined8 uVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulong uVar32;
  float fVar33;
  float fVar34;
  
  puVar12 = PTR_DAT_07e74180;
  puVar11 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee4 = 1;
  }
  lVar13 = func_0x0349d784(*(undefined8 *)puVar11,param_2);
  lVar14 = func_0x0349d930(*(undefined8 *)puVar12);
  Object+object_Object(lVar14,0);
  uVar10 = _UNK_015a0640;
  uVar15 = *(undefined8 *)puVar12;
  *(undefined8 *)(lVar14 + 0x18) = _UNK_015a0648;
  *(undefined8 *)(lVar14 + 0x10) = uVar10;
  *(undefined4 *)(lVar14 + 0x20) = 0x3f6b6e64;
  lVar16 = func_0x0349d930(uVar15);
  Object+object_Object(lVar16,0);
  uVar10 = _UNK_0159dcf0;
  *(undefined8 *)(lVar16 + 0x18) = _UNK_0159dcf8;
  *(undefined8 *)(lVar16 + 0x10) = uVar10;
  *(undefined4 *)(lVar16 + 0x20) = 0x3f62dd82;
  puVar11 = PTR_DAT_07e6c820;
  uVar10 = _UNK_015a50e0;
  fVar9 = _UNK_0159dbd4;
  fVar8 = _UNK_0159d994;
  fVar7 = _UNK_0159d8dc;
  fVar6 = _UNK_0159d834;
  fVar5 = _UNK_0159d270;
  fVar4 = _UNK_0159d00c;
  fVar3 = _UNK_0159ce0c;
  fVar2 = _UNK_0159cd68;
  fVar1 = _UNK_0159c860;
  if (0 < (int)param_2) {
    fVar31 = 0.0;
    uVar32 = NEON_fmov(0x3f800000,4);
    uVar17 = 0;
    do {
      fVar20 = (float)(int)uVar17 / fVar4;
      fVar18 = (float)func_0x07a3c340(fVar20 * 38.0 * fVar6);
      fVar18 = (float)func_0x07a3c410(ABS(fVar18),0x40400000);
      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar19 = (float)ToolSounds+Low_N();
      fVar33 = *(float *)(lVar16 + 0x1c);
      fVar22 = *(float *)(lVar14 + 0x24);
      *(float *)(lVar14 + 0x24) = fVar19;
      fVar27 = *(float *)(lVar14 + 0x28);
      *(float *)(lVar14 + 0x28) = fVar22;
      fVar23 = *(float *)(lVar16 + 0x18);
      fVar28 = *(float *)(lVar14 + 0x30);
      *(float *)(lVar14 + 0x30) = *(float *)(lVar14 + 0x2c);
      fVar30 = *(float *)(lVar16 + 0x28);
      fVar26 = *(float *)(lVar16 + 0x10);
      fVar29 = *(float *)(lVar16 + 0x14);
      fVar22 = ((fVar19 * *(float *)(lVar14 + 0x10) + *(float *)(lVar14 + 0x14) * fVar22 +
                *(float *)(lVar14 + 0x18) * fVar27) -
               *(float *)(lVar14 + 0x1c) * *(float *)(lVar14 + 0x2c)) -
               *(float *)(lVar14 + 0x20) * fVar28;
      fVar27 = *(float *)(lVar16 + 0x20);
      fVar28 = *(float *)(lVar16 + 0x24);
      *(float *)(lVar16 + 0x24) = fVar19;
      *(float *)(lVar16 + 0x28) = fVar28;
      *(float *)(lVar14 + 0x2c) = fVar22;
      fVar34 = *(float *)(lVar16 + 0x2c);
      fVar19 = ((fVar19 * fVar26 + fVar29 * fVar28 + fVar23 * fVar30) - fVar33 * fVar34) -
               fVar27 * *(float *)(lVar16 + 0x30);
      *(float *)(lVar16 + 0x2c) = fVar19;
      *(float *)(lVar16 + 0x30) = fVar34;
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar13 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar31 = fVar31 + (((fVar20 * 180.0) / param_1 + fVar9) * fVar1) / fVar4;
      fVar27 = (float)func_0x07a3c340(fVar31);
      fVar23 = fVar20 / (float)uVar10;
      fVar20 = (param_1 - fVar20) / (float)((ulong)uVar10 >> 0x20);
      iVar24 = -(uint)(fVar23 < 0.0);
      iVar25 = -(uint)(fVar20 < 0.0);
      uVar21 = CONCAT44(fVar20,fVar23) ^
               (CONCAT44(fVar20,fVar23) ^ uVar32) &
               CONCAT44(-(uint)((float)(uVar32 >> 0x20) < fVar20),-(uint)((float)uVar32 < fVar23));
      fVar20 = (float)CONCAT13((byte)(uVar21 >> 0x18) & ~(byte)((uint)iVar24 >> 0x18),
                               CONCAT12((byte)(uVar21 >> 0x10) & ~(byte)((uint)iVar24 >> 0x10),
                                        CONCAT11((byte)(uVar21 >> 8) & ~(byte)((uint)iVar24 >> 8),
                                                 (byte)uVar21 & ~(byte)iVar24)));
      *(float *)(lVar13 + 0x20 + uVar17 * 4) =
           (fVar18 * fVar8 + fVar7) * (fVar27 * fVar5 + fVar22 * fVar3 + fVar19 * 0.5) *
           fVar20 * (float)(CONCAT17((byte)(uVar21 >> 0x38) & ~(byte)((uint)iVar25 >> 0x18),
                                     CONCAT16((byte)(uVar21 >> 0x30) & ~(byte)((uint)iVar25 >> 0x10)
                                              ,CONCAT15((byte)(uVar21 >> 0x28) &
                                                        ~(byte)((uint)iVar25 >> 8),
                                                        CONCAT14((byte)(uVar21 >> 0x20) &
                                                                 ~(byte)iVar25,fVar20)))) >> 0x20) *
           fVar2;
      uVar17 = uVar17 + 1;
    } while (param_2 != uVar17);
  }
  return lVar13;
}
//## ToolSounds+Low.ScrapeBed :: private static Single[] ScrapeBed(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_ScrapeBed(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  puVar9 = PTR_DAT_07e741c8;
  puVar8 = PTR_DAT_07e74180;
  puVar7 = PTR_DAT_07e74178;
  puVar6 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef5 = 1;
  }
  lVar10 = func_0x0349d784(*(undefined8 *)puVar6,param_1);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar8);
  Object+object_Object(lVar11,0);
  uVar14 = _UNK_015a0a90;
  uVar12 = *(undefined8 *)puVar7;
  *(undefined8 *)(lVar11 + 0x18) = _UNK_015a0a98;
  *(undefined8 *)(lVar11 + 0x10) = uVar14;
  *(undefined4 *)(lVar11 + 0x20) = 0x3f6c536c;
  lVar13 = func_0x0349d930(uVar12);
  Object+object_Object(lVar13,0);
  uVar14 = *(undefined8 *)puVar7;
  *(undefined4 *)(lVar13 + 0x10) = 0x3e9e7fa6;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  uVar14 = *(undefined8 *)puVar9;
  *(undefined4 *)(lVar15 + 0x10) = 0x3e9e7fa6;
  lVar16 = func_0x0349d930(uVar14);
  ToolSounds+Drift_Drift(_UNK_0159cd68);
  puVar6 = PTR_DAT_07e6c820;
  fVar5 = _UNK_0159d834;
  fVar4 = _UNK_0159d00c;
  fVar3 = _UNK_0159ce2c;
  fVar2 = _UNK_0159ccd4;
  fVar1 = _UNK_0159c904;
  if (0 < (int)param_1) {
    fVar23 = 0.0;
    uVar17 = 0;
    do {
      fVar22 = (float)(int)uVar17 / fVar4;
      fVar18 = (float)func_0x07a3c340(fVar22 * fVar3);
      fVar19 = (float)func_0x07a3c340(fVar22 * fVar1 + 1.0);
      fVar23 = fVar23 + (fVar18 * 9.0 + 31.0 + fVar19 * 4.0) / fVar4;
      fVar18 = (float)func_0x07a3c340(fVar23 * fVar5);
      fVar18 = (float)func_0x07a3c410(ABS(fVar18),0x40200000);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar19 = (float)ToolSounds+Low_N();
      fVar20 = *(float *)(lVar11 + 0x24);
      fVar21 = *(float *)(lVar11 + 0x28);
      fVar24 = *(float *)(lVar11 + 0x2c);
      *(float *)(lVar11 + 0x24) = fVar19;
      *(float *)(lVar11 + 0x28) = fVar20;
      fVar19 = ((fVar19 * *(float *)(lVar11 + 0x10) + *(float *)(lVar11 + 0x14) * fVar20 +
                *(float *)(lVar11 + 0x18) * fVar21) - *(float *)(lVar11 + 0x1c) * fVar24) -
               *(float *)(lVar11 + 0x20) * *(float *)(lVar11 + 0x30);
      *(float *)(lVar11 + 0x2c) = fVar19;
      *(float *)(lVar11 + 0x30) = fVar24;
      if (lVar16 == 0) {
LAB_038933b8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar22 = (float)ToolSounds+Drift_At(fVar22,lVar16);
      fVar18 = *(float *)(lVar13 + 0x14) +
               *(float *)(lVar13 + 0x10) *
               ((fVar18 * 0.5 + 0.5) * fVar19 * (fVar22 * fVar2 + 0.5) - *(float *)(lVar13 + 0x14));
      *(float *)(lVar13 + 0x14) = fVar18;
      fVar18 = *(float *)(lVar15 + 0x14) +
               *(float *)(lVar15 + 0x10) * (fVar18 - *(float *)(lVar15 + 0x14));
      *(float *)(lVar15 + 0x14) = fVar18;
      if (lVar10 == 0) goto LAB_038933b8;
      if (*(uint *)(lVar10 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar10 + 0x20 + uVar17 * 4) = fVar18;
      uVar17 = uVar17 + 1;
    } while (param_1 != uVar17);
  }
  return lVar10;
}
//## ToolSounds+Low.Sponge :: private static Single[] Sponge(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Sponge(float param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int iVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  
  puVar12 = PTR_DAT_07e74180;
  puVar11 = PTR_DAT_07e74178;
  puVar10 = PTR_DAT_07e65220;
  if ((bRam0000000008307eec & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307eec = 1;
  }
  lVar14 = func_0x0349d784(*(undefined8 *)puVar10,param_2);
  lVar15 = func_0x0349d930(*(undefined8 *)puVar12);
  Object+object_Object(lVar15,0);
  uVar20 = _UNK_015a19d0;
  uVar16 = *(undefined8 *)puVar12;
  *(undefined8 *)(lVar15 + 0x18) = _UNK_015a19d8;
  *(undefined8 *)(lVar15 + 0x10) = uVar20;
  *(undefined4 *)(lVar15 + 0x20) = 0x3f69442c;
  lVar17 = func_0x0349d930(uVar16);
  Object+object_Object(lVar17,0);
  uVar20 = _UNK_015a1700;
  uVar16 = *(undefined8 *)puVar12;
  *(undefined8 *)(lVar17 + 0x18) = _UNK_015a1708;
  *(undefined8 *)(lVar17 + 0x10) = uVar20;
  *(undefined4 *)(lVar17 + 0x20) = 0x3f6d291a;
  lVar18 = func_0x0349d930(uVar16);
  Object+object_Object(lVar18,0);
  uVar20 = _UNK_015a2350;
  uVar16 = *(undefined8 *)puVar11;
  *(undefined8 *)(lVar18 + 0x18) = _UNK_015a2358;
  *(undefined8 *)(lVar18 + 0x10) = uVar20;
  *(undefined4 *)(lVar18 + 0x20) = 0x3ee8eaea;
  lVar19 = func_0x0349d930(uVar16);
  Object+object_Object(lVar19,0);
  uVar20 = *(undefined8 *)puVar11;
  *(undefined4 *)(lVar19 + 0x10) = 0x3d57dd50;
  lVar21 = func_0x0349d930(uVar20);
  Object+object_Object(lVar21,0);
  plVar26 = (long *)PTR_DAT_07e6c820;
  *(undefined4 *)(lVar21 + 0x10) = 0x3c0b7680;
  lVar22 = *plVar26;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x0349d814();
    lVar22 = *plVar26;
  }
  plVar23 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
  if (plVar23 == (long *)0x0) {
LAB_03890790:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar13 = (**(code **)(*plVar23 + 0x1a8))(plVar23,3,*(undefined8 *)(*plVar23 + 0x1b0));
  uVar2 = iVar13 + 2;
  uVar29 = (ulong)uVar2;
  lVar22 = func_0x0349d784(*(undefined8 *)puVar10,uVar29);
  lVar24 = func_0x0349d784(*(undefined8 *)puVar10,uVar29);
  fVar5 = _UNK_0159d184;
  fVar4 = _UNK_0159cd68;
  if (0 < (int)uVar2) {
    uVar28 = 0;
    do {
      lVar25 = *plVar26;
      if (*(int *)(lVar25 + 0xe4) == 0) {
        func_0x0349d814();
        lVar25 = *plVar26;
      }
      plVar23 = *(long **)(*(long *)(lVar25 + 0xb8) + 8);
      if ((plVar23 == (long *)0x0) ||
         (dVar33 = (double)(**(code **)(*plVar23 + 0x1b8))
                                     (plVar23,*(undefined8 *)(*plVar23 + 0x1c0)), lVar22 == 0))
      goto LAB_03890790;
      if (*(uint *)(lVar22 + 0x18) <= uVar28) goto LAB_0389078c;
      plVar23 = *(long **)(*(long *)(*plVar26 + 0xb8) + 8);
      *(float *)(lVar22 + 0x20 + uVar28 * 4) = (float)dVar33 * param_1 * fVar4;
      if ((plVar23 == (long *)0x0) ||
         (dVar33 = (double)(**(code **)(*plVar23 + 0x1b8))
                                     (plVar23,*(undefined8 *)(*plVar23 + 0x1c0)), lVar24 == 0))
      goto LAB_03890790;
      if (*(uint *)(lVar24 + 0x18) <= uVar28) goto LAB_0389078c;
      *(float *)(lVar24 + 0x20 + uVar28 * 4) = (float)dVar33 * 1400.0 + fVar5;
      uVar28 = uVar28 + 1;
    } while (uVar29 != uVar28);
  }
  lVar25 = func_0x0349d784(*(undefined8 *)puVar10,uVar29);
  fVar9 = _UNK_0159da3c;
  fVar8 = _UNK_0159d834;
  fVar7 = _UNK_0159d4f0;
  fVar6 = _UNK_0159d00c;
  fVar5 = _UNK_0159cff4;
  fVar4 = _UNK_0159c860;
  if (0 < (int)param_2) {
    uVar28 = 0;
    do {
      if (*(int *)(*plVar26 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar34 = (float)(int)uVar28 / fVar6;
      fVar30 = (float)ToolSounds+Low_N();
      fVar31 = (float)func_0x07a3c340((fVar34 / param_1) * fVar8);
      fVar35 = (fVar34 / param_1) * fVar7 + fVar5;
      fVar32 = 1.0;
      if (fVar35 <= 1.0) {
        fVar32 = fVar35;
      }
      fVar36 = 0.0;
      if (0.0 <= fVar35) {
        fVar36 = fVar32 * fVar8;
      }
      fVar32 = (float)func_0x07a3c340(fVar36);
      fVar35 = (float)ToolSounds+Low_N();
      if (lVar21 == 0) goto LAB_03890790;
      fVar42 = 0.0;
      fVar35 = *(float *)(lVar21 + 0x14) +
               *(float *)(lVar21 + 0x10) * (fVar35 * 3.0 - *(float *)(lVar21 + 0x14));
      fVar36 = fVar35 + fVar9;
      *(float *)(lVar21 + 0x14) = fVar35;
      fVar35 = 1.0;
      if (fVar36 <= 1.0) {
        fVar35 = fVar36;
      }
      fVar37 = 0.0;
      if (0.0 <= fVar36) {
        fVar37 = fVar35;
      }
      if (0 < (int)uVar2) {
        if (lVar22 == 0) goto LAB_03890790;
        uVar3 = *(uint *)(lVar22 + 0x18);
        uVar27 = 0;
        do {
          if (uVar3 == uVar27) goto LAB_0389078c;
          fVar35 = *(float *)(lVar22 + 0x20 + uVar27 * 4);
          if (fVar35 <= fVar34) {
            if (lVar25 == 0) goto LAB_03890790;
            if (*(uint *)(lVar25 + 0x18) <= uVar27) goto LAB_0389078c;
            if (lVar24 == 0) goto LAB_03890790;
            if (*(uint *)(lVar24 + 0x18) <= uVar27) goto LAB_0389078c;
            fVar35 = fVar34 - fVar35;
            *(float *)(lVar25 + 0x20 + uVar27 * 4) =
                 *(float *)(lVar25 + 0x20 + uVar27 * 4) +
                 ((fVar35 * 18.0 + 1.0) * *(float *)(lVar24 + 0x20 + uVar27 * 4) * fVar4) / fVar6;
            fVar36 = (float)func_0x07a3c340();
            fVar35 = (float)func_0x07a3c3e0(fVar35 * -90.0);
            fVar42 = fVar42 + fVar35 * fVar36;
          }
          uVar27 = uVar27 + 1;
        } while (uVar29 != uVar27);
      }
      if (lVar15 == 0) goto LAB_03890790;
      fVar35 = *(float *)(lVar15 + 0x24);
      fVar36 = *(float *)(lVar15 + 0x28);
      fVar40 = *(float *)(lVar15 + 0x2c);
      *(float *)(lVar15 + 0x24) = fVar30;
      *(float *)(lVar15 + 0x28) = fVar35;
      fVar35 = ((fVar30 * *(float *)(lVar15 + 0x10) + *(float *)(lVar15 + 0x14) * fVar35 +
                *(float *)(lVar15 + 0x18) * fVar36) - *(float *)(lVar15 + 0x1c) * fVar40) -
               *(float *)(lVar15 + 0x20) * *(float *)(lVar15 + 0x30);
      *(float *)(lVar15 + 0x2c) = fVar35;
      *(float *)(lVar15 + 0x30) = fVar40;
      plVar26 = (long *)PTR_DAT_07e6c820;
      if (lVar17 == 0) goto LAB_03890790;
      fVar36 = *(float *)(lVar17 + 0x24);
      fVar40 = *(float *)(lVar17 + 0x28);
      fVar41 = *(float *)(lVar17 + 0x2c);
      *(float *)(lVar17 + 0x24) = fVar30;
      *(float *)(lVar17 + 0x28) = fVar36;
      fVar36 = ((fVar30 * *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x14) * fVar36 +
                *(float *)(lVar17 + 0x18) * fVar40) - *(float *)(lVar17 + 0x1c) * fVar41) -
               *(float *)(lVar17 + 0x20) * *(float *)(lVar17 + 0x30);
      *(float *)(lVar17 + 0x2c) = fVar36;
      *(float *)(lVar17 + 0x30) = fVar41;
      if (lVar19 == 0) goto LAB_03890790;
      iVar13 = *(int *)(*plVar26 + 0xe4);
      fVar30 = *(float *)(lVar19 + 0x14) +
               *(float *)(lVar19 + 0x10) * (fVar30 - *(float *)(lVar19 + 0x14));
      *(float *)(lVar19 + 0x14) = fVar30;
      if (iVar13 == 0) {
        func_0x0349d814();
      }
      fVar40 = (float)ToolSounds+Low_N();
      if (lVar18 == 0) goto LAB_03890790;
      fVar41 = *(float *)(lVar18 + 0x24);
      fVar39 = *(float *)(lVar18 + 0x28);
      fVar43 = *(float *)(lVar18 + 0x2c);
      *(float *)(lVar18 + 0x24) = fVar40;
      *(float *)(lVar18 + 0x28) = fVar41;
      fVar40 = ((fVar40 * *(float *)(lVar18 + 0x10) + *(float *)(lVar18 + 0x14) * fVar41 +
                *(float *)(lVar18 + 0x18) * fVar39) - *(float *)(lVar18 + 0x1c) * fVar43) -
               *(float *)(lVar18 + 0x20) * *(float *)(lVar18 + 0x30);
      *(float *)(lVar18 + 0x2c) = fVar40;
      *(float *)(lVar18 + 0x30) = fVar43;
      if (lVar14 == 0) goto LAB_03890790;
      if (*(uint *)(lVar14 + 0x18) <= uVar28) {
LAB_0389078c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar41 = fVar34 / (float)_UNK_015a4cb8;
      fVar34 = (param_1 - fVar34) / (float)((ulong)_UNK_015a4cb8 >> 0x20);
      uVar27 = NEON_fmov(0x3f800000,4);
      iVar13 = -(uint)(fVar41 < 0.0);
      iVar38 = -(uint)(fVar34 < 0.0);
      uVar27 = CONCAT44(fVar34,fVar41) ^
               (CONCAT44(fVar34,fVar41) ^ uVar27) &
               CONCAT44(-(uint)((float)(uVar27 >> 0x20) < fVar34),-(uint)((float)uVar27 < fVar41));
      lVar1 = uVar28 * 4;
      uVar28 = uVar28 + 1;
      *(float *)(lVar14 + lVar1 + 0x20) =
           (fVar42 * _UNK_0159ceb8 +
           (fVar31 * _UNK_0159d274 + _UNK_0159d468) *
           (fVar35 * _UNK_0159c990 + (fVar32 * 0.5 + 0.5) * fVar36 * _UNK_0159d994 +
           fVar30 * _UNK_0159d468) + fVar37 * fVar40 * _UNK_0159d8d8) *
           (float)CONCAT13((byte)(uVar27 >> 0x18) & ~(byte)((uint)iVar13 >> 0x18),
                           CONCAT12((byte)(uVar27 >> 0x10) & ~(byte)((uint)iVar13 >> 0x10),
                                    CONCAT11((byte)(uVar27 >> 8) & ~(byte)((uint)iVar13 >> 8),
                                             (byte)uVar27 & ~(byte)iVar13))) *
           (float)CONCAT13((byte)(uVar27 >> 0x38) & ~(byte)((uint)iVar38 >> 0x18),
                           CONCAT12((byte)(uVar27 >> 0x30) & ~(byte)((uint)iVar38 >> 0x10),
                                    CONCAT11((byte)(uVar27 >> 0x28) & ~(byte)((uint)iVar38 >> 8),
                                             (byte)(uVar27 >> 0x20) & ~(byte)iVar38)));
    } while (uVar28 != param_2);
  }
  return lVar14;
}
//## ToolSounds+Low.SpongeBed :: private static Single[] SpongeBed(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_SpongeBed(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fStack_10c;
  float fStack_fc;
  float fStack_f4;
  double dStack_f0;
  float fStack_e4;
  double dStack_e0;
  float fStack_d4;
  double dStack_d0;
  double dStack_c8;
  float fStack_ac;
  float fStack_a8;
  
  puVar9 = PTR_DAT_07e741c8;
  puVar8 = PTR_DAT_07e741c0;
  puVar7 = PTR_DAT_07e74180;
  puVar6 = PTR_DAT_07e74178;
  puVar5 = PTR_DAT_07e65220;
  if ((bRam0000000008307eef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c0);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307eef = 1;
  }
  lVar10 = func_0x0349d784(*(undefined8 *)puVar5,param_1);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar8);
  Object+object_Object(lVar11,0);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar12,0);
  uVar15 = _UNK_015a0ee0;
  uVar13 = *(undefined8 *)puVar6;
  *(undefined8 *)(lVar12 + 0x18) = _UNK_015a0ee8;
  *(undefined8 *)(lVar12 + 0x10) = uVar15;
  *(undefined4 *)(lVar12 + 0x20) = 0x3f695c6d;
  lVar14 = func_0x0349d930(uVar13);
  Object+object_Object(lVar14,0);
  uVar15 = *(undefined8 *)puVar6;
  *(undefined4 *)(lVar14 + 0x10) = 0x3e9e7fa6;
  lVar16 = func_0x0349d930(uVar15);
  Object+object_Object(lVar16,0);
  uVar15 = *(undefined8 *)puVar7;
  *(undefined4 *)(lVar16 + 0x10) = 0x3e9e7fa6;
  lVar17 = func_0x0349d930(uVar15);
  Object+object_Object(lVar17,0);
  uVar15 = _UNK_0159ff00;
  uVar13 = *(undefined8 *)puVar9;
  *(undefined8 *)(lVar17 + 0x18) = _UNK_0159ff08;
  *(undefined8 *)(lVar17 + 0x10) = uVar15;
  *(undefined4 *)(lVar17 + 0x20) = 0x3f70c3e4;
  lVar18 = func_0x0349d930(uVar13);
  fVar3 = _UNK_0159d8dc;
  ToolSounds+Drift_Drift();
  lVar19 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar19,0);
  uVar15 = _UNK_0159dec0;
  *(undefined8 *)(lVar19 + 0x18) = _UNK_0159dec8;
  *(undefined8 *)(lVar19 + 0x10) = uVar15;
  *(undefined4 *)(lVar19 + 0x20) = 0x3f3df98f;
  puVar5 = PTR_DAT_07e6c820;
  dVar4 = _UNK_015a3228;
  fVar2 = _UNK_0159d4e8;
  fVar1 = _UNK_0159d00c;
  if (0 < (int)param_1) {
    fVar38 = 0.0;
    fVar37 = 0.0;
    fVar34 = 0.0;
    fStack_a8 = 0.0;
    fVar36 = -1.0;
    fStack_10c = 0.0;
    uVar22 = 0;
    dStack_f0 = _UNK_015a3848;
    fStack_d4 = 1600.0;
    dStack_e0 = _UNK_015a2cc8;
    dStack_d0 = _UNK_015a3af8;
    fStack_fc = _UNK_0159d4e8;
    dStack_c8 = _UNK_015a3228;
    fStack_ac = 0.0;
    fStack_f4 = 0.0;
    fStack_e4 = 1.0;
    do {
      fVar33 = (float)(int)uVar22 / fVar1;
      dVar35 = (double)fVar33;
      if (dStack_c8 <= dVar35) {
        lVar20 = *(long *)puVar5;
        if (*(int *)(lVar20 + 0xe4) == 0) {
          func_0x0349d814();
          lVar20 = *(long *)puVar5;
        }
        plVar21 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dVar26 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dVar27 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dVar28 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dStack_c8 = dVar35 + _UNK_015a4b78 + dVar26 * _UNK_015a4a00;
        fStack_10c = (float)dVar28 * 0.5 + 0.5;
        fStack_fc = (float)dVar27 * _UNK_0159db9c + _UNK_0159ce00;
        dVar26 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        fStack_e4 = (float)dVar26 * _UNK_0159d78c + _UNK_0159ce04;
        fVar36 = fVar33;
      }
      if (dStack_d0 <= dVar35) {
        lVar20 = *(long *)puVar5;
        if (*(int *)(lVar20 + 0xe4) == 0) {
          func_0x0349d814();
          lVar20 = *(long *)puVar5;
        }
        plVar21 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dVar26 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dVar27 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dStack_d0 = dVar35 + dVar4 + dVar26 * _UNK_015a2f30;
        fVar38 = (float)dVar27 * _UNK_0159d468 + 0.25;
        dVar26 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        fStack_d4 = (float)dVar26 * _UNK_0159cc88 + 1200.0;
      }
      fVar24 = 0.0;
      if ((0.0 <= fVar36) && (fVar23 = (fVar33 - fVar36) / fStack_fc, fVar23 < 1.0)) {
        fVar24 = (float)func_0x07a3c340(fVar23 * _UNK_0159d834);
        fVar24 = fStack_10c * fVar24;
      }
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar23 = (float)ToolSounds+Low_N();
      if (lVar11 == 0) {
LAB_0389157c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar25 = (float)ToolSounds+Brown_Run(lVar11);
      fVar29 = *(float *)(lVar12 + 0x24);
      fVar30 = *(float *)(lVar12 + 0x28);
      fVar39 = *(float *)(lVar12 + 0x2c);
      *(float *)(lVar12 + 0x24) = fVar25 * 3.0;
      *(float *)(lVar12 + 0x28) = fVar29;
      fVar29 = ((*(float *)(lVar12 + 0x10) * fVar25 * 3.0 + *(float *)(lVar12 + 0x14) * fVar29 +
                *(float *)(lVar12 + 0x18) * fVar30) - *(float *)(lVar12 + 0x1c) * fVar39) -
               *(float *)(lVar12 + 0x20) * *(float *)(lVar12 + 0x30);
      *(float *)(lVar12 + 0x2c) = fVar29;
      *(float *)(lVar12 + 0x30) = fVar39;
      fVar25 = _UNK_0159c860;
      if (lVar18 == 0) goto LAB_0389157c;
      fStack_ac = fStack_ac + (fStack_d4 * _UNK_0159c860) / fVar1;
      fVar33 = (float)ToolSounds+Drift_At(fVar33,lVar18);
      fVar30 = *(float *)(lVar17 + 0x24);
      fVar39 = *(float *)(lVar17 + 0x28);
      fVar32 = *(float *)(lVar17 + 0x2c);
      *(float *)(lVar17 + 0x24) = fVar23;
      *(float *)(lVar17 + 0x28) = fVar30;
      fVar23 = ((fVar23 * *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x14) * fVar30 +
                *(float *)(lVar17 + 0x18) * fVar39) - *(float *)(lVar17 + 0x1c) * fVar32) -
               *(float *)(lVar17 + 0x20) * *(float *)(lVar17 + 0x30);
      *(float *)(lVar17 + 0x2c) = fVar23;
      *(float *)(lVar17 + 0x30) = fVar32;
      fVar30 = (float)func_0x07a3c340(fStack_ac);
      if (dStack_e0 <= dVar35) {
        lVar20 = *(long *)puVar5;
        if (*(int *)(lVar20 + 0xe4) == 0) {
          func_0x0349d814();
          lVar20 = *(long *)puVar5;
        }
        plVar21 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dVar26 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dStack_e0 = dVar35 + _UNK_015a3350 + dVar26 * _UNK_015a4058;
        dVar26 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        fVar37 = (float)dVar26 * 0.75 + 0.25;
      }
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar39 = (float)ToolSounds+Low_N();
      fVar32 = *(float *)(lVar19 + 0x24);
      fVar31 = *(float *)(lVar19 + 0x28);
      fVar40 = *(float *)(lVar19 + 0x2c);
      *(float *)(lVar19 + 0x24) = fVar39;
      *(float *)(lVar19 + 0x28) = fVar32;
      fVar39 = ((fVar39 * *(float *)(lVar19 + 0x10) + *(float *)(lVar19 + 0x14) * fVar32 +
                *(float *)(lVar19 + 0x18) * fVar31) - *(float *)(lVar19 + 0x1c) * fVar40) -
               *(float *)(lVar19 + 0x20) * *(float *)(lVar19 + 0x30);
      *(float *)(lVar19 + 0x2c) = fVar39;
      *(float *)(lVar19 + 0x30) = fVar40;
      if (dStack_f0 <= dVar35) {
        lVar20 = *(long *)puVar5;
        if (*(int *)(lVar20 + 0xe4) == 0) {
          func_0x0349d814();
          lVar20 = *(long *)puVar5;
        }
        plVar21 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dVar26 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_0389157c;
        dStack_f0 = dVar35 + _UNK_015a4e28 + dVar26 * _UNK_015a4f18;
        dVar35 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        fStack_a8 = 0.0;
        fStack_f4 = (float)dVar35 * 0.5 + 0.5;
      }
      fVar32 = _UNK_0159ca80;
      fStack_a8 = fStack_a8 + _UNK_0159c8b8;
      fVar38 = fVar38 * _UNK_0159c9d8;
      fVar40 = fStack_a8 / _UNK_0159d824;
      fVar31 = 1.0;
      if (fVar40 <= 1.0) {
        fVar31 = fVar40;
      }
      fVar31 = fVar31 * 1000.0 + _UNK_0159d194;
      fVar33 = *(float *)(lVar14 + 0x14) +
               *(float *)(lVar14 + 0x10) *
               ((fVar38 * fVar38 * fVar30 * fVar2 +
                fVar29 * (fVar33 * _UNK_0159ccd4 + fVar3) + fStack_e4 * fVar24 * fVar23 * fVar3) -
               *(float *)(lVar14 + 0x14));
      *(float *)(lVar14 + 0x14) = fVar33;
      if (0.0 <= fVar40) {
        fVar32 = (fVar31 * fVar25) / fVar1;
      }
      fVar33 = *(float *)(lVar16 + 0x14) +
               *(float *)(lVar16 + 0x10) * (fVar33 - *(float *)(lVar16 + 0x14));
      *(float *)(lVar16 + 0x14) = fVar33;
      if (lVar10 == 0) goto LAB_0389157c;
      if (*(uint *)(lVar10 + 0x18) <= uVar22) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar34 = fVar34 + fVar32;
      fVar37 = fVar37 * _UNK_0159ca60;
      fVar25 = fVar37 * fVar39 * _UNK_0159dc30;
      fVar24 = (float)func_0x07a3c340(fVar34);
      fVar23 = (float)func_0x07a3c3e0(fStack_a8 * -60.0);
      *(float *)(lVar10 + 0x20 + uVar22 * 4) =
           fVar25 + fVar33 + fVar23 * fStack_f4 * fVar24 * _UNK_0159ceb8;
      uVar22 = uVar22 + 1;
    } while (param_1 != uVar22);
  }
  return lVar10;
}
//## ToolSounds+Low.Spray :: private static Single[] Spray(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Spray(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e74178;
  puVar9 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee5 = 1;
  }
  lVar12 = func_0x0349d784(*(undefined8 *)puVar9,param_2);
  lVar13 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar13,0);
  uVar8 = _UNK_015a19b0;
  uVar14 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar13 + 0x18) = _UNK_015a19b8;
  *(undefined8 *)(lVar13 + 0x10) = uVar8;
  *(undefined4 *)(lVar13 + 0x20) = 0x3ed03268;
  lVar15 = func_0x0349d930(uVar14);
  Object+object_Object(lVar15,0);
  *(undefined4 *)(lVar15 + 0x10) = 0x3df678b8;
  puVar9 = PTR_DAT_07e6c820;
  uVar8 = _UNK_015a4300;
  fVar7 = _UNK_0159d468;
  fVar6 = _UNK_0159d190;
  fVar5 = _UNK_0159d08c;
  fVar4 = _UNK_0159d00c;
  fVar3 = _UNK_0159ce04;
  fVar2 = _UNK_0159cd68;
  fVar1 = _UNK_0159ccd4;
  if (0 < (int)param_2) {
    fVar28 = 0.0;
    uVar27 = NEON_fmov(0x3f800000,4);
    uVar16 = 0;
    do {
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar17 = (float)ToolSounds+Low_N();
      fVar23 = *(float *)(lVar13 + 0x24);
      fVar26 = *(float *)(lVar13 + 0x28);
      fVar29 = *(float *)(lVar13 + 0x2c);
      *(float *)(lVar13 + 0x24) = fVar17;
      *(float *)(lVar13 + 0x28) = fVar23;
      fVar23 = ((fVar17 * *(float *)(lVar13 + 0x10) + *(float *)(lVar13 + 0x14) * fVar23 +
                *(float *)(lVar13 + 0x18) * fVar26) - *(float *)(lVar13 + 0x1c) * fVar29) -
               *(float *)(lVar13 + 0x20) * *(float *)(lVar13 + 0x30);
      fVar17 = *(float *)(lVar15 + 0x14) +
               *(float *)(lVar15 + 0x10) * (fVar17 - *(float *)(lVar15 + 0x14));
      *(float *)(lVar13 + 0x2c) = fVar23;
      *(float *)(lVar13 + 0x30) = fVar29;
      *(float *)(lVar15 + 0x14) = fVar17;
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar12 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar28 = fVar28 + fVar6;
      fVar22 = (float)(int)uVar16 / fVar4;
      fVar26 = (float)func_0x07a3c340(fVar22 * 260.0);
      fVar29 = (float)func_0x07a3c340(fVar28);
      fVar18 = (float)func_0x07a3c3e0(fVar22 * -45.0);
      fVar19 = (float)func_0x07a3c3e0(fVar22 * -30.0);
      fVar20 = fVar22 / (float)uVar8;
      fVar22 = (param_1 - fVar22) / (float)((ulong)uVar8 >> 0x20);
      iVar24 = -(uint)(fVar20 < 0.0);
      iVar25 = -(uint)(fVar22 < 0.0);
      uVar21 = CONCAT44(fVar22,fVar20) ^
               (CONCAT44(fVar22,fVar20) ^ uVar27) &
               CONCAT44(-(uint)((float)(uVar27 >> 0x20) < fVar22),-(uint)((float)uVar27 < fVar20));
      fVar20 = (float)CONCAT13((byte)(uVar21 >> 0x18) & ~(byte)((uint)iVar24 >> 0x18),
                               CONCAT12((byte)(uVar21 >> 0x10) & ~(byte)((uint)iVar24 >> 0x10),
                                        CONCAT11((byte)(uVar21 >> 8) & ~(byte)((uint)iVar24 >> 8),
                                                 (byte)uVar21 & ~(byte)iVar24)));
      *(float *)(lVar12 + 0x20 + uVar16 * 4) =
           ((fVar26 * fVar5 + fVar3) * fVar23 * fVar2 +
           fVar29 * fVar18 * fVar7 + fVar19 * fVar17 * fVar1) *
           fVar20 * (float)(CONCAT17((byte)(uVar21 >> 0x38) & ~(byte)((uint)iVar25 >> 0x18),
                                     CONCAT16((byte)(uVar21 >> 0x30) & ~(byte)((uint)iVar25 >> 0x10)
                                              ,CONCAT15((byte)(uVar21 >> 0x28) &
                                                        ~(byte)((uint)iVar25 >> 8),
                                                        CONCAT14((byte)(uVar21 >> 0x20) &
                                                                 ~(byte)iVar25,fVar20)))) >> 0x20) *
           fVar1;
      uVar16 = uVar16 + 1;
    } while (param_2 != uVar16);
  }
  return lVar12;
}
//## ToolSounds+Low.Thup :: private static Single[] Thup(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Thup(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  ulong uVar22;
  
  puVar8 = PTR_DAT_07e74178;
  puVar7 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee3 = 1;
  }
  lVar9 = func_0x0349d784(*(undefined8 *)puVar7,param_2);
  lVar10 = func_0x0349d930(*(undefined8 *)puVar8);
  Object+object_Object(lVar10,0);
  *(undefined4 *)(lVar10 + 0x10) = 0x3db52580;
  puVar7 = PTR_DAT_07e6c820;
  uVar6 = _UNK_015a4440;
  fVar5 = _UNK_0159da40;
  fVar4 = _UNK_0159d024;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159ce04;
  fVar1 = _UNK_0159c860;
  if (0 < (int)param_2) {
    fVar21 = 0.0;
    uVar22 = NEON_fmov(0x3f800000,4);
    uVar11 = 0;
    do {
      fVar12 = (float)(int)uVar11 / fVar3;
      fVar13 = fVar12 / param_1;
      fVar14 = 1.0;
      if (fVar13 <= 1.0) {
        fVar14 = fVar13;
      }
      fVar15 = fVar4;
      if (0.0 <= fVar13) {
        fVar15 = ((fVar14 * -72.0 + 120.0) * fVar1) / fVar3;
      }
      fVar21 = fVar21 + fVar15;
      fVar14 = (float)func_0x07a3c340(fVar21);
      fVar13 = (float)func_0x07a3c3e0(fVar12 * -20.0);
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar15 = (float)ToolSounds+Low_N();
      fVar15 = *(float *)(lVar10 + 0x14) +
               *(float *)(lVar10 + 0x10) * (fVar15 - *(float *)(lVar10 + 0x14));
      *(float *)(lVar10 + 0x14) = fVar15;
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar9 + 0x18) <= uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar16 = (float)func_0x07a3c3e0(fVar12 * -28.0);
      fVar17 = fVar12 / (float)uVar6;
      fVar12 = (param_1 - fVar12) / (float)((ulong)uVar6 >> 0x20);
      iVar19 = -(uint)(fVar17 < 0.0);
      iVar20 = -(uint)(fVar12 < 0.0);
      uVar18 = CONCAT44(fVar12,fVar17) ^
               (CONCAT44(fVar12,fVar17) ^ uVar22) &
               CONCAT44(-(uint)((float)(uVar22 >> 0x20) < fVar12),-(uint)((float)uVar22 < fVar17));
      fVar12 = (float)CONCAT13((byte)(uVar18 >> 0x18) & ~(byte)((uint)iVar19 >> 0x18),
                               CONCAT12((byte)(uVar18 >> 0x10) & ~(byte)((uint)iVar19 >> 0x10),
                                        CONCAT11((byte)(uVar18 >> 8) & ~(byte)((uint)iVar19 >> 8),
                                                 (byte)uVar18 & ~(byte)iVar19)));
      *(float *)(lVar9 + 0x20 + uVar11 * 4) =
           (fVar13 * fVar14 * fVar2 + fVar16 * fVar15 * fVar5) *
           fVar12 * (float)(CONCAT17((byte)(uVar18 >> 0x38) & ~(byte)((uint)iVar20 >> 0x18),
                                     CONCAT16((byte)(uVar18 >> 0x30) & ~(byte)((uint)iVar20 >> 0x10)
                                              ,CONCAT15((byte)(uVar18 >> 0x28) &
                                                        ~(byte)((uint)iVar20 >> 8),
                                                        CONCAT14((byte)(uVar18 >> 0x20) &
                                                                 ~(byte)iVar20,fVar12)))) >> 0x20);
      uVar11 = uVar11 + 1;
    } while (param_2 != uVar11);
  }
  return lVar9;
}
//## ToolSounds+Low.Vac :: private static Single[] Vac(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Vac(undefined4 param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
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
  double dStack_c0;
  
  puVar10 = PTR_DAT_07e74188;
  if ((bRam0000000008307ee1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e6c820);
    func_0x0349d694(PTR_DAT_07e74190);
    func_0x0349d694(PTR_DAT_07e74198);
    func_0x0349d694(PTR_DAT_07e74188);
    func_0x0349d694(PTR_DAT_07e741a0);
    bRam0000000008307ee1 = 1;
  }
  lVar17 = func_0x0349d930(*(undefined8 *)puVar10);
  Object+object_Object(lVar17,0);
  puVar10 = PTR_DAT_07e741a0;
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar17 + 0x10) = param_1;
  lVar18 = *(long *)puVar10;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x0349d814();
    lVar18 = *(long *)puVar10;
  }
  puVar13 = PTR_DAT_07e74198;
  puVar12 = PTR_DAT_07e6c820;
  puVar11 = PTR_DAT_07e6bf58;
  puVar20 = *(undefined8 **)(lVar18 + 0xb8);
  lVar21 = puVar20[1];
  if (lVar21 == 0) {
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x0349d814();
      puVar20 = *(undefined8 **)(*(long *)puVar10 + 0xb8);
    }
    uVar22 = *puVar20;
    lVar21 = func_0x0349d930(*(undefined8 *)puVar11);
    func_0x0483ad00(lVar21,uVar22,*(undefined8 *)PTR_DAT_07e74190,0);
    plVar19 = (long *)(*(long *)(*(long *)puVar10 + 0xb8) + 8);
    *plVar19 = lVar21;
    func_0x0349d638(plVar19,lVar21);
  }
  lVar18 = func_0x0349d930(*(undefined8 *)puVar11);
  func_0x0483ad00(lVar18,lVar17,*(undefined8 *)puVar13,0);
  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar12 = PTR_DAT_07e74180;
  puVar11 = PTR_DAT_07e74178;
  puVar10 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee0 = 1;
  }
  lVar17 = func_0x0349d784(*(undefined8 *)puVar10,(ulong)param_2);
  lVar14 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar14,0);
  uVar22 = *(undefined8 *)puVar12;
  *(undefined4 *)(lVar14 + 0x10) = 0x3e392c0c;
  lVar15 = func_0x0349d930(uVar22);
  Object+object_Object(lVar15,0);
  uVar22 = _UNK_015a1e90;
  *(undefined8 *)(lVar15 + 0x18) = _UNK_015a1e98;
  *(undefined8 *)(lVar15 + 0x10) = uVar22;
  *(undefined4 *)(lVar15 + 0x20) = 0x3f6b672a;
  puVar10 = PTR_DAT_07e6c820;
  dVar9 = _UNK_015a41e8;
  dVar8 = _UNK_015a3228;
  fVar7 = _UNK_0159dc30;
  fVar6 = _UNK_0159d834;
  fVar5 = _UNK_0159d4f8;
  fVar4 = _UNK_0159d4f0;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159ceb8;
  fVar1 = _UNK_0159ccd4;
  if (0 < (int)param_2) {
    if (lVar21 == 0) {
code_r0x0388e1e8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar25 = 0.0;
    fVar38 = 0.0;
    uVar23 = 0;
    dStack_c0 = _UNK_015a2938;
    do {
      fVar37 = (float)(int)uVar23 / fVar3;
      fVar24 = (float)(**(code **)(lVar21 + 0x18))
                                (fVar37,*(undefined8 *)(lVar21 + 0x40),
                                 *(undefined8 *)(lVar21 + 0x28));
      fVar25 = fVar25 + fVar24 / fVar3;
      fVar25 = fVar25 - (float)(int)fVar25;
      fVar24 = (float)func_0x07a3c340(fVar25 * 4.0 * fVar6);
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar39 = fVar25 + fVar25 + -1.0;
      fVar26 = (float)ToolSounds+Low_N();
      fVar28 = *(float *)(lVar15 + 0x10);
      fVar29 = *(float *)(lVar15 + 0x14);
      fVar32 = *(float *)(lVar15 + 0x20);
      fVar31 = *(float *)(lVar15 + 0x24);
      fVar40 = *(float *)(lVar14 + 0x10);
      fVar33 = *(float *)(lVar14 + 0x14);
      fVar34 = *(float *)(lVar15 + 0x18);
      fVar41 = *(float *)(lVar15 + 0x1c);
      fVar35 = *(float *)(lVar15 + 0x28);
      fVar30 = *(float *)(lVar15 + 0x2c);
      *(float *)(lVar15 + 0x24) = fVar39;
      *(float *)(lVar15 + 0x28) = fVar31;
      fVar36 = *(float *)(lVar15 + 0x30);
      fVar33 = fVar33 + fVar40 * (fVar26 - fVar33);
      *(float *)(lVar14 + 0x14) = fVar33;
      fVar26 = ((fVar39 * fVar28 + fVar29 * fVar31 + fVar34 * fVar35) - fVar41 * fVar30) -
               fVar32 * fVar36;
      *(float *)(lVar15 + 0x2c) = fVar26;
      *(float *)(lVar15 + 0x30) = fVar30;
      if (dStack_c0 <= (double)fVar37) {
        lVar16 = *(long *)puVar10;
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814();
          lVar16 = *(long *)puVar10;
        }
        plVar19 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
        if (plVar19 == (long *)0x0) goto code_r0x0388e1e8;
        dVar27 = (double)(**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
        dStack_c0 = (double)fVar37 + dVar9 + dVar27 * dVar8;
        fVar38 = fVar1;
      }
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar28 = (float)ToolSounds+Low_N();
      if ((lVar18 == 0) ||
         (fVar37 = (float)(**(code **)(lVar18 + 0x18))
                                    (fVar37,*(undefined8 *)(lVar18 + 0x40),
                                     *(undefined8 *)(lVar18 + 0x28)), lVar17 == 0))
      goto code_r0x0388e1e8;
      if (*(uint *)(lVar17 + 0x18) <= uVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar38 = fVar38 * fVar5;
      *(float *)(lVar17 + 0x20 + uVar23 * 4) =
           (fVar39 * fVar7 + fVar24 * fVar2 + fVar33 * fVar4 * fVar1 + fVar26 * 0.5 +
           fVar38 * fVar28 * 0.5) * fVar37 * 0.5;
      uVar23 = uVar23 + 1;
    } while (param_2 != uVar23);
  }
  return lVar17;
}
//## ToolSounds+Low.VacBed :: private static Single[] VacBed(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_VacBed(uint param_1)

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
  double dVar12;
  double dVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  double dStack_58;
  
  puVar17 = PTR_DAT_07e741c8;
  puVar16 = PTR_DAT_07e74180;
  puVar15 = PTR_DAT_07e74178;
  puVar14 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ef6 = 1;
  }
  lVar18 = func_0x0349d784(*(undefined8 *)puVar14,param_1);
  lVar19 = func_0x0349d930(*(undefined8 *)puVar15);
  Object+object_Object(lVar19,0);
  uVar20 = *(undefined8 *)puVar15;
  *(undefined4 *)(lVar19 + 0x10) = 0x3db52580;
  lVar21 = func_0x0349d930(uVar20);
  Object+object_Object(lVar21,0);
  uVar20 = *(undefined8 *)puVar16;
  *(undefined4 *)(lVar21 + 0x10) = 0x3db52580;
  lVar22 = func_0x0349d930(uVar20);
  Object+object_Object(lVar22,0);
  uVar20 = _UNK_015a0aa0;
  uVar23 = *(undefined8 *)puVar15;
  *(undefined8 *)(lVar22 + 0x18) = _UNK_015a0aa8;
  *(undefined8 *)(lVar22 + 0x10) = uVar20;
  *(undefined4 *)(lVar22 + 0x20) = 0x3f7550c8;
  lVar24 = func_0x0349d930(uVar23);
  Object+object_Object(lVar24,0);
  uVar20 = *(undefined8 *)puVar17;
  *(undefined4 *)(lVar24 + 0x10) = 0x3e89c470;
  lVar25 = func_0x0349d930(uVar20);
  fVar8 = _UNK_0159d468;
  ToolSounds+Drift_Drift();
  puVar14 = PTR_DAT_07e6c820;
  dVar13 = _UNK_015a3968;
  dVar12 = _UNK_015a3328;
  fVar11 = _UNK_0159da40;
  fVar10 = _UNK_0159da3c;
  fVar9 = _UNK_0159d78c;
  fVar7 = _UNK_0159d00c;
  fVar6 = _UNK_0159ceb8;
  fVar5 = _UNK_0159ce00;
  fVar4 = _UNK_0159cd14;
  fVar3 = _UNK_0159ca60;
  fVar2 = _UNK_0159c990;
  fVar1 = _UNK_0159c940;
  if (0 < (int)param_1) {
    fVar30 = 0.0;
    fVar37 = 0.0;
    uVar28 = 0;
    dStack_58 = _UNK_015a3228;
    do {
      fVar38 = (float)(int)uVar28 / fVar7;
      fVar29 = (float)func_0x07a3c340(fVar38 * fVar2);
      fVar30 = fVar30 + (fVar29 * 2.5 + 118.0) / fVar7;
      fVar30 = fVar30 - (float)(int)fVar30;
      fVar29 = (float)func_0x07a3c340(fVar30 * fVar1);
      fVar31 = (float)func_0x07a3c340(fVar30 * fVar4);
      if (dStack_58 <= (double)fVar38) {
        lVar26 = *(long *)puVar14;
        if (*(int *)(lVar26 + 0xe4) == 0) {
          func_0x0349d814();
          lVar26 = *(long *)puVar14;
        }
        plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
        if (plVar27 == (long *)0x0) goto LAB_038937fc;
        dVar34 = (double)(**(code **)(*plVar27 + 0x1b8))(plVar27,*(undefined8 *)(*plVar27 + 0x1c0));
        plVar27 = *(long **)(*(long *)(*(long *)puVar14 + 0xb8) + 8);
        if (plVar27 == (long *)0x0) goto LAB_038937fc;
        dStack_58 = (double)fVar38 + dVar13 + dVar34 * dVar12;
        dVar34 = (double)(**(code **)(*plVar27 + 0x1b8))(plVar27,*(undefined8 *)(*plVar27 + 0x1c0));
        fVar37 = (float)dVar34 * fVar10 + fVar9;
      }
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar32 = (float)ToolSounds+Low_N();
      fVar33 = *(float *)(lVar19 + 0x14) +
               *(float *)(lVar19 + 0x10) * (fVar32 - *(float *)(lVar19 + 0x14));
      *(float *)(lVar19 + 0x14) = fVar33;
      fVar33 = *(float *)(lVar21 + 0x14) +
               *(float *)(lVar21 + 0x10) * (fVar33 - *(float *)(lVar21 + 0x14));
      *(float *)(lVar21 + 0x14) = fVar33;
      if (lVar25 == 0) {
LAB_038937fc:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar37 = fVar37 * fVar3;
      fVar38 = (float)ToolSounds+Drift_At(fVar38,lVar25);
      fVar35 = *(float *)(lVar22 + 0x24);
      fVar36 = *(float *)(lVar22 + 0x28);
      fVar39 = *(float *)(lVar22 + 0x2c);
      *(float *)(lVar22 + 0x24) = fVar32;
      *(float *)(lVar22 + 0x28) = fVar35;
      fVar35 = ((fVar32 * *(float *)(lVar22 + 0x10) + *(float *)(lVar22 + 0x14) * fVar35 +
                *(float *)(lVar22 + 0x18) * fVar36) - *(float *)(lVar22 + 0x1c) * fVar39) -
               *(float *)(lVar22 + 0x20) * *(float *)(lVar22 + 0x30);
      *(float *)(lVar22 + 0x2c) = fVar35;
      *(float *)(lVar22 + 0x30) = fVar39;
      fVar29 = *(float *)(lVar24 + 0x14) +
               *(float *)(lVar24 + 0x10) *
               ((fVar37 * fVar32 * fVar5 +
                fVar29 * fVar8 + fVar31 * fVar6 + fVar33 * 4.5 * (fVar38 * fVar10 + fVar11) +
                fVar35 * fVar5) - *(float *)(lVar24 + 0x14));
      *(float *)(lVar24 + 0x14) = fVar29;
      if (lVar18 == 0) goto LAB_038937fc;
      if (*(uint *)(lVar18 + 0x18) <= uVar28) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar18 + 0x20 + uVar28 * 4) = fVar29;
      uVar28 = uVar28 + 1;
    } while (param_1 != uVar28);
  }
  return lVar18;
}
//## ToolSounds+Low.VacBody :: private static Single[] VacBody(int n, float dur, Func<Single, Single> pitch, Func<Single, Single> amp, bool grit) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_VacBody(uint param_1,long param_2,long param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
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
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dStack_c0;
  
  puVar12 = PTR_DAT_07e74180;
  puVar11 = PTR_DAT_07e74178;
  puVar10 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee0 = 1;
  }
  lVar13 = func_0x0349d784(*(undefined8 *)puVar10,param_1);
  lVar14 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar14,0);
  uVar15 = *(undefined8 *)puVar12;
  *(undefined4 *)(lVar14 + 0x10) = 0x3e392c0c;
  lVar16 = func_0x0349d930(uVar15);
  Object+object_Object(lVar16,0);
  uVar15 = _UNK_015a1e90;
  *(undefined8 *)(lVar16 + 0x18) = _UNK_015a1e98;
  *(undefined8 *)(lVar16 + 0x10) = uVar15;
  *(undefined4 *)(lVar16 + 0x20) = 0x3f6b672a;
  puVar10 = PTR_DAT_07e6c820;
  dVar9 = _UNK_015a41e8;
  dVar8 = _UNK_015a3228;
  fVar7 = _UNK_0159dc30;
  fVar6 = _UNK_0159d834;
  fVar5 = _UNK_0159d4f8;
  fVar4 = _UNK_0159d4f0;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159ceb8;
  fVar1 = _UNK_0159ccd4;
  if (0 < (int)param_1) {
    if (param_2 == 0) {
LAB_0388e1e8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar21 = 0.0;
    fVar34 = 0.0;
    uVar19 = 0;
    dStack_c0 = _UNK_015a2938;
    do {
      fVar33 = (float)(int)uVar19 / fVar3;
      fVar20 = (float)(**(code **)(param_2 + 0x18))
                                (fVar33,*(undefined8 *)(param_2 + 0x40),
                                 *(undefined8 *)(param_2 + 0x28));
      fVar21 = fVar21 + fVar20 / fVar3;
      fVar21 = fVar21 - (float)(int)fVar21;
      fVar20 = (float)func_0x07a3c340(fVar21 * 4.0 * fVar6);
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar35 = fVar21 + fVar21 + -1.0;
      fVar22 = (float)ToolSounds+Low_N();
      fVar24 = *(float *)(lVar16 + 0x10);
      fVar25 = *(float *)(lVar16 + 0x14);
      fVar28 = *(float *)(lVar16 + 0x20);
      fVar27 = *(float *)(lVar16 + 0x24);
      fVar36 = *(float *)(lVar14 + 0x10);
      fVar29 = *(float *)(lVar14 + 0x14);
      fVar30 = *(float *)(lVar16 + 0x18);
      fVar37 = *(float *)(lVar16 + 0x1c);
      fVar31 = *(float *)(lVar16 + 0x28);
      fVar26 = *(float *)(lVar16 + 0x2c);
      *(float *)(lVar16 + 0x24) = fVar35;
      *(float *)(lVar16 + 0x28) = fVar27;
      fVar32 = *(float *)(lVar16 + 0x30);
      fVar29 = fVar29 + fVar36 * (fVar22 - fVar29);
      *(float *)(lVar14 + 0x14) = fVar29;
      fVar22 = ((fVar35 * fVar24 + fVar25 * fVar27 + fVar30 * fVar31) - fVar37 * fVar26) -
               fVar28 * fVar32;
      *(float *)(lVar16 + 0x2c) = fVar22;
      *(float *)(lVar16 + 0x30) = fVar26;
      if (((param_4 & 1) != 0) && (dStack_c0 <= (double)fVar33)) {
        lVar17 = *(long *)puVar10;
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814();
          lVar17 = *(long *)puVar10;
        }
        plVar18 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
        if (plVar18 == (long *)0x0) goto LAB_0388e1e8;
        dVar23 = (double)(**(code **)(*plVar18 + 0x1b8))(plVar18,*(undefined8 *)(*plVar18 + 0x1c0));
        dStack_c0 = (double)fVar33 + dVar9 + dVar23 * dVar8;
        fVar34 = fVar1;
      }
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar24 = (float)ToolSounds+Low_N();
      if ((param_3 == 0) ||
         (fVar33 = (float)(**(code **)(param_3 + 0x18))
                                    (fVar33,*(undefined8 *)(param_3 + 0x40),
                                     *(undefined8 *)(param_3 + 0x28)), lVar13 == 0))
      goto LAB_0388e1e8;
      if (*(uint *)(lVar13 + 0x18) <= uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar34 = fVar34 * fVar5;
      *(float *)(lVar13 + 0x20 + uVar19 * 4) =
           (fVar35 * fVar7 + fVar20 * fVar2 + fVar29 * fVar4 * fVar1 + fVar22 * 0.5 +
           fVar34 * fVar24 * 0.5) * fVar33 * 0.5;
      uVar19 = uVar19 + 1;
    } while (param_1 != uVar19);
  }
  return lVar13;
}
//## ToolSounds+Low.VacOn :: private static Single[] VacOn(int n, float dur) { }
/* WARNING: Removing unreachable block (ram,0x0388e0c4) */
/* WARNING: Removing unreachable block (ram,0x0388e0cc) */
/* WARNING: Removing unreachable block (ram,0x0388e0d0) */
/* WARNING: Removing unreachable block (ram,0x0388e0d4) */
/* WARNING: Removing unreachable block (ram,0x0388e0e0) */
/* WARNING: Removing unreachable block (ram,0x0388e0e8) */
/* WARNING: Removing unreachable block (ram,0x0388e0f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_VacOn(undefined4 param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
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
  float fVar34;
  float fVar35;
  
  puVar8 = PTR_DAT_07e741a8;
  if ((bRam0000000008307ee2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf58);
    func_0x0349d694(PTR_DAT_07e6c820);
    func_0x0349d694(PTR_DAT_07e741b0);
    func_0x0349d694(PTR_DAT_07e741b8);
    func_0x0349d694(PTR_DAT_07e741a8);
    bRam0000000008307ee2 = 1;
  }
  lVar15 = func_0x0349d930(*(undefined8 *)puVar8);
  Object+object_Object(lVar15,0);
  puVar11 = PTR_DAT_07e741b8;
  puVar10 = PTR_DAT_07e741b0;
  puVar9 = PTR_DAT_07e6c820;
  puVar8 = PTR_DAT_07e6bf58;
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar15 + 0x10) = param_1;
  lVar16 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x0483ad00(lVar16,lVar15,*(undefined8 *)puVar10,0);
  lVar17 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x0483ad00(lVar17,lVar15,*(undefined8 *)puVar11,0);
  if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar10 = PTR_DAT_07e74180;
  puVar9 = PTR_DAT_07e74178;
  puVar8 = PTR_DAT_07e65220;
  if ((bRam0000000008307ee0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307ee0 = 1;
  }
  lVar15 = func_0x0349d784(*(undefined8 *)puVar8,(ulong)param_2);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar9);
  Object+object_Object(lVar12,0);
  uVar13 = *(undefined8 *)puVar10;
  *(undefined4 *)(lVar12 + 0x10) = 0x3e392c0c;
  lVar14 = func_0x0349d930(uVar13);
  Object+object_Object(lVar14,0);
  uVar13 = _UNK_015a1e90;
  *(undefined8 *)(lVar14 + 0x18) = _UNK_015a1e98;
  *(undefined8 *)(lVar14 + 0x10) = uVar13;
  *(undefined4 *)(lVar14 + 0x20) = 0x3f6b672a;
  puVar8 = PTR_DAT_07e6c820;
  fVar7 = _UNK_0159dc30;
  fVar6 = _UNK_0159d834;
  fVar5 = _UNK_0159d4f8;
  fVar4 = _UNK_0159d4f0;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159ceb8;
  fVar1 = _UNK_0159ccd4;
  if (0 < (int)param_2) {
    if (lVar16 == 0) {
LAB_0388e1e8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar20 = 0.0;
    fVar32 = 0.0;
    uVar18 = 0;
    do {
      fVar31 = (float)(int)uVar18 / fVar3;
      fVar19 = (float)(**(code **)(lVar16 + 0x18))
                                (fVar31,*(undefined8 *)(lVar16 + 0x40),
                                 *(undefined8 *)(lVar16 + 0x28));
      fVar20 = fVar20 + fVar19 / fVar3;
      fVar20 = fVar20 - (float)(int)fVar20;
      fVar19 = (float)func_0x07a3c340(fVar20 * 4.0 * fVar6);
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar33 = fVar20 + fVar20 + -1.0;
      fVar21 = (float)ToolSounds+Low_N();
      fVar22 = *(float *)(lVar14 + 0x10);
      fVar23 = *(float *)(lVar14 + 0x14);
      fVar26 = *(float *)(lVar14 + 0x20);
      fVar25 = *(float *)(lVar14 + 0x24);
      fVar34 = *(float *)(lVar12 + 0x10);
      fVar27 = *(float *)(lVar12 + 0x14);
      fVar28 = *(float *)(lVar14 + 0x18);
      fVar35 = *(float *)(lVar14 + 0x1c);
      fVar29 = *(float *)(lVar14 + 0x28);
      fVar24 = *(float *)(lVar14 + 0x2c);
      *(float *)(lVar14 + 0x24) = fVar33;
      *(float *)(lVar14 + 0x28) = fVar25;
      fVar30 = *(float *)(lVar14 + 0x30);
      fVar27 = fVar27 + fVar34 * (fVar21 - fVar27);
      *(float *)(lVar12 + 0x14) = fVar27;
      fVar21 = ((fVar33 * fVar22 + fVar23 * fVar25 + fVar28 * fVar29) - fVar35 * fVar24) -
               fVar26 * fVar30;
      *(float *)(lVar14 + 0x2c) = fVar21;
      *(float *)(lVar14 + 0x30) = fVar24;
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar22 = (float)ToolSounds+Low_N();
      if ((lVar17 == 0) ||
         (fVar31 = (float)(**(code **)(lVar17 + 0x18))
                                    (fVar31,*(undefined8 *)(lVar17 + 0x40),
                                     *(undefined8 *)(lVar17 + 0x28)), lVar15 == 0))
      goto LAB_0388e1e8;
      if (*(uint *)(lVar15 + 0x18) <= uVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar32 = fVar32 * fVar5;
      *(float *)(lVar15 + 0x20 + uVar18 * 4) =
           (fVar33 * fVar7 + fVar19 * fVar2 + fVar27 * fVar4 * fVar1 + fVar21 * 0.5 +
           fVar32 * fVar22 * 0.5) * fVar31 * 0.5;
      uVar18 = uVar18 + 1;
    } while (param_2 != uVar18);
  }
  return lVar15;
}
//## ToolSounds+Low.Wire :: private static Single[] Wire(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_Wire(float param_1,uint param_2)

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
  double dVar11;
  double dVar12;
  double dVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  ulong uVar29;
  int iVar30;
  int iVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  ulong uVar36;
  float fVar37;
  
  puVar15 = PTR_DAT_07e74178;
  puVar14 = PTR_DAT_07e65220;
  if ((bRam0000000008307edf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    bRam0000000008307edf = 1;
  }
  lVar16 = func_0x0349d784(*(undefined8 *)puVar14,param_2);
  lVar17 = func_0x0349d930(*(undefined8 *)puVar15);
  Object+object_Object(lVar17,0);
  uVar18 = *(undefined8 *)puVar15;
  *(undefined4 *)(lVar17 + 0x10) = 0x3e392c0c;
  lVar19 = func_0x0349d930(uVar18);
  Object+object_Object(lVar19,0);
  uVar18 = *(undefined8 *)puVar15;
  *(undefined4 *)(lVar19 + 0x10) = 0x3efd9e1e;
  lVar20 = func_0x0349d930(uVar18);
  Object+object_Object(lVar20,0);
  *(undefined4 *)(lVar20 + 0x10) = 0x3efd9e1e;
  puVar14 = PTR_DAT_07e6c820;
  uVar18 = _UNK_015a42f8;
  dVar13 = _UNK_015a4058;
  dVar12 = _UNK_015a3c20;
  dVar11 = _UNK_015a3258;
  fVar10 = _UNK_0159da40;
  fVar9 = _UNK_0159d78c;
  fVar8 = _UNK_0159d298;
  fVar7 = _UNK_0159d0e0;
  fVar6 = _UNK_0159d00c;
  fVar5 = _UNK_0159cf94;
  fVar4 = _UNK_0159cd68;
  fVar3 = _UNK_0159ccd4;
  fVar2 = _UNK_0159cc80;
  fVar1 = _UNK_0159c860;
  if (0 < (int)param_2) {
    fVar34 = 0.0;
    dVar32 = 0.0;
    uVar36 = NEON_fmov(0x3f800000,4);
    fVar35 = 0.0;
    fVar33 = 0.0;
    uVar23 = 0;
    fVar37 = _UNK_0159d218;
    do {
      fVar24 = (float)(int)uVar23 / fVar6;
      if (dVar32 <= (double)fVar24) {
        lVar21 = *(long *)puVar14;
        if (*(int *)(lVar21 + 0xe4) == 0) {
          func_0x0349d814();
          lVar21 = *(long *)puVar14;
        }
        plVar22 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
        if (plVar22 == (long *)0x0) goto LAB_0388de64;
        dVar32 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
        plVar22 = *(long **)(*(long *)(*(long *)puVar14 + 0xb8) + 8);
        if (plVar22 == (long *)0x0) goto LAB_0388de64;
        dVar27 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
        plVar22 = *(long **)(*(long *)(*(long *)puVar14 + 0xb8) + 8);
        if (plVar22 == (long *)0x0) goto LAB_0388de64;
        dVar32 = (double)fVar24 + dVar12 + dVar32 * dVar11;
        fVar34 = (float)dVar27 * fVar3 + 0.5;
        dVar27 = (double)(**(code **)(*plVar22 + 0x1b8))(plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
        if (dVar27 < dVar13) {
          lVar21 = *(long *)puVar14;
          if (*(int *)(lVar21 + 0xe4) == 0) {
            func_0x0349d814();
            lVar21 = *(long *)puVar14;
          }
          plVar22 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
          if (plVar22 == (long *)0x0) goto LAB_0388de64;
          dVar27 = (double)(**(code **)(*plVar22 + 0x1b8))
                                     (plVar22,*(undefined8 *)(*plVar22 + 0x1c0));
          fVar37 = (float)dVar27 * fVar7 + fVar5;
          fVar35 = _UNK_0159d5a0;
        }
      }
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar34 = fVar34 * fVar2;
      fVar35 = fVar35 * fVar8;
      fVar33 = fVar33 + (fVar37 * fVar1) / fVar6;
      fVar25 = (float)ToolSounds+Low_N();
      fVar28 = *(float *)(lVar17 + 0x14) +
               *(float *)(lVar17 + 0x10) * (fVar34 * fVar25 - *(float *)(lVar17 + 0x14));
      *(float *)(lVar17 + 0x14) = fVar28;
      fVar26 = (float)func_0x07a3c340(fVar33);
      fVar25 = *(float *)(lVar19 + 0x14) +
               *(float *)(lVar19 + 0x10) *
               ((fVar35 * fVar26 * fVar9 + (fVar34 * fVar25 - fVar28) * fVar4) -
               *(float *)(lVar19 + 0x14));
      *(float *)(lVar19 + 0x14) = fVar25;
      fVar25 = *(float *)(lVar20 + 0x14) +
               *(float *)(lVar20 + 0x10) * (fVar25 - *(float *)(lVar20 + 0x14));
      *(float *)(lVar20 + 0x14) = fVar25;
      if (lVar16 == 0) {
LAB_0388de64:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar16 + 0x18) <= uVar23) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar26 = fVar24 / (float)uVar18;
      fVar24 = (param_1 - fVar24) / (float)((ulong)uVar18 >> 0x20);
      iVar30 = -(uint)(fVar26 < 0.0);
      iVar31 = -(uint)(fVar24 < 0.0);
      uVar29 = CONCAT44(fVar24,fVar26) ^
               (CONCAT44(fVar24,fVar26) ^ uVar36) &
               CONCAT44(-(uint)((float)(uVar36 >> 0x20) < fVar24),-(uint)((float)uVar36 < fVar26));
      fVar24 = (float)CONCAT13((byte)(uVar29 >> 0x18) & ~(byte)((uint)iVar30 >> 0x18),
                               CONCAT12((byte)(uVar29 >> 0x10) & ~(byte)((uint)iVar30 >> 0x10),
                                        CONCAT11((byte)(uVar29 >> 8) & ~(byte)((uint)iVar30 >> 8),
                                                 (byte)uVar29 & ~(byte)iVar30)));
      *(float *)(lVar16 + 0x20 + uVar23 * 4) =
           fVar25 * fVar24 * (float)(CONCAT17((byte)(uVar29 >> 0x38) & ~(byte)((uint)iVar31 >> 0x18)
                                              ,CONCAT16((byte)(uVar29 >> 0x30) &
                                                        ~(byte)((uint)iVar31 >> 0x10),
                                                        CONCAT15((byte)(uVar29 >> 0x28) &
                                                                 ~(byte)((uint)iVar31 >> 8),
                                                                 CONCAT14((byte)(uVar29 >> 0x20) &
                                                                          ~(byte)iVar31,fVar24))))
                                    >> 0x20) * fVar10;
      uVar23 = uVar23 + 1;
    } while (param_2 != uVar23);
  }
  return lVar16;
}
//## ToolSounds+Low.WireBed :: private static Single[] WireBed(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ToolSounds+Low_WireBed(uint param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  undefined8 *puVar26;
  long lVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  
  puVar12 = PTR_DAT_07e741d0;
  puVar11 = PTR_DAT_07e74180;
  puVar10 = PTR_DAT_07e65220;
  if ((bRam0000000008307ef4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e741d8);
    func_0x0349d694(PTR_DAT_07e74180);
    func_0x0349d694(PTR_DAT_07e741c8);
    func_0x0349d694(PTR_DAT_07e74178);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6c820);
    func_0x0349d694(PTR_DAT_07e741d0);
    bRam0000000008307ef4 = 1;
  }
  lVar14 = func_0x0349d784(*(undefined8 *)puVar10,param_1);
  lVar15 = func_0x0349d930(*(undefined8 *)puVar11);
  Object+object_Object(lVar15,0);
  uVar22 = _UNK_015a19e0;
  uVar16 = *(undefined8 *)puVar11;
  *(undefined8 *)(lVar15 + 0x18) = _UNK_015a19e8;
  *(undefined8 *)(lVar15 + 0x10) = uVar22;
  *(undefined4 *)(lVar15 + 0x20) = 0x3f00334a;
  lVar17 = func_0x0349d930(uVar16);
  Object+object_Object(lVar17,0);
  uVar22 = _UNK_015a03a0;
  uVar16 = *(undefined8 *)puVar10;
  *(undefined8 *)(lVar17 + 0x18) = _UNK_015a03a8;
  *(undefined8 *)(lVar17 + 0x10) = uVar22;
  *(undefined4 *)(lVar17 + 0x20) = 0x3f620140;
  lVar18 = func_0x0349d784(uVar16,4);
  RuntimeHelpers_InitializeArray(lVar18,*(undefined8 *)puVar12,0);
  puVar10 = PTR_DAT_07e6c820;
  if (lVar18 == 0) {
LAB_038930d0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar19 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e741d8,*(undefined4 *)(lVar18 + 0x18));
  fVar3 = _UNK_0159d31c;
  fVar2 = _UNK_0159ce00;
  if (0 < (int)*(ulong *)(lVar18 + 0x18)) {
    uVar24 = *(ulong *)(lVar18 + 0x18) & 0xffffffff;
    lVar27 = 8;
    puVar26 = (undefined8 *)(lVar19 + 0x20);
    do {
      if (uVar24 <= lVar27 - 8U) goto LAB_038930d4;
      lVar20 = *(long *)puVar10;
      fVar35 = *(float *)(lVar18 + lVar27 * 4);
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x0349d814();
        lVar20 = *(long *)puVar10;
      }
      plVar21 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
      if (plVar21 == (long *)0x0) goto LAB_038930d0;
      dVar29 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
      uVar22 = func_0x0349d930(*(undefined8 *)puVar11);
      ToolSounds+Band_Band(fVar35 * ((float)dVar29 * fVar2 + fVar3),0x41600000);
      if (lVar19 == 0) goto LAB_038930d0;
      if ((ulong)*(uint *)(lVar19 + 0x18) <= lVar27 - 8U) goto LAB_038930d4;
      *puVar26 = uVar22;
      func_0x0349d638(puVar26,uVar22);
      uVar24 = (ulong)*(uint *)(lVar18 + 0x18);
      lVar20 = lVar27 + -7;
      lVar27 = lVar27 + 1;
      puVar26 = puVar26 + 1;
    } while (lVar20 < (int)*(uint *)(lVar18 + 0x18));
  }
  puVar12 = PTR_DAT_07e741c8;
  puVar11 = PTR_DAT_07e74178;
  lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e74178);
  Object+object_Object(lVar18,0);
  uVar22 = *(undefined8 *)puVar11;
  *(undefined4 *)(lVar18 + 0x10) = 0x3f1a994f;
  lVar27 = func_0x0349d930(uVar22);
  Object+object_Object(lVar27,0);
  uVar22 = *(undefined8 *)puVar12;
  *(undefined4 *)(lVar27 + 0x10) = 0x3f1a994f;
  lVar20 = func_0x0349d930(uVar22);
  ToolSounds+Drift_Drift(_UNK_0159da40);
  dVar9 = _UNK_015a50f0;
  dVar29 = _UNK_015a4060;
  fVar8 = _UNK_0159d994;
  fVar7 = _UNK_0159d8dc;
  fVar6 = _UNK_0159d468;
  fVar5 = _UNK_0159d378;
  fVar4 = _UNK_0159d00c;
  fVar35 = _UNK_0159cd68;
  fVar3 = _UNK_0159ccd4;
  fVar2 = _UNK_0159cb80;
  if (0 < (int)param_1) {
    fVar37 = 0.0;
    dVar36 = 0.0;
    uVar24 = 0;
    do {
      fVar33 = (float)(int)uVar24 / fVar4;
      dVar34 = (double)fVar33;
      if (dVar36 <= dVar34) {
        lVar23 = *(long *)puVar10;
        if (*(int *)(lVar23 + 0xe4) == 0) {
          func_0x0349d814();
          lVar23 = *(long *)puVar10;
        }
        plVar21 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_038930d0;
        dVar36 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        plVar21 = *(long **)(*(long *)(*(long *)puVar10 + 0xb8) + 8);
        if (plVar21 == (long *)0x0) goto LAB_038930d0;
        dVar36 = dVar34 + dVar29 + dVar36 * dVar9;
        dVar34 = (double)(**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
        fVar37 = (float)dVar34 * fVar8 + fVar7;
      }
      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar28 = (float)ToolSounds+Low_N();
      if ((lVar20 == 0) || (fVar33 = (float)ToolSounds+Drift_At(fVar33,lVar20), lVar19 == 0))
      goto LAB_038930d0;
      uVar1 = *(uint *)(lVar19 + 0x18);
      fVar37 = fVar37 * fVar5;
      fVar33 = fVar37 * fVar28 * (fVar33 * fVar6 + 0.75);
      fVar28 = 0.0;
      if (0 < (int)uVar1) {
        uVar25 = 0;
        do {
          if (uVar1 == uVar25) goto LAB_038930d4;
          lVar23 = *(long *)(lVar19 + (long)(int)uVar25 * 8 + 0x20);
          if (lVar23 == 0) goto LAB_038930d0;
          fVar32 = (float)(int)uVar25;
          uVar22 = *(undefined8 *)(lVar23 + 0x24);
          bVar13 = uVar25 != 0;
          uVar25 = uVar25 + 1;
          fVar31 = (float)uVar22;
          *(float *)(lVar23 + 0x24) = fVar33;
          *(float *)(lVar23 + 0x28) = fVar31;
          fVar38 = (float)*(undefined8 *)(lVar23 + 0x2c);
          fVar30 = ((fVar33 * *(float *)(lVar23 + 0x10) +
                     (float)*(undefined8 *)(lVar23 + 0x14) * fVar31 +
                    (float)((ulong)*(undefined8 *)(lVar23 + 0x14) >> 0x20) *
                    (float)((ulong)uVar22 >> 0x20)) - (float)*(undefined8 *)(lVar23 + 0x1c) * fVar38
                   ) - (float)((ulong)*(undefined8 *)(lVar23 + 0x1c) >> 0x20) *
                       (float)((ulong)*(undefined8 *)(lVar23 + 0x2c) >> 0x20);
          fVar31 = 1.0;
          if (bVar13) {
            fVar31 = fVar32 * fVar2 + fVar35;
          }
          *(float *)(lVar23 + 0x2c) = fVar30;
          *(float *)(lVar23 + 0x30) = fVar38;
          fVar28 = fVar28 + fVar31 * fVar30;
        } while ((uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) != uVar25);
      }
      if (lVar15 == 0) goto LAB_038930d0;
      fVar31 = *(float *)(lVar15 + 0x24);
      fVar30 = *(float *)(lVar15 + 0x28);
      fVar32 = *(float *)(lVar15 + 0x2c);
      *(float *)(lVar15 + 0x24) = fVar33;
      *(float *)(lVar15 + 0x28) = fVar31;
      fVar31 = ((fVar33 * *(float *)(lVar15 + 0x10) + *(float *)(lVar15 + 0x14) * fVar31 +
                *(float *)(lVar15 + 0x18) * fVar30) - *(float *)(lVar15 + 0x1c) * fVar32) -
               *(float *)(lVar15 + 0x20) * *(float *)(lVar15 + 0x30);
      *(float *)(lVar15 + 0x2c) = fVar31;
      *(float *)(lVar15 + 0x30) = fVar32;
      if (lVar17 == 0) goto LAB_038930d0;
      fVar30 = *(float *)(lVar17 + 0x24);
      fVar32 = *(float *)(lVar17 + 0x28);
      fVar38 = *(float *)(lVar17 + 0x2c);
      *(float *)(lVar17 + 0x24) = fVar33;
      *(float *)(lVar17 + 0x28) = fVar30;
      fVar33 = ((fVar33 * *(float *)(lVar17 + 0x10) + *(float *)(lVar17 + 0x14) * fVar30 +
                *(float *)(lVar17 + 0x18) * fVar32) - *(float *)(lVar17 + 0x1c) * fVar38) -
               *(float *)(lVar17 + 0x20) * *(float *)(lVar17 + 0x30);
      *(float *)(lVar17 + 0x2c) = fVar33;
      *(float *)(lVar17 + 0x30) = fVar38;
      fVar33 = *(float *)(lVar18 + 0x14) +
               *(float *)(lVar18 + 0x10) *
               ((fVar28 * fVar7 + fVar31 * fVar3 + fVar33 * 0.25) - *(float *)(lVar18 + 0x14));
      *(float *)(lVar18 + 0x14) = fVar33;
      fVar33 = *(float *)(lVar27 + 0x14) +
               *(float *)(lVar27 + 0x10) * (fVar33 - *(float *)(lVar27 + 0x14));
      *(float *)(lVar27 + 0x14) = fVar33;
      if (lVar14 == 0) goto LAB_038930d0;
      if (*(uint *)(lVar14 + 0x18) <= uVar24) {
LAB_038930d4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar23 = uVar24 * 4;
      uVar24 = uVar24 + 1;
      *(float *)(lVar14 + lVar23 + 0x20) = fVar33;
    } while (uVar24 != param_1);
  }
  return lVar14;
}
