//## FitSounds+<>c__DisplayClass14_0.FitSounds :: private static FitSounds() { }
/* WARNING: Possible PIC construction at 0x036d7628: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036d7648: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036d7668: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036d7688: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036d76a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036d76c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036d76e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036d76cc) */
/* WARNING: Removing unreachable block (ram,0x036d76ac) */
/* WARNING: Removing unreachable block (ram,0x036d768c) */
/* WARNING: Removing unreachable block (ram,0x036d766c) */
/* WARNING: Removing unreachable block (ram,0x036d764c) */
/* WARNING: Removing unreachable block (ram,0x036d762c) */
/* WARNING: Removing unreachable block (ram,0x036d76ec) */

void FitSounds+<>c__DisplayClass14_0_FitSounds(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar2 = PTR_DAT_07e6a6f8;
  puVar1 = PTR_DAT_07e66ad8;
  if ((bRam00000000083077bc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    func_0x0349d694(PTR_DAT_07e66ad8);
    func_0x0349d694(PTR_DAT_07e6a808);
    func_0x0349d694(PTR_DAT_07e6a7f8);
    func_0x0349d694(PTR_DAT_07e6a7e8);
    func_0x0349d694(PTR_DAT_07e6a800);
    func_0x0349d694(PTR_DAT_07e6a7d8);
    func_0x0349d694(PTR_DAT_07e6a7e0);
    func_0x0349d694(PTR_DAT_07e6a7f0);
    bRam00000000083077bc = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  Random_Random(uVar3,0xb,0);
  puVar4 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
  *puVar4 = uVar3;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                    ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## FitSounds+<>c__DisplayClass14_0.<Of>g__Has|14_0 :: internal static bool <Of>g__Has|14_0(Regex w, ref <>c__DisplayClass14_0 unnamed_param_1) { }
bool FitSounds+<>c__DisplayClass14_0_<Of>g__Has|14_0(long param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *param_2;
  if (lVar3 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740,0,0);
    uVar1 = func_0x0349d930();
    uVar2 = func_0x0349d6a8(PTR_DAT_07e8a1f0);
    ArgumentNullException_ArgumentNullException(uVar1,uVar2,0);
    uVar2 = func_0x0349d6a8(PTR_DAT_07ee0410);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar1,uVar2);
  }
  if ((*(byte *)(param_1 + 0x20) >> 6 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(lVar3 + 0x10);
  }
  if (lVar3 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740,0,uVar4);
    uVar1 = func_0x0349d930();
    uVar2 = func_0x0349d6a8(PTR_DAT_07e8a1f0);
    ArgumentNullException_ArgumentNullException(uVar1,uVar2,0);
    uVar2 = func_0x0349d6a8(PTR_DAT_07ee0418);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar1,uVar2);
  }
  lVar3 = Regex+CachedCodeEntryKey_Run(param_1,1,0xffffffff,lVar3,0,*(undefined4 *)(lVar3 + 0x10),uVar4);
  return lVar3 == 0;
}
//## FitSounds+<>c__DisplayClass14_0.Board :: private static Single[] Board(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Board(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  puVar6 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077ba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077ba = 1;
  }
  puVar5 = PTR_DAT_07e65220;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar7 = FitSounds+<>c__DisplayClass14_0_Click(0x45610000,0x3fc00000,0x44020000,0,param_1);
  lVar8 = FitSounds+<>c__DisplayClass14_0_Click(_UNK_0159d718,0x40000000,0x442f0000,_UNK_0159dba0,param_1);
  lVar9 = func_0x0349d784(*(undefined8 *)puVar5,param_1);
  fVar4 = _UNK_0159daf4;
  fVar3 = _UNK_0159d994;
  fVar2 = _UNK_0159d08c;
  fVar1 = _UNK_0159d00c;
  if (0 < (int)param_1) {
    if (lVar7 == 0) {
LAB_036d7374:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar10 = 0;
    do {
      if (*(uint *)(lVar7 + 0x18) <= uVar10) {
LAB_036d7370:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (lVar8 == 0) goto LAB_036d7374;
      if (*(uint *)(lVar8 + 0x18) <= uVar10) goto LAB_036d7370;
      fVar12 = *(float *)(lVar7 + 0x20 + uVar10 * 4);
      fVar13 = *(float *)(lVar8 + 0x20 + uVar10 * 4);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar9 == 0) goto LAB_036d7374;
      if (*(uint *)(lVar9 + 0x18) <= uVar10) goto LAB_036d7370;
      fVar14 = (float)(int)uVar10 / fVar1;
      fVar11 = (float)func_0x07a3c340(fVar14 * fVar4);
      fVar14 = (float)func_0x07a3c3e0(fVar14 * -60.0);
      *(float *)(lVar9 + 0x20 + uVar10 * 4) = fVar11 * fVar14 * fVar2 + fVar12 + fVar13 * fVar3;
      uVar10 = uVar10 + 1;
    } while (param_1 != uVar10);
  }
  return lVar9;
}
//## FitSounds+<>c__DisplayClass14_0.Cell :: private static Single[] Cell(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Cell(uint param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  puVar8 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077bb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    bRam00000000083077bb = 1;
  }
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar9 = FitSounds+<>c__DisplayClass14_0_Click(0x45160000,_UNK_0159d820,0x43960000,0,param_1);
  fVar7 = _UNK_0159d78c;
  fVar6 = _UNK_0159d468;
  fVar5 = _UNK_0159d00c;
  fVar4 = _UNK_0159cd68;
  fVar3 = _UNK_0159c878;
  fVar2 = _UNK_0159c860;
  if (0 < (int)param_1) {
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar1 = *(uint *)(lVar9 + 0x18);
    uVar10 = 0;
    do {
      if (uVar1 == uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar13 = (float)(int)uVar10 / fVar5;
      fVar11 = (float)func_0x07a3c3e0(fVar13 * -18.0);
      fVar14 = *(float *)(lVar9 + 0x20 + uVar10 * 4);
      fVar11 = (float)func_0x07a3c340(fVar13 * (fVar11 * 160.0 + 520.0) * fVar2);
      fVar12 = (float)func_0x07a3c3e0(fVar13 * -16.0);
      fVar13 = (float)func_0x07a3c340(fVar13 * fVar3);
      *(float *)(lVar9 + 0x20 + uVar10 * 4) =
           (fVar13 * fVar7 + 1.0) * fVar12 * fVar11 * fVar6 + fVar14 * fVar4;
      uVar10 = uVar10 + 1;
    } while (param_1 != uVar10);
  }
  return lVar9;
}
//## FitSounds+<>c__DisplayClass14_0.Click :: private static Single[] Click(int n, float f, float q, float decay, float delay = 0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Click(float param_1,float param_2,float param_3,float param_4,uint param_5)

{
  float fVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_78;
  float fStack_74;
  
  puVar2 = PTR_DAT_07e65220;
  if ((bRam00000000083077b5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam00000000083077b5 = 1;
  }
  lVar3 = func_0x0349d784(*(undefined8 *)puVar2,param_5);
  fVar1 = _UNK_0159d00c;
  func_0x07a3c330((param_1 * _UNK_0159c860) / _UNK_0159d00c,&fStack_74,&fStack_78);
  puVar2 = PTR_DAT_07e6a6f8;
  if (0 < (int)param_5) {
    uVar4 = 0;
    fVar5 = fStack_74 / (param_2 + param_2);
    fVar10 = fVar5 + 1.0;
    fVar12 = 0.0;
    fVar11 = 0.0;
    fVar6 = 0.0;
    fVar9 = 0.0;
    do {
      fVar8 = 0.0;
      fVar13 = (float)(int)uVar4 / fVar1 - param_4;
      if (0.0 <= fVar13) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar7 = (float)FitSounds+<>c__DisplayClass14_0_N();
        fVar8 = (float)func_0x07a3c3e0(-(fVar13 * param_3));
        fVar8 = fVar8 * fVar7;
      }
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar13 = ((-fVar5 / fVar10) * fVar12 + (fVar5 / fVar10) * fVar8 +
               ((fStack_78 + fStack_78) / fVar10) * fVar9) - ((1.0 - fVar5) / fVar10) * fVar11;
      *(float *)(lVar3 + 0x20 + uVar4 * 4) = fVar13;
      uVar4 = uVar4 + 1;
      fVar12 = fVar6;
      fVar11 = fVar9;
      fVar6 = fVar8;
      fVar9 = fVar13;
    } while (param_5 != uVar4);
  }
  return lVar3;
}
//## FitSounds+<>c__DisplayClass14_0.Ensure :: public static void Ensure() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FitSounds+<>c__DisplayClass14_0_Ensure(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077b2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a700);
    func_0x0349d694(PTR_DAT_07e6a708);
    func_0x0349d694(PTR_DAT_07e6a710);
    func_0x0349d694(PTR_DAT_07e6a718);
    func_0x0349d694(PTR_DAT_07e6a720);
    func_0x0349d694(PTR_DAT_07e6a728);
    func_0x0349d694(PTR_DAT_07e6a730);
    func_0x0349d694(PTR_DAT_07e6a738);
    func_0x0349d694(PTR_DAT_07e6a740);
    func_0x0349d694(PTR_DAT_07e6a6f8);
    func_0x0349d694(PTR_DAT_07e6a6b0);
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6a748);
    func_0x0349d694(PTR_DAT_07e6a750);
    func_0x0349d694(PTR_DAT_07e6a758);
    func_0x0349d694(PTR_DAT_07e6a760);
    func_0x0349d694(PTR_DAT_07e6a768);
    func_0x0349d694(PTR_DAT_07e6a770);
    func_0x0349d694(PTR_DAT_07e6a778);
    func_0x0349d694(PTR_DAT_07e6a780);
    func_0x0349d694(PTR_DAT_07e6a788);
    func_0x0349d694(PTR_DAT_07e6a790);
    bRam00000000083077b2 = 1;
  }
  lVar5 = *(long *)puVar2;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  if (**(long **)(lVar5 + 0xb8) == 0) {
    lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a760);
    func_0x04d02684(lVar5,*(undefined8 *)PTR_DAT_07e6a758);
    puVar3 = PTR_DAT_07e6a6b0;
    uVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6a6b0);
    func_0x0484a580(uVar6,0,*(undefined8 *)PTR_DAT_07e6a730,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = FitSounds+<>c__DisplayClass14_0_Make(_UNK_0159d1dc,*(undefined8 *)PTR_DAT_07e6a788,uVar6);
    puVar4 = PTR_DAT_07e6a748;
    if (lVar5 == 0) goto LAB_036d5c18;
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)PTR_DAT_07e6a748;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_036d5c18;
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar6;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
      ;
    }
    uVar6 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0484a580(uVar6,0,*(undefined8 *)PTR_DAT_07e6a740,0);
    uVar6 = FitSounds+<>c__DisplayClass14_0_Make(_UNK_0159d148,*(undefined8 *)PTR_DAT_07e6a790,uVar6);
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)puVar4;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_036d5c18;
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar6;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
      ;
    }
    uVar6 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0484a580(uVar6,0,*(undefined8 *)PTR_DAT_07e6a728,0);
    uVar6 = FitSounds+<>c__DisplayClass14_0_Make(0x3f000000,*(undefined8 *)PTR_DAT_07e6a778,uVar6);
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)puVar4;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_036d5c18;
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar6;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
      ;
    }
    uVar6 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0484a580(uVar6,0,*(undefined8 *)PTR_DAT_07e6a738,0);
    uVar6 = FitSounds+<>c__DisplayClass14_0_Make(_UNK_0159d8d8,*(undefined8 *)PTR_DAT_07e6a768,uVar6);
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)puVar4;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_036d5c18;
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar6;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
      ;
    }
    uVar6 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0484a580(uVar6,0,*(undefined8 *)PTR_DAT_07e6a718,0);
    uVar6 = FitSounds+<>c__DisplayClass14_0_Make(_UNK_0159cec0,*(undefined8 *)PTR_DAT_07e6a780,uVar6);
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)puVar4;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_036d5c18;
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar6;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
      ;
    }
    uVar6 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0484a580(uVar6,0,*(undefined8 *)PTR_DAT_07e6a720,0);
    uVar6 = FitSounds+<>c__DisplayClass14_0_Make(_UNK_0159d668,*(undefined8 *)PTR_DAT_07e6a770,uVar6);
    lVar8 = *(long *)(lVar5 + 0x10);
    lVar9 = *(long *)puVar4;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_036d5c18;
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar6;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar5,uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
      ;
    }
    **(long **)(*(long *)puVar2 + 0xb8) = lVar5;
    func_0x0349d638(*(undefined8 *)(*(long *)puVar2 + 0xb8),lVar5);
    lVar5 = *(long *)puVar2;
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  puVar4 = PTR_DAT_07e6a708;
  puVar3 = PTR_DAT_07e6a700;
  puVar2 = PTR_DAT_07e65720;
  if (**(long **)(lVar5 + 0xb8) != 0) {
    func_0x04d03ae0(&uStack_48,**(long **)(lVar5 + 0xb8),*(undefined8 *)PTR_DAT_07e6a750);
    while (uVar7 = func_0x0612bba4(&uStack_48,*(undefined8 *)puVar4), uVar6 = uStack_38,
          (uVar7 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      GameAudio+Runner_Add(uVar6);
    }
    func_0x0612bba0(&uStack_48,*(undefined8 *)puVar3);
    return;
  }
LAB_036d5c18:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## FitSounds+<>c__DisplayClass14_0.Glass :: private static Single[] Glass(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Glass(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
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
  
  puVar9 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077b8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    bRam00000000083077b8 = 1;
  }
  if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar10 = FitSounds+<>c__DisplayClass14_0_Click(_UNK_0159d718,0x40200000,0x43fa0000,0,param_1);
  fVar8 = _UNK_0159db8c;
  fVar7 = _UNK_0159d8d8;
  fVar6 = _UNK_0159d674;
  fVar5 = _UNK_0159d468;
  fVar4 = _UNK_0159d3f4;
  fVar3 = _UNK_0159d0b8;
  fVar2 = _UNK_0159d00c;
  fVar1 = _UNK_0159ceb8;
  if (0 < (int)param_1) {
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar12 = (ulong)*(uint *)(lVar10 + 0x18);
    uVar11 = 0;
    do {
      if (uVar12 <= uVar11) {
LAB_036d7000:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar21 = *(float *)(lVar10 + 0x20 + uVar11 * 4);
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
        uVar12 = (ulong)*(uint *)(lVar10 + 0x18);
      }
      if (uVar12 <= uVar11) goto LAB_036d7000;
      fVar22 = (float)(int)uVar11 / fVar2;
      fVar13 = (float)func_0x07a3c340(fVar22 * fVar6);
      fVar14 = (float)func_0x07a3c3e0(fVar22 * -9.0);
      fVar15 = (float)func_0x07a3c340(fVar22 * fVar4);
      fVar16 = (float)func_0x07a3c3e0(fVar22 * -13.0);
      fVar17 = (float)func_0x07a3c340(fVar22 * fVar3);
      fVar18 = (float)func_0x07a3c3e0(fVar22 * -16.0);
      fVar22 = fVar22 / fVar8;
      fVar20 = 1.0;
      if (fVar22 <= 1.0) {
        fVar20 = fVar22;
      }
      fVar19 = 0.0;
      if (0.0 <= fVar22) {
        fVar19 = fVar20;
      }
      *(float *)(lVar10 + 0x20 + uVar11 * 4) =
           fVar19 * (fVar17 * fVar18 * fVar1 + fVar13 * fVar14 * fVar5 + fVar15 * fVar16 * fVar7) +
           fVar21 * 0.5;
      uVar11 = uVar11 + 1;
    } while (param_1 != uVar11);
  }
  return lVar10;
}
//## FitSounds+<>c__DisplayClass14_0.Make :: private static AudioClip Make(string name, float dur, Func<Int32, Single, Single[]> f) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Make(float param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  float *pfVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar2 = _UNK_0159d00c;
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar1 = 0x80000000;
  if ((float)(int)(param_1 * fVar2) != INFINITY) {
    uVar1 = (int)(param_1 * fVar2);
  }
  uVar11 = (ulong)uVar1;
  if (param_3 != 0) {
    lVar4 = (**(code **)(param_3 + 0x18))
                      (param_1,*(undefined8 *)(param_3 + 0x40),uVar11,
                       *(undefined8 *)(param_3 + 0x28));
    fVar3 = _UNK_0159d278;
    fVar2 = _UNK_0159cf74;
    if (lVar4 != 0) {
      uVar7 = (uint)*(ulong *)(lVar4 + 0x18);
      uVar6 = *(ulong *)(lVar4 + 0x18) & 0xffffffff;
      fVar12 = _UNK_0159d9a0;
      if (0 < (int)uVar7) {
        uVar8 = (ulong)(uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU));
        pfVar9 = (float *)(lVar4 + 0x20);
        uVar10 = uVar6;
        do {
          if (uVar10 == 0) goto LAB_036d5e18;
          uVar8 = uVar8 - 1;
          uVar10 = uVar10 - 1;
          if (fVar12 <= ABS(*pfVar9)) {
            fVar12 = ABS(*pfVar9);
          }
          pfVar9 = pfVar9 + 1;
        } while (uVar8 != 0);
      }
      if (0 < (int)uVar1) {
        uVar10 = 0;
        fVar12 = _UNK_0159da40 / fVar12;
        do {
          if (uVar6 == uVar10) {
LAB_036d5e18:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          fVar13 = (param_1 + (float)(int)uVar10 / fVar2) / fVar3;
          fVar15 = 1.0;
          if (fVar13 <= 1.0) {
            fVar15 = fVar13;
          }
          fVar14 = 0.0;
          if (0.0 <= fVar13) {
            fVar14 = fVar15;
          }
          *(float *)(lVar4 + 0x20 + uVar10 * 4) =
               fVar12 * fVar14 * *(float *)(lVar4 + 0x20 + uVar10 * 4);
          uVar10 = uVar10 + 1;
        } while (uVar11 != uVar10);
      }
      lVar5 = AudioClip+PCMSetPositionCallback_Create(param_2,uVar11,1,0xac44,0,0);
      if (lVar5 != 0) {
        AudioClip+PCMSetPositionCallback_SetData(lVar5,lVar4,0,0);
        return lVar5;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## FitSounds+<>c__DisplayClass14_0.Metal :: private static Single[] Metal(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Metal(uint param_1)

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
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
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
  float fVar26;
  float fVar27;
  
  puVar12 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077b6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    bRam00000000083077b6 = 1;
  }
  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar13 = FitSounds+<>c__DisplayClass14_0_Click(0x45480000,_UNK_0159d59c,0x43820000,0,param_1);
  fVar11 = _UNK_0159dc30;
  fVar10 = _UNK_0159d9a8;
  fVar9 = _UNK_0159d8d8;
  fVar8 = _UNK_0159d468;
  fVar7 = _UNK_0159d00c;
  fVar6 = _UNK_0159ceb8;
  fVar5 = _UNK_0159ce0c;
  fVar4 = _UNK_0159cd84;
  fVar3 = _UNK_0159c9a8;
  fVar2 = _UNK_0159c99c;
  fVar1 = _UNK_0159c874;
  if (0 < (int)param_1) {
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar15 = (ulong)*(uint *)(lVar13 + 0x18);
    uVar14 = 0;
    do {
      if (uVar15 <= uVar14) {
LAB_036d6bd0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar26 = *(float *)(lVar13 + 0x20 + uVar14 * 4);
      if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
        func_0x0349d814();
        uVar15 = (ulong)*(uint *)(lVar13 + 0x18);
      }
      if (uVar15 <= uVar14) goto LAB_036d6bd0;
      fVar27 = (float)(int)uVar14 / fVar7;
      fVar16 = (float)func_0x07a3c340(fVar27 * fVar10);
      fVar17 = (float)func_0x07a3c3e0(fVar27 * -11.0);
      fVar18 = (float)func_0x07a3c340(fVar27 * fVar3);
      fVar19 = (float)func_0x07a3c3e0(fVar27 * -15.0);
      fVar20 = (float)func_0x07a3c340(fVar27 * fVar1);
      fVar21 = (float)func_0x07a3c3e0(fVar27 * -22.0);
      fVar22 = (float)func_0x07a3c340(fVar27 * fVar4);
      fVar23 = (float)func_0x07a3c3e0(fVar27 * -18.0);
      fVar27 = fVar27 / fVar2;
      fVar25 = 1.0;
      if (fVar27 <= 1.0) {
        fVar25 = fVar27;
      }
      fVar24 = 0.0;
      if (0.0 <= fVar27) {
        fVar24 = fVar25;
      }
      *(float *)(lVar13 + 0x20 + uVar14 * 4) =
           fVar24 * (fVar22 * fVar23 * fVar9 +
                    fVar20 * fVar21 * fVar6 + fVar16 * fVar17 * fVar8 + fVar18 * fVar19 * fVar11) +
           fVar26 * fVar5;
      uVar14 = uVar14 + 1;
    } while (param_1 != uVar14);
  }
  return lVar13;
}
//## FitSounds+<>c__DisplayClass14_0.N :: private static float N() { }
float FitSounds+<>c__DisplayClass14_0_N(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  double dVar4;
  
  puVar1 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077b1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    bRam00000000083077b1 = 1;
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
//## FitSounds+<>c__DisplayClass14_0.Of :: public static string Of(Part p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FitSounds+<>c__DisplayClass14_0_Of(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  bool bVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  float fVar26;
  undefined1 auStack_b0 [12];
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 uStack_98;
  
  puVar4 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077b4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a7c8);
    func_0x0349d694(PTR_DAT_07e6a6f8);
    func_0x0349d694(PTR_DAT_07e66e80);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e653a8);
    func_0x0349d694(PTR_DAT_07e6a768);
    func_0x0349d694(PTR_DAT_07e6a770);
    func_0x0349d694(PTR_DAT_07e6a778);
    func_0x0349d694(PTR_DAT_07e6a780);
    func_0x0349d694(PTR_DAT_07e6a788);
    func_0x0349d694(PTR_DAT_07e6a7d0);
    func_0x0349d694(PTR_DAT_07e6a790);
    bRam00000000083077b4 = 1;
  }
  uStack_98 = 0;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  FitSounds+<>c__DisplayClass14_0_Ensure();
  puVar2 = PTR_DAT_07e653a8;
  if (param_1 == 0) goto LAB_036d6724;
  if (*(long *)(param_1 + 0x18) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x18);
  }
  uVar12 = *(undefined8 *)PTR_DAT_07e653a8;
  uVar6 = Part_24(param_1,0);
  lVar7 = String+ProbabilisticMap_Concat(uVar14,*(undefined8 *)puVar2,uVar6,0);
  if (lVar7 == 0) goto LAB_036d6724;
  uVar14 = String+ProbabilisticMap_ToLowerInvariant(lVar7,0);
  uStack_98 = String+ProbabilisticMap_Concat(uVar12,uVar14,0);
  func_0x0349d638(&uStack_98,uStack_98);
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
  if (lVar7 == 0) goto LAB_036d6724;
  uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
  if ((uVar8 & 1) != 0) {
    lVar7 = *(long *)puVar4;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar4;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
    if (lVar7 == 0) goto LAB_036d6724;
    uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
    if ((uVar8 & 1) == 0) {
      puVar16 = (undefined8 *)PTR_DAT_07e6a770;
      goto LAB_036d66f0;
    }
  }
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x38);
  if (lVar7 == 0) goto LAB_036d6724;
  uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
  puVar16 = (undefined8 *)PTR_DAT_07e6a788;
  if ((uVar8 & 1) != 0) goto LAB_036d66f0;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
  if (lVar7 == 0) goto LAB_036d6724;
  uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
  if ((uVar8 & 1) != 0) {
    puVar16 = (undefined8 *)PTR_DAT_07e6a780;
    goto LAB_036d66f0;
  }
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
  if (lVar7 == 0) goto LAB_036d6724;
  uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
  if ((uVar8 & 1) != 0) {
    puVar16 = (undefined8 *)PTR_DAT_07e6a768;
    goto LAB_036d66f0;
  }
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
  if (lVar7 == 0) goto LAB_036d6724;
  uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
  if ((uVar8 & 1) != 0) {
    puVar16 = (undefined8 *)PTR_DAT_07e6a790;
    goto LAB_036d66f0;
  }
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
  if (lVar7 == 0) goto LAB_036d6724;
  uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
  if ((uVar8 & 1) != 0) {
    lVar7 = *(long *)puVar4;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar4;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x40);
    if (lVar7 == 0) goto LAB_036d6724;
    uVar8 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
    if ((uVar8 & 1) == 0) {
      puVar16 = (undefined8 *)PTR_DAT_07e6a7d0;
      goto LAB_036d66f0;
    }
  }
  puVar2 = PTR_DAT_07e639f0;
  uVar14 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar14,0);
  if ((uVar8 & 1) == 0) {
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar24 = NAN;
    bVar11 = false;
LAB_036d6640:
    lVar7 = *(long *)puVar4;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar4;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x40);
    if (lVar7 == 0) {
LAB_036d6724:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    bVar5 = Regex+CachedCodeEntryKey_IsMatch(lVar7,uStack_98,0);
    if (((bVar11 & bVar5) != 1) || (fVar24 <= _UNK_0159d08c)) {
      if ((bVar11 & _UNK_0159d994 < fVar22 / fVar23) == 0) {
        puVar16 = (undefined8 *)PTR_DAT_07e6a7d0;
      }
      goto LAB_036d66f0;
    }
  }
  else {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_036d6724;
    lVar7 = Component_GetComponentsInChildren(*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_07e6a7c8);
    puVar3 = PTR_DAT_07e66e80;
    if (lVar7 == 0) goto LAB_036d6724;
    uVar1 = *(uint *)(lVar7 + 0x18);
    if ((int)uVar1 < 1) {
      fVar22 = 0.0;
      fVar24 = 0.0;
      fVar23 = 0.0;
    }
    else {
      fVar23 = 0.0;
      fVar24 = 0.0;
      fVar22 = 0.0;
      uVar17 = 0;
      do {
        if (uVar1 <= uVar17) {
LAB_036d6728:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar13 = *(long *)(lVar7 + (long)(int)uVar17 * 8 + 0x20);
        if (lVar13 == 0) goto LAB_036d6724;
        uVar8 = Renderer_120(lVar13,0);
        if ((uVar8 & 1) != 0) {
          Renderer_164(auStack_b0,lVar13,0);
          fVar21 = fStack_9c;
          fVar20 = fStack_a0;
          fVar18 = fStack_a4;
          lVar13 = Renderer_4(lVar13,0);
          if (lVar13 == 0) goto LAB_036d6724;
          if (0 < (int)*(ulong *)(lVar13 + 0x18)) {
            fVar18 = fVar18 + fVar18;
            fVar20 = fVar20 + fVar20;
            uVar8 = 0;
            fVar21 = fVar21 + fVar21;
            uVar10 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
            do {
              if (uVar10 <= uVar8) goto LAB_036d6728;
              lVar15 = *(long *)(lVar13 + 0x20 + uVar8 * 8);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar15,0);
              if ((uVar10 & 1) != 0) {
                iVar25 = *(int *)(lVar13 + 0x18);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                if (lVar15 == 0) goto LAB_036d6724;
                fVar26 = (fVar18 * fVar21 + fVar18 * fVar20 + fVar20 * fVar21) / (float)iVar25;
                fVar23 = fVar23 + fVar26;
                uVar10 = Material_HasProperty(lVar15,*(undefined4 *)
                                                 (*(long *)(*(long *)puVar3 + 0xb8) + 0x8c),0);
                if ((uVar10 & 1) != 0) {
                  lVar9 = *(long *)puVar3;
                  if (*(int *)(lVar9 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar9 = *(long *)puVar3;
                  }
                  fVar19 = (float)Material_GetFloat(lVar15,*(undefined4 *)
                                                          (*(long *)(lVar9 + 0xb8) + 0x8c),0);
                  if (0.5 < fVar19) {
                    fVar24 = fVar24 + fVar26;
                    goto LAB_036d6608;
                  }
                }
                lVar9 = *(long *)puVar3;
                if (*(int *)(lVar9 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar9 = *(long *)puVar3;
                }
                uVar10 = Material_HasProperty(lVar15,*(undefined4 *)(*(long *)(lVar9 + 0xb8) + 0x10),0);
                if ((uVar10 & 1) != 0) {
                  lVar9 = *(long *)puVar3;
                  if (*(int *)(lVar9 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar9 = *(long *)puVar3;
                  }
                  fVar19 = (float)Material_GetFloat(lVar15,*(undefined4 *)
                                                          (*(long *)(lVar9 + 0xb8) + 0x10),0);
                  if (0.5 < fVar19) {
                    fVar22 = fVar22 + fVar26;
                  }
                }
              }
LAB_036d6608:
              uVar10 = (ulong)*(uint *)(lVar13 + 0x18);
              uVar8 = uVar8 + 1;
            } while ((long)uVar8 < (long)(int)*(uint *)(lVar13 + 0x18));
          }
        }
        uVar1 = *(uint *)(lVar7 + 0x18);
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)uVar1);
    }
    fVar24 = fVar24 / fVar23;
    bVar11 = 0.0 < fVar23;
    if ((fVar23 <= 0.0) || (fVar24 <= _UNK_0159da3c)) goto LAB_036d6640;
  }
  puVar16 = (undefined8 *)PTR_DAT_07e6a778;
LAB_036d66f0:
  return *puVar16;
}
//## FitSounds+<>c__DisplayClass14_0.Ring :: private static float Ring(float t, float f, float decay) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FitSounds+<>c__DisplayClass14_0_Ring(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)func_0x07a3c340(param_2 * _UNK_0159c860 * param_1);
  fVar2 = (float)func_0x07a3c3e0(-(param_1 * param_3));
  return fVar1 * fVar2;
}
//## FitSounds+<>c__DisplayClass14_0.Rubber :: private static Single[] Rubber(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Rubber(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  puVar6 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077b9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    bRam00000000083077b9 = 1;
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar1 = _UNK_0159c990;
  lVar7 = FitSounds+<>c__DisplayClass14_0_Click(0x43c80000,_UNK_0159c990,0x42b40000,0,param_1);
  fVar5 = _UNK_0159d794;
  fVar4 = _UNK_0159d5c4;
  fVar3 = _UNK_0159d00c;
  fVar2 = _UNK_0159ccd4;
  if (0 < (int)param_1) {
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
    uVar8 = 0;
    do {
      if (uVar9 <= uVar8) {
LAB_036d7190:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar14 = *(float *)(lVar7 + 0x20 + uVar8 * 4);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
        uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
      }
      if (uVar9 <= uVar8) goto LAB_036d7190;
      fVar15 = (float)(int)uVar8 / fVar3;
      fVar10 = (float)func_0x07a3c340(fVar15 * fVar4);
      fVar11 = (float)func_0x07a3c3e0(fVar15 * -30.0);
      fVar15 = fVar15 / fVar5;
      fVar13 = 1.0;
      if (fVar15 <= 1.0) {
        fVar13 = fVar15;
      }
      fVar12 = 0.0;
      if (0.0 <= fVar15) {
        fVar12 = fVar13;
      }
      *(float *)(lVar7 + 0x20 + uVar8 * 4) = fVar10 * fVar11 * fVar1 * fVar12 + fVar14 * fVar2;
      uVar8 = uVar8 + 1;
    } while (param_1 != uVar8);
  }
  return lVar7;
}
//## FitSounds+<>c__DisplayClass14_0.W :: private static Regex W(string alt) { }
undefined8 FitSounds+<>c__DisplayClass14_0_W(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = PTR_DAT_07e6a7c0;
  puVar2 = PTR_DAT_07e6a7b8;
  puVar1 = PTR_DAT_07e66468;
  if ((bRam00000000083077b3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66468);
    func_0x0349d694(PTR_DAT_07e6a7b8);
    func_0x0349d694(PTR_DAT_07e6a7c0);
    bRam00000000083077b3 = 1;
  }
  uVar4 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar2,param_1,*(undefined8 *)puVar3,0);
  uVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  Regex+CachedCodeEntryKey_Regex(uVar5,uVar4,1,0);
  return uVar5;
}
//## FitSounds+<>c__DisplayClass14_0.Wood :: private static Single[] Wood(int n, float dur) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FitSounds+<>c__DisplayClass14_0_Wood(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  puVar8 = PTR_DAT_07e6a6f8;
  if ((bRam00000000083077b7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a6f8);
    bRam00000000083077b7 = 1;
  }
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar9 = FitSounds+<>c__DisplayClass14_0_Click(0x44610000,_UNK_0159d4f0,0x42f00000,0,param_1);
  fVar7 = _UNK_0159da3c;
  fVar6 = _UNK_0159d9ac;
  fVar5 = _UNK_0159d484;
  fVar4 = _UNK_0159d00c;
  fVar3 = _UNK_0159cff0;
  fVar2 = _UNK_0159cd68;
  fVar1 = _UNK_0159c990;
  if (0 < (int)param_1) {
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar11 = (ulong)*(uint *)(lVar9 + 0x18);
    uVar10 = 0;
    do {
      if (uVar11 <= uVar10) {
LAB_036d6dd4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar18 = *(float *)(lVar9 + 0x20 + uVar10 * 4);
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
        uVar11 = (ulong)*(uint *)(lVar9 + 0x18);
      }
      if (uVar11 <= uVar10) goto LAB_036d6dd4;
      fVar19 = (float)(int)uVar10 / fVar4;
      fVar12 = (float)func_0x07a3c340(fVar19 * fVar5);
      fVar13 = (float)func_0x07a3c3e0(fVar19 * -38.0);
      fVar14 = (float)func_0x07a3c340(fVar19 * fVar6);
      fVar15 = (float)func_0x07a3c3e0(fVar19 * -55.0);
      fVar19 = fVar19 / fVar3;
      fVar17 = 1.0;
      if (fVar19 <= 1.0) {
        fVar17 = fVar19;
      }
      fVar16 = 0.0;
      if (0.0 <= fVar19) {
        fVar16 = fVar17;
      }
      *(float *)(lVar9 + 0x20 + uVar10 * 4) =
           fVar16 * (fVar12 * fVar13 * fVar2 + fVar14 * fVar15 * fVar7) + fVar18 * fVar1;
      uVar10 = uVar10 + 1;
    } while (param_1 != uVar10);
  }
  return lVar9;
}
