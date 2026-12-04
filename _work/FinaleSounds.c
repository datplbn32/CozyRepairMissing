//## FinaleSounds+Band.Band :: public Band(float f, float q) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FinaleSounds+Band_Band(float param_1,float param_2,long param_3)

{
  float fVar1;
  float fStack_28;
  float fStack_24;
  
  Object+object_Object(param_3,0);
  func_0x07a3c330((param_1 * _UNK_0159c860) / _UNK_0159d00c,&fStack_24,&fStack_28);
  fStack_24 = fStack_24 / (param_2 + param_2);
  fVar1 = fStack_24 + 1.0;
  *(ulong *)(param_3 + 0x18) = CONCAT44((1.0 - fStack_24) / fVar1,(fStack_28 * -2.0) / fVar1);
  *(ulong *)(param_3 + 0x10) = CONCAT44(-fStack_24 / fVar1,fStack_24 / fVar1);
  return;
}
//## FinaleSounds+Band.Run :: public float Run(float x) { }
float FinaleSounds+Band_Run(float param_1,long param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  fVar1 = *(float *)(param_2 + 0x24);
  *(float *)(param_2 + 0x20) = param_1;
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  fVar3 = (float)*(undefined8 *)(param_2 + 0x28);
  fVar1 = ((*(float *)(param_2 + 0x10) * param_1 + *(float *)(param_2 + 0x14) * fVar1) -
          (float)*(undefined8 *)(param_2 + 0x18) * fVar3) -
          (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20) *
          (float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20);
  *(float *)(param_2 + 0x28) = fVar1;
  *(float *)(param_2 + 0x2c) = fVar3;
  return fVar1;
}
//## FinaleSounds+Band.Set :: public void Set(float f, float q) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FinaleSounds+Band_Set(float param_1,float param_2,long param_3)

{
  float fVar1;
  float fStack_18;
  float fStack_14;
  
  func_0x07a3c330((param_1 * _UNK_0159c860) / _UNK_0159d00c,&fStack_14,&fStack_18);
  fStack_14 = fStack_14 / (param_2 + param_2);
  fVar1 = fStack_14 + 1.0;
  *(ulong *)(param_3 + 0x18) = CONCAT44((1.0 - fStack_14) / fVar1,(fStack_18 * -2.0) / fVar1);
  *(ulong *)(param_3 + 0x10) = CONCAT44(-fStack_14 / fVar1,fStack_14 / fVar1);
  return;
}
//## FinaleSounds+Low.Low :: public Low(float f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FinaleSounds+Low_Low(float param_1,long param_2)

{
  float fVar1;
  
  Object+object_Object(param_2,0);
  fVar1 = (float)func_0x07a3c3e0((param_1 * _UNK_0159d670) / _UNK_0159d00c);
  *(float *)(param_2 + 0x10) = 1.0 - fVar1;
  return;
}
//## FinaleSounds+Low.Run :: public float Run(float x) { }
void FinaleSounds+Low_Run(float param_1,long param_2)

{
  *(float *)(param_2 + 0x14) =
       *(float *)(param_2 + 0x14) +
       *(float *)(param_2 + 0x10) * (param_1 - *(float *)(param_2 + 0x14));
  return;
}
//## FinaleSounds+Low.FinaleSounds :: private static FinaleSounds() { }
void FinaleSounds+Low_FinaleSounds(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar2 = PTR_DAT_07e6a678;
  puVar1 = PTR_DAT_07e66ad8;
  if ((bRam00000000083077af & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e66ad8);
    bRam00000000083077af = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  Random_Random(uVar3,0x13,0);
  puVar4 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
  *puVar4 = uVar3;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                    ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## FinaleSounds+Low.Bell :: private static float Bell(float t, float f, float decay, float att = 0.004) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FinaleSounds+Low_Bell(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam00000000083077a8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    bRam00000000083077a8 = 1;
  }
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    param_4 = param_1 / param_4;
    fVar1 = 1.0;
    if (param_4 <= 1.0) {
      fVar1 = param_4;
    }
    fVar6 = 0.0;
    if (0.0 <= param_4) {
      fVar6 = fVar1;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6a678 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar1 = (float)func_0x07a3c3e0(-(param_1 * param_3));
    fVar5 = param_2 * _UNK_0159c860 * param_1;
    fVar2 = (float)func_0x07a3c340(fVar5);
    fVar3 = (float)func_0x07a3c340(fVar5 * _UNK_0159d3ec);
    fVar5 = (float)func_0x07a3c340(fVar5 * _UNK_0159dba8);
    fVar4 = (float)func_0x07a3c3e0(-(param_1 * param_3) * _UNK_0159d4f0);
    fVar1 = (fVar4 * fVar5 * _UNK_0159ceb8 + fVar2 + fVar1 * fVar3 * _UNK_0159d668) *
            fVar1 * fVar6 * fVar6 * (3.0 - (fVar6 + fVar6));
  }
  return fVar1;
}
//## FinaleSounds+Low.Burst :: private static Single[] Burst(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FinaleSounds+Low_Burst(undefined4 param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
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
  float fVar25;
  
  puVar13 = PTR_DAT_07e6a6e8;
  puVar12 = PTR_DAT_07e65220;
  if ((bRam00000000083077ab & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e6a6e8);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077ab = 1;
  }
  lVar14 = func_0x0349d784(*(undefined8 *)puVar12,param_2);
  lVar15 = func_0x0349d930(*(undefined8 *)puVar13);
  FinaleSounds+Low_Low(0x44610000,lVar15,0);
  lVar16 = func_0x0349d930(*(undefined8 *)puVar13);
  FinaleSounds+Low_Low(0x43be0000,lVar16,0);
  puVar12 = PTR_DAT_07e6a678;
  fVar11 = _UNK_0159dc30;
  fVar10 = _UNK_0159d848;
  fVar9 = _UNK_0159d824;
  fVar8 = _UNK_0159d5b0;
  fVar7 = _UNK_0159d468;
  fVar6 = _UNK_0159d088;
  fVar5 = _UNK_0159d00c;
  uVar4 = _UNK_0159cff0;
  uVar3 = _UNK_0159cf70;
  fVar2 = _UNK_0159c990;
  fVar1 = _UNK_0159c860;
  if (0 < (int)param_2) {
    fVar24 = 0.0;
    uVar17 = 0;
    do {
      fVar25 = (float)(int)uVar17 / fVar5;
      fVar18 = (float)func_0x07a3c3e0(fVar25 * -6.0);
      fVar23 = fVar25 / fVar9;
      fVar19 = 1.0;
      if (fVar23 <= 1.0) {
        fVar19 = fVar23;
      }
      fVar21 = 0.0;
      if (0.0 <= fVar23) {
        fVar21 = fVar19;
      }
      if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar24 = fVar24 + ((fVar18 * 48.0 + 62.0) * fVar1) / fVar5;
      fVar19 = (float)func_0x07a3c340(fVar24);
      fVar18 = (float)func_0x07a3c3e0(fVar25 * fVar10);
      FinaleSounds+Low_N();
      if (lVar16 == 0) {
LAB_036d4bd4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar23 = (float)FinaleSounds+Low_Run(lVar16,0);
      fVar20 = (float)FinaleSounds+Low_Wood(fVar25 + fVar8,0x43dc0000,0x40c00000,uVar3);
      if (lVar15 == 0) goto LAB_036d4bd4;
      fVar21 = fVar21 * fVar21 * (3.0 - (fVar21 + fVar21));
      fVar22 = (float)func_0x07a3c3e0(fVar25 * -9.0);
      fVar19 = (float)FinaleSounds+Low_Run(fVar18 * fVar21 * fVar19 * fVar2 +
                                   fVar22 * fVar21 * fVar23 * fVar6 * fVar7,lVar15,0);
      if (lVar14 == 0) goto LAB_036d4bd4;
      if (*(uint *)(lVar14 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar19 = fVar20 * fVar11 + fVar19;
      *(float *)(lVar14 + 0x20 + uVar17 * 4) = fVar19;
      fVar18 = (float)FinaleSounds+Low_Env(fVar25,param_1,uVar4,fVar7);
      *(float *)(lVar14 + 0x20 + uVar17 * 4) = fVar19 * fVar18;
      uVar17 = uVar17 + 1;
    } while (param_2 != uVar17);
  }
  return lVar14;
}
//## FinaleSounds+Low.Clips :: public static AudioClip[] Clips() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FinaleSounds+Low_Clips(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07e6a678;
  if ((bRam00000000083077a6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a680);
    func_0x0349d694(PTR_DAT_07e6a688);
    func_0x0349d694(PTR_DAT_07e6a690);
    func_0x0349d694(PTR_DAT_07e6a698);
    func_0x0349d694(PTR_DAT_07e6a6a0);
    func_0x0349d694(PTR_DAT_07e6a6a8);
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e6a6b0);
    func_0x0349d694(PTR_DAT_07e6a6b8);
    func_0x0349d694(PTR_DAT_07e6a6c0);
    func_0x0349d694(PTR_DAT_07e6a6c8);
    func_0x0349d694(PTR_DAT_07e6a6d0);
    func_0x0349d694(PTR_DAT_07e6a6d8);
    bRam00000000083077a6 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  if (**(long **)(lVar3 + 0xb8) != 0) {
LAB_036d40c0:
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar1;
    }
    return **(undefined8 **)(lVar3 + 0xb8);
  }
  lVar3 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6a680,5);
  puVar2 = PTR_DAT_07e6a6b0;
  uVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a6b0);
  func_0x0484a580(uVar4,0,*(undefined8 *)PTR_DAT_07e6a6a0,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = FinaleSounds+Low_Make(_UNK_0159c868,*(undefined8 *)PTR_DAT_07e6a6c8,uVar4);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar3 + 0x18) != 0) {
    *(undefined8 *)(lVar3 + 0x20) = uVar4;
    func_0x0349d638((undefined8 *)(lVar3 + 0x20),uVar4);
    uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x0484a580(uVar4,0,*(undefined8 *)PTR_DAT_07e6a688,0);
    uVar4 = FinaleSounds+Low_Make(0x3fc00000,*(undefined8 *)PTR_DAT_07e6a6d0,uVar4);
    if ((*(uint *)(lVar3 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar3 + 0x28) = uVar4;
      func_0x0349d638((undefined8 *)(lVar3 + 0x28),uVar4);
      uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x0484a580(uVar4,0,*(undefined8 *)PTR_DAT_07e6a6a8,0);
      uVar4 = FinaleSounds+Low_Make(_UNK_0159da3c,*(undefined8 *)PTR_DAT_07e6a6d8,uVar4);
      if (2 < *(uint *)(lVar3 + 0x18)) {
        *(undefined8 *)(lVar3 + 0x30) = uVar4;
        func_0x0349d638((undefined8 *)(lVar3 + 0x30),uVar4);
        uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
        func_0x0484a580(uVar4,0,*(undefined8 *)PTR_DAT_07e6a690,0);
        uVar4 = FinaleSounds+Low_Make(_UNK_0159ce08,*(undefined8 *)PTR_DAT_07e6a6c0,uVar4);
        if ((*(uint *)(lVar3 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar3 + 0x38) = uVar4;
          func_0x0349d638((undefined8 *)(lVar3 + 0x38),uVar4);
          uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
          func_0x0484a580(uVar4,0,*(undefined8 *)PTR_DAT_07e6a698,0);
          uVar4 = FinaleSounds+Low_Make(_UNK_0159c9a0,*(undefined8 *)PTR_DAT_07e6a6b8,uVar4);
          if (4 < *(uint *)(lVar3 + 0x18)) {
            *(undefined8 *)(lVar3 + 0x40) = uVar4;
            func_0x0349d638();
            **(long **)(*(long *)puVar1 + 0xb8) = lVar3;
            func_0x0349d638(*(undefined8 *)(*(long *)puVar1 + 0xb8),lVar3);
            lVar3 = *(long *)puVar1;
            goto LAB_036d40c0;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## FinaleSounds+Low.Env :: private static float Env(float t, float dur, float att, float rel) { }
undefined1  [16] FinaleSounds+Low_Env(float param_1,float param_2,float param_3,float param_4)

{
  undefined *puVar1;
  float fVar2;
  float fVar4;
  undefined1 auVar3 [16];
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  
  puVar1 = PTR_DAT_07e6a678;
  if ((bRam00000000083077a7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    bRam00000000083077a7 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = NEON_fmov(0x3f800000,4);
  param_3 = param_1 / param_3;
  param_4 = (param_2 - param_1) / param_4;
  iVar7 = -(uint)(param_3 < 0.0);
  iVar8 = -(uint)(param_4 < 0.0);
  uVar5 = CONCAT44(param_4,param_3) ^
          (CONCAT44(param_4,param_3) ^ uVar5) &
          CONCAT44(-(uint)((float)(uVar5 >> 0x20) < param_4),-(uint)((float)uVar5 < param_3));
  uVar6 = NEON_fmov(0x40400000,4);
  fVar2 = (float)CONCAT13((byte)(uVar5 >> 0x18) & ~(byte)((uint)iVar7 >> 0x18),
                          CONCAT12((byte)(uVar5 >> 0x10) & ~(byte)((uint)iVar7 >> 0x10),
                                   CONCAT11((byte)(uVar5 >> 8) & ~(byte)((uint)iVar7 >> 8),
                                            (byte)uVar5 & ~(byte)iVar7)));
  fVar4 = (float)(CONCAT17((byte)(uVar5 >> 0x38) & ~(byte)((uint)iVar8 >> 0x18),
                           CONCAT16((byte)(uVar5 >> 0x30) & ~(byte)((uint)iVar8 >> 0x10),
                                    CONCAT15((byte)(uVar5 >> 0x28) & ~(byte)((uint)iVar8 >> 8),
                                             CONCAT14((byte)(uVar5 >> 0x20) & ~(byte)iVar8,fVar2))))
                 >> 0x20);
  fVar4 = fVar4 * fVar4 * ((float)((ulong)uVar6 >> 0x20) - (fVar4 + fVar4));
  auVar3._0_4_ = fVar2 * fVar2 * ((float)uVar6 - (fVar2 + fVar2)) * fVar4;
  auVar3._4_4_ = fVar4 * fVar4;
  auVar3._8_8_ = 0;
  return auVar3;
}
//## FinaleSounds+Low.Gather :: private static Single[] Gather(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FinaleSounds+Low_Gather(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  puVar9 = PTR_DAT_07e6a6f0;
  puVar8 = PTR_DAT_07e6a6e8;
  puVar7 = PTR_DAT_07e65220;
  if ((bRam00000000083077ad & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e6a6e8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6a6f0);
    bRam00000000083077ad = 1;
  }
  lVar10 = func_0x0349d784(*(undefined8 *)puVar7,param_2);
  uVar11 = func_0x0349d784(*(undefined8 *)puVar7,3);
  RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar9,0);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar8);
  FinaleSounds+Low_Low(0x44c80000,lVar12,0);
  puVar7 = PTR_DAT_07e6a678;
  fVar6 = _UNK_0159da58;
  uVar5 = _UNK_0159d8d8;
  uVar4 = _UNK_0159d148;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159cebc;
  fVar1 = _UNK_0159ce0c;
  if (0 < (int)param_2) {
    uVar13 = 0;
    do {
      fVar16 = (float)(int)uVar13 / fVar3;
      fVar18 = fVar16 / param_1;
      fVar14 = fVar18 * fVar1;
      fVar15 = 1.0;
      if (fVar14 <= 1.0) {
        fVar15 = fVar14;
      }
      fVar17 = 0.0;
      if (0.0 <= fVar14) {
        fVar17 = fVar15;
      }
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar15 = 1.0;
      if (fVar18 <= 1.0) {
        fVar15 = fVar18;
      }
      fVar14 = fVar2;
      if (0.0 <= fVar18) {
        fVar14 = fVar15 * fVar6 + fVar2;
      }
      fVar15 = (float)FinaleSounds+Low_Pad(fVar16,fVar14,uVar11);
      if (lVar12 == 0) {
LAB_036d4f90:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar14 = fVar17 * fVar17 * (3.0 - (fVar17 + fVar17));
      fVar15 = (float)FinaleSounds+Low_Run(fVar14 * fVar14 * fVar15,lVar12,0);
      fVar14 = (float)FinaleSounds+Low_Env(fVar16,param_1,uVar4,uVar5);
      if (lVar10 == 0) goto LAB_036d4f90;
      if (*(uint *)(lVar10 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar10 + 0x20 + uVar13 * 4) = fVar15 * fVar14;
      uVar13 = uVar13 + 1;
    } while (param_2 != uVar13);
  }
  return lVar10;
}
//## FinaleSounds+Low.Lock :: private static Single[] Lock(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FinaleSounds+Low_Lock(undefined4 param_1,uint param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined *puVar13;
  undefined *puVar14;
  bool bVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  
  puVar14 = PTR_DAT_07e6a6e8;
  puVar13 = PTR_DAT_07e65220;
  if ((bRam00000000083077ae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e6a6e8);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077ae = 1;
  }
  lVar16 = func_0x0349d784(*(undefined8 *)puVar13,param_2);
  lVar17 = func_0x0349d930(*(undefined8 *)puVar14);
  FinaleSounds+Low_Low(0x44af0000,lVar17,0);
  lVar18 = func_0x0349d930(*(undefined8 *)puVar14);
  FinaleSounds+Low_Low(0x435c0000,lVar18,0);
  lVar19 = func_0x0349d784(*(undefined8 *)puVar13,2);
  if (lVar19 == 0) {
LAB_036d5384:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(int *)(lVar19 + 0x18) != 0) &&
     (*(undefined4 *)(lVar19 + 0x20) = 0x43c40000, *(int *)(lVar19 + 0x18) != 1)) {
    uVar20 = *(undefined8 *)puVar13;
    *(undefined4 *)(lVar19 + 0x24) = 0x4402d000;
    lVar21 = func_0x0349d784(uVar20,2);
    if (lVar21 == 0) goto LAB_036d5384;
    if ((*(int *)(lVar21 + 0x18) != 0) &&
       (*(undefined4 *)(lVar21 + 0x20) = 0x3d4ccccd, *(int *)(lVar21 + 0x18) != 1)) {
      *(undefined4 *)(lVar21 + 0x24) = 0x3e23d70a;
      puVar13 = PTR_DAT_07e6a678;
      fVar12 = _UNK_0159db98;
      fVar11 = _UNK_0159d78c;
      uVar10 = _UNK_0159d278;
      fVar9 = _UNK_0159d00c;
      fVar8 = _UNK_0159ce08;
      fVar7 = _UNK_0159ce04;
      uVar6 = _UNK_0159cce8;
      uVar5 = _UNK_0159ccd4;
      uVar4 = _UNK_0159c99c;
      fVar3 = _UNK_0159c990;
      fVar2 = _UNK_0159c860;
      if (0 < (int)param_2) {
        fVar30 = 0.0;
        uVar24 = 0;
        do {
          fVar32 = (float)(int)uVar24 / fVar9;
          fVar25 = (float)func_0x07a3c3e0(fVar32 * -25.0);
          fVar30 = fVar30 + ((fVar25 * 25.0 + 70.0) * fVar2) / fVar9;
          fVar25 = (float)func_0x07a3c340(fVar30);
          if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
            func_0x0349d814();
          }
          FinaleSounds+Low_N();
          if (lVar18 == 0) goto LAB_036d5384;
          fVar26 = (float)FinaleSounds+Low_Run(lVar18,0);
          fVar29 = 0.0;
          fVar28 = fVar32 / fVar12;
          fVar27 = 1.0;
          if (fVar28 <= 1.0) {
            fVar27 = fVar28;
          }
          fVar33 = 0.0;
          if (0.0 <= fVar28) {
            fVar33 = fVar27;
          }
          fVar27 = (float)func_0x07a3c3e0(fVar32 * -14.0);
          if (0 < (int)*(ulong *)(lVar19 + 0x18)) {
            fVar29 = 0.0;
            uVar23 = 0;
            uVar22 = *(ulong *)(lVar19 + 0x18) & 0xffffffff;
            do {
              if ((*(uint *)(lVar21 + 0x18) <= uVar23) || (uVar22 <= uVar23)) goto LAB_036d5380;
              fVar28 = *(float *)(lVar21 + 0x20 + uVar23 * 4);
              uVar31 = *(undefined4 *)(lVar19 + 0x20 + uVar23 * 4);
              if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar28 = (float)FinaleSounds+Low_Wood(fVar32 - fVar28,uVar31,uVar6,uVar10);
              bVar15 = uVar23 == 1;
              uVar23 = uVar23 + 1;
              uVar22 = (ulong)*(uint *)(lVar19 + 0x18);
              fVar29 = fVar29 + *(float *)(&UNK_015a3980 + (ulong)bVar15 * 4) * fVar28;
            } while ((long)uVar23 < (long)(int)*(uint *)(lVar19 + 0x18));
          }
          if (lVar17 == 0) goto LAB_036d5384;
          fVar25 = (float)FinaleSounds+Low_Run(fVar27 * fVar33 * fVar33 * (3.0 - (fVar33 + fVar33)) *
                                                (fVar25 * fVar3 + fVar26 * fVar8) * fVar7,lVar17,0);
          if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar32 = (float)FinaleSounds+Low_Env(fVar32,param_1,uVar4,uVar5);
          if (lVar16 == 0) goto LAB_036d5384;
          if (*(uint *)(lVar16 + 0x18) <= uVar24) goto LAB_036d5380;
          lVar1 = uVar24 * 4;
          uVar24 = uVar24 + 1;
          *(float *)(lVar16 + lVar1 + 0x20) = (fVar29 * fVar11 + fVar25) * fVar32;
        } while (uVar24 != param_2);
      }
      return lVar16;
    }
  }
LAB_036d5380:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## FinaleSounds+Low.Make :: private static AudioClip Make(string name, float dur, Func<Int32, Single, Single[]> f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FinaleSounds+Low_Make(float param_1,undefined8 param_2,long param_3)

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
        if (uVar8 == 0) goto LAB_036d4254;
        uVar6 = uVar6 - 1;
        uVar8 = uVar8 - 1;
        if (fVar10 <= ABS(*pfVar7)) {
          fVar10 = ABS(*pfVar7);
        }
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
    if (0 < (int)uVar1) {
      pfVar7 = (float *)(lVar2 + 0x20);
      uVar8 = uVar9;
      do {
        if (uVar4 == 0) {
LAB_036d4254:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar8 = uVar8 - 1;
        uVar4 = uVar4 - 1;
        *pfVar7 = (0.5 / fVar10) * *pfVar7;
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
//## FinaleSounds+Low.N :: private static float N() { }
float FinaleSounds+Low_N(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  double dVar4;
  
  puVar1 = PTR_DAT_07e6a678;
  if ((bRam00000000083077a4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    bRam00000000083077a4 = 1;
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
//## FinaleSounds+Low.Pad :: private static float Pad(float t, Single[] notes, float glide) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FinaleSounds+Low_Pad(float param_1,float param_2,long param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar5 = _UNK_0159d8d8;
  fVar4 = _UNK_0159cce4;
  fVar3 = _UNK_0159c99c;
  fVar2 = _UNK_0159c998;
  fVar1 = _UNK_0159c860;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar8 = *(ulong *)(param_3 + 0x18);
  uVar7 = (uint)uVar8;
  if ((int)uVar7 < 1) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = 0.0;
    uVar9 = 0;
    do {
      if ((uVar8 & 0xffffffff) == uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar13 = *(float *)(param_3 + 0x20 + uVar9 * 4);
      fVar10 = (float)func_0x07a3c340(((float)(int)uVar9 + fVar2) * param_1);
      fVar10 = (fVar10 * fVar3 + 1.0) * fVar13 * fVar1 * param_2 * param_1;
      fVar13 = (float)func_0x07a3c340(fVar10);
      fVar11 = (float)func_0x07a3c340(fVar10 + fVar10);
      bVar6 = uVar9 != 0;
      uVar9 = uVar9 + 1;
      fVar10 = 0.5;
      if (bVar6) {
        fVar10 = fVar4;
      }
      fVar12 = fVar12 + fVar10 * (fVar13 + fVar11 * fVar5);
    } while ((uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) != uVar9);
  }
  return fVar12;
}
//## FinaleSounds+Low.S :: private static float S(float x) { }
float FinaleSounds+Low_S(float param_1)

{
  return param_1 * param_1 * (3.0 - (param_1 + param_1));
}
//## FinaleSounds+Low.Swell :: private static Single[] Swell(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FinaleSounds+Low_Swell(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  
  puVar9 = PTR_DAT_07e6a6e8;
  puVar8 = PTR_DAT_07e6a6e0;
  puVar7 = PTR_DAT_07e65220;
  if ((bRam00000000083077aa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e6a6e8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6a6e0);
    bRam00000000083077aa = 1;
  }
  lVar10 = func_0x0349d784(*(undefined8 *)puVar7,param_2);
  uVar11 = func_0x0349d784(*(undefined8 *)puVar7,4);
  RuntimeHelpers_InitializeArray(uVar11,*(undefined8 *)puVar8,0);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar9);
  FinaleSounds+Low_Low(0x44e10000,lVar12,0);
  puVar7 = PTR_DAT_07e6a678;
  fVar6 = _UNK_0159d59c;
  fVar5 = _UNK_0159d00c;
  uVar4 = _UNK_0159ce0c;
  uVar3 = _UNK_0159ccd4;
  fVar2 = _UNK_0159ca60;
  fVar1 = _UNK_0159ca5c;
  if (0 < (int)param_2) {
    uVar13 = 0;
    do {
      fVar18 = (float)(int)uVar13 / fVar5;
      fVar14 = (fVar18 / param_1) * fVar6;
      fVar15 = 1.0;
      if (fVar14 <= 1.0) {
        fVar15 = fVar14;
      }
      fVar17 = 0.0;
      if (0.0 <= fVar14) {
        fVar17 = fVar15;
      }
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar14 = fVar17 * fVar17 * (3.0 - (fVar17 + fVar17));
      fVar15 = 1.0;
      if (fVar14 <= 1.0) {
        fVar15 = fVar14;
      }
      fVar17 = fVar2;
      if (0.0 <= fVar14) {
        fVar17 = fVar15 * fVar1 + fVar2;
      }
      fVar15 = (float)FinaleSounds+Low_Pad(fVar18,fVar17,uVar11);
      fVar14 = (float)FinaleSounds+Low_Env(fVar18,param_1,uVar4,uVar3);
      if ((lVar12 == 0) || (uVar16 = FinaleSounds+Low_Run(fVar15 * fVar14,lVar12,0), lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar10 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined4 *)(lVar10 + 0x20 + uVar13 * 4) = uVar16;
      uVar13 = uVar13 + 1;
    } while (param_2 != uVar13);
  }
  return lVar10;
}
//## FinaleSounds+Low.Tink :: private static Single[] Tink(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FinaleSounds+Low_Tink(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  
  puVar6 = PTR_DAT_07e6a6e8;
  puVar5 = PTR_DAT_07e65220;
  if ((bRam00000000083077ac & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    func_0x0349d694(PTR_DAT_07e6a6e8);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077ac = 1;
  }
  lVar7 = func_0x0349d784(*(undefined8 *)puVar5,param_2);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  FinaleSounds+Low_Low(_UNK_0159d3f0,lVar8,0);
  puVar5 = PTR_DAT_07e6a678;
  uVar4 = _UNK_0159d794;
  uVar3 = _UNK_0159d4e8;
  fVar2 = _UNK_0159d00c;
  uVar1 = _UNK_0159c99c;
  if (0 < (int)param_2) {
    uVar9 = 0;
    do {
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar11 = (float)(int)uVar9 / fVar2;
      FinaleSounds+Low_Wood(fVar11,0x44250000,0x41b00000,uVar4);
      if (lVar8 == 0) {
LAB_036d4d60:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      fVar10 = (float)FinaleSounds+Low_Run(lVar8,0);
      fVar11 = (float)FinaleSounds+Low_Env(fVar11,param_1,uVar1,uVar3);
      if (lVar7 == 0) goto LAB_036d4d60;
      if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(float *)(lVar7 + 0x20 + uVar9 * 4) = fVar10 * fVar11;
      uVar9 = uVar9 + 1;
    } while (param_2 != uVar9);
  }
  return lVar7;
}
//## FinaleSounds+Low.U :: private static float U() { }
float FinaleSounds+Low_U(void)

{
  double dVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_07e6a678;
  if ((bRam00000000083077a5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    bRam00000000083077a5 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  plVar4 = *(long **)(*(long *)(lVar3 + 0xb8) + 8);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  dVar1 = (double)(**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
  return (float)dVar1;
}
//## FinaleSounds+Low.Wood :: private static float Wood(float t, float f, float decay, float att = 0.006) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FinaleSounds+Low_Wood(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((bRam00000000083077a9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a678);
    bRam00000000083077a9 = 1;
  }
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    param_4 = param_1 / param_4;
    fVar1 = 1.0;
    if (param_4 <= 1.0) {
      fVar1 = param_4;
    }
    fVar5 = 0.0;
    if (0.0 <= param_4) {
      fVar5 = fVar1;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6a678 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar1 = (float)func_0x07a3c3e0(-(param_1 * param_3));
    fVar4 = param_2 * _UNK_0159c860 * param_1;
    fVar2 = (float)func_0x07a3c340(fVar4);
    fVar4 = (float)func_0x07a3c340(fVar4 * _UNK_0159d5c0);
    fVar3 = (float)func_0x07a3c3e0(-(param_1 * param_3) * 2.5);
    fVar1 = (fVar2 + fVar3 * fVar4 * _UNK_0159ceb8) *
            fVar1 * fVar5 * fVar5 * (3.0 - (fVar5 + fVar5));
  }
  return fVar1;
}
