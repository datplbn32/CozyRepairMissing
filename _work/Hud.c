//## Hud+<>c.<>c :: private static <>c() { }
void Hud+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e6b438;
  if ((bRam0000000008307c57 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b438);
    bRam0000000008307c57 = 1;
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
//## Hud+<>c.<>c :: public <>c() { }
void Hud+<>c_<>c(void)

{
  return;
}
//## Hud+<>c.<LoadBadgeArt>b__107_2 :: internal Sprite <LoadBadgeArt>b__107_2(Sprite s) { }
undefined8 Hud+<>c_<LoadBadgeArt>b__107_2(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}
//## Hud+<>c__DisplayClass107_0.<>c__DisplayClass107_0 :: public <>c__DisplayClass107_0() { }
void Hud+<>c__DisplayClass107_0_<>c__DisplayClass107_0(void)

{
  return;
}
//## Hud+<>c__DisplayClass107_0.<LoadBadgeArt>b__0 :: internal bool <LoadBadgeArt>b__0(Sprite s) { }
/* WARNING: Removing unreachable block (ram,0x065ca5e0) */
/* WARNING: Removing unreachable block (ram,0x065ca5ec) */
/* WARNING: Removing unreachable block (ram,0x065ca600) */
/* WARNING: Removing unreachable block (ram,0x065ca604) */
/* WARNING: Removing unreachable block (ram,0x065ca5c8) */
/* WARNING: Removing unreachable block (ram,0x065ca5d0) */
/* WARNING: Removing unreachable block (ram,0x065ca664) */
/* WARNING: Removing unreachable block (ram,0x065ca670) */
/* WARNING: Removing unreachable block (ram,0x065ca710) */
/* WARNING: Removing unreachable block (ram,0x065ca72c) */
/* WARNING: Removing unreachable block (ram,0x065ca5d8) */
/* WARNING: Removing unreachable block (ram,0x065ca6c4) */
/* WARNING: Removing unreachable block (ram,0x065ca6d8) */
/* WARNING: Removing unreachable block (ram,0x065ca6e0) */
/* WARNING: Removing unreachable block (ram,0x065ca570) */
/* WARNING: Removing unreachable block (ram,0x065ca584) */
/* WARNING: Removing unreachable block (ram,0x065ca58c) */
/* WARNING: Removing unreachable block (ram,0x065ca598) */
/* WARNING: Removing unreachable block (ram,0x065ca560) */
/* WARNING: Removing unreachable block (ram,0x065ca568) */
/* WARNING: Removing unreachable block (ram,0x065ca784) */
/* WARNING: Removing unreachable block (ram,0x065ca628) */
/* WARNING: Removing unreachable block (ram,0x065ca63c) */
/* WARNING: Removing unreachable block (ram,0x065ca640) */
/* WARNING: Removing unreachable block (ram,0x065ca64c) */
/* WARNING: Removing unreachable block (ram,0x065ca660) */
/* WARNING: Removing unreachable block (ram,0x065ca6ec) */
/* WARNING: Removing unreachable block (ram,0x065ca5a4) */

undefined8 Hud+<>c__DisplayClass107_0_<LoadBadgeArt>b__0(long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307c58 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307c58 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if ((param_2 == 0) || (lVar3 = Object+MarshalledUnityObject_4(param_2,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar7 = *(long *)(param_1 + 0x10);
  if ((bRam00000000083116f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eb5a48);
    func_0x0349d694(PTR_DAT_07e673d0);
    bRam00000000083116f2 = 1;
  }
  if (lVar7 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar5 = func_0x0349d930();
    uVar6 = func_0x0349d6a8(PTR_DAT_07e716e0);
    ArgumentNullException_ArgumentNullException(uVar5,uVar6,0);
    uVar6 = func_0x0349d6a8(PTR_DAT_07eb5ac0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar5,uVar6);
  }
  if ((lVar3 == lVar7) || (*(int *)(lVar7 + 0x10) == 0)) {
    return 1;
  }
  if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar4 = (long *)CultureInfo+OnCultureInfoChangedDelegate_32(0);
  if ((plVar4 == (long *)0x0) ||
     (plVar4 = (long *)(**(code **)(*plVar4 + 0x208))(plVar4,*(undefined8 *)(*plVar4 + 0x210)),
     plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
                    /* WARNING: Could not recover jumptable at 0x065ca70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)(*plVar4 + 0x1d8))(plVar4,lVar3,lVar7,0,*(undefined8 *)(*plVar4 + 0x1e0));
  return uVar5;
}
//## Hud+<>c__DisplayClass107_0.<LoadBadgeArt>b__1 :: internal string <LoadBadgeArt>b__1(Sprite s) { }
/* WARNING: Removing unreachable block (ram,0x065ceb08) */
/* WARNING: Removing unreachable block (ram,0x065ceb3c) */

long Hud+<>c__DisplayClass107_0_<LoadBadgeArt>b__1(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar7;
  undefined8 uVar6;
  
  if (param_2 != 0) {
    lVar2 = Object+MarshalledUnityObject_4(param_2,0);
    lVar3 = Object+MarshalledUnityObject_4(param_2,0);
    if (((lVar3 != 0) && (*(long *)(param_1 + 0x10) != 0)) && (lVar2 != 0)) {
      iVar1 = (*(int *)(lVar3 + 0x10) - *(int *)(*(long *)(param_1 + 0x10) + 0x10)) + -6;
      if (*(int *)(lVar2 + 0x10) < 6) {
        func_0x0349d6a8(PTR_DAT_07e82ab8,6,iVar1,0);
        uVar4 = func_0x0349d930();
        uVar5 = func_0x0349d6a8(PTR_DAT_07ea2a70);
        puVar7 = PTR_DAT_07eb5c20;
      }
      else if (iVar1 < 0) {
        func_0x0349d6a8(PTR_DAT_07e82ab8,6,iVar1,0);
        uVar4 = func_0x0349d930();
        uVar5 = func_0x0349d6a8(PTR_DAT_07e6d5f0);
        puVar7 = PTR_DAT_07eb5a78;
      }
      else {
        if (5 < *(int *)(lVar2 + 0x10) - iVar1) {
          if (iVar1 == 0) {
            return **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
          }
          lVar3 = func_0x034b4760(iVar1);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          Buffer_Memmove(lVar3 + 0x14,lVar2 + 0x20,iVar1 * 2,0);
          return lVar3;
        }
        func_0x0349d6a8(PTR_DAT_07e82ab8,6,iVar1,0);
        uVar4 = func_0x0349d930();
        uVar5 = func_0x0349d6a8(PTR_DAT_07e6d5f0);
        puVar7 = PTR_DAT_07eb5c28;
      }
      uVar6 = func_0x0349d6a8(puVar7);
      ArgumentOutOfRangeException_ArgumentOutOfRangeException(uVar4,uVar5,uVar6,0);
      uVar5 = func_0x0349d6a8(PTR_DAT_07eb5c30);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar4,uVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+Fit.Fit :: public Fit() { }
undefined1  [16] Hud+Fit_Fit(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_07e63b58;
  if ((bRam0000000008307c53 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008307c53 = 1;
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)puVar1;
  func_0x0349d638();
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}
//## Hud+Fit.Set :: public void Set(string s) { }
void Hud+Fit_Set(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  
  if ((bRam0000000008307c52 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e71f50);
    bRam0000000008307c52 = 1;
  }
  *(long *)(param_1 + 0x28) = param_2;
  func_0x0349d638((long *)(param_1 + 0x28),param_2);
  puVar2 = PTR_DAT_07e682a0;
  plVar4 = *(long **)(param_1 + 0x10);
  if (plVar4 == (long *)0x0) {
LAB_03809a38:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  (**(code **)(*plVar4 + 0x518))(plVar4,param_2,*(undefined8 *)(*plVar4 + 0x520));
  fVar11 = *(float *)(param_1 + 0x18);
  uVar8 = *(undefined8 *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar10 = (float)Hud+MoreSig_Width(fVar11,uVar8,param_2,0);
  if (*(float *)(param_1 + 0x20) + 0.5 < fVar10) {
    do {
      puVar3 = PTR_DAT_07e71f50;
      if (fVar11 <= *(float *)(param_1 + 0x1c)) {
        if (param_2 == 0) goto LAB_03809a38;
        iVar9 = *(int *)(param_2 + 0x10);
        if (1 < iVar9) {
          iVar7 = 0;
          do {
            iVar1 = iVar7;
            do {
              iVar7 = iVar1;
              if (iVar9 <= iVar7) {
                plVar4 = *(long **)(param_1 + 0x10);
                lVar5 = String+ProbabilisticMap_Substring(param_2,0,iVar7,0);
                if (lVar5 == 0) goto LAB_03809a38;
                uVar8 = String+ProbabilisticMap_TrimEnd(lVar5,0);
                uVar8 = String+ProbabilisticMap_Concat(uVar8,*(undefined8 *)puVar3,0);
                if (plVar4 == (long *)0x0) goto LAB_03809a38;
                (**(code **)(*plVar4 + 0x518))(plVar4,uVar8,*(undefined8 *)(*plVar4 + 0x520));
                goto LAB_038099f4;
              }
              iVar1 = iVar9 + 1 + iVar7;
              uVar8 = *(undefined8 *)(param_1 + 0x10);
              if (iVar1 < 0) {
                iVar1 = iVar1 + 1;
              }
              iVar1 = iVar1 >> 1;
              lVar5 = String+ProbabilisticMap_Substring(param_2,0,iVar1,0);
              if (lVar5 == 0) goto LAB_03809a38;
              uVar6 = String+ProbabilisticMap_TrimEnd(lVar5,0);
              uVar6 = String+ProbabilisticMap_Concat(uVar6,*(undefined8 *)puVar3,0);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar2);
              }
              fVar10 = (float)Hud+MoreSig_Width(fVar11,uVar8,uVar6,0);
            } while (fVar10 <= *(float *)(param_1 + 0x20) + 0.5);
            iVar9 = iVar1 + -1;
          } while( true );
        }
        break;
      }
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar11 = fVar11 + -0.5;
      fVar10 = (float)Hud+MoreSig_Width(fVar11,uVar8,param_2,0);
    } while (*(float *)(param_1 + 0x20) + 0.5 < fVar10);
  }
LAB_038099f4:
  plVar4 = *(long **)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  fVar10 = 1.0;
  if (1.0 <= fVar11) {
    fVar10 = fVar11;
  }
  if (*(float *)((long)plVar4 + 0x20c) == fVar10) {
    return;
  }
  *(undefined1 *)(plVar4 + 0x76) = 1;
  *(float *)((long)plVar4 + 0x20c) = fVar10;
  if ((char)plVar4[0x4c] == '\0') {
    *(float *)((long)plVar4 + 0x214) = fVar10;
  }
  (**(code **)(*plVar4 + 0x2f8))(plVar4,*(undefined8 *)(*plVar4 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0730db7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x2e8))(plVar4,*(undefined8 *)(*plVar4 + 0x2f0));
  return;
}
//## Hud+MoreSig.MoreSig :: public MoreSig() { }
undefined1  [16] Hud+MoreSig_MoreSig(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_07e71f60;
  puVar3 = PTR_DAT_07e71f58;
  puVar2 = PTR_DAT_07e640b8;
  puVar1 = PTR_DAT_07e640b0;
  if ((bRam0000000008307c56 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e71f60);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e71f58);
    func_0x0349d694(PTR_DAT_07e640b0);
    bRam0000000008307c56 = 1;
  }
  uVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  func_0x0349d638((undefined8 *)(param_1 + 0x20),uVar5);
  uVar5 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04d02684(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  func_0x0349d638((undefined8 *)(param_1 + 0x28),uVar5);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}
//## Hud+MoreSig.Same :: public bool Same(string icon, IList<String> more, float bw) { }
bool Hud+MoreSig_Same(float param_1,long param_2,undefined8 param_3,long *param_4)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  
  if ((bRam0000000008307c54 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b5b0);
    func_0x0349d694(PTR_DAT_07e6b5b8);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e6b5f0);
    bRam0000000008307c54 = 1;
  }
  uVar6 = String+ProbabilisticMap_op_Inequality(*(undefined8 *)(param_2 + 0x10),param_3,0);
  puVar2 = PTR_DAT_07e6b5b0;
  if (((uVar6 & 1) == 0) && (*(float *)(param_2 + 0x18) == param_1)) {
    if ((*(long *)(param_2 + 0x20) == 0) || (param_4 == (long *)0x0)) {
LAB_03809ccc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar10 = *param_4;
    iVar12 = *(int *)(*(long *)(param_2 + 0x20) + 0x18);
    uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar6 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e6b5b0) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_03809b84;
        }
        uVar6 = uVar6 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar6 != 0);
    }
    puVar7 = (undefined8 *)func_0x034d70c8(param_4,*(long *)PTR_DAT_07e6b5b0,0);
LAB_03809b84:
    iVar5 = (*(code *)*puVar7)(param_4,puVar7[1]);
    puVar4 = PTR_DAT_07e6b5f0;
    puVar3 = PTR_DAT_07e6b5b8;
    if (iVar12 == iVar5) {
      iVar12 = 0;
      do {
        lVar10 = *param_4;
        uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar6 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_03809bf8;
            }
            uVar6 = uVar6 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)func_0x034d70c8(param_4,*(long *)puVar2,0);
LAB_03809bf8:
        iVar5 = (*(code *)*puVar7)(param_4,puVar7[1]);
        bVar1 = iVar5 <= iVar12;
        if (iVar5 <= iVar12) {
          return true;
        }
        if (*(long *)(param_2 + 0x20) == 0) goto LAB_03809ccc;
        uVar8 = func_0x04d02c1c(*(long *)(param_2 + 0x20),iVar12,*(undefined8 *)puVar4);
        lVar10 = *param_4;
        uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar6 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_03809c74;
            }
            uVar6 = uVar6 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)func_0x034d70c8(param_4,*(long *)puVar3,0);
LAB_03809c74:
        uVar9 = (*(code *)*puVar7)(param_4,iVar12,puVar7[1]);
        uVar6 = String+ProbabilisticMap_op_Inequality(uVar8,uVar9,0);
        iVar12 = iVar12 + 1;
        if ((uVar6 & 1) != 0) {
          return bVar1;
        }
      } while( true );
    }
  }
  return false;
}
//## Hud+MoreSig.Set :: public void Set(string icon, IList<String> more, float bw) { }
void Hud+MoreSig_Set(undefined4 param_1,long param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  
  if ((bRam0000000008307c55 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b5b0);
    func_0x0349d694(PTR_DAT_07e6b5b8);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6c000);
    bRam0000000008307c55 = 1;
  }
  *(undefined8 *)(param_2 + 0x10) = param_3;
  func_0x0349d638((undefined8 *)(param_2 + 0x10),param_3);
  lVar8 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x18) = param_1;
  if (lVar8 != 0) {
    iVar12 = *(int *)(lVar8 + 0x18);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (0 < iVar12) {
      Array+SorterObjectArray_Clear(*(undefined8 *)(lVar8 + 0x10),0,iVar12,0);
    }
    puVar4 = PTR_DAT_07e6b5b8;
    puVar3 = PTR_DAT_07e6b5b0;
    puVar2 = PTR_DAT_07e64680;
    if (param_4 != (long *)0x0) {
      iVar12 = 0;
      do {
        lVar8 = *param_4;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_03809de8;
            }
            uVar9 = uVar9 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x034d70c8(param_4,*(long *)puVar3,0);
LAB_03809de8:
        iVar5 = (*(code *)*puVar6)(param_4,puVar6[1]);
        if (iVar5 <= iVar12) {
          return;
        }
        lVar8 = *param_4;
        lVar13 = *(long *)(param_2 + 0x20);
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar4) {
              puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_03809e4c;
            }
            uVar9 = uVar9 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x034d70c8(param_4,*(long *)puVar4,0);
LAB_03809e4c:
        uVar7 = (*(code *)*puVar6)(param_4,iVar12,puVar6[1]);
        if (lVar13 == 0) break;
        lVar8 = *(long *)(lVar13 + 0x10);
        lVar10 = *(long *)puVar2;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar8 == 0) break;
        uVar1 = *(uint *)(lVar13 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar13 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar7;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar13,uVar7,
                          *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        iVar12 = iVar12 + 1;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.8 :: get { } //Length: 8
undefined8 Hud+MoreSig_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x128);
}
//## Hud+MoreSig.16 :: private set { } //Length: 16
void Hud+MoreSig_16(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x128) = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (param_1 + 0x128U >> 0xc & 0x3f),
                    (param_1 + 0x128U >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Hud+MoreSig.28 :: get { } //Length: 28
undefined1  [16] Hud+MoreSig_28(void)

{
  return ZEXT816(0x41000000);
}
//## Hud+MoreSig.144 :: get { } //Length: 144
undefined8 Hud+MoreSig_144(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307846 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307846 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if ((*(long *)(param_1 + 0x68) == 0) ||
     (lVar3 = Component_148(*(long *)(param_1 + 0x68),0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c1d8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,0);
    bRam000000000831c1d8 = 1;
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)(lVar3 + 0x10);
  if (lVar4 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar3,0);
  }
  if (pcRam000000000831c250 == (code *)0x0) {
    pcRam000000000831c250 = (code *)func_0x0349d650(&UNK_015833ec);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*pcRam000000000831c250)(lVar4);
  return uVar5;
}
//## Hud+MoreSig.8 :: get { } //Length: 8
undefined8 Hud+MoreSig_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x1c8);
}
//## Hud+MoreSig.16 :: private set { } //Length: 16
void Hud+MoreSig_16(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x1c8) = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (param_1 + 0x1c8U >> 0xc & 0x3f),
                    (param_1 + 0x1c8U >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Hud+MoreSig.8 :: get { } //Length: 8
undefined1 Hud+MoreSig_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x150);
}
//## Hud+MoreSig.1020 :: private get { } //Length: 1020
long Hud+MoreSig_1020(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_07e63fe8;
  puVar1 = PTR_DAT_07e63c38;
  if ((bRam0000000008307819 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6b1c8);
    func_0x0349d694(PTR_DAT_07e6b1d0);
    func_0x0349d694(PTR_DAT_07e6b1d8);
    func_0x0349d694(PTR_DAT_07e6b1e0);
    func_0x0349d694(PTR_DAT_07e6b1e8);
    func_0x0349d694(PTR_DAT_07e6b1f0);
    func_0x0349d694(PTR_DAT_07e6b1f8);
    func_0x0349d694(PTR_DAT_07e6b200);
    func_0x0349d694(PTR_DAT_07e6b208);
    func_0x0349d694(PTR_DAT_07e6b210);
    bRam0000000008307819 = 1;
  }
  lVar5 = func_0x0349d784(*(undefined8 *)puVar2,5);
  lVar7 = *(long *)puVar1;
  lVar6 = *(long *)(lVar7 + 0x38);
  if (lVar6 == 0) {
    func_0x034d6de8(lVar7);
    lVar6 = *(long *)(lVar7 + 0x38);
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = func_0x034d6d8c();
  }
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e64678;
  lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
  if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = func_0x034d6d8c();
  }
  puVar4 = PTR_DAT_07e6b1e8;
  puVar3 = PTR_DAT_07e6b1d0;
  uVar8 = **(undefined8 **)(lVar6 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar8 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar4,*(undefined8 *)puVar3,uVar8,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar5 + 0x18) != 0) {
    *(undefined8 *)(lVar5 + 0x20) = uVar8;
    func_0x0349d638();
    lVar7 = *(long *)puVar1;
    lVar6 = *(long *)(lVar7 + 0x38);
    if (lVar6 == 0) {
      func_0x034d6de8(lVar7);
      lVar6 = *(long *)(lVar7 + 0x38);
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = func_0x034d6d8c();
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar3 = PTR_DAT_07e6b210;
    puVar2 = PTR_DAT_07e6b1e0;
    lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
    if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = func_0x034d6d8c();
    }
    uVar8 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar3,*(undefined8 *)puVar2,
                            **(undefined8 **)(lVar6 + 0xb8),0);
    if ((*(uint *)(lVar5 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar5 + 0x28) = uVar8;
      func_0x0349d638();
      lVar7 = *(long *)puVar1;
      lVar6 = *(long *)(lVar7 + 0x38);
      if (lVar6 == 0) {
        func_0x034d6de8(lVar7);
        lVar6 = *(long *)(lVar7 + 0x38);
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c();
      }
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar3 = PTR_DAT_07e6b200;
      puVar2 = PTR_DAT_07e6b1f0;
      lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c();
      }
      uVar8 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar2,*(undefined8 *)puVar3,
                              **(undefined8 **)(lVar6 + 0xb8),0);
      if (2 < *(uint *)(lVar5 + 0x18)) {
        *(undefined8 *)(lVar5 + 0x30) = uVar8;
        func_0x0349d638();
        lVar7 = *(long *)puVar1;
        lVar6 = *(long *)(lVar7 + 0x38);
        if (lVar6 == 0) {
          func_0x034d6de8(lVar7);
          lVar6 = *(long *)(lVar7 + 0x38);
        }
        lVar6 = *(long *)(lVar6 + 0x10);
        if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = func_0x034d6d8c();
        }
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar3 = PTR_DAT_07e6b208;
        puVar2 = PTR_DAT_07e6b1f8;
        lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
        if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = func_0x034d6d8c();
        }
        uVar8 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar3,*(undefined8 *)puVar2,
                                **(undefined8 **)(lVar6 + 0xb8),0);
        if ((*(uint *)(lVar5 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar5 + 0x38) = uVar8;
          func_0x0349d638();
          lVar7 = *(long *)puVar1;
          lVar6 = *(long *)(lVar7 + 0x38);
          if (lVar6 == 0) {
            func_0x034d6de8(lVar7);
            lVar6 = *(long *)(lVar7 + 0x38);
          }
          lVar6 = *(long *)(lVar6 + 0x10);
          if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = func_0x034d6d8c();
          }
          if (*(int *)(lVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar2 = PTR_DAT_07e6b1d8;
          puVar1 = PTR_DAT_07e6b1c8;
          lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
          if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = func_0x034d6d8c();
          }
          uVar8 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)puVar2,*(undefined8 *)puVar1,
                                  **(undefined8 **)(lVar6 + 0xb8),0);
          if (4 < *(uint *)(lVar5 + 0x18)) {
            *(undefined8 *)(lVar5 + 0x40) = uVar8;
            func_0x0349d638();
            return lVar5;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Hud+MoreSig.324 :: get { } //Length: 324
float Hud+MoreSig_324(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307847 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e665a0);
    bRam0000000008307847 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
  if ((uVar2 & 1) == 0) {
    if (*(long *)(param_1 + 0x18) == 0) goto LAB_036f48d8;
    fVar7 = (float)BenchWorld+ByDistance_12(*(long *)(param_1 + 0x18),0);
    fVar7 = fVar7 + 140.0;
  }
  else {
    lVar3 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e665a0,4);
    if ((*(long *)(param_1 + 0x40) == 0) ||
       (RectTransform+ReapplyDrivenProperties_GetWorldCorners(*(long *)(param_1 + 0x40),lVar3,0), lVar3 == 0)) {
LAB_036f48d8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((int)*(ulong *)(lVar3 + 0x18) < 1) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 0.0;
      uVar2 = 0;
      uVar4 = *(ulong *)(lVar3 + 0x18) & 0xffffffff;
      puVar6 = (undefined4 *)(lVar3 + 0x28);
      do {
        if (uVar4 <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if (*(long *)(param_1 + 0x30) == 0) goto LAB_036f48d8;
        fVar8 = (float)puVar6[-1];
        Transform+Enumerator_InverseTransformPoint(puVar6[-2],fVar8,*puVar6,*(long *)(param_1 + 0x30),0);
        uVar4 = (ulong)*(uint *)(lVar3 + 0x18);
        uVar2 = uVar2 + 1;
        puVar6 = puVar6 + 3;
        if (fVar7 <= -fVar8) {
          fVar7 = -fVar8;
        }
      } while ((long)uVar2 < (long)(int)*(uint *)(lVar3 + 0x18));
    }
  }
  return fVar7;
}
//## Hud+MoreSig.316 :: get { } //Length: 316
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool Hud+MoreSig_316(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307841 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b6f0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307841 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
  if ((uVar2 & 1) != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    if ((uVar2 & 1) != 0) {
      if (*(long *)(param_1 + 0x20) != 0) {
        uVar2 = Behaviour_120(*(long *)(param_1 + 0x20),0);
        if ((uVar2 & 1) == 0) {
          return false;
        }
        if ((*(long *)(param_1 + 0x40) != 0) &&
           (lVar3 = Component_148(*(long *)(param_1 + 0x40),0), lVar3 != 0)) {
          uVar2 = GameObject_120(lVar3,0);
          if ((uVar2 & 1) == 0) {
            return false;
          }
          if (*(long *)(param_1 + 0x40) != 0) {
            lVar3 = Component_GetComponent(*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_07e6b6f0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar1);
            }
            uVar2 = Object+MarshalledUnityObject_op_Implicit(lVar3,0);
            if ((uVar2 & 1) == 0) {
              return true;
            }
            if (lVar3 != 0) {
              fVar5 = (float)CanvasGroup_120(lVar3,0);
              return _UNK_0159d278 < fVar5;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return false;
}
//## Hud+MoreSig.152 :: get { } //Length: 152
undefined8 Hud+MoreSig_152(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam000000000830784b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000830784b = 1;
  }
  if (*(char *)(param_1 + 0x204) != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x68);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar1 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
    if ((uVar1 & 1) != 0) {
      if ((*(long *)(param_1 + 0x68) == 0) ||
         (lVar2 = Component_148(*(long *)(param_1 + 0x68),0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam000000000831c1d8 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f02400,0);
        bRam000000000831c1d8 = 1;
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar3 = *(long *)(lVar2 + 0x10);
      if (lVar3 == 0) {
        ThrowHelper_ThrowNullReferenceException(lVar2,0);
      }
      if (pcRam000000000831c250 == (code *)0x0) {
        pcRam000000000831c250 = (code *)func_0x0349d650(&UNK_015833ec);
      }
                    /* WARNING: Could not recover jumptable at 0x073f2f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam000000000831c250)(lVar3);
      return uVar4;
    }
  }
  return 0;
}
//## Hud+MoreSig.Hud :: private static Hud() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_Hud(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar2 = PTR_DAT_07e682a0;
  puVar1 = PTR_DAT_07e63fe8;
  if ((bRam0000000008307855 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a2d0);
    func_0x0349d694(PTR_DAT_07e6b758);
    func_0x0349d694(PTR_DAT_07e6b760);
    func_0x0349d694(PTR_DAT_07e6b768);
    func_0x0349d694(PTR_DAT_07e6b770);
    func_0x0349d694(PTR_DAT_07e6b778);
    func_0x0349d694(PTR_DAT_07e6b780);
    func_0x0349d694(PTR_DAT_07e6a2e0);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6b788);
    func_0x0349d694(PTR_DAT_07e6a2e8);
    func_0x0349d694(PTR_DAT_07e6b790);
    func_0x0349d694(PTR_DAT_07e6b798);
    func_0x0349d694(PTR_DAT_07e6b7a0);
    func_0x0349d694(PTR_DAT_07e6b4c8);
    func_0x0349d694(PTR_DAT_07e6b7a8);
    func_0x0349d694(PTR_DAT_07e6b7b0);
    func_0x0349d694(PTR_DAT_07e6b4d0);
    func_0x0349d694(PTR_DAT_07e6b7b8);
    bRam0000000008307855 = 1;
  }
  uVar13 = _UNK_015a1c00;
  puVar14 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
  puVar14[1] = _UNK_015a1c08;
  *puVar14 = uVar13;
  uVar13 = _UNK_015a0620;
  lVar15 = *(long *)puVar2;
  uVar11 = *(undefined8 *)puVar1;
  lVar16 = *(long *)(lVar15 + 0xb8);
  *(undefined8 *)(lVar16 + 0x18) = _UNK_015a0628;
  *(undefined8 *)(lVar16 + 0x10) = uVar13;
  uVar13 = _UNK_015a0370;
  lVar16 = *(long *)(lVar15 + 0xb8);
  *(undefined8 *)(lVar16 + 0x28) = _UNK_015a0378;
  *(undefined8 *)(lVar16 + 0x20) = uVar13;
  uVar13 = _UNK_0159ef00;
  lVar16 = *(long *)(lVar15 + 0xb8);
  *(undefined8 *)(lVar16 + 0x38) = _UNK_0159ef08;
  *(undefined8 *)(lVar16 + 0x30) = uVar13;
  uVar13 = _UNK_015a1e60;
  lVar15 = *(long *)(lVar15 + 0xb8);
  *(undefined8 *)(lVar15 + 0x48) = _UNK_015a1e68;
  *(undefined8 *)(lVar15 + 0x40) = uVar13;
  lVar15 = func_0x0349d784(uVar11,2);
  if (lVar15 == 0) {
LAB_036f69e8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar15 + 0x18) != 0) {
    *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)PTR_DAT_07e6b4d0;
    func_0x0349d638((undefined8 *)(lVar15 + 0x20));
    puVar10 = PTR_DAT_07e6b780;
    puVar9 = PTR_DAT_07e6b778;
    puVar8 = PTR_DAT_07e6b770;
    puVar7 = PTR_DAT_07e6b768;
    puVar6 = PTR_DAT_07e6b760;
    puVar5 = PTR_DAT_07e6b758;
    puVar4 = PTR_DAT_07e6a2e8;
    puVar3 = PTR_DAT_07e6a2e0;
    puVar1 = PTR_DAT_07e6a2d0;
    if ((*(uint *)(lVar15 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar15 + 0x28) = *(undefined8 *)PTR_DAT_07e6b4c8;
      func_0x0349d638();
      plVar12 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x70);
      *plVar12 = lVar15;
      func_0x0349d638(plVar12,lVar15);
      uVar13 = func_0x0349d930(*(undefined8 *)puVar3);
      func_0x05f0a000(uVar13,*(undefined8 *)puVar1);
      puVar14 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x80);
      *puVar14 = uVar13;
      func_0x0349d638(puVar14,uVar13);
      uVar13 = func_0x0349d930(*(undefined8 *)puVar9);
      func_0x05f7ce44(uVar13,*(undefined8 *)puVar7);
      puVar14 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
      *puVar14 = uVar13;
      func_0x0349d638(puVar14,uVar13);
      uVar13 = func_0x0349d930(*(undefined8 *)puVar10);
      func_0x05f7ce44(uVar13,*(undefined8 *)puVar5);
      puVar14 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xa0);
      *puVar14 = uVar13;
      func_0x0349d638(puVar14,uVar13);
      uVar13 = func_0x0349d930(*(undefined8 *)puVar10);
      func_0x05f7ce44(uVar13,*(undefined8 *)puVar5);
      puVar14 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xa8);
      *puVar14 = uVar13;
      func_0x0349d638(puVar14,uVar13);
      uVar13 = func_0x0349d930(*(undefined8 *)puVar8);
      func_0x05f43368(uVar13,*(undefined8 *)puVar6);
      puVar14 = (undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb0);
      *puVar14 = uVar13;
      func_0x0349d638(puVar14,uVar13);
      uVar13 = *(undefined8 *)PTR_DAT_07e6b788;
      *(undefined1 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb8) = 1;
      lVar15 = func_0x0349d784(uVar13,3);
      uStack_70 = 0;
      uStack_68 = 0;
      func_0x0579ffc8(&uStack_70,*(undefined8 *)PTR_DAT_07e6b798,*(undefined8 *)PTR_DAT_07e6b790,
                      *(undefined8 *)puVar4);
      puVar3 = PTR_DAT_07e6b7b0;
      puVar1 = PTR_DAT_07e6b7a8;
      if (lVar15 == 0) goto LAB_036f69e8;
      if (*(int *)(lVar15 + 0x18) != 0) {
        *(undefined8 *)(lVar15 + 0x28) = uStack_68;
        *(undefined8 *)(lVar15 + 0x20) = uStack_70;
        func_0x0349d638((undefined8 *)(lVar15 + 0x20),0);
        uStack_80 = 0;
        uStack_78 = 0;
        func_0x0579ffc8(&uStack_80,*(undefined8 *)puVar3,*(undefined8 *)puVar1,*(undefined8 *)puVar4
                       );
        puVar3 = PTR_DAT_07e6b7b8;
        puVar1 = PTR_DAT_07e6b7a0;
        if ((*(uint *)(lVar15 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar15 + 0x38) = uStack_78;
          *(undefined8 *)(lVar15 + 0x30) = uStack_80;
          func_0x0349d638((undefined8 *)(lVar15 + 0x30),0);
          uStack_90 = 0;
          uStack_88 = 0;
          func_0x0579ffc8(&uStack_90,*(undefined8 *)puVar1,*(undefined8 *)puVar3,
                          *(undefined8 *)puVar4);
          if (2 < *(uint *)(lVar15 + 0x18)) {
            *(undefined8 *)(lVar15 + 0x48) = uStack_88;
            *(undefined8 *)(lVar15 + 0x40) = uStack_90;
            func_0x0349d638((undefined8 *)(lVar15 + 0x40),0);
            plVar12 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc0);
            *plVar12 = lVar15;
            func_0x0349d638(plVar12,lVar15);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Hud+MoreSig.Hud :: public Hud(BenchWorld world, BenchAssets a, Transform parent) { }
void Hud+MoreSig_Hud(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar6 = PTR_DAT_07e6b230;
  puVar4 = PTR_DAT_07e6b228;
  puVar5 = PTR_DAT_07e6b220;
  puVar1 = PTR_DAT_07e6b218;
  puVar2 = PTR_DAT_07e6ab50;
  puVar3 = PTR_DAT_07e6ab48;
  if ((bRam000000000830781a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65e40);
    func_0x0349d694(PTR_DAT_07e64218);
    func_0x0349d694(PTR_DAT_07e64220);
    func_0x0349d694(PTR_DAT_07e6ab48);
    func_0x0349d694(PTR_DAT_07e6b238);
    func_0x0349d694(PTR_DAT_07e6b240);
    func_0x0349d694(PTR_DAT_07e6b228);
    func_0x0349d694(PTR_DAT_07e6b220);
    func_0x0349d694(PTR_DAT_07e6b248);
    func_0x0349d694(PTR_DAT_07e6b250);
    func_0x0349d694(PTR_DAT_07e6ab50);
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e64248);
    func_0x0349d694(PTR_DAT_07e64250);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e64258);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e6b260);
    func_0x0349d694(PTR_DAT_07e6b230);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e6b218);
    func_0x0349d694(PTR_DAT_07e6b268);
    func_0x0349d694(PTR_DAT_07e6b270);
    func_0x0349d694(PTR_DAT_07e6b278);
    func_0x0349d694(PTR_DAT_07e6b280);
    func_0x0349d694(PTR_DAT_07e6b288);
    func_0x0349d694(PTR_DAT_07e6b290);
    func_0x0349d694(PTR_DAT_07e6b298);
    func_0x0349d694(PTR_DAT_07e6b2a0);
    bRam000000000830781a = 1;
  }
  uVar14 = NEON_fmov(0xbf800000,4);
  uVar7 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_1 + 0xc4) = 0xc1100000;
  *(undefined8 *)(param_1 + 0xd0) = uVar14;
  lVar8 = func_0x0349d784(uVar7,5);
  plVar13 = (long *)(param_1 + 0xe0);
  *plVar13 = lVar8;
  func_0x0349d638(plVar13,lVar8);
  uVar7 = *(undefined8 *)puVar5;
  *(undefined4 *)(param_1 + 0xec) = 0x41600000;
  uVar7 = func_0x0349d930(uVar7);
  func_0x05f7ce44(uVar7,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x130) = uVar7;
  func_0x0349d638(param_1 + 0x130,uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x05fa8d28(uVar7,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x138) = uVar7;
  func_0x0349d638(param_1 + 0x138,uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04b6edd8(uVar7,*(undefined8 *)PTR_DAT_07e6b260);
  *(undefined8 *)(param_1 + 0x158) = uVar7;
  func_0x0349d638(param_1 + 0x158,uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b250);
  func_0x05f7ce44(uVar7,*(undefined8 *)PTR_DAT_07e6b240);
  *(undefined8 *)(param_1 + 0x160) = uVar7;
  func_0x0349d638(param_1 + 0x160,uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
  func_0x048c5a58(uVar7,*(undefined8 *)PTR_DAT_07e67790);
  *(undefined8 *)(param_1 + 0x168) = uVar7;
  func_0x0349d638(param_1 + 0x168,uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x05f7ce44(uVar7,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x188) = uVar7;
  func_0x0349d638(param_1 + 0x188,uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x05f7ce44(uVar7,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 400) = uVar7;
  func_0x0349d638(param_1 + 400,uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b248);
  func_0x05f7ce44(uVar7,*(undefined8 *)PTR_DAT_07e6b238);
  *(undefined8 *)(param_1 + 0x198) = uVar7;
  func_0x0349d638(param_1 + 0x198,uVar7);
  *(undefined4 *)(param_1 + 0x200) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x228) = 0x80000000;
  Object+object_Object(param_1,0);
  *(undefined8 *)(param_1 + 0x18) = param_2;
  func_0x0349d638((undefined8 *)(param_1 + 0x18),param_2);
  plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e64278,3);
  puVar3 = PTR_DAT_07e64220;
  uVar7 = *(undefined8 *)PTR_DAT_07e64220;
  if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
    func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
  }
  lVar8 = Type_GetTypeFromHandle(uVar7,0);
  if (plVar9 == (long *)0x0) goto LAB_036e983c;
  if ((lVar8 != 0) && (lVar10 = func_0x0349d818(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)
     ) {
LAB_036e9844:
    uVar7 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar7,0);
  }
  puVar2 = PTR_DAT_07e64218;
  if ((int)plVar9[3] != 0) {
    plVar9[4] = lVar8;
    func_0x0349d638(plVar9 + 4,lVar8);
    lVar8 = Type_GetTypeFromHandle(*(undefined8 *)puVar2,0);
    if ((lVar8 != 0) &&
       (lVar10 = func_0x0349d818(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0))
    goto LAB_036e9844;
    puVar1 = PTR_DAT_07e64258;
    if ((*(uint *)(plVar9 + 3) & 0xfffffffe) != 0) {
      plVar9[5] = lVar8;
      func_0x0349d638(plVar9 + 5,lVar8);
      lVar8 = Type_GetTypeFromHandle(*(undefined8 *)puVar1,0);
      if ((lVar8 != 0) &&
         (lVar10 = func_0x0349d818(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0))
      goto LAB_036e9844;
      puVar5 = PTR_DAT_07e6b298;
      puVar1 = PTR_DAT_07e64020;
      if (2 < *(uint *)(plVar9 + 3)) {
        plVar9[6] = lVar8;
        func_0x0349d638(plVar9 + 6,lVar8);
        lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
        GameObject_GameObject(lVar8,*(undefined8 *)puVar5,plVar9,0);
        if ((lVar8 != 0) &&
           (lVar10 = GameObject_148(lVar8,0), puVar5 = PTR_DAT_07e64250, lVar10 != 0)) {
          Transform+Enumerator_SetParent(lVar10,param_4,0,0);
          lVar10 = GameObject_GetComponent(lVar8,*(undefined8 *)puVar5);
          plVar9 = (long *)(param_1 + 0x20);
          *plVar9 = lVar10;
          func_0x0349d638(plVar9,lVar10);
          if (*plVar9 != 0) {
            Canvas+WillRenderCanvases_128(*plVar9,0,0);
            puVar4 = PTR_DAT_07e64248;
            if (*plVar9 != 0) {
              Canvas+WillRenderCanvases_128(*plVar9,10,0);
              lVar10 = GameObject_GetComponent(lVar8,*(undefined8 *)puVar4);
              plVar9 = (long *)(param_1 + 0x28);
              *plVar9 = lVar10;
              func_0x0349d638(plVar9,lVar10);
              puVar4 = PTR_DAT_07e64278;
              if (*plVar9 != 0) {
                *(undefined4 *)(*plVar9 + 0x20) = 0;
                plVar9 = (long *)func_0x0349d784(*(undefined8 *)puVar4,2);
                lVar10 = Type_GetTypeFromHandle(*(undefined8 *)puVar3,0);
                if (plVar9 != (long *)0x0) {
                  if ((lVar10 != 0) &&
                     (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)
                     ) goto LAB_036e9844;
                  if ((int)plVar9[3] != 0) {
                    plVar9[4] = lVar10;
                    func_0x0349d638(plVar9 + 4,lVar10);
                    lVar10 = Type_GetTypeFromHandle(*(undefined8 *)puVar2,0);
                    if ((lVar10 != 0) &&
                       (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)),
                       lVar11 == 0)) goto LAB_036e9844;
                    puVar3 = PTR_DAT_07e6b278;
                    if ((*(uint *)(plVar9 + 3) & 0xfffffffe) != 0) {
                      plVar9[5] = lVar10;
                      func_0x0349d638(plVar9 + 5,lVar10);
                      lVar10 = func_0x0349d930(*(undefined8 *)puVar1);
                      GameObject_GameObject(lVar10,*(undefined8 *)puVar3,plVar9,0);
                      if ((lVar10 != 0) && (lVar11 = GameObject_148(lVar10,0), lVar11 != 0)) {
                        Transform+Enumerator_SetParent(lVar11,param_4,0,0);
                        lVar11 = GameObject_GetComponent(lVar10,*(undefined8 *)puVar5);
                        puVar2 = PTR_DAT_07e6b280;
                        puVar3 = PTR_DAT_07e682a0;
                        if (lVar11 != 0) {
                          Canvas+WillRenderCanvases_128(lVar11,0,0);
                          Canvas+WillRenderCanvases_128(lVar11,0x12,0);
                          uVar7 = GameObject_148(lVar10,0);
                          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                            func_0x0349d814(*(long *)puVar3);
                          }
                          lVar11 = Hud+MoreSig_NewRect(*(undefined8 *)puVar2,uVar7);
                          plVar9 = (long *)(param_1 + 0x38);
                          *plVar9 = lVar11;
                          func_0x0349d638(plVar9,lVar11);
                          lVar11 = *plVar9;
                          if (cRam00000000083073f4 == '\0') {
                            func_0x0349d694(PTR_DAT_07e643e8);
                            cRam00000000083073f4 = '\x01';
                          }
                          puVar3 = PTR_DAT_07e643e8;
                          if (lVar11 != 0) {
                            RectTransform+ReapplyDrivenProperties_128(**(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8),
                                            (*(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1],
                                            lVar11,0);
                            if (*plVar9 != 0) {
                              RectTransform+ReapplyDrivenProperties_128(0x3f800000,0,*plVar9,0);
                              if (*plVar9 != 0) {
                                RectTransform+ReapplyDrivenProperties_128(0x3f000000,0,*plVar9,0);
                                lVar11 = *plVar9;
                                if (cRam00000000083073f4 == '\0') {
                                  func_0x0349d694(PTR_DAT_07e643e8);
                                  cRam00000000083073f4 = '\x01';
                                }
                                if (lVar11 != 0) {
                                  RectTransform+ReapplyDrivenProperties_128(**(undefined4 **)(*(long *)puVar3 + 0xb8),
                                                  (*(undefined4 **)(*(long *)puVar3 + 0xb8))[1],
                                                  lVar11,0);
                                  if (((*plVar9 != 0) &&
                                      (lVar11 = Component_148(*plVar9,0), lVar11 != 0)) &&
                                     (plVar9 = (long *)GameObject_AddComponent(lVar11,*(undefined8 *)
                                                                               PTR_DAT_07e6b258),
                                     puVar3 = PTR_DAT_07e6b2a0, plVar9 != (long *)0x0)) {
                                    (**(code **)(*plVar9 + 0x2a8))
                                              (0,0,0,0x3f800000,plVar9,
                                               *(undefined8 *)(*plVar9 + 0x2b0));
                                    (**(code **)(*plVar9 + 0x2c8))
                                              (plVar9,0,*(undefined8 *)(*plVar9 + 0x2d0));
                                    GameObject_SetActive(lVar10,0,0);
                                    uVar7 = GameObject_148(lVar8,0);
                                    lVar8 = Hud+MoreSig_NewRect(*(undefined8 *)puVar3,uVar7);
                                    plVar9 = (long *)(param_1 + 0x30);
                                    *plVar9 = lVar8;
                                    func_0x0349d638(plVar9,lVar8);
                                    lVar8 = *plVar9;
                                    if (lVar8 != 0) {
                                      RectTransform+ReapplyDrivenProperties_128(0,0,lVar8,0);
                                      RectTransform+ReapplyDrivenProperties_128(0,0,lVar8,0);
                                      if (((*plVar9 != 0) &&
                                          (RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,*plVar9,0),
                                          puVar5 = PTR_DAT_07e6b290, puVar1 = PTR_DAT_07e6b288,
                                          puVar2 = PTR_DAT_07e6b270, puVar3 = PTR_DAT_07e65e40,
                                          param_3 != 0)) && (*(long *)(param_3 + 0x20) != 0)) {
                                        uVar7 = TextAsset+EncodingUtility_60(*(long *)(param_3 + 0x20),0);
                                        uVar7 = JObject+<>c_Parse(uVar7,0);
                                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                          func_0x0349d814(*(long *)puVar3);
                                        }
                                        puVar3 = PTR_DAT_07e6b268;
                                        BootMarks+SpanTimer_Mark(*(undefined8 *)puVar1,0);
                                        Hud+MoreSig_Build(param_1,param_3,uVar7);
                                        BootMarks+SpanTimer_Mark(*(undefined8 *)puVar5,0);
                                        *(undefined8 *)(param_1 + 0x178) =
                                             *(undefined8 *)(param_3 + 0x70);
                                        func_0x0349d638(param_1 + 0x178);
                                        Hud+MoreSig_LoadBadgeArt(param_1);
                                        BootMarks+SpanTimer_Mark(*(undefined8 *)puVar2,0);
                                        uVar12 = 0;
                                        while( true ) {
                                          lVar8 = *plVar13;
                                          uStack_70 = 0;
                                          uStack_68 = 0;
                                          func_0x0581c3a0(&uStack_70,0,0,0,1,*(undefined8 *)puVar3);
                                          if (lVar8 == 0) break;
                                          if (*(uint *)(lVar8 + 0x18) <= uVar12) goto LAB_036e9840;
                                          lVar8 = lVar8 + uVar12 * 0x10;
                                          uVar12 = uVar12 + 1;
                                          *(undefined8 *)(lVar8 + 0x28) = uStack_68;
                                          *(undefined8 *)(lVar8 + 0x20) = uStack_70;
                                          if (uVar12 == 5) {
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_036e983c;
                    }
                  }
                  goto LAB_036e9840;
                }
              }
            }
          }
        }
LAB_036e983c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
LAB_036e9840:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Hud+MoreSig.<AlbumMark>g__RoundBox|78_0 :: internal static float <AlbumMark>g__RoundBox|78_0(float u, float v, float x0, float y0, float x1, float y1, float r) { }
float Hud+MoreSig_<AlbumMark>g__RoundBox|78_0(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (param_7 - (param_5 - param_3) * 0.5) + ABS(param_1 - (param_3 + param_5) * 0.5);
  fVar2 = (param_7 - (param_6 - param_4) * 0.5) + ABS(param_2 - (param_4 + param_6) * 0.5);
  uVar3 = NEON_fmaxnm(CONCAT44(fVar2,fVar1),0,4);
  fVar4 = (float)((ulong)uVar3 >> 0x20);
  if (fVar1 <= fVar2) {
    fVar1 = fVar2;
  }
  fVar1 = (float)NEON_fminnm(fVar1,0);
  return (fVar1 + SQRT((float)uVar3 * (float)uVar3 + fVar4 * fVar4)) - param_7;
}
//## Hud+MoreSig.<AlbumMark>g__Tri|78_1 :: internal static bool <AlbumMark>g__Tri|78_1(float u, float v, Vector2 a, Vector2 b, Vector2 c) { }
bool Hud+MoreSig_<AlbumMark>g__Tri|78_1(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  fVar5 = (param_1 - param_7) * (param_6 - param_8) - (param_5 - param_7) * (param_2 - param_8);
  fVar3 = (param_1 - param_5) * (param_4 - param_6) - (param_3 - param_5) * (param_2 - param_6);
  fVar1 = (param_1 - param_3) * (param_8 - param_4) - (param_2 - param_4) * (param_7 - param_3);
  fVar2 = fVar3;
  if (fVar3 <= fVar5) {
    fVar2 = fVar5;
  }
  uVar4 = NEON_fminnm(fVar3,fVar5);
  if (fVar2 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = (float)NEON_fminnm(uVar4,fVar1);
  return 0.0 <= fVar1 || fVar2 <= 0.0;
}
//## Hud+MoreSig.<Badge>g__Piece|134_0 :: internal static Image <Badge>g__Piece|134_0(Sprite s, float x0, float x1, ref <>c__DisplayClass134_0 unnamed_param_3, ref <>c__DisplayClass134_1 unnamed_param_4) { }
long * Hud+MoreSig_<Badge>g__Piece|134_0(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4,
                   long *param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_07e682a0;
  if ((bRam0000000008307857 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e6b5c8);
    func_0x0349d694(PTR_DAT_07e6a080);
    bRam0000000008307857 = 1;
  }
  puVar3 = PTR_DAT_07e6a080;
  uVar9 = *param_4;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar4 = Hud+MoreSig_NewRect(*(undefined8 *)puVar3,uVar9);
  if (lVar4 != 0) {
    RectTransform+ReapplyDrivenProperties_128(0,0,lVar4,0);
    RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,lVar4,0);
    RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar4,0);
    RectTransform+ReapplyDrivenProperties_244(param_1,0,lVar4,0);
    RectTransform+ReapplyDrivenProperties_252(param_2,0,lVar4,0);
    lVar4 = Component_148(lVar4,0);
    if ((lVar4 != 0) &&
       (plVar5 = (long *)GameObject_AddComponent(lVar4,*(undefined8 *)PTR_DAT_07e6b258),
       plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 0x2c8))(plVar5,0,*(undefined8 *)(*plVar5 + 0x2d0));
      Image_880(plVar5,param_3,0);
      if ((*param_5 != 0) && (lVar4 = *(long *)(*param_5 + 0x28), lVar4 != 0)) {
        lVar6 = *(long *)(lVar4 + 0x10);
        lVar8 = *(long *)PTR_DAT_07e6b5c8;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar6 != 0) {
          uVar1 = *(uint *)(lVar4 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)(lVar4 + 0x18) = uVar1 + 1;
            plVar7 = (long *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
            *plVar7 = (long)plVar5;
            func_0x0349d638(plVar7,plVar5);
          }
          else {
            func_0x04d02eec(lVar4,plVar5,
                            *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
          }
          return plVar5;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.<Badge>g__Repair|134_1 :: internal static bool <Badge>g__Repair|134_1(string ic) { }
uint Hud+MoreSig_<Badge>g__Repair|134_1(undefined8 param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_07e661e8;
  if ((bRam0000000008307858 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e661d0);
    func_0x0349d694(PTR_DAT_07e661d8);
    func_0x0349d694(PTR_DAT_07e67a88);
    func_0x0349d694(PTR_DAT_07e661e0);
    func_0x0349d694(PTR_DAT_07e68ad0);
    func_0x0349d694(PTR_DAT_07e661e8);
    func_0x0349d694(PTR_DAT_07e661f0);
    func_0x0349d694(PTR_DAT_07e66200);
    func_0x0349d694(PTR_DAT_07e66bc8);
    bRam0000000008307858 = 1;
  }
  uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)puVar1,0);
  if ((((((uVar3 & 1) == 0) &&
        (uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e66200,0), (uVar3 & 1) == 0)) &&
       (uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661f0,0), (uVar3 & 1) == 0)) &&
      ((uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661d0,0), (uVar3 & 1) == 0 &&
       (uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e67a88,0), (uVar3 & 1) == 0)))) &&
     ((uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e68ad0,0), (uVar3 & 1) == 0 &&
      ((uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661e0,0), (uVar3 & 1) == 0 &&
       (uVar3 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661d8,0), (uVar3 & 1) == 0)))))) {
    uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e66bc8,0);
    uVar2 = uVar2 ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2 & 1;
}
//## Hud+MoreSig.<MarkTops>g__Y|147_0 :: internal static float <MarkTops>g__Y|147_0(RectTransform r) { }
float Hud+MoreSig_<MarkTops>g__Y|147_0(undefined1 param_1 [16],float param_2,long param_3)

{
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  RectTransform+ReapplyDrivenProperties_132(param_3,0);
  return -param_2;
}
//## Hud+MoreSig.<PlaceButtons>g__At|98_0 :: private void <PlaceButtons>g__At|98_0(string n, float x, float y, ref <>c__DisplayClass98_0 unnamed_param_3) { }
void Hud+MoreSig_<PlaceButtons>g__At|98_0(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_28 [8];
  
  if ((bRam0000000008307856 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b4c0);
    bRam0000000008307856 = 1;
  }
  if ((*(long *)(param_1 + 0x130) == 0) ||
     (lVar1 = func_0x05f7db5c(*(long *)(param_1 + 0x130),param_2,*(undefined8 *)PTR_DAT_07e6b4c0),
     lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c8a2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f028e0,0);
    bRam000000000831c8a2 = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar2 = *(long *)(lVar1 + 0x10);
  if (lVar2 == 0) {
    auVar3 = ThrowHelper_ThrowNullReferenceException(lVar1);
    if (pcRam000000000831c8e0 == (code *)0x0) {
      pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
    }
                    /* WARNING: Could not recover jumptable at 0x0740179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000831c8e0)(auVar3._0_8_,auVar3._8_8_);
    return;
  }
  if (pcRam000000000831c8e0 == (code *)0x0) {
    pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
  }
  (*pcRam000000000831c8e0)(lVar2,auStack_28 + 0x10);
  return;
}
//## Hud+MoreSig.<UpdateStep>b__162_0 :: private bool <UpdateStep>b__162_0(int i) { }
bool Hud+MoreSig_<UpdateStep>b__162_0(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0xe0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(char *)(lVar1 + (long)(int)param_2 * 0x10 + 0x2c) == '\0';
}
//## Hud+MoreSig.<UpdateStep>b__162_1 :: private bool <UpdateStep>b__162_1(int i) { }
bool Hud+MoreSig_<UpdateStep>b__162_1(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0xe0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(int *)(lVar1 + (long)(int)param_2 * 0x10 + 0x20) == 2;
}
//## Hud+MoreSig.AlbumMark :: private static Sprite AlbumMark() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Hud+MoreSig_AlbumMark(void)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  int iVar19;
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
  float fStack_c4;
  
  puVar8 = PTR_DAT_07e682a0;
  if ((bRam0000000008307829 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65a18);
    func_0x0349d694(PTR_DAT_07e6b4d8);
    bRam0000000008307829 = 1;
  }
  puVar7 = PTR_DAT_07e639f0;
  lVar10 = *(long *)puVar8;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar8;
  }
  uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x68);
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar7);
  }
  uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar14,0);
  if ((uVar11 & 1) == 0) {
    lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar10,0x40,0x40,4,1,0);
    if (lVar10 == 0) {
code_r0x036ee614:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Texture_172(lVar10,1,0);
    Object+MarshalledUnityObject_4(lVar10,*(undefined8 *)PTR_DAT_07e6b4d8,0);
    lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x1000);
    puVar7 = PTR_DAT_07e64368;
    fVar6 = _UNK_0159d340;
    fVar5 = _UNK_0159d0c0;
    fVar4 = _UNK_0159ce3c;
    uVar14 = NEON_fmov(0x41100000,4);
    iVar16 = 0;
    do {
      iVar18 = 0;
      do {
        fVar29 = 0.0;
        fVar30 = 0.0;
        fVar25 = 0.0;
        fVar26 = 0.0;
        iVar19 = 0;
        do {
          iVar15 = 0;
          fVar31 = ((float)iVar19 + 0.5) / 3.0 + (float)iVar16;
          fVar27 = ABS(fVar31 + -32.0) + -12.0;
          do {
            if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar24 = ((float)iVar15 + 0.5) / 3.0 + (float)iVar18;
            fVar21 = ABS(fVar24 + -32.0) + -18.0;
            fVar20 = fVar21;
            if (fVar21 <= 0.0) {
              fVar20 = 0.0;
            }
            if (fVar21 <= fVar27) {
              fVar21 = fVar27;
            }
            fVar21 = (float)NEON_fminnm(fVar21,0);
            fVar21 = fVar21 + SQRT(fVar27 * fVar27 + fVar20 * fVar20) + -9.0;
            if (fVar21 <= 0.0) {
              fVar22 = 1.0;
              fVar23 = fVar5;
              fVar28 = fVar6;
              fVar20 = fVar4;
              if (fVar21 <= -5.5) {
                if (cRam00000000083075c2 == '\0') {
                  func_0x0349d694(puVar7);
                  cRam00000000083075c2 = '\x01';
                }
                if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar20 = SQRT((fVar31 + -41.0) * (fVar31 + -41.0) +
                              (fVar24 + -45.0) * (fVar24 + -45.0));
                fVar21 = 1.0;
                if (fVar20 <= 5.5) {
                  fVar21 = _UNK_0159cc34;
                }
                uVar11 = (ulong)(5.5 < fVar20);
                fVar28 = *(float *)(&UNK_015a49d0 + uVar11 * 4);
                fVar20 = *(float *)(&UNK_015a2cd0 + uVar11 * 4);
                if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar17 = *(long *)puVar8;
                  iVar2 = *(int *)(lVar17 + 0xe4);
                  uVar11 = Hud+MoreSig_<AlbumMark>g__Tri|78_1(fVar24,fVar31,0x41f00000,0x41600000,0x42300000,0x41f00000,
                                        0x42680000,0x41600000);
                  fVar22 = _UNK_0159d404;
                  fVar3 = _UNK_0159caf4;
                  fStack_c4 = _UNK_0159c88c;
                  if ((uVar11 & 1) == 0) {
                    fVar22 = fVar21;
                    fVar3 = fVar20;
                    fStack_c4 = fVar28;
                  }
                  if (iVar2 == 0) {
                    func_0x0349d814(lVar17);
                  }
                }
                else {
                  uVar11 = Hud+MoreSig_<AlbumMark>g__Tri|78_1(fVar24,fVar31,0x41f00000,0x41600000,0x42300000,0x41f00000,
                                        0x42680000,0x41600000);
                  fVar3 = _UNK_0159caf4;
                  fVar22 = _UNK_0159d404;
                  fStack_c4 = _UNK_0159c88c;
                  if ((uVar11 & 1) == 0) {
                    fVar3 = fVar20;
                    fVar22 = fVar21;
                    fStack_c4 = fVar28;
                  }
                }
                uVar11 = Hud+MoreSig_<AlbumMark>g__Tri|78_1(fVar24,fVar31,0x41000000,0x41600000,0x41d80000,0x42180000,
                                      0x42380000,0x41600000);
                fVar20 = _UNK_0159d2bc;
                fVar28 = _UNK_0159d7a4;
                fVar23 = _UNK_0159caf8;
                if ((uVar11 & 1) == 0) {
                  fVar20 = fVar22;
                  fVar28 = fVar3;
                  fVar23 = fStack_c4;
                }
                fVar22 = 1.0;
              }
            }
            else {
              fVar22 = 0.0;
              fVar23 = 0.0;
              fVar28 = 0.0;
              fVar20 = 0.0;
            }
            fVar26 = fVar26 + fVar22;
            iVar15 = iVar15 + 1;
            fVar25 = fVar25 + fVar20 * fVar22;
            fVar29 = fVar29 + fVar23 * fVar22;
            fVar30 = fVar30 + fVar28 * fVar22;
          } while (iVar15 != 3);
          iVar19 = iVar19 + 1;
        } while (iVar19 != 3);
        fVar26 = fVar26 / 9.0;
        if (fVar26 <= 0.0) {
          uVar11 = 0;
          fVar26 = 0.0;
          fVar25 = 0.0;
        }
        else {
          fVar25 = (fVar25 / 9.0) / fVar26;
          uVar11 = CONCAT44((fVar30 / (float)((ulong)uVar14 >> 0x20)) / fVar26,
                            (fVar29 / (float)uVar14) / fVar26);
        }
        uVar9 = func_0x0361c164(fVar25,uVar11 >> 0x20,uVar11,fVar26,0);
        if (lVar12 == 0) goto code_r0x036ee614;
        uVar1 = iVar18 + iVar16 * 0x40;
        if (*(uint *)(lVar12 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        iVar18 = iVar18 + 1;
        *(undefined4 *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = uVar9;
      } while (iVar18 != 0x40);
      iVar16 = iVar16 + 1;
    } while (iVar16 != 0x40);
    Texture2D_SetPixels32(lVar10,lVar12,0);
    Texture2D_Apply(lVar10,0);
    uVar14 = Sprite_Create(0,0,0x42800000,0x42800000,0x3f000000,0x3f000000,0x42c80000,lVar10,0);
    lVar10 = *(long *)puVar8;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814(lVar10);
      lVar10 = *(long *)puVar8;
    }
    puVar13 = (undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x68);
    *puVar13 = uVar14;
    func_0x0349d638(puVar13,uVar14);
  }
  else {
    lVar10 = *(long *)puVar8;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar8;
    }
    uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x68);
  }
  return uVar14;
}
//## Hud+MoreSig.Announce :: public void Announce(string text, float seconds) { }
void Hud+MoreSig_Announce(float param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0x200) = 0xbf800000;
  Hud+MoreSig_Headline();
  *(float *)(param_2 + 0x200) = *(float *)(param_2 + 0xc0) + param_1;
  return;
}
//## Hud+MoreSig.Apply :: private static void Apply(TMP_Text t, float px) { }
void Hud+MoreSig_Apply(float param_1,long *param_2)

{
  float fVar1;
  
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar1 = 1.0;
  if (1.0 <= param_1) {
    fVar1 = param_1;
  }
  if (*(float *)((long)param_2 + 0x20c) == fVar1) {
    return;
  }
  *(undefined1 *)(param_2 + 0x76) = 1;
  *(float *)((long)param_2 + 0x20c) = fVar1;
  if ((char)param_2[0x4c] == '\0') {
    *(float *)((long)param_2 + 0x214) = fVar1;
  }
  (**(code **)(*param_2 + 0x2f8))(param_2,*(undefined8 *)(*param_2 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0730db7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x2e8))(param_2,*(undefined8 *)(*param_2 + 0x2f0));
  return;
}
//## Hud+MoreSig.Badge :: public void Badge(string key, float x, float y, string icon, string kind = null, Nullable<Vector2> anchor = null, IList<String> more = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_Badge(float param_1,float param_2,undefined1 param_3 [16],float param_4,long param_5,
                 undefined8 param_6,long param_7,long param_8,undefined8 param_9,undefined4 param_10
                 ,long *param_11)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long *plVar16;
  undefined8 uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 extraout_x1;
  long lVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  int *piVar25;
  int iVar26;
  undefined8 uVar27;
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
  undefined1 auVar38 [16];
  undefined8 uStack_f8;
  undefined8 *puStack_f0;
  long *plStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  long *plStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  long lStack_b8;
  long *plStack_b0;
  long lStack_a8;
  
  if ((bRam000000000830783c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b4e0);
    func_0x0349d694(PTR_DAT_07e6b550);
    func_0x0349d694(PTR_DAT_07e6b558);
    func_0x0349d694(PTR_DAT_07e6b560);
    func_0x0349d694(PTR_DAT_07e6b568);
    func_0x0349d694(PTR_DAT_07e6b458);
    func_0x0349d694(PTR_DAT_07e6b570);
    func_0x0349d694(PTR_DAT_07e6b578);
    func_0x0349d694(PTR_DAT_07e6b580);
    func_0x0349d694(PTR_DAT_07e6b588);
    func_0x0349d694(PTR_DAT_07e6b590);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07e6b5a0);
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e6b5a8);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e6b5b0);
    func_0x0349d694(PTR_DAT_07e6b5b8);
    func_0x0349d694(PTR_DAT_07e6b5c0);
    func_0x0349d694(PTR_DAT_07e6b5c8);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6b5d0);
    func_0x0349d694(PTR_DAT_07e6b5d8);
    func_0x0349d694(PTR_DAT_07e6b5e0);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e6b5f0);
    func_0x0349d694(PTR_DAT_07e6b5f8);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e6b600);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e6b608);
    func_0x0349d694(PTR_DAT_07e6b448);
    func_0x0349d694(PTR_DAT_07e6b610);
    func_0x0349d694(PTR_DAT_07e6b618);
    func_0x0349d694(PTR_DAT_07e6b620);
    func_0x0349d694(PTR_DAT_07e6b628);
    func_0x0349d694(PTR_DAT_07e6b630);
    func_0x0349d694(PTR_DAT_07e6b450);
    func_0x0349d694(PTR_DAT_07e6b638);
    func_0x0349d694(PTR_DAT_07e6b318);
    func_0x0349d694(PTR_DAT_07e6b640);
    func_0x0349d694(PTR_DAT_07e661e8);
    func_0x0349d694(PTR_DAT_07e6b648);
    func_0x0349d694(PTR_DAT_07e661f8);
    func_0x0349d694(PTR_DAT_07e6b650);
    func_0x0349d694(PTR_DAT_07e66200);
    bRam000000000830783c = 1;
  }
  puVar6 = PTR_DAT_07e6b638;
  puVar7 = PTR_DAT_07e682a0;
  plStack_b0 = (long *)0x0;
  lStack_a8 = 0;
  lStack_c0 = 0;
  lStack_b8 = 0;
  plStack_d0 = (long *)0x0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  puStack_d8 = (undefined8 *)0x0;
  if (*(long *)(param_5 + 0x168) == 0) goto LAB_036f29b8;
  func_0x048c6c54(*(long *)(param_5 + 0x168),param_6,*(undefined8 *)PTR_DAT_07e67a08);
  if ((param_7 == 0) ||
     (uVar14 = String+ProbabilisticMap_StartsWith(param_7,*(undefined8 *)puVar6,0), (uVar14 & 1) == 0)) {
    lVar18 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    auVar38 = Hud+MoreSig_SkinIcon(param_7);
    param_7 = auVar38._8_8_;
    lVar18 = auVar38._0_8_;
    lVar21 = *(long *)PTR_DAT_07e6b610;
    if (param_8 != 0) {
      lVar21 = param_8;
    }
    param_8 = lVar21;
  }
  puVar9 = PTR_DAT_07e6b5b8;
  puVar8 = PTR_DAT_07e6b5b0;
  plVar16 = param_11;
  if (param_11 != (long *)0x0) {
    iVar13 = 0;
    do {
      lVar21 = *param_11;
      uVar14 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar14 != 0) {
        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)puVar8) {
            puVar15 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
            goto LAB_036f154c;
          }
          uVar14 = uVar14 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar14 != 0);
      }
      puVar15 = (undefined8 *)func_0x034d70c8(param_11,*(long *)puVar8,0);
LAB_036f154c:
      iVar12 = (*(code *)*puVar15)(param_11,puVar15[1]);
      if (iVar12 <= iVar13) break;
      lVar22 = *param_11;
      lVar21 = *(long *)puVar9;
      uVar14 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar14 != 0) {
        piVar25 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == lVar21) {
            puVar15 = (undefined8 *)(lVar22 + (long)*piVar25 * 0x10 + 0x138);
            goto LAB_036f15ac;
          }
          uVar14 = uVar14 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar14 != 0);
      }
      puVar15 = (undefined8 *)func_0x034d70c8(param_11,lVar21,0);
LAB_036f15ac:
      lVar21 = (*(code *)*puVar15)(param_11,iVar13,puVar15[1]);
      if (lVar21 != 0) {
        lVar22 = *param_11;
        lVar21 = *(long *)puVar9;
        uVar14 = (ulong)*(ushort *)(lVar22 + 0x12e);
        if (uVar14 != 0) {
          piVar25 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == lVar21) {
              puVar15 = (undefined8 *)(lVar22 + (long)*piVar25 * 0x10 + 0x138);
              goto LAB_036f160c;
            }
            uVar14 = uVar14 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar14 != 0);
        }
        puVar15 = (undefined8 *)func_0x034d70c8(param_11,lVar21,0);
LAB_036f160c:
        lVar21 = (*(code *)*puVar15)(param_11,iVar13,puVar15[1]);
        if (lVar21 == 0) goto LAB_036f29b8;
        uVar14 = String+ProbabilisticMap_StartsWith(lVar21,*(undefined8 *)puVar6,0);
        if ((uVar14 & 1) != 0) goto LAB_036f1638;
      }
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_036f1724:
  if (param_8 == 0) {
    uVar14 = String+ProbabilisticMap_op_Equality(param_7,*(undefined8 *)PTR_DAT_07e661e8,0);
    if (((uVar14 & 1) == 0) &&
       (uVar14 = String+ProbabilisticMap_op_Equality(param_7,*(undefined8 *)PTR_DAT_07e66200,0), (uVar14 & 1) == 0)) {
      plVar23 = (long *)PTR_DAT_07e661f8;
    }
    else {
      plVar23 = (long *)PTR_DAT_07e6b610;
    }
    param_8 = *plVar23;
  }
  if (param_5 == 0) goto LAB_036f29b8;
  Hud+MoreSig_BadgeLine(param_1,param_2,param_5,param_6,param_8,param_9,param_10);
  if (plVar16 == (long *)0x0) {
    if (*(long *)(param_5 + 0x18) == 0) goto LAB_036f29b8;
    fVar28 = *(float *)(*(long *)(param_5 + 0x18) + 0x18);
    fVar31 = 0.0;
    iVar13 = 0;
  }
  else {
    lVar21 = *plVar16;
    uVar14 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar14 != 0) {
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)puVar8) {
          puVar15 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
          goto LAB_036f1808;
        }
        uVar14 = uVar14 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar14 != 0);
    }
    puVar15 = (undefined8 *)func_0x034d70c8(plVar16,*(long *)puVar8,0);
LAB_036f1808:
    iVar13 = (*(code *)*puVar15)(plVar16,puVar15[1]);
    if (*(long *)(param_5 + 0x18) == 0) goto LAB_036f29b8;
    fVar28 = *(float *)(*(long *)(param_5 + 0x18) + 0x18);
    if (iVar13 < 1) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = (float)iVar13 * 28.0 + 20.0;
    }
  }
  fVar32 = -26.0;
  fVar31 = (fVar28 + -26.0) - fVar31;
  if (param_1 <= fVar31) {
    fVar31 = param_1;
  }
  fVar28 = 26.0;
  if (26.0 <= param_1) {
    fVar28 = fVar31;
  }
  if (*(long *)(param_5 + 0x160) == 0) goto LAB_036f29b8;
  uVar14 = func_0x05f7f744(*(long *)(param_5 + 0x160),param_6,&plStack_b0,
                           *(undefined8 *)PTR_DAT_07e6b560);
  if ((uVar14 & 1) == 0) {
    uVar17 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b630,param_6,0);
    uVar27 = *(undefined8 *)(param_5 + 0x30);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar7);
    }
    lVar21 = Hud+MoreSig_NewRect(uVar17,uVar27);
    if (lVar21 == 0) goto LAB_036f29b8;
    RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,lVar21,0);
    RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,lVar21,0);
    RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,lVar21,0);
    lVar22 = Component_148(lVar21,0);
    if (lVar22 == 0) goto LAB_036f29b8;
    GameObject_AddComponent(lVar22,*(undefined8 *)PTR_DAT_07e6b5a0);
    lVar22 = Component_148(lVar21,0);
    if ((lVar22 == 0) ||
       (plStack_b0 = (long *)GameObject_AddComponent(lVar22,*(undefined8 *)PTR_DAT_07e6b258),
       plStack_b0 == (long *)0x0)) goto LAB_036f29b8;
    (**(code **)(*plStack_b0 + 0x2c8))(plStack_b0,0,*(undefined8 *)(*plStack_b0 + 0x2d0));
    if (*(long *)(param_5 + 0x160) == 0) goto LAB_036f29b8;
    func_0x05f7dbc8(*(long *)(param_5 + 0x160),param_6,plStack_b0,*(undefined8 *)PTR_DAT_07e6b570);
    Transform+Enumerator_SetSiblingIndex(lVar21,0,0);
  }
  if (*(long *)(param_5 + 0x18) == 0) goto LAB_036f29b8;
  if (*(char *)(param_5 + 0x180) != *(char *)(*(long *)(param_5 + 0x18) + 0x34)) {
    Hud+MoreSig_LoadBadgeArt(param_5);
  }
  puVar6 = PTR_DAT_07e639f0;
  if (*(long *)(param_5 + 0x170) == 0) goto LAB_036f29b8;
  func_0x05f7f744(*(long *)(param_5 + 0x170),param_7,&lStack_b8,*(undefined8 *)PTR_DAT_07e6b558);
  lVar21 = 0;
  if (lVar18 != 0) {
    if (plVar16 != (long *)0x0) {
      lVar21 = *plVar16;
      uVar14 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar14 != 0) {
        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)puVar8) {
            puVar15 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
            goto LAB_036f1a34;
          }
          uVar14 = uVar14 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar14 != 0);
      }
      puVar15 = (undefined8 *)func_0x034d70c8(plVar16,*(long *)puVar8,0);
LAB_036f1a34:
      iVar12 = (*(code *)*puVar15)(plVar16,puVar15[1]);
      if (iVar12 != 0) {
        lVar21 = 0;
        goto LAB_036f1a68;
      }
    }
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar21 = Hud+MoreSig_SkinArtOf(lVar18);
  }
LAB_036f1a68:
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar21,0);
  if ((uVar14 & 1) != 0) {
    if (lVar21 == 0) goto LAB_036f29b8;
    uVar17 = *(undefined8 *)(lVar21 + 0x30);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar14 = Object+MarshalledUnityObject_op_Implicit(uVar17,0);
    if ((uVar14 & 1) != 0) {
      puVar15 = (undefined8 *)PTR_DAT_07e6b448;
      if (*(char *)(param_5 + 0x180) != '\0') {
        puVar15 = (undefined8 *)PTR_DAT_07e6b450;
      }
      uVar17 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b640,*puVar15,0);
      lVar18 = Resources_Load(uVar17,*(undefined8 *)PTR_DAT_07e6b608);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar6);
      }
      uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar18,0);
      if ((uVar14 & 1) != 0) {
        lStack_b8 = lVar18;
      }
    }
  }
  plVar23 = plStack_b0;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar21,0);
  uVar17 = 0;
  if ((uVar14 & 1) != 0) {
    if (lVar21 == 0) goto LAB_036f29b8;
    uVar17 = *(undefined8 *)(lVar21 + 0x30);
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Hud+MoreSig_SkinBadgeIcon(plVar23,uVar17);
  lVar18 = lStack_b8;
  if (plStack_b0 == (long *)0x0) goto LAB_036f29b8;
  lVar21 = plStack_b0[0x1b];
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar14 = Object+MarshalledUnityObject_op_Inequality(lVar21,lVar18,0);
  if ((uVar14 & 1) != 0) {
    if (plStack_b0 == (long *)0x0) goto LAB_036f29b8;
    Image_880(plStack_b0,lStack_b8,0);
    lVar18 = lStack_b8;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar18,0);
    if ((uVar14 & 1) != 0) {
      if ((plStack_b0 == (long *)0x0) || (lVar18 = Graphic_108(plStack_b0,0), lStack_b8 == 0))
      goto LAB_036f29b8;
      Sprite_148(lStack_b8,0);
      if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (lVar18 == 0) goto LAB_036f29b8;
      RectTransform+ReapplyDrivenProperties_128(fVar32 / 3.0,param_4 / 3.0,lVar18,0);
    }
  }
  fVar31 = _UNK_0159d834;
  fVar32 = (*(float *)(param_5 + 0xc0) / _UNK_0159d4f0) * _UNK_0159d834;
  fVar32 = (float)func_0x07a3c3d0(fVar32 + fVar32);
  if ((plStack_b0 == (long *)0x0) || (lVar18 = Graphic_108(plStack_b0,0), lVar18 == 0))
  goto LAB_036f29b8;
  fVar32 = 0.5 - fVar32 * 0.5;
  fVar32 = fVar32 * fVar32 * (3.0 - (fVar32 + fVar32));
  RectTransform+ReapplyDrivenProperties_128(fVar28,-(param_2 + fVar32 * _UNK_0159cba0),lVar18,0);
  if (plStack_b0 == (long *)0x0) goto LAB_036f29b8;
  lVar18 = Graphic_108(plStack_b0,0);
  uStack_f8 = 0;
  puStack_f0 = (undefined8 *)CONCAT44(puStack_f0._4_4_,(fVar32 * 10.0 + -5.0) * _UNK_0159d48c);
  Quaternion_Internal_FromEulerRad(&uStack_f8,0);
  if (lVar18 == 0) goto LAB_036f29b8;
  Transform+Enumerator_140(lVar18,0);
  plVar23 = plStack_b0;
  lVar18 = *(long *)puVar7;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x0349d814();
    lVar18 = *(long *)puVar7;
  }
  if (*(char *)(*(long *)(lVar18 + 0xb8) + 0x90) == '\0') {
    fVar28 = 1.0;
    uVar14 = 0x3f800000;
    fVar31 = 1.0;
  }
  else {
    fVar31 = (*(float *)(param_5 + 0xc0) / 1.5) * fVar31;
    fVar31 = (float)func_0x07a3c3d0(fVar31 + fVar31);
    fVar28 = 0.5 - fVar31 * 0.5;
    fVar31 = 1.0;
    if (fVar28 <= 1.0) {
      fVar31 = fVar28;
    }
    fVar32 = 0.0;
    if (0.0 <= fVar28) {
      fVar32 = fVar31;
    }
    fVar28 = fVar32 * 0.0 + 1.0;
    uVar14 = (ulong)(uint)(fVar32 * _UNK_0159d200 + 1.0);
    fVar31 = fVar32 * _UNK_0159d860 + 1.0;
  }
  if (((plVar23 == (long *)0x0) ||
      ((**(code **)(*plVar23 + 0x2a8))(plVar23,*(undefined8 *)(*plVar23 + 0x2b0)),
      plStack_b0 == (long *)0x0)) || (lVar18 = Component_148(plStack_b0,0), lVar18 == 0))
  goto LAB_036f29b8;
  GameObject_SetActive(lVar18,1,0);
  if (*(long *)(param_5 + 400) == 0) goto LAB_036f29b8;
  func_0x05f7f744(*(long *)(param_5 + 400),param_6,&lStack_a8,*(undefined8 *)PTR_DAT_07e6b4e0);
  lVar18 = lStack_b8;
  if (0 < iVar13) {
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar19 = Object+MarshalledUnityObject_op_Implicit(lVar18,0);
    if ((uVar19 & 1) != 0) {
      if (((plStack_b0 == (long *)0x0) || (lVar18 = Graphic_108(plStack_b0,0), lVar18 == 0)) ||
         ((fVar32 = (float)RectTransform+ReapplyDrivenProperties_132(lVar18,0), plStack_b0 == (long *)0x0 ||
          (lVar18 = Graphic_108(plStack_b0,0), lVar18 == 0)))) goto LAB_036f29b8;
      RectTransform+ReapplyDrivenProperties_132(lVar18,0);
      lVar18 = lStack_a8;
      fVar34 = (float)uVar14;
      uVar19 = uVar14;
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar20 = Object+MarshalledUnityObject_op_Implicit(lVar18,0);
      if ((uVar20 & 1) == 0) {
        uVar17 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b648,param_6,0);
        uVar27 = *(undefined8 *)(param_5 + 0x30);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar7);
        }
        lStack_a8 = Hud+MoreSig_NewRect(uVar17,uVar27);
        func_0x0349d638(&lStack_a8,lStack_a8);
        lVar18 = lStack_a8;
        if (lStack_a8 == 0) goto LAB_036f29b8;
        RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,lStack_a8,0);
        uVar19 = 0x3f800000;
        RectTransform+ReapplyDrivenProperties_128(0,lVar18,0);
        if ((lStack_a8 == 0) || (lVar18 = Component_148(lStack_a8,0), lVar18 == 0))
        goto LAB_036f29b8;
        GameObject_AddComponent(lVar18,*(undefined8 *)PTR_DAT_07e6b5a0);
        if (*(long *)(param_5 + 400) == 0) goto LAB_036f29b8;
        func_0x05f7dbc8(*(long *)(param_5 + 400),param_6,lStack_a8,*(undefined8 *)PTR_DAT_07e6b458);
      }
      if (*(long *)(param_5 + 0x198) == 0) goto LAB_036f29b8;
      uVar20 = func_0x05f7f744(*(long *)(param_5 + 0x198),param_6,&lStack_c0,
                               *(undefined8 *)PTR_DAT_07e6b550);
      if ((uVar20 & 1) == 0) {
LAB_036f1f9c:
        if (lStack_c0 == 0) {
          lVar21 = *(long *)(param_5 + 0x198);
          lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b600);
          Hud+MoreSig_MoreSig(lVar18,0);
          lStack_c0 = lVar18;
          func_0x0349d638(&lStack_c0,lVar18);
          if ((lVar21 == 0) ||
             (func_0x05f7dbc8(lVar21,param_6,lVar18,*(undefined8 *)PTR_DAT_07e6b568), lStack_c0 == 0
             )) goto LAB_036f29b8;
        }
        Hud+MoreSig_Set(fVar32,lStack_c0,param_7,plVar16,0);
        lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e640b0);
        func_0x04d02684(lVar18,*(undefined8 *)PTR_DAT_07e640b8);
        if (lVar18 == 0) goto LAB_036f29b8;
        lVar21 = *(long *)(lVar18 + 0x10);
        lVar22 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
        if (lVar21 == 0) goto LAB_036f29b8;
        uVar3 = *(uint *)(lVar18 + 0x18);
        if (uVar3 < *(uint *)(lVar21 + 0x18)) {
          *(uint *)(lVar18 + 0x18) = uVar3 + 1;
          *(long *)(lVar21 + (long)(int)uVar3 * 8 + 0x20) = param_7;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar18,param_7,
                          *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
        }
        func_0x04d030fc(lVar18,plVar16,*(undefined8 *)PTR_DAT_07e6b5c0);
        if ((lStack_c0 == 0) || (lVar21 = *(long *)(lStack_c0 + 0x28), lVar21 == 0))
        goto LAB_036f29b8;
        iVar12 = *(int *)(lVar21 + 0x18);
        *(undefined4 *)(lVar21 + 0x18) = 0;
        *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
        if (0 < iVar12) {
          Array+SorterObjectArray_Clear(*(undefined8 *)(lVar21 + 0x10),0,iVar12,0);
        }
        if (lStack_a8 == 0) goto LAB_036f29b8;
        iVar12 = Transform+Enumerator_116(lStack_a8,0);
        if (-1 < iVar12 + -1) {
          do {
            if (lStack_a8 == 0) goto LAB_036f29b8;
            iVar12 = iVar12 + -1;
            lVar21 = Transform+Enumerator_GetChild(lStack_a8,iVar12,0);
            if (lVar21 == 0) goto LAB_036f29b8;
            uVar17 = Component_148(lVar21,0);
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar6);
            }
            Object+MarshalledUnityObject_Destroy(uVar17,0);
          } while (0 < iVar12);
        }
        if (lStack_a8 == 0) goto LAB_036f29b8;
        fVar36 = fVar32 * _UNK_0159cba4;
        fVar28 = fVar32 + fVar36 * (float)iVar13;
        RectTransform+ReapplyDrivenProperties_128(fVar28,uVar14 & 0xffffffff,lStack_a8,0);
        if (lStack_a8 == 0) goto LAB_036f29b8;
        uVar19 = 0x3f000000;
        fVar37 = fVar32 * 0.5;
        RectTransform+ReapplyDrivenProperties_128(fVar37 / fVar28,lStack_a8,0);
        iVar13 = *(int *)(lVar18 + 0x18);
        uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b598);
        func_0x04834748(uVar17,0,*(undefined8 *)PTR_DAT_07e6b5a8,0);
        uVar14 = func_0x0441ac8c(lVar18,uVar17,*(undefined8 *)PTR_DAT_07e6b578);
        puVar15 = (undefined8 *)PTR_DAT_07e6b620;
        if ((uVar14 & 1) == 0) {
          puVar15 = (undefined8 *)PTR_DAT_07e6b650;
        }
        puVar2 = (undefined8 *)PTR_DAT_07e6b448;
        if (*(char *)(param_5 + 0x180) != '\0') {
          puVar2 = (undefined8 *)PTR_DAT_07e6b450;
        }
        uVar17 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b628,*puVar15,*puVar2,0);
        lVar21 = Resources_Load(uVar17,*(undefined8 *)PTR_DAT_07e6b608);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar6);
        }
        uVar20 = Object+MarshalledUnityObject_op_Implicit(lVar21,0);
        if ((uVar20 & 1) != 0) {
          fVar35 = fVar31;
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
            fVar35 = fVar31;
          }
          uVar19 = (ulong)(uint)fVar28;
          lVar22 = Hud+MoreSig_<Badge>g__Piece|134_0(0,lVar21,&lStack_a8,&lStack_c0);
          if ((lVar22 == 0) || (Image_128(lVar22,1,0), lVar21 == 0)) goto LAB_036f29b8;
          Sprite_148(lVar21,0);
          fVar31 = fVar35;
          if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar29 = 1.0;
          if (1.0 <= fVar32) {
            fVar29 = fVar32;
          }
          Image_36(fVar35 / fVar29,lVar22,0);
        }
        puVar8 = PTR_DAT_07e6b5f0;
        uVar5 = _UNK_0159da78;
        fVar35 = _UNK_0159ccf4;
        if ((uVar14 & 1) == 0 && 0 < iVar13) {
          fVar33 = fVar32 * _UNK_0159d4f4;
          uVar19 = (ulong)(uint)_UNK_0159cee0;
          fVar29 = fVar34 * _UNK_0159cedc;
          uVar14 = (ulong)_UNK_0159dadc;
          fVar30 = fVar34 * _UNK_0159cee0;
          fVar31 = fVar34;
          iVar12 = 0;
          do {
            uVar17 = func_0x04d02c1c(lVar18,iVar12,*(undefined8 *)puVar8);
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar7);
            }
            uVar20 = Hud+MoreSig_<Badge>g__Repair|134_1(uVar17);
            iVar1 = iVar12;
            if ((uVar20 & 1) == 0) {
              iVar1 = iVar12 + 1;
            }
            else {
              do {
                iVar26 = iVar1;
                iVar1 = iVar26 + 1;
                if (iVar13 <= iVar1) break;
                uVar17 = func_0x04d02c1c(lVar18,iVar1,*(undefined8 *)puVar8);
                if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar7);
                }
                uVar19 = Hud+MoreSig_<Badge>g__Repair|134_1(uVar17);
              } while ((uVar19 & 1) != 0);
              lVar21 = lStack_a8;
              fVar31 = fVar33;
              if (iVar12 != 0) {
                fVar31 = fVar37 + fVar36 * ((float)iVar12 + -0.5) + 1.0;
              }
              fVar4 = fVar28 - fVar33;
              if (iVar13 + -1 != iVar26) {
                fVar4 = fVar37 + fVar36 * ((float)iVar26 + 0.5) + -1.0;
              }
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar21 = Hud+MoreSig_NewRect(*(undefined8 *)PTR_DAT_07e6b318,lVar21);
              if (lVar21 == 0) goto LAB_036f29b8;
              RectTransform+ReapplyDrivenProperties_128(0,0,lVar21,0);
              RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,lVar21,0);
              RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar21,0);
              RectTransform+ReapplyDrivenProperties_244(fVar31,fVar29,lVar21,0);
              RectTransform+ReapplyDrivenProperties_252(fVar4,fVar30,lVar21,0);
              lVar21 = Component_148(lVar21,0);
              if ((lVar21 == 0) ||
                 (plVar16 = (long *)GameObject_AddComponent(lVar21,*(undefined8 *)PTR_DAT_07e6b258),
                 plVar16 == (long *)0x0)) goto LAB_036f29b8;
              (**(code **)(*plVar16 + 0x2c8))(plVar16,0,*(undefined8 *)(*plVar16 + 0x2d0));
              uVar17 = Hud+MoreSig_BadgePill();
              Image_880(plVar16,uVar17,0);
              Image_128(plVar16,1,0);
              Image_36(0x40a00000,plVar16,0);
              uVar19 = uVar14;
              fVar31 = fVar35;
              (**(code **)(*plVar16 + 0x2a8))
                        (uVar5,uVar14,fVar35,0x3f800000,plVar16,*(undefined8 *)(*plVar16 + 0x2b0));
            }
            iVar12 = iVar1;
          } while (iVar1 < iVar13);
        }
        puVar11 = PTR_DAT_07e6b618;
        puVar10 = PTR_DAT_07e6b5f0;
        puVar9 = PTR_DAT_07e6b5c8;
        puVar8 = PTR_DAT_07e6b258;
        fVar28 = fVar32;
        if (0 < iVar13) {
          fVar32 = fVar32 * _UNK_0159d4ec;
          fVar35 = fVar34 * _UNK_0159cb00;
          fVar34 = fVar34 * _UNK_0159d204;
          iVar12 = 0;
          fVar31 = _UNK_0159d204;
          do {
            lVar21 = *(long *)(param_5 + 0x170);
            uVar17 = func_0x04d02c1c(lVar18,iVar12,*(undefined8 *)puVar10);
            if (lVar21 == 0) goto LAB_036f29b8;
            func_0x05f7f744(lVar21,uVar17,&uStack_c8,*(undefined8 *)PTR_DAT_07e6b558);
            lVar21 = lStack_a8;
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar21 = Hud+MoreSig_NewRect(*(undefined8 *)puVar11,lVar21);
            if (lVar21 == 0) goto LAB_036f29b8;
            RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar21,0);
            RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar21,0);
            RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,lVar21,0);
            RectTransform+ReapplyDrivenProperties_128(fVar32,fVar35,lVar21,0);
            uVar19 = (ulong)(uint)fVar34;
            RectTransform+ReapplyDrivenProperties_128(fVar37 + fVar36 * (float)iVar12,lVar21,0);
            lVar21 = Component_148(lVar21,0);
            if ((lVar21 == 0) ||
               (plVar16 = (long *)GameObject_AddComponent(lVar21,*(undefined8 *)puVar8),
               plVar16 == (long *)0x0)) goto LAB_036f29b8;
            (**(code **)(*plVar16 + 0x2c8))(plVar16,0,*(undefined8 *)(*plVar16 + 0x2d0));
            uVar17 = Hud+MoreSig_IconOnly(uStack_c8);
            Image_880(plVar16,uVar17,0);
            Image_128(plVar16,0,0);
            if ((lStack_c0 == 0) || (lVar21 = *(long *)(lStack_c0 + 0x28), lVar21 == 0))
            goto LAB_036f29b8;
            lVar22 = *(long *)(lVar21 + 0x10);
            lVar24 = *(long *)puVar9;
            *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
            if (lVar22 == 0) goto LAB_036f29b8;
            uVar3 = *(uint *)(lVar21 + 0x18);
            if (uVar3 < *(uint *)(lVar22 + 0x18)) {
              *(uint *)(lVar21 + 0x18) = uVar3 + 1;
              plVar23 = (long *)(lVar22 + (long)(int)uVar3 * 8 + 0x20);
              *plVar23 = (long)plVar16;
              func_0x0349d638(plVar23,plVar16);
            }
            else {
              func_0x04d02eec(lVar21,plVar16,
                              *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
            }
            iVar12 = iVar12 + 1;
          } while (iVar13 != iVar12);
        }
      }
      else {
        if (lStack_c0 == 0) goto LAB_036f29b8;
        uVar20 = Hud+MoreSig_Same(fVar32,lStack_c0,param_7,plVar16,0);
        if ((uVar20 & 1) == 0) goto LAB_036f1f9c;
      }
      if ((lStack_c0 != 0) && (*(long *)(lStack_c0 + 0x28) != 0)) {
        func_0x04d03ae0(&uStack_f8,*(long *)(lStack_c0 + 0x28),*(undefined8 *)PTR_DAT_07e6b5d8);
        puVar7 = PTR_DAT_07e6b588;
        fVar32 = _UNK_0159c988;
        plStack_d0 = plStack_e8;
        puStack_d8 = puStack_f0;
        uStack_e0 = uStack_f8;
        uStack_f8 = 0;
        puStack_f0 = &uStack_e0;
        while( true ) {
          uVar14 = func_0x0612bba4(&uStack_e0,*(undefined8 *)puVar7);
          plVar16 = plStack_d0;
          if ((uVar14 & 1) == 0) break;
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar14 = Object+MarshalledUnityObject_op_Implicit(plVar16,0);
          fVar34 = (float)uVar19;
          if ((uVar14 & 1) != 0) {
            if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar36 = (float)(**(code **)(*plVar16 + 0x298))
                                      (plVar16,*(undefined8 *)(*plVar16 + 0x2a0));
            if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            fVar37 = fVar31;
            fVar35 = fVar28;
            fVar29 = fVar34;
            fVar30 = (float)(**(code **)(*plStack_b0 + 0x298))
                                      (plStack_b0,*(undefined8 *)(*plStack_b0 + 0x2a0));
            fVar31 = fVar31 - fVar37;
            fVar28 = fVar28 - fVar35;
            uVar19 = (ulong)(uint)(fVar28 * fVar28);
            if (fVar32 <= fVar28 * fVar28 +
                          fVar31 * fVar31 +
                          (fVar36 - fVar30) * (fVar36 - fVar30) +
                          (fVar34 - fVar29) * (fVar34 - fVar29)) {
              if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              (**(code **)(*plStack_b0 + 0x298))(plStack_b0,*(undefined8 *)(*plStack_b0 + 0x2a0));
              (**(code **)(*plVar16 + 0x2a8))(plVar16,*(undefined8 *)(*plVar16 + 0x2b0));
            }
          }
        }
        func_0x0612bba0(&uStack_e0,*(undefined8 *)PTR_DAT_07e6b580);
        if (plStack_b0 == (long *)0x0) goto LAB_036f29b8;
        Behaviour_128(plStack_b0,0,0);
        lVar18 = lStack_a8;
        if (((plStack_b0 == (long *)0x0) || (lVar21 = Graphic_108(plStack_b0,0), lVar21 == 0))
           || (RectTransform+ReapplyDrivenProperties_132(lVar21,0), lVar18 == 0)) goto LAB_036f29b8;
        RectTransform+ReapplyDrivenProperties_128(lVar18,0);
        lVar18 = lStack_a8;
        if (((plStack_b0 == (long *)0x0) || (lVar21 = Graphic_108(plStack_b0,0), lVar21 == 0))
           || ((Transform+Enumerator_144(lVar21,0), lVar18 == 0 ||
               ((Transform+Enumerator_140(lVar18,0), lStack_a8 == 0 ||
                (lVar18 = Component_148(lStack_a8,0), lVar18 == 0)))))) goto LAB_036f29b8;
        uVar17 = 1;
        goto LAB_036f2980;
      }
      goto LAB_036f29b8;
    }
  }
  if (plStack_b0 != (long *)0x0) {
    Behaviour_128(plStack_b0,1,0);
    lVar18 = lStack_a8;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar14 = Object+MarshalledUnityObject_op_Implicit(lVar18,0);
    if ((uVar14 & 1) == 0) {
      return;
    }
    if ((lStack_a8 != 0) && (lVar18 = Component_148(lStack_a8,0), lVar18 != 0)) {
      uVar17 = 0;
LAB_036f2980:
      GameObject_SetActive(lVar18,uVar17,0);
      return;
    }
  }
LAB_036f29b8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
LAB_036f1638:
  plVar16 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e640b0);
  func_0x04d027c0(plVar16,param_11,*(undefined8 *)PTR_DAT_07e6b5e0);
  puVar10 = PTR_DAT_07e6b5f8;
  puVar9 = PTR_DAT_07e6b5f0;
  if (plVar16 == (long *)0x0) goto LAB_036f29b8;
  if (0 < (int)plVar16[3]) {
    iVar13 = 0;
    do {
      lVar21 = func_0x04d02c1c(plVar16,iVar13,*(undefined8 *)puVar9);
      if (lVar21 != 0) {
        lVar21 = func_0x04d02c1c(plVar16,iVar13,*(undefined8 *)puVar9);
        if (lVar21 == 0) goto LAB_036f29b8;
        uVar14 = String+ProbabilisticMap_StartsWith(lVar21,*(undefined8 *)puVar6,0);
        if ((uVar14 & 1) != 0) {
          uVar17 = func_0x04d02c1c(plVar16,iVar13,*(undefined8 *)puVar9);
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar7);
          }
          Hud+MoreSig_SkinIcon(uVar17);
          func_0x04d02c70(plVar16,iVar13,extraout_x1,*(undefined8 *)puVar10);
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)plVar16[3]);
  }
  goto LAB_036f1724;
}
//## Hud+MoreSig.BadgeLine :: private void BadgeLine(string key, float x, float y, string kind, Nullable<Vector2> anchor) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_BadgeLine(float param_1,float param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 ulong param_6,undefined4 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  long lStack_a8;
  ulong uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  float fStack_88;
  
  uStack_a0 = param_6;
  uStack_98 = param_7;
  if ((bRam0000000008307832 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65638);
    func_0x0349d694(PTR_DAT_07e6b4e0);
    func_0x0349d694(PTR_DAT_07e6b458);
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e678f0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e659f8);
    func_0x0349d694(PTR_DAT_07e6b4f0);
    func_0x0349d694(PTR_DAT_07e6b4f8);
    func_0x0349d694(PTR_DAT_07e6b500);
    func_0x0349d694(PTR_DAT_07e661f8);
    func_0x0349d694(PTR_DAT_07e6b508);
    bRam0000000008307832 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lStack_a8 = 0;
  if (*(long *)(param_3 + 0x188) == 0) goto LAB_036ef968;
  func_0x05f7f744(*(long *)(param_3 + 0x188),param_4,&lStack_a8,*(undefined8 *)PTR_DAT_07e6b4e0);
  lVar8 = lStack_a8;
  if ((param_6 & 0xff) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
    if ((uVar5 & 1) != 0) {
      if ((lStack_a8 == 0) || (lVar8 = Component_148(lStack_a8,0), lVar8 == 0)) goto LAB_036ef968;
      GameObject_SetActive(lVar8,0,0);
    }
    return;
  }
  uVar5 = String+ProbabilisticMap_op_Equality(param_5,*(undefined8 *)PTR_DAT_07e661f8,0);
  lVar8 = lStack_a8;
  lVar10 = *(long *)puVar1;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814(lVar10);
  }
  puVar3 = PTR_DAT_07e6b508;
  puVar1 = PTR_DAT_07e6b4f8;
  uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
  if ((uVar6 & 1) == 0) {
    uVar7 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b500,param_4,0);
    uVar12 = *(undefined8 *)(param_3 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_07e682a0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e682a0);
    }
    lVar8 = Hud+MoreSig_NewRect(uVar7,uVar12);
    lStack_a8 = lVar8;
    if (lVar8 == 0) goto LAB_036ef968;
    RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,lVar8,0);
    RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,lVar8,0);
    if (lStack_a8 == 0) goto LAB_036ef968;
    RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lStack_a8,0);
    uVar7 = Hud+MoreSig_NewRect(*(undefined8 *)PTR_DAT_07e659f8,lStack_a8);
    lVar8 = Hud+MoreSig_Place(0xc0000000,0xc0000000,0,0x41000000);
    if (lVar8 == 0) goto LAB_036ef968;
    RectTransform+ReapplyDrivenProperties_128(0,0,uVar7,0);
    RectTransform+ReapplyDrivenProperties_128(0x3f800000,0x3f800000,uVar7,0);
    RectTransform+ReapplyDrivenProperties_244(0xc0000000,0xc0000000,uVar7,0);
    RectTransform+ReapplyDrivenProperties_252(0x40000000,0x40000000,uVar7,0);
    lVar8 = Component_148(uVar7,0);
    puVar4 = PTR_DAT_07e6b258;
    if (lVar8 == 0) goto LAB_036ef968;
    plVar9 = (long *)GameObject_AddComponent(lVar8,*(undefined8 *)PTR_DAT_07e6b258);
    uVar7 = Hud+MoreSig_Pill();
    if (plVar9 == (long *)0x0) goto LAB_036ef968;
    Image_880(plVar9,uVar7,0);
    Image_128(plVar9,1,0);
    (**(code **)(*plVar9 + 0x2a8))
              (0x3f800000,_UNK_0159cd00,_UNK_0159dc80,0x3f800000,plVar9,
               *(undefined8 *)(*plVar9 + 0x2b0));
    (**(code **)(*plVar9 + 0x2c8))(plVar9,0,*(undefined8 *)(*plVar9 + 0x2d0));
    lVar8 = Hud+MoreSig_NewRect(*(undefined8 *)puVar3,lStack_a8);
    if (cRam00000000083073f4 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f4 = '\x01';
    }
    puVar2 = PTR_DAT_07e643e8;
    if (lVar8 == 0) goto LAB_036ef968;
    RectTransform+ReapplyDrivenProperties_128(**(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8),
                    (*(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1],lVar8,0);
    if (cRam00000000083073f5 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f5 = '\x01';
    }
    lVar10 = *(long *)(*(long *)puVar2 + 0xb8);
    RectTransform+ReapplyDrivenProperties_128(*(undefined4 *)(lVar10 + 8),*(undefined4 *)(lVar10 + 0xc),lVar8,0);
    if (cRam00000000083073f4 == '\0') {
      func_0x0349d694(PTR_DAT_07e643e8);
      cRam00000000083073f4 = '\x01';
    }
    puVar11 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
    uVar13 = *puVar11;
    uVar15 = puVar11[1];
    RectTransform+ReapplyDrivenProperties_252(uVar13,uVar15,lVar8,0);
    RectTransform+ReapplyDrivenProperties_244(uVar13,uVar15,lVar8,0);
    lVar8 = Component_148(lVar8,0);
    if (lVar8 == 0) goto LAB_036ef968;
    plVar9 = (long *)GameObject_AddComponent(lVar8,*(undefined8 *)puVar4);
    uVar7 = Hud+MoreSig_Pill();
    if (plVar9 == (long *)0x0) goto LAB_036ef968;
    Image_880(plVar9,uVar7,0);
    Image_128(plVar9,1,0);
    (**(code **)(*plVar9 + 0x2c8))(plVar9,0,*(undefined8 *)(*plVar9 + 0x2d0));
    lVar8 = Hud+MoreSig_NewRect(*(undefined8 *)PTR_DAT_07e6b4f0,lStack_a8);
    if (lVar8 == 0) goto LAB_036ef968;
    RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar8,0);
    RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar8,0);
    RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,lVar8,0);
    RectTransform+ReapplyDrivenProperties_128(0x41600000,0x41600000,lVar8,0);
    lVar8 = Component_148(lVar8,0);
    if (lVar8 == 0) goto LAB_036ef968;
    plVar9 = (long *)GameObject_AddComponent(lVar8,*(undefined8 *)puVar4);
    uVar7 = Hud+MoreSig_Dot();
    if (plVar9 == (long *)0x0) goto LAB_036ef968;
    Image_880(plVar9,uVar7,0);
    (**(code **)(*plVar9 + 0x2c8))(plVar9,0,*(undefined8 *)(*plVar9 + 0x2d0));
    lVar8 = Hud+MoreSig_NewRect(*(undefined8 *)puVar1,lStack_a8);
    if (lVar8 == 0) goto LAB_036ef968;
    RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar8,0);
    RectTransform+ReapplyDrivenProperties_128(0,0x3f000000,lVar8,0);
    RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,lVar8,0);
    RectTransform+ReapplyDrivenProperties_128(0x41200000,0x41200000,lVar8,0);
    lVar8 = Component_148(lVar8,0);
    if (lVar8 == 0) goto LAB_036ef968;
    plVar9 = (long *)GameObject_AddComponent(lVar8,*(undefined8 *)puVar4);
    uVar7 = Hud+MoreSig_Dot();
    if (plVar9 == (long *)0x0) goto LAB_036ef968;
    Image_880(plVar9,uVar7,0);
    (**(code **)(*plVar9 + 0x2c8))(plVar9,0,*(undefined8 *)(*plVar9 + 0x2d0));
    if (*(long *)(param_3 + 0x188) == 0) goto LAB_036ef968;
    func_0x05f7dbc8(*(long *)(param_3 + 0x188),param_4,lStack_a8,*(undefined8 *)PTR_DAT_07e6b458);
  }
  if (((lStack_a8 != 0) &&
      (lVar8 = Transform+Enumerator_Find(lStack_a8,*(undefined8 *)puVar3,0), puVar3 = PTR_DAT_07e65638,
      lVar8 != 0)) &&
     (plVar9 = (long *)Component_GetComponent(lVar8,*(undefined8 *)PTR_DAT_07e65638), plVar9 != (long *)0x0
     )) {
    uVar7 = 0xff3b47d9;
    if ((uVar5 & 1) == 0) {
      uVar7 = 0xff4b81b9;
    }
    fVar14 = (float)((uint)((ulong)uVar7 >> 0x10) & 0xff) / 255.0;
    fVar16 = (float)((uint)((ulong)uVar7 >> 8) & 0xff) / 255.0;
    fVar17 = (float)((uint)uVar7 & 0xff) / 255.0;
    (**(code **)(*plVar9 + 0x2a8))
              (fVar17,fVar16,fVar14,0x3f800000,plVar9,*(undefined8 *)(*plVar9 + 0x2b0));
    if (((lStack_a8 != 0) &&
        (lVar8 = Transform+Enumerator_Find(lStack_a8,*(undefined8 *)puVar1,0), lVar8 != 0)) &&
       (plVar9 = (long *)Component_GetComponent(lVar8,*(undefined8 *)puVar3), plVar9 != (long *)0x0)) {
      (**(code **)(*plVar9 + 0x2a8))
                (fVar17,fVar16,fVar14,0x3f800000,plVar9,*(undefined8 *)(*plVar9 + 0x2b0));
      if (*(long *)(param_3 + 0x18) != 0) {
        fVar14 = *(float *)(*(long *)(param_3 + 0x18) + 0x18) + -26.0;
        fVar16 = 26.0;
        if (param_1 <= fVar14) {
          fVar14 = param_1;
        }
        fVar17 = 26.0;
        if (26.0 <= param_1) {
          fVar17 = fVar14;
        }
        uVar7 = func_0x050a41d0(&uStack_a0,*(undefined8 *)PTR_DAT_07e678f0);
        if (lStack_a8 != 0) {
          RectTransform+ReapplyDrivenProperties_128(uVar7,-fVar16,lStack_a8,0);
          if (lStack_a8 != 0) {
            fVar17 = fVar17 - (float)uVar7;
            param_2 = param_2 - fVar16;
            RectTransform+ReapplyDrivenProperties_128(SQRT(param_2 * param_2 + fVar17 * fVar17),0x40800000,lStack_a8,0);
            lVar8 = lStack_a8;
            fVar14 = (float)func_0x07a3c400(param_2,fVar17);
            uStack_90 = 0;
            fStack_88 = fVar14 * _UNK_0159d004 * _UNK_0159db90;
            Quaternion_Internal_FromEulerRad(&uStack_90,0);
            if (((lVar8 != 0) && (Transform+Enumerator_140(lVar8,0), lStack_a8 != 0)) &&
               ((lVar8 = Component_148(lStack_a8,0), lVar8 != 0 &&
                (GameObject_SetActive(lVar8,1,0), lStack_a8 != 0)))) {
              Transform+Enumerator_SetSiblingIndex(lStack_a8,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_036ef968:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.BadgePill :: private static Sprite BadgePill() { }
undefined8 Hud+MoreSig_BadgePill(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  puVar2 = PTR_DAT_07e682a0;
  if ((bRam0000000008307837 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307837 = 1;
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  uVar6 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x98);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
  if ((uVar4 & 1) == 0) {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar3,0x40,0x40,4,0,0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Texture_172(lVar3,1,0);
    iVar7 = 0;
    do {
      iVar8 = 0;
      fVar9 = (float)iVar7 + 0.5 + -32.0;
      do {
        fVar10 = (float)iVar8 + 0.5 + -32.0;
        fVar11 = 32.0 - SQRT(fVar9 * fVar9 + fVar10 * fVar10);
        fVar10 = 1.0;
        if (fVar11 <= 1.0) {
          fVar10 = fVar11;
        }
        fVar12 = 0.0;
        if (0.0 <= fVar11) {
          fVar12 = fVar10;
        }
        Texture2D_SetPixel(0x3f800000,0x3f800000,0x3f800000,fVar12,lVar3,iVar8,iVar7,0);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x40);
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x40);
    Texture2D_Apply(lVar3,0);
    uVar6 = Sprite_Create(0,0,0x42800000,0x42800000,0x3f000000,0x3f000000,0x42c80000,lVar3,0,0,0);
    lVar3 = *(long *)puVar2;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814(lVar3);
      lVar3 = *(long *)puVar2;
    }
    puVar5 = (undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x98);
    *puVar5 = uVar6;
    func_0x0349d638(puVar5,uVar6);
  }
  else if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x98);
}
//## Hud+MoreSig.BannerShade :: public void BannerShade(bool on) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_BannerShade(undefined1 param_1 [16],float param_2,long param_3,ulong param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined4 uStack_18;
  float fStack_14;
  
  fVar7 = 0.0;
  if ((param_4 & 1) != 0) {
    lVar4 = *(long *)(param_3 + 0x18);
    if (lVar4 == 0) goto LAB_036ed6c4;
    if (*(char *)(lVar4 + 0x34) == '\0') {
      param_2 = *(float *)(lVar4 + 0x30);
      fVar7 = *(float *)(lVar4 + 0x40) * param_2;
    }
  }
  if (((*(long *)(param_3 + 0x38) != 0) &&
      (lVar4 = Transform+Enumerator_4(*(long *)(param_3 + 0x38),0), lVar4 != 0)) &&
     (lVar4 = Component_148(lVar4,0), lVar4 != 0)) {
    bVar3 = GameObject_120(lVar4,0);
    if (0.0 < fVar7 != (bool)(bVar3 & 1)) {
      GameObject_SetActive(lVar4,0.0 < fVar7,0);
    }
    if (fVar7 <= 0.0) {
      return;
    }
    if (*(long *)(param_3 + 0x38) != 0) {
      RectTransform+ReapplyDrivenProperties_132(*(long *)(param_3 + 0x38),0);
      if (cRam00000000083073f3 == '\0') {
        func_0x0349d694(PTR_DAT_07e64318);
        cRam00000000083073f3 = '\x01';
      }
      fVar1 = ABS(param_2);
      if (ABS(param_2) <= ABS(fVar7)) {
        fVar1 = ABS(fVar7);
      }
      fVar6 = **(float **)(*(long *)PTR_DAT_07e64318 + 0xb8) * 8.0;
      fVar2 = fVar1 * _UNK_0159d8d0;
      if (fVar1 * _UNK_0159d8d0 <= fVar6) {
        fVar2 = fVar6;
      }
      if (ABS(fVar7 - param_2) < fVar2) {
        return;
      }
      lVar4 = *(long *)(param_3 + 0x38);
      if (lVar4 != 0) {
        uStack_18 = 0;
        fStack_14 = fVar7;
        if ((bRam000000000831c8a4 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f028e0,0);
          bRam000000000831c8a4 = 1;
        }
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar5 = *(long *)(lVar4 + 0x10);
        if (lVar5 == 0) {
          auVar8 = ThrowHelper_ThrowNullReferenceException(lVar4);
          if (pcRam000000000831c8f0 == (code *)0x0) {
            pcRam000000000831c8f0 = (code *)func_0x0349d650(&UNK_0157d9d3);
          }
                    /* WARNING: Could not recover jumptable at 0x07401928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam000000000831c8f0)(auVar8._0_8_,auVar8._8_8_);
          return;
        }
        if (pcRam000000000831c8f0 == (code *)0x0) {
          pcRam000000000831c8f0 = (code *)func_0x0349d650(&UNK_0157d9d3);
        }
        (*pcRam000000000831c8f0)(lVar5,&uStack_18);
        return;
      }
    }
  }
LAB_036ed6c4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.BeginBadges :: public void BeginBadges() { }
void Hud+MoreSig_BeginBadges(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam0000000008307830 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b4e8);
    bRam0000000008307830 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x168);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = *(undefined8 *)PTR_DAT_07e6b4e8;
  if (0 < *(int *)(lVar1 + 0x24)) {
    Array+SorterObjectArray_Clear(*(undefined8 *)(lVar1 + 0x18),0,*(int *)(lVar1 + 0x24),0);
    lVar2 = *(long *)(lVar1 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Array+SorterObjectArray_Clear(lVar2,0,*(undefined4 *)(lVar2 + 0x18),0);
    *(undefined8 *)(lVar1 + 0x20) = 0;
    *(undefined4 *)(lVar1 + 0x28) = 0xffffffff;
  }
  *(int *)(lVar1 + 0x38) = *(int *)(lVar1 + 0x38) + 1;
  return;
}
//## Hud+MoreSig.BlankTile :: private static Sprite BlankTile(Sprite src) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
Hud+MoreSig_BlankTile(undefined1 param_1 [16],undefined4 param_2,float param_3,float param_4,long param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined4 uVar27;
  double dVar28;
  float fVar29;
  double dVar30;
  undefined8 uStack_88;
  double dStack_78;
  
  puVar13 = PTR_DAT_07e639f0;
  if ((bRam0000000008307838 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65d98);
    func_0x0349d694(PTR_DAT_07e6b528);
    func_0x0349d694(PTR_DAT_07e6b530);
    func_0x0349d694(PTR_DAT_07e66058);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307838 = 1;
  }
  uStack_88 = 0;
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar17 = Object+MarshalledUnityObject_op_Implicit(param_5,0);
  puVar14 = PTR_DAT_07e682a0;
  if ((uVar17 & 1) == 0) {
    return 0;
  }
  lVar18 = *(long *)PTR_DAT_07e682a0;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x0349d814();
    lVar18 = *(long *)puVar14;
  }
  lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0xa0);
  if (lVar18 == 0) goto LAB_036f09d8;
  uVar17 = func_0x05f7f744(lVar18,param_5,&uStack_88,*(undefined8 *)PTR_DAT_07e6b528);
  uVar20 = uStack_88;
  if ((uVar17 & 1) != 0) {
    if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar17 = Object+MarshalledUnityObject_op_Implicit(uVar20,0);
    if ((uVar17 & 1) != 0) {
      return uStack_88;
    }
  }
  if (param_5 == 0) goto LAB_036f09d8;
  uVar27 = Sprite_4(param_5,0);
  if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar13 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar30 = (double)param_3;
  dVar28 = (double)func_0x07a3c350(dVar30,&dStack_78);
  if (0.0 <= param_3) {
    if (dVar28 == 0.5) {
      dVar28 = 1.0;
      goto LAB_036f04bc;
    }
    dVar30 = (double)(long)(dVar30 + 0.5);
  }
  else if (dVar28 == -0.5) {
    dVar28 = -1.0;
LAB_036f04bc:
    dVar30 = dStack_78;
    if (((long)dStack_78 & 1U) != 0) {
      dVar30 = dStack_78 + dVar28;
    }
  }
  else {
    dVar30 = (double)(long)(dVar30 + -0.5);
  }
  iVar5 = -0x80000000;
  if (dVar30 != INFINITY) {
    iVar5 = (int)dVar30;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar30 = (double)param_4;
  dVar28 = (double)func_0x07a3c350(dVar30,&dStack_78);
  if (0.0 <= param_4) {
    if (dVar28 == 0.5) {
      dVar28 = 1.0;
      goto LAB_036f056c;
    }
    dVar30 = (double)(long)(dVar30 + 0.5);
  }
  else if (dVar28 == -0.5) {
    dVar28 = -1.0;
LAB_036f056c:
    dVar30 = dStack_78;
    if (((long)dStack_78 & 1U) != 0) {
      dVar30 = dStack_78 + dVar28;
    }
  }
  else {
    dVar30 = (double)(long)(dVar30 + -0.5);
  }
  iVar6 = -0x80000000;
  if (dVar30 != INFINITY) {
    iVar6 = (int)dVar30;
  }
  plVar19 = (long *)Sprite_148(param_5,0);
  if (plVar19 == (long *)0x0) goto LAB_036f09d8;
  uVar15 = (**(code **)(*plVar19 + 0x188))(plVar19,*(undefined8 *)(*plVar19 + 400));
  plVar19 = (long *)Sprite_148(param_5,0);
  if (plVar19 == (long *)0x0) goto LAB_036f09d8;
  uVar16 = (**(code **)(*plVar19 + 0x1a8))(plVar19,*(undefined8 *)(*plVar19 + 0x1b0));
  uVar20 = RenderTexture_GetTemporary(uVar15,uVar16,0,0,0);
  uVar21 = Sprite_148(param_5,0);
  if (*(int *)(*(long *)PTR_DAT_07e66058 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07e66058);
  }
  Graphics_Blit(uVar21,uVar20,0);
  uVar21 = RenderTexture_4(0);
  RenderTexture_4(uVar20,0);
  lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
  Texture2D_Texture2D(lVar18,iVar5,iVar6,4,0,0);
  if (lVar18 == 0) goto LAB_036f09d8;
  fVar29 = (float)iVar5;
  Texture2D_ReadPixels(uVar27,param_2,fVar29,(float)iVar6,lVar18,0,0,0);
  Texture2D_Apply(lVar18,0);
  RenderTexture_4(uVar21,0);
  RenderTexture_ReleaseTemporary(uVar20,0);
  fVar12 = _UNK_0159d790;
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar30 = (double)(fVar29 * fVar12);
  dVar28 = (double)func_0x07a3c350(dVar30,&dStack_78);
  fVar11 = _UNK_0159cb74;
  if (0.0 <= fVar29 * fVar12) {
    if (dVar28 == 0.5) {
      dVar28 = 1.0;
      goto LAB_036f0754;
    }
    dVar30 = (double)(long)(dVar30 + 0.5);
  }
  else if (dVar28 == -0.5) {
    dVar28 = -1.0;
LAB_036f0754:
    dVar30 = dStack_78;
    if (((long)dStack_78 & 1U) != 0) {
      dVar30 = dStack_78 + dVar28;
    }
  }
  else {
    dVar30 = (double)(long)(dVar30 + -0.5);
  }
  iVar7 = -0x80000000;
  if (dVar30 != INFINITY) {
    iVar7 = (int)dVar30;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar30 = (double)(fVar29 * fVar11);
  dVar28 = (double)func_0x07a3c350(dVar30,&dStack_78);
  if (0.0 <= fVar29 * fVar11) {
    if (dVar28 == 0.5) {
      dVar28 = 1.0;
      goto LAB_036f0810;
    }
    dStack_78 = (double)(long)(dVar30 + 0.5);
  }
  else if (dVar28 == -0.5) {
    dVar28 = -1.0;
LAB_036f0810:
    if (((long)dStack_78 & 1U) != 0) {
      dStack_78 = dStack_78 + dVar28;
    }
  }
  else {
    dStack_78 = (double)(long)(dVar30 + -0.5);
  }
  iVar8 = -0x80000000;
  if (dStack_78 != INFINITY) {
    iVar8 = (int)dStack_78;
  }
  lVar22 = Texture2D_GetPixels(lVar18,0);
  lVar23 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65d98,iVar6 * iVar5);
  if (0 < iVar6) {
    iVar24 = 0;
    iVar25 = 0;
    do {
      if (0 < iVar5) {
        iVar26 = 0;
        do {
          if (lVar22 == 0) goto LAB_036f09d8;
          iVar9 = iVar8;
          if (iVar5 - iVar7 <= iVar26) {
            iVar9 = iVar26;
          }
          iVar10 = iVar26;
          if (iVar7 <= iVar26) {
            iVar10 = iVar9;
          }
          uVar3 = iVar10 + iVar25 * iVar5;
          if (*(uint *)(lVar22 + 0x18) <= uVar3) {
LAB_036f09dc:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (lVar23 == 0) goto LAB_036f09d8;
          uVar4 = iVar24 + iVar26;
          if (*(uint *)(lVar23 + 0x18) <= uVar4) goto LAB_036f09dc;
          lVar1 = lVar22 + (long)(int)uVar3 * 0x10;
          iVar26 = iVar26 + 1;
          uVar20 = *(undefined8 *)(lVar1 + 0x20);
          lVar2 = lVar23 + (long)(int)uVar4 * 0x10;
          *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(lVar1 + 0x28);
          *(undefined8 *)(lVar2 + 0x20) = uVar20;
        } while (iVar5 != iVar26);
      }
      iVar25 = iVar25 + 1;
      iVar24 = iVar24 + iVar5;
    } while (iVar25 != iVar6);
  }
  Texture2D_SetPixels(lVar18,lVar23,0);
  Texture2D_Apply(lVar18,0);
  uVar27 = Sprite_120(param_5,0);
  uVar20 = Sprite_Create(0,0,fVar29,(float)iVar6,0x3f000000,0x3f000000,uVar27,lVar18,0,0,0);
  lVar18 = *(long *)puVar14;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x0349d814(lVar18);
    lVar18 = *(long *)puVar14;
  }
  lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0xa0);
  if (lVar18 != 0) {
    func_0x05f7dbc8(lVar18,param_5,uVar20,*(undefined8 *)PTR_DAT_07e6b530);
    return uVar20;
  }
LAB_036f09d8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.Build :: private void Build(BenchAssets a, JObject L) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_Build(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 long param_6,long param_7)

{
  char cVar1;
  byte bVar2;
  float fVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  bool bVar15;
  undefined4 uVar16;
  long *plVar17;
  long *plVar18;
  undefined8 uVar19;
  long *plVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  float *pfVar25;
  long *plVar26;
  undefined8 *puVar27;
  long *plVar28;
  long *plVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 uVar34;
  undefined4 extraout_s0_02;
  undefined4 uVar35;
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
  ulong uStack_b0;
  undefined4 uStack_a8;
  
  if ((bRam0000000008307820 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e64168);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e6b2a8);
    func_0x0349d694(PTR_DAT_07e655a0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e6b2b0);
    func_0x0349d694(PTR_DAT_07e6b2b8);
    func_0x0349d694(PTR_DAT_07e659f8);
    func_0x0349d694(PTR_DAT_07e65ea0);
    func_0x0349d694(PTR_DAT_07e6b2c0);
    func_0x0349d694(PTR_DAT_07e6b2c8);
    func_0x0349d694(PTR_DAT_07e6b2d0);
    func_0x0349d694(PTR_DAT_07e6b2d8);
    func_0x0349d694(PTR_DAT_07e6b2e0);
    func_0x0349d694(PTR_DAT_07e6b2e8);
    func_0x0349d694(PTR_DAT_07e6b2f0);
    func_0x0349d694(PTR_DAT_07e6b2f8);
    func_0x0349d694(PTR_DAT_07e6b300);
    func_0x0349d694(PTR_DAT_07e6b308);
    func_0x0349d694(PTR_DAT_07e6b310);
    func_0x0349d694(PTR_DAT_07e6b318);
    func_0x0349d694(PTR_DAT_07e6b320);
    func_0x0349d694(PTR_DAT_07e6b328);
    func_0x0349d694(PTR_DAT_07e6b330);
    func_0x0349d694(PTR_DAT_07e6b338);
    func_0x0349d694(PTR_DAT_07e6b340);
    func_0x0349d694(PTR_DAT_07e6b348);
    func_0x0349d694(PTR_DAT_07e6b350);
    func_0x0349d694(PTR_DAT_07e6b2a0);
    func_0x0349d694(PTR_DAT_07e6b358);
    func_0x0349d694(PTR_DAT_07e6b360);
    func_0x0349d694(PTR_DAT_07e6b018);
    func_0x0349d694(PTR_DAT_07e6b368);
    func_0x0349d694(PTR_DAT_07e65e38);
    func_0x0349d694(PTR_DAT_07e6b370);
    func_0x0349d694(PTR_DAT_07e6b378);
    func_0x0349d694(PTR_DAT_07e6b380);
    func_0x0349d694(PTR_DAT_07e65970);
    func_0x0349d694(PTR_DAT_07e6b388);
    func_0x0349d694(PTR_DAT_07e6b390);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07e6b398);
    func_0x0349d694(PTR_DAT_07e68338);
    func_0x0349d694(PTR_DAT_07e6b3a0);
    func_0x0349d694(PTR_DAT_07e6b3a8);
    func_0x0349d694(PTR_DAT_07e6b3b0);
    func_0x0349d694(PTR_DAT_07e6b3b8);
    func_0x0349d694(PTR_DAT_07e6b3c0);
    func_0x0349d694(PTR_DAT_07e6b3c8);
    bRam0000000008307820 = 1;
  }
  if ((*(long *)(param_5 + 0x18) != 0) && (param_7 != 0)) {
    cVar1 = *(char *)(*(long *)(param_5 + 0x18) + 0x34);
    puVar27 = (undefined8 *)PTR_DAT_07e68338;
    if (cVar1 != '\0') {
      puVar27 = (undefined8 *)PTR_DAT_07e6b348;
    }
    plVar17 = (long *)JObject+<>c_128(param_7,*puVar27,0);
    if (plVar17 != (long *)0x0) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_07e64168 + 0x130);
      if ((*(byte *)(*plVar17 + 0x130) < bVar2) ||
         (*(long *)(*(long *)(*plVar17 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_07e64168)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar17);
      }
      plVar18 = (long *)JObject+<>c_128(plVar17,*(undefined8 *)PTR_DAT_07e6b2a0,0);
      uStack_b0 = uStack_b0 & 0xffffffff00000000;
      uVar19 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_b0);
      puVar11 = PTR_DAT_07e6b398;
      puVar9 = PTR_DAT_07e6b378;
      puVar10 = PTR_DAT_07e64170;
      if (plVar18 != (long *)0x0) {
        uVar19 = (**(code **)(*plVar18 + 0x248))(plVar18,uVar19,*(undefined8 *)(*plVar18 + 0x250));
        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar10);
        }
        fVar31 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar19,0);
        plVar18 = (long *)JObject+<>c_128(plVar17,*(undefined8 *)puVar11,0);
        plVar20 = (long *)JObject+<>c_128(plVar17,*(undefined8 *)puVar9,0);
        if (plVar20 == (long *)0x0) {
          plVar20 = (long *)0x0;
          plVar29 = (long *)PTR_DAT_07e682a0;
          puVar27 = (undefined8 *)PTR_DAT_07e6b300;
        }
        else {
          plVar20 = (long *)(**(code **)(*plVar20 + 0x248))
                                      (plVar20,*(undefined8 *)PTR_DAT_07e6b308,
                                       *(undefined8 *)(*plVar20 + 0x250));
          plVar29 = (long *)PTR_DAT_07e682a0;
          puVar27 = (undefined8 *)PTR_DAT_07e6b300;
        }
        PTR_DAT_07e682a0 = (undefined *)plVar29;
        PTR_DAT_07e6b300 = (undefined *)puVar27;
        if (plVar18 != (long *)0x0) {
          uVar19 = (**(code **)(*plVar18 + 0x248))
                             (plVar18,*puVar27,*(undefined8 *)(*plVar18 + 0x250));
          if (*(int *)(*plVar29 + 0xe4) == 0) {
            func_0x0349d814(*plVar29);
          }
          fVar32 = (float)Hud+MoreSig_R(uVar19);
          if (plVar20 != (long *)0x0) {
            fVar45 = param_2;
            fVar47 = param_3;
            fVar40 = param_4;
            (**(code **)(*plVar20 + 0x248))(plVar20,*puVar27,*(undefined8 *)(*plVar20 + 0x250));
            fVar33 = (float)Hud+MoreSig_R();
            lVar23 = *(long *)(param_5 + 0x18);
            if (cVar1 == '\0') {
              if (lVar23 == 0) goto LAB_036eb764;
              fVar48 = *(float *)(lVar23 + 0x18) + -198.0;
              fVar44 = 192.0;
              if (fVar48 <= 192.0) {
                fVar44 = fVar48;
              }
              fVar48 = 192.0;
              if (fVar31 + -198.0 <= 192.0) {
                fVar48 = fVar31 + -198.0;
              }
              fVar44 = fVar44 - fVar48;
              fVar32 = fVar32 - fVar44;
              fVar33 = fVar33 - fVar44;
              *(float *)(param_5 + 0xe8) = fVar44;
            }
            else {
              *(undefined4 *)(param_5 + 0xe8) = 0;
              if (lVar23 == 0) goto LAB_036eb764;
              fVar44 = 0.0;
            }
            lVar21 = *plVar29;
            uVar19 = *(undefined8 *)(param_5 + 0x30);
            fVar48 = *(float *)(lVar23 + 0x18) - (fVar31 - fVar32);
            *(float *)(param_5 + 0x154) = fVar31 - fVar32;
            if (*(int *)(lVar21 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar19 = Hud+MoreSig_NewRect(*puVar27,uVar19);
            lVar23 = Hud+MoreSig_Place(fVar48,param_2,param_3 + fVar44,param_4);
            plVar26 = (long *)(param_5 + 0x40);
            *plVar26 = lVar23;
            func_0x0349d638(plVar26,uVar19);
            if (*plVar26 != 0) {
              RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,*plVar26,0);
              if (*plVar26 != 0) {
                RectTransform+ReapplyDrivenProperties_128((param_3 + fVar44) * 0.5 + fVar48,-(param_2 + param_4 * 0.5),
                                *plVar26,0);
                lVar23 = *plVar26;
                uStack_b0 = 0;
                uStack_a8 = 0x3cd67750;
                Quaternion_Internal_FromEulerRad(&uStack_b0,0);
                if (lVar23 != 0) {
                  Transform+Enumerator_140(lVar23,0);
                  lVar23 = *plVar26;
                  if (cVar1 == '\0') {
                    if (param_6 == 0) goto LAB_036eb764;
                    puVar27 = (undefined8 *)(param_6 + 0x30);
                  }
                  else {
                    if (param_6 == 0) goto LAB_036eb764;
                    puVar27 = (undefined8 *)(param_6 + 0x38);
                  }
                  fVar47 = fVar47 + fVar44;
                  uVar30 = *puVar27;
                  uVar19 = *(undefined8 *)PTR_DAT_07e6b370;
                  if (*(int *)(*plVar29 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar30 = Hud+MoreSig_Stretchy(uVar30);
                  fVar33 = fVar33 - fVar32;
                  fVar45 = fVar45 - param_2;
                  fVar31 = fVar45;
                  fVar44 = fVar47;
                  fVar48 = fVar40;
                  lVar23 = Hud+MoreSig_Img(fVar33,fVar45,fVar47,fVar40,uVar30,uVar19,lVar23,uVar30);
                  plVar29 = (long *)PTR_DAT_07e682a0;
                  if (*(float *)(param_5 + 0xe8) == 0.0) {
                    *(long *)(param_5 + 0x1e8) = lVar23;
                    func_0x0349d638(param_5 + 0x1e8,lVar23);
                    plVar29 = (long *)PTR_DAT_07e682a0;
                    if (lVar23 == 0) goto LAB_036eb764;
                  }
                  else {
                    if (lVar23 == 0) goto LAB_036eb764;
                    Image_128(lVar23,1,0);
                    *(long *)(param_5 + 0x1e8) = lVar23;
                    func_0x0349d638(param_5 + 0x1e8,lVar23);
                  }
                  puVar9 = PTR_DAT_07e6b350;
                  puVar27 = (undefined8 *)PTR_DAT_07e6b310;
                  puVar10 = PTR_DAT_07e64410;
                  *(undefined8 *)(param_5 + 0x1f0) = *(undefined8 *)(lVar23 + 0xd8);
                  func_0x0349d638(param_5 + 0x1f0);
                  if (cVar1 != '\0') {
                    puVar27 = (undefined8 *)puVar9;
                  }
                  uVar19 = *puVar27;
                  if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar19 = UiKit+<>c_Load(uVar19,0);
                  if (*(int *)(*plVar29 + 0xe4) == 0) {
                    func_0x0349d814(*plVar29);
                  }
                  puVar9 = PTR_DAT_07e6b318;
                  lVar23 = Hud+MoreSig_Stretchy(uVar19);
                  puVar11 = PTR_DAT_07e6b3b0;
                  if (lVar23 == 0) {
                    lVar23 = *(long *)(param_5 + 0x1f0);
                  }
                  *(long *)(param_5 + 0x1f8) = lVar23;
                  func_0x0349d638(param_5 + 0x1f8);
                  uVar19 = (**(code **)(*plVar18 + 0x248))
                                     (plVar18,*(undefined8 *)puVar9,
                                      *(undefined8 *)(*plVar18 + 0x250));
                  if (*(int *)(*plVar29 + 0xe4) == 0) {
                    func_0x0349d814(*plVar29);
                  }
                  Hud+MoreSig_R(uVar19);
                  (**(code **)(*plVar20 + 0x248))
                            (plVar20,*(undefined8 *)puVar9,*(undefined8 *)(*plVar20 + 0x250));
                  Hud+MoreSig_R();
                  (**(code **)(*plVar18 + 0x248))
                            (plVar18,*(undefined8 *)puVar11,*(undefined8 *)(*plVar18 + 0x250));
                  uVar19 = Hud+MoreSig_R();
                  uVar24 = (ulong)(cVar1 == '\0');
                  fVar36 = fVar47 - *(float *)(param_5 + 0xe8);
                  fVar38 = *(float *)(&UNK_015a3230 + uVar24 * 4);
                  fVar41 = *(float *)(&UNK_015a4b38 + uVar24 * 4) * fVar40;
                  lVar23 = 0x40;
                  if (cVar1 != '\0') {
                    lVar23 = 0x48;
                  }
                  uVar30 = *(undefined8 *)puVar9;
                  fVar42 = fVar33 + *(float *)(&UNK_015a35a0 + uVar24 * 4) * fVar36;
                  fVar43 = fVar45 + *(float *)(&UNK_015a2f78 + uVar24 * 4) * fVar40;
                  *(float *)(param_5 + 0xec) = fVar41;
                  *(float *)(param_5 + 0xb8) = *(float *)(param_5 + 0xe8) + fVar38 * fVar36;
                  lVar23 = Hud+MoreSig_Img(fVar42,fVar43,0,uVar19,uVar30,
                                           *(undefined8 *)(param_5 + 0x40),
                                           *(undefined8 *)(param_6 + lVar23));
                  puVar13 = PTR_DAT_07e6b368;
                  puVar12 = PTR_DAT_07e6b338;
                  puVar11 = PTR_DAT_07e6b018;
                  puVar9 = PTR_DAT_07e65970;
                  if (lVar23 != 0) {
                    Image_128(lVar23,1,0);
                    uVar19 = Graphic_108(lVar23,0);
                    *(undefined8 *)(param_5 + 0x48) = uVar19;
                    func_0x0349d638((undefined8 *)(param_5 + 0x48),uVar19);
                    fVar38 = *(float *)(param_5 + 0xec) * _UNK_0159cec4;
                    fVar43 = fVar43 + -4.0 + fVar38;
                    fVar36 = _UNK_0159cec4;
                    plVar17 = (long *)JObject+<>c_128(plVar17,*(undefined8 *)puVar13,0);
                    uVar19 = (**(code **)(*plVar18 + 0x248))
                                       (plVar18,*(undefined8 *)puVar9,
                                        *(undefined8 *)(*plVar18 + 0x250));
                    puVar13 = PTR_DAT_07e682a0;
                    if (*(int *)(*(long *)PTR_DAT_07e682a0 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)PTR_DAT_07e682a0);
                    }
                    uVar19 = Hud+MoreSig_R(uVar19);
                    fVar46 = extraout_s0_00 - *(float *)(param_5 + 0xe8);
                    pfVar25 = *(float **)(*(long *)puVar13 + 0xb8);
                    fVar36 = fVar36 + *(float *)(param_5 + 0xe8);
                    fVar37 = *pfVar25;
                    fVar39 = pfVar25[1];
                    uVar19 = Hud+MoreSig_Txt(0x41b00000,uVar19,*(undefined8 *)puVar9,
                                             *(undefined8 *)(param_5 + 0x40),3);
                    *(undefined8 *)(param_5 + 0x80) = uVar19;
                    func_0x0349d638();
                    (**(code **)(*plVar18 + 0x248))
                              (plVar18,*(undefined8 *)puVar12,*(undefined8 *)(*plVar18 + 0x250));
                    uVar19 = Hud+MoreSig_R();
                    fVar49 = extraout_s0_01 - *(float *)(param_5 + 0xe8);
                    fVar39 = fVar39 + *(float *)(param_5 + 0xe8);
                    lVar23 = *(long *)(*(long *)puVar13 + 0xb8);
                    uVar19 = Hud+MoreSig_Txt(0x41980000,*(undefined4 *)(lVar23 + 0x10),
                                             *(undefined4 *)(lVar23 + 0x14),
                                             *(undefined4 *)(lVar23 + 0x18),
                                             *(undefined4 *)(lVar23 + 0x1c),fVar49 - fVar32,
                                             fVar37 - param_2,fVar39,uVar19,*(undefined8 *)puVar11,
                                             *(undefined8 *)(param_5 + 0x40),3);
                    *(undefined8 *)(param_5 + 0x88) = uVar19;
                    uVar19 = func_0x0349d638((undefined8 *)(param_5 + 0x88),uVar19);
                    fVar3 = fVar46;
                    if (fVar49 <= fVar46) {
                      fVar3 = fVar49;
                    }
                    uVar19 = Hud+MoreSig_Txt(0x41700000,_UNK_0159dc74,_UNK_0159ce30,_UNK_0159d9b8,
                                             0x3f800000,fVar3 - fVar32,fVar43,
                                             (fVar42 + *(float *)(param_5 + 0xb8)) -
                                             (fVar3 - fVar32),uVar19,*(undefined8 *)PTR_DAT_07e6b2f0
                                             ,*(undefined8 *)(param_5 + 0x40),3);
                    *(undefined8 *)(param_5 + 0x1d8) = uVar19;
                    func_0x0349d638(param_5 + 0x1d8,uVar19);
                    if ((*(long *)(param_5 + 0x1d8) != 0) &&
                       (lVar23 = Component_148(*(long *)(param_5 + 0x1d8),0),
                       puVar14 = PTR_DAT_07e6b388, puVar13 = PTR_DAT_07e6b358,
                       puVar12 = PTR_DAT_07e6b320, puVar11 = PTR_DAT_07e655a0,
                       puVar9 = PTR_DAT_07e63b58, lVar23 != 0)) {
                      uVar19 = GameObject_SetActive(lVar23,0,0);
                      uVar6 = _UNK_0159cd00;
                      uVar16 = _UNK_0159cb88;
                      uVar5 = _UNK_0159ca6c;
                      lVar23 = Hud+MoreSig_Txt(0x41300000,_UNK_0159cd00,_UNK_0159ca6c,_UNK_0159cb88,
                                               0x3f800000,extraout_s0 - fVar32,
                                               fVar48 + (fVar31 - param_2) + 2.0,fVar44,uVar19,
                                               *(undefined8 *)puVar12,
                                               *(undefined8 *)(param_5 + 0x40),2);
                      plVar29 = (long *)(param_5 + 0xa0);
                      *plVar29 = lVar23;
                      func_0x0349d638(plVar29,lVar23);
                      lVar23 = *plVar29;
                      if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      puVar11 = PTR_DAT_07e6b2e0;
                      uVar35 = _UNK_0159ce00;
                      fVar31 = _UNK_0159d270;
                      TextKit+StrokeSize_Stroke(_UNK_0159d4e8,_UNK_0159ce00,_UNK_0159d270,_UNK_0159c990,
                                      0x3f800000,lVar23,0);
                      Hud+MoreSig_SetSkip(param_5,*(undefined8 *)puVar9);
                      (**(code **)(*plVar20 + 0x248))
                                (plVar20,*(undefined8 *)puVar13,*(undefined8 *)(*plVar20 + 0x250));
                      uVar34 = Hud+MoreSig_R();
                      uVar19 = Hud+MoreSig_BuildButtons(param_5);
                      lVar23 = 0x50;
                      if (cVar1 != '\0') {
                        lVar23 = 0x58;
                      }
                      Hud+MoreSig_Img(uVar34,uVar35,fVar31,uVar19,*(undefined8 *)puVar13,
                                      *(undefined8 *)(param_5 + 0x30),
                                      *(undefined8 *)(param_6 + lVar23));
                      uVar19 = (**(code **)(*plVar18 + 0x248))
                                         (plVar18,*(undefined8 *)puVar14,
                                          *(undefined8 *)(*plVar18 + 0x250));
                      puVar9 = PTR_DAT_07e682a0;
                      if (*(int *)(*(long *)PTR_DAT_07e682a0 + 0xe4) == 0) {
                        func_0x0349d814(*(long *)PTR_DAT_07e682a0);
                      }
                      uVar19 = Hud+MoreSig_R(uVar19);
                      lVar23 = *(long *)(*(long *)puVar9 + 0xb8);
                      lVar23 = Hud+MoreSig_Txt(0x41b80000,*(undefined4 *)(lVar23 + 0x30),
                                               *(undefined4 *)(lVar23 + 0x34),
                                               *(undefined4 *)(lVar23 + 0x38),
                                               *(undefined4 *)(lVar23 + 0x3c),extraout_s0_02,uVar35,
                                               fVar31 + -10.0,uVar19,*(undefined8 *)puVar11,
                                               *(undefined8 *)(param_5 + 0x30),5);
                      plVar28 = (long *)(param_5 + 0x90);
                      *plVar28 = lVar23;
                      func_0x0349d638(plVar28,lVar23);
                      puVar9 = PTR_DAT_07e6b338;
                      plVar20 = (long *)*plVar28;
                      if (plVar20 != (long *)0x0) {
                        uVar19 = (**(code **)(*plVar20 + 0x518))
                                           (plVar20,*(undefined8 *)PTR_DAT_07e6b2c0,
                                            *(undefined8 *)(*plVar20 + 0x520));
                        *(undefined4 *)(param_5 + 0x228) = 0;
                        uVar30 = *(undefined8 *)(param_5 + 0x80);
                        if (plVar17 == (long *)0x0) {
                          uVar22 = 0;
                        }
                        else {
                          uVar19 = (**(code **)(*plVar17 + 0x248))
                                             (plVar17,*(undefined8 *)PTR_DAT_07e65970,
                                              *(undefined8 *)(*plVar17 + 0x250));
                          uVar22 = uVar19;
                        }
                        puVar12 = PTR_DAT_07e6b328;
                        puVar11 = PTR_DAT_07e6b2b8;
                        lVar23 = Hud+MoreSig_Calibrate(0x41b00000,0x41400000,fVar36 + -2.0,uVar19,uVar30,
                                                 uVar22);
                        plVar20 = (long *)(param_5 + 0xf0);
                        *plVar20 = lVar23;
                        func_0x0349d638(plVar20,lVar23);
                        uVar19 = *(undefined8 *)(param_5 + 0x40);
                        fVar44 = fVar36 + (fVar46 - fVar32) + 1.0 + -15.0;
                        fVar31 = (fVar38 - param_2) + fVar41 * 0.5 + -1.25;
                        if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uVar30 = UiKit+<>c_Load(*(undefined8 *)puVar11,0);
                        uVar19 = Hud+MoreSig_Img(fVar44 + -20.0,fVar31 + -19.5,0x42200000,0x42280000
                                                 ,uVar30,*(undefined8 *)puVar12,uVar19,uVar30);
                        *(undefined8 *)(param_5 + 0x1b0) = uVar19;
                        func_0x0349d638(param_5 + 0x1b0,uVar19);
                        puVar11 = PTR_DAT_07e6b2d8;
                        if (*(long *)(param_5 + 0x1b0) != 0) {
                          *(undefined8 *)(param_5 + 0x1b8) =
                               *(undefined8 *)(*(long *)(param_5 + 0x1b0) + 0xd8);
                          func_0x0349d638(param_5 + 0x1b8);
                          uVar19 = UiKit+<>c_Load(*(undefined8 *)puVar11,0);
                          *(undefined8 *)(param_5 + 0x1c0) = uVar19;
                          func_0x0349d638(param_5 + 0x1c0,uVar19);
                          puVar12 = PTR_DAT_07e6b360;
                          puVar11 = PTR_DAT_07e682a0;
                          if (*(long *)(param_5 + 0x1b0) != 0) {
                            uVar19 = Component_148(*(long *)(param_5 + 0x1b0),0);
                            if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                              func_0x0349d814(*(long *)puVar11);
                            }
                            uVar19 = Hud+MoreSig_NewRect(*(undefined8 *)puVar12,uVar19);
                            uVar30 = Hud+MoreSig_Place(0xc0800000,0xc0600000,0x42400000,0x42400000);
                            *(undefined8 *)(param_5 + 0x1c8) = uVar30;
                            func_0x0349d638(param_5 + 0x1c8,uVar19);
                            if ((*(long *)(param_5 + 0x1b0) != 0) &&
                               (lVar23 = Graphic_108(*(long *)(param_5 + 0x1b0),0), lVar23 != 0)
                               ) {
                              fVar48 = _UNK_0159d5dc;
                              RectTransform+ReapplyDrivenProperties_128(0x3f000000,_UNK_0159d5dc,lVar23,0);
                              if ((*(long *)(param_5 + 0x1b0) != 0) &&
                                 (lVar23 = Graphic_108(*(long *)(param_5 + 0x1b0),0),
                                 lVar23 != 0)) {
                                fVar36 = (float)RectTransform+ReapplyDrivenProperties_132(lVar23,0);
                                RectTransform+ReapplyDrivenProperties_128(fVar36 + 20.0,fVar48 + -19.5,lVar23,0);
                                if (*(long *)(param_5 + 0x1b0) != 0) {
                                  lVar23 = Graphic_108(*(long *)(param_5 + 0x1b0),0);
                                  if (cRam00000000083073e9 == '\0') {
                                    func_0x0349d694(PTR_DAT_07e640a8);
                                    cRam00000000083073e9 = '\x01';
                                  }
                                  if (lVar23 != 0) {
                                    uVar19 = *(undefined8 *)
                                              (*(long *)(*(long *)PTR_DAT_07e640a8 + 0xb8) + 0xc);
                                    fVar48 = (float)((ulong)uVar19 >> 0x20) * 1.3;
                                    Transform+Enumerator_140(CONCAT44(fVar48,(float)uVar19 * 1.3),fVar48,
                                                    *(float *)(*(long *)(*(long *)PTR_DAT_07e640a8 +
                                                                        0xb8) + 0x14) *
                                                    _UNK_0159d820,lVar23,0);
                                    if (*plVar20 != 0) {
                                      fVar31 = fVar31 + 15.0 + _UNK_0159d088;
                                      *(float *)(*plVar20 + 0x20) =
                                           (fVar44 + -15.0 + -4.0) - (fVar46 - fVar32);
                                      *(float *)(param_5 + 0x1a8) = fVar31;
                                      uVar19 = Hud+MoreSig_BuildAlbumTab(fVar33,fVar45,fVar47,fVar40,param_5);
                                      uVar30 = *(undefined8 *)(param_5 + 0x88);
                                      if (plVar17 == (long *)0x0) {
                                        uVar22 = 0;
                                      }
                                      else {
                                        uVar19 = (**(code **)(*plVar17 + 0x248))
                                                           (plVar17,*(undefined8 *)puVar9,
                                                            *(undefined8 *)(*plVar17 + 0x250));
                                        uVar22 = uVar19;
                                      }
                                      puVar12 = PTR_DAT_07e6b3c8;
                                      puVar9 = PTR_DAT_07e6b390;
                                      uVar19 = Hud+MoreSig_Calibrate(0x41980000,0x41300000,fVar39,uVar19,
                                                               uVar30,uVar22);
                                      *(undefined8 *)(param_5 + 0xf8) = uVar19;
                                      func_0x0349d638((undefined8 *)(param_5 + 0xf8),uVar19);
                                      lVar23 = *(long *)puVar10;
                                      *(float *)(param_5 + 0x100) = fVar39;
                                      uVar19 = *(undefined8 *)(param_5 + 0x40);
                                      if (*(int *)(lVar23 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      uVar30 = UiKit+<>c_Load(*(undefined8 *)puVar12,0);
                                      uVar19 = Hud+MoreSig_Img((fVar49 + fVar39 + _UNK_0159da70) -
                                                               fVar32,(fVar37 + _UNK_0159d014 + 6.0)
                                                                      - param_2,_UNK_0159d018,
                                                               _UNK_0159d9bc,uVar30,
                                                               *(undefined8 *)puVar9,uVar19,uVar30);
                                      *(undefined8 *)(param_5 + 0x108) = uVar19;
                                      func_0x0349d638(param_5 + 0x108,uVar19);
                                      if ((*(long *)(param_5 + 0x108) != 0) &&
                                         (lVar23 = Component_148(*(long *)(param_5 + 0x108),0),
                                         puVar13 = PTR_DAT_07e6b3b0, puVar12 = PTR_DAT_07e6b3a8,
                                         puVar9 = PTR_DAT_07e6b2c8, lVar23 != 0)) {
                                        GameObject_SetActive(lVar23,0,0);
                                        lVar23 = *plVar26;
                                        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        uVar19 = Hud+MoreSig_NewRect(*(undefined8 *)puVar9,lVar23);
                                        uVar30 = Hud+MoreSig_Place((fVar49 + fVar39 + -2.0 + -30.0) -
                                                                 fVar32,(fVar37 + -4.0 + 7.0) -
                                                                        param_2,0x41f00000,
                                                                 0x41f00000);
                                        *(undefined8 *)(param_5 + 0x110) = uVar30;
                                        func_0x0349d638(param_5 + 0x110,uVar19);
                                        uVar30 = *(undefined8 *)(param_5 + 0x110);
                                        uVar19 = UiKit+<>c_Circle(0);
                                        plVar20 = (long *)Hud+MoreSig_Img(0xbfc00000,0x3f000000,
                                                                          0x42040000,0x42040000,
                                                                          uVar19,*(undefined8 *)
                                                                                  puVar12,uVar30,
                                                                          uVar19);
                                        puVar12 = PTR_DAT_07e6b3c0;
                                        puVar9 = PTR_DAT_07e659f8;
                                        uVar35 = _UNK_0159d468;
                                        if (plVar20 != (long *)0x0) {
                                          (**(code **)(*plVar20 + 0x2a8))
                                                    (_UNK_0159d150,_UNK_0159ce34,_UNK_0159cd8c,
                                                     _UNK_0159d468,plVar20,
                                                     *(undefined8 *)(*plVar20 + 0x2b0));
                                          uVar30 = *(undefined8 *)(param_5 + 0x110);
                                          uVar19 = UiKit+<>c_Circle(0);
                                          Hud+MoreSig_Img(0,0,0x41f00000,0x41f00000,uVar19,
                                                          *(undefined8 *)puVar9,uVar30,uVar19);
                                          uVar30 = *(undefined8 *)(param_5 + 0x110);
                                          uVar19 = UiKit+<>c_Circle(0);
                                          uVar19 = Hud+MoreSig_Img(0x40400000,0x40400000,0x41c00000,
                                                                   0x41c00000,uVar19,
                                                                   *(undefined8 *)puVar12,uVar30,
                                                                   uVar19);
                                          *(undefined8 *)(param_5 + 0x118) = uVar19;
                                          func_0x0349d638(param_5 + 0x118,uVar19);
                                          if ((*(long *)(param_5 + 0x110) != 0) &&
                                             (lVar23 = Component_148(*(long *)(param_5 + 0x110),0)
                                             , lVar23 != 0)) {
                                            uVar19 = GameObject_SetActive(lVar23,0,0);
                                            lVar23 = *plVar28;
                                            if (plVar17 == (long *)0x0) {
                                              uVar30 = 0;
                                            }
                                            else {
                                              uVar19 = (**(code **)(*plVar17 + 0x248))
                                                                 (plVar17,*(undefined8 *)puVar14,
                                                                  *(undefined8 *)(*plVar17 + 0x250))
                                              ;
                                              uVar30 = uVar19;
                                            }
                                            uVar34 = _UNK_0159d5bc;
                                            Hud+MoreSig_Calibrate(0x41b80000,0x41200000,_UNK_0159d5bc,
                                                            uVar19,lVar23,uVar30);
                                            uVar19 = (**(code **)(*plVar18 + 0x248))
                                                               (plVar18,*(undefined8 *)puVar13,
                                                                *(undefined8 *)(*plVar18 + 0x250));
                                            if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                              func_0x0349d814(*(long *)puVar11);
                                            }
                                            fVar31 = (float)Hud+MoreSig_R(uVar19);
                                            if ((*plVar29 != 0) &&
                                               (lVar23 = TMP_Text+TextProcessingElement_160(*plVar29,0),
                                               puVar9 = PTR_DAT_07e6b330, lVar23 != 0)) {
                                              RectTransform+ReapplyDrivenProperties_128(fVar31 - fVar32,-(param_4 + 6.0),
                                                              lVar23,0);
                                              uVar19 = Hud+MoreSig_NewRect(*(undefined8 *)puVar9,
                                                                       *(undefined8 *)
                                                                        (param_5 + 0x30));
                                              lVar23 = Hud+MoreSig_Place(0,0,0x41200000,0x422c0000);
                                              plVar17 = (long *)(param_5 + 0x68);
                                              *plVar17 = lVar23;
                                              func_0x0349d638(plVar17,uVar19);
                                              if (*plVar17 != 0) {
                                                RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f800000,*plVar17,0);
                                                if ((*plVar17 != 0) &&
                                                   (lVar23 = Component_148(*plVar17,0),
                                                   puVar9 = PTR_DAT_07e6b258, lVar23 != 0)) {
                                                  plVar18 = (long *)GameObject_AddComponent(lVar23,*(
                                                  undefined8 *)PTR_DAT_07e6b258);
                                                  uVar19 = Hud+MoreSig_Pill();
                                                  puVar11 = PTR_DAT_07e6b380;
                                                  if (plVar18 != (long *)0x0) {
                                                    Image_880(plVar18,uVar19,0);
                                                    Image_128(plVar18,1,0);
                                                    Image_36(_UNK_0159dc78,plVar18,0);
                                                    (**(code **)(*plVar18 + 0x2a8))
                                                              (_UNK_0159dbb4,_UNK_0159dc7c,
                                                               _UNK_0159d858,_UNK_0159d8dc,plVar18,
                                                               *(undefined8 *)(*plVar18 + 0x2b0));
                                                    uVar19 = (**(code **)(*plVar18 + 0x2c8))
                                                                       (plVar18,0,
                                                                        *(undefined8 *)
                                                                         (*plVar18 + 0x2d0));
                                                    uVar19 = Hud+MoreSig_Txt(0x41980000,uVar6,uVar5,
                                                                             uVar16,0x3f800000,
                                                                             0x41600000,0x40800000,
                                                                             0x41200000,uVar19,
                                                                             *(undefined8 *)puVar11,
                                                                             *(undefined8 *)
                                                                              (param_5 + 0x68),3);
                                                    puVar27 = (undefined8 *)(param_5 + 0x98);
                                                    *puVar27 = uVar19;
                                                    func_0x0349d638(puVar27,uVar19);
                                                    uVar19 = *puVar27;
                                                    if (*(int *)(*(long *)PTR_DAT_07e655a0 + 0xe4)
                                                        == 0) {
                                                      func_0x0349d814();
                                                    }
                                                    puVar12 = PTR_DAT_07e6b3a0;
                                                    TextKit+StrokeSize_NoStroke(uVar19,0);
                                                    uVar19 = *puVar27;
                                                    lVar23 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e64168);
                                                    JObject+<>c_JObject(lVar23,0);
                                                    if (*(int *)(*(long *)PTR_DAT_07e64170 + 0xe4)
                                                        == 0) {
                                                      func_0x0349d814();
                                                    }
                                                    uVar30 = JToken+LineInfoAnnotation_op_Implicit(*(undefined8 *)puVar12,
                                                                             0);
                                                    puVar13 = PTR_DAT_07e6b2b0;
                                                    puVar12 = PTR_DAT_07e65e38;
                                                    if (lVar23 != 0) {
                                                      JObject+<>c_120(lVar23,*(undefined8 *)puVar11,
                                                                      uVar30,0);
                                                      uVar30 = JToken+LineInfoAnnotation_op_Implicit(_UNK_0159d33c,0);
                                                      uVar30 = JObject+<>c_120(lVar23,*(undefined8 *
                                                                                       )puVar12,
                                                                               uVar30,0);
                                                      uVar19 = Hud+MoreSig_Calibrate(0x41980000,0x41300000
                                                                               ,uVar34,uVar30,uVar19
                                                                               ,lVar23);
                                                      *(undefined8 *)(param_5 + 0x218) = uVar19;
                                                      uVar19 = func_0x0349d638(param_5 + 0x218,
                                                                               uVar19);
                                                      uVar19 = Hud+MoreSig_Img(0x41600000,0x40800000
                                                                               ,0x42060000,
                                                                               0x42040000,uVar19,
                                                                               *(undefined8 *)
                                                                                puVar13,*(undefined8
                                                                                          *)(param_5
                                                                                            + 0x68),
                                                                               0);
                                                      *(undefined8 *)(param_5 + 0x220) = uVar19;
                                                      func_0x0349d638((long *)(param_5 + 0x220),
                                                                      uVar19);
                                                      if (*(long *)(param_5 + 0x220) != 0) {
                                                        Image_128(*(long *)(param_5 + 0x220),1
                                                                        ,0);
                                                        lVar23 = *(long *)(param_5 + 0x220);
                                                        if ((lVar23 != 0) &&
                                                           (lVar23 = Component_148(lVar23,0),
                                                           lVar23 != 0)) {
                                                          GameObject_SetActive(lVar23,0,0);
                                                          if ((*plVar17 != 0) &&
                                                             (lVar23 = Component_148(*plVar17,0),
                                                             puVar11 = PTR_DAT_07e6b2f8, lVar23 != 0
                                                             )) {
                                                            GameObject_SetActive(lVar23,0,0);
                                                            uVar19 = Hud+MoreSig_NewRect(*(undefined8 *)
                                                                                      puVar11,*(
                                                  undefined8 *)(param_5 + 0x30));
                                                  lVar23 = Hud+MoreSig_Place(0,0,0x42680000,0x42680000
                                                                          );
                                                  plVar17 = (long *)(param_5 + 0x50);
                                                  *plVar17 = lVar23;
                                                  func_0x0349d638(plVar17,uVar19);
                                                  if (*plVar17 != 0) {
                                                    RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,*plVar17,0
                                                                   );
                                                    if ((*plVar17 != 0) &&
                                                       (lVar23 = Component_148(*plVar17,0),
                                                       lVar23 != 0)) {
                                                      plVar18 = (long *)GameObject_AddComponent(lVar23,*(
                                                  undefined8 *)puVar9);
                                                  uVar19 = Hud+MoreSig_RingSprite();
                                                  puVar9 = PTR_DAT_07e6b2d0;
                                                  if (plVar18 != (long *)0x0) {
                                                    Image_880(plVar18,uVar19,0);
                                                    uVar7 = _UNK_0159d914;
                                                    uVar34 = _UNK_0159d78c;
                                                    uVar16 = _UNK_0159caf0;
                                                    (**(code **)(*plVar18 + 0x2a8))
                                                              (_UNK_0159caf0,_UNK_0159caf0,
                                                               _UNK_0159d914,_UNK_0159d78c,plVar18,
                                                               *(undefined8 *)(*plVar18 + 0x2b0));
                                                    (**(code **)(*plVar18 + 0x2c8))
                                                              (plVar18,0,
                                                               *(undefined8 *)(*plVar18 + 0x2d0));
                                                    uVar30 = *(undefined8 *)(param_5 + 0x50);
                                                    uVar19 = Hud+MoreSig_RingSprite();
                                                    lVar23 = Hud+MoreSig_Img(0,0,0x42680000,
                                                                             0x42680000,uVar19,
                                                                             *(undefined8 *)puVar9,
                                                                             uVar30,uVar19);
                                                    plVar20 = (long *)(param_5 + 0xa8);
                                                    *plVar20 = lVar23;
                                                    func_0x0349d638(plVar20,lVar23);
                                                    uVar8 = _UNK_0159da74;
                                                    uVar6 = _UNK_0159ce38;
                                                    uVar5 = _UNK_0159c888;
                                                    plVar18 = (long *)*plVar20;
                                                    if (plVar18 != (long *)0x0) {
                                                      (**(code **)(*plVar18 + 0x2a8))
                                                                (_UNK_0159da74,_UNK_0159ce38,
                                                                 _UNK_0159c888,0x3f800000,plVar18,
                                                                 *(undefined8 *)(*plVar18 + 0x2b0));
                                                      if (*plVar20 != 0) {
                                                        Image_128(*plVar20,3,0);
                                                        if (*plVar20 != 0) {
                                                          Image_120(*plVar20,4,0);
                                                          if (*plVar20 != 0) {
                                                            Image_128(*plVar20,2,0);
                                                            puVar12 = PTR_DAT_07e6b3b8;
                                                            puVar11 = PTR_DAT_07e6b2e8;
                                                            puVar9 = PTR_DAT_07e6b2a8;
                                                            if (*plVar20 != 0) {
                                                              Image_128(*plVar20,1,0);
                                                              lVar23 = func_0x0349d784(*(undefined8
                                                                                         *)puVar9,2)
                                                              ;
                                                              plVar18 = (long *)(param_5 + 0xb0);
                                                              *plVar18 = lVar23;
                                                              func_0x0349d638(plVar18,lVar23);
                                                              uVar24 = 0;
                                                              bVar15 = true;
                                                              do {
                                                                bVar4 = bVar15;
                                                                puVar27 = (undefined8 *)puVar11;
                                                                if (!bVar4) {
                                                                  puVar27 = (undefined8 *)puVar12;
                                                                }
                                                                if (*plVar20 == 0)
                                                                goto LAB_036eb764;
                                                                uVar30 = *puVar27;
                                                                uVar19 = Component_148(*plVar20,0)
                                                                ;
                                                                if (*(int *)(*(long *)puVar10 + 0xe4
                                                                            ) == 0) {
                                                                  func_0x0349d814(*(long *)puVar10);
                                                                }
                                                                uVar22 = UiKit+<>c_Circle(0);
                                                                plVar29 = (long *)Hud+MoreSig_Img(0,
                                                  0,0x40c00000,0x40c00000,uVar22,uVar30,uVar19,
                                                  uVar22);
                                                  plVar26 = (long *)*plVar20;
                                                  if ((plVar26 == (long *)0x0) ||
                                                     ((**(code **)(*plVar26 + 0x298))
                                                                (plVar26,*(undefined8 *)
                                                                          (*plVar26 + 0x2a0)),
                                                     plVar29 == (long *)0x0)) goto LAB_036eb764;
                                                  (**(code **)(*plVar29 + 0x2a8))
                                                            (plVar29,*(undefined8 *)
                                                                      (*plVar29 + 0x2b0));
                                                  lVar23 = Graphic_108(plVar29,0);
                                                  if (lVar23 == 0) goto LAB_036eb764;
                                                  RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,lVar23,0);
                                                  RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,lVar23,0);
                                                  RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,lVar23,0);
                                                  lVar21 = *plVar18;
                                                  if (lVar21 == 0) goto LAB_036eb764;
                                                  if (*(uint *)(lVar21 + 0x18) <= uVar24) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_0349d948();
                                                  }
                                                  plVar29 = (long *)(lVar21 + uVar24 * 8 + 0x20);
                                                  *plVar29 = lVar23;
                                                  func_0x0349d638(plVar29,lVar23);
                                                  uVar24 = 1;
                                                  bVar15 = false;
                                                  } while (bVar4);
                                                  if ((*plVar17 != 0) &&
                                                     (lVar23 = Component_148(*plVar17,0),
                                                     puVar13 = PTR_DAT_07e6b318,
                                                     puVar12 = PTR_DAT_07e6b2f8,
                                                     puVar11 = PTR_DAT_07e6b258,
                                                     puVar9 = PTR_DAT_07e682a0, lVar23 != 0)) {
                                                    GameObject_SetActive(lVar23,0,0);
                                                    uVar19 = *(undefined8 *)(param_5 + 0x30);
                                                    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                    }
                                                    uVar19 = Hud+MoreSig_NewRect(*(undefined8 *)
                                                                              PTR_DAT_07e6b340,
                                                                             uVar19);
                                                    lVar23 = Hud+MoreSig_Place(0,0,0x41400000,
                                                                             0x42680000);
                                                    plVar17 = (long *)(param_5 + 0x58);
                                                    *plVar17 = lVar23;
                                                    func_0x0349d638(plVar17,uVar19);
                                                    if (*plVar17 != 0) {
                                                      RectTransform+ReapplyDrivenProperties_128(0x3f000000,0x3f000000,*plVar17
                                                                      ,0);
                                                      lVar23 = *plVar17;
                                                      uVar19 = Hud+MoreSig_PillRing();
                                                      plVar18 = (long *)Hud+MoreSig_Img(0xc0000000,
                                                                                        0xc0000000,
                                                                                        0x41800000,
                                                                                        0x42780000,
                                                                                        uVar19,*(
                                                  undefined8 *)puVar12,lVar23,uVar19);
                                                  if (plVar18 != (long *)0x0) {
                                                    Image_128(plVar18,1,0);
                                                    Image_36(0x40800000,plVar18,0);
                                                    if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                    }
                                                    uVar35 = UiKit+<>c_LightAlpha(uVar35,0);
                                                    (**(code **)(*plVar18 + 0x2a8))
                                                              (uVar8,uVar6,uVar5,uVar35,plVar18,
                                                               *(undefined8 *)(*plVar18 + 0x2b0));
                                                    if ((*plVar17 != 0) &&
                                                       (lVar23 = Component_148(*plVar17,0),
                                                       lVar23 != 0)) {
                                                      plVar18 = (long *)GameObject_AddComponent(lVar23,*(
                                                  undefined8 *)puVar11);
                                                  uVar19 = Hud+MoreSig_Pill();
                                                  if (plVar18 != (long *)0x0) {
                                                    Image_880(plVar18,uVar19,0);
                                                    Image_128(plVar18,1,0);
                                                    Image_36(_UNK_0159db08,plVar18,0);
                                                    uVar35 = UiKit+<>c_DarkAlpha(uVar34,0);
                                                    (**(code **)(*plVar18 + 0x2a8))
                                                              (uVar16,uVar16,uVar7,uVar35,plVar18,
                                                               *(undefined8 *)(*plVar18 + 0x2b0));
                                                    (**(code **)(*plVar18 + 0x2c8))
                                                              (plVar18,0,
                                                               *(undefined8 *)(*plVar18 + 0x2d0));
                                                    uVar19 = Hud+MoreSig_NewRect(*(undefined8 *)puVar13,
                                                                             *(undefined8 *)
                                                                              (param_5 + 0x58));
                                                    lVar23 = Hud+MoreSig_Place(0x40000000,0,0x41000000
                                                                             ,0);
                                                    plVar18 = (long *)(param_5 + 0x60);
                                                    *plVar18 = lVar23;
                                                    func_0x0349d638(plVar18,uVar19);
                                                    lVar23 = *plVar18;
                                                    if (lVar23 != 0) {
                                                      RectTransform+ReapplyDrivenProperties_128(0,0,lVar23,0);
                                                      RectTransform+ReapplyDrivenProperties_128(0,0,lVar23,0);
                                                      if (*plVar18 != 0) {
                                                        RectTransform+ReapplyDrivenProperties_128(0,0,*plVar18,0);
                                                        if (*plVar18 != 0) {
                                                          RectTransform+ReapplyDrivenProperties_128(0x40000000,0x40000000,
                                                                          *plVar18,0);
                                                          uVar30 = *(undefined8 *)(param_5 + 0x58);
                                                          uVar19 = Hud+MoreSig_Pill();
                                                          lVar23 = Hud+MoreSig_Img(0,0,0x41400000,0,
                                                                                   uVar19,*(
                                                  undefined8 *)PTR_DAT_07e65ea0,uVar30,uVar19);
                                                  plVar20 = (long *)(param_5 + 0x78);
                                                  *plVar20 = lVar23;
                                                  func_0x0349d638(plVar20,lVar23);
                                                  if (*plVar20 != 0) {
                                                    lVar23 = Graphic_108(*plVar20,0);
                                                    if (((*plVar20 != 0) &&
                                                        (lVar21 = Graphic_108(*plVar20,0),
                                                        lVar21 != 0)) &&
                                                       (RectTransform+ReapplyDrivenProperties_128(0,0,lVar21,0), lVar23 != 0))
                                                    {
                                                      RectTransform+ReapplyDrivenProperties_128(0,0,lVar23,0);
                                                      if ((*plVar20 != 0) &&
                                                         (lVar23 = Graphic_108(*plVar20,0),
                                                         lVar23 != 0)) {
                                                        RectTransform+ReapplyDrivenProperties_128(0,0,lVar23,0);
                                                        if (*plVar20 != 0) {
                                                          Image_128(*plVar20,1,0);
                                                          plVar29 = (long *)*plVar20;
                                                          if (plVar29 != (long *)0x0) {
                                                            (**(code **)(*plVar29 + 0x2a8))
                                                                      (0,0,0,_UNK_0159d6fc,plVar29,
                                                                       *(undefined8 *)
                                                                        (*plVar29 + 0x2b0));
                                                            if (*plVar20 != 0) {
                                                              lVar23 = Component_148(*plVar20,0);
                                                              if ((*plVar18 != 0) &&
                                                                 (uVar16 = Transform+Enumerator_GetSiblingIndex(*plVar18,
                                                  0), lVar23 != 0)) {
                                                    Transform+Enumerator_SetSiblingIndex(lVar23,uVar16,0);
                                                    if ((*plVar18 != 0) &&
                                                       (lVar23 = Component_148(*plVar18,0),
                                                       lVar23 != 0)) {
                                                      lVar23 = GameObject_AddComponent(lVar23,*(undefined8 *
                                                                                       )puVar11);
                                                      plVar18 = (long *)(param_5 + 0x70);
                                                      *plVar18 = lVar23;
                                                      func_0x0349d638(plVar18,lVar23);
                                                      lVar23 = *plVar18;
                                                      uVar19 = Hud+MoreSig_Pill();
                                                      if (lVar23 != 0) {
                                                        Image_880(lVar23,uVar19,0);
                                                        if (*plVar18 != 0) {
                                                          Image_128(*plVar18,1,0);
                                                          plVar20 = (long *)*plVar18;
                                                          if (plVar20 != (long *)0x0) {
                                                            (**(code **)(*plVar20 + 0x2a8))
                                                                      (uVar8,uVar6,uVar5,0x3f800000,
                                                                       plVar20,*(undefined8 *)
                                                                                (*plVar20 + 0x2b0));
                                                            plVar18 = (long *)*plVar18;
                                                            if (plVar18 != (long *)0x0) {
                                                              (**(code **)(*plVar18 + 0x2c8))
                                                                        (plVar18,0,
                                                                         *(undefined8 *)
                                                                          (*plVar18 + 0x2d0));
                                                              if ((*plVar17 != 0) &&
                                                                 (lVar23 = Component_148(*plVar17,
                                                  0), lVar23 != 0)) {
                                                    GameObject_SetActive(lVar23,0,0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_036eb764:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.BuildAlbumTab :: private void BuildAlbumTab(float x, float y, float w, float h) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_BuildAlbumTab(float param_1,float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_07e682a0;
  if ((bRam0000000008307828 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e6b478);
    bRam0000000008307828 = 1;
  }
  puVar2 = PTR_DAT_07e6b478;
  uVar3 = *(undefined8 *)(param_5 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar4 = param_4 * _UNK_0159d720;
  fVar5 = param_4 * _UNK_0159d278;
  fVar6 = 20.0;
  if (20.0 <= param_4 * _UNK_0159cec0) {
    fVar6 = param_4 * _UNK_0159cec0;
  }
  fVar7 = fVar6 * _UNK_0159c868;
  uVar3 = Hud+MoreSig_NewRect(*(undefined8 *)puVar2,uVar3);
  Hud+MoreSig_Place((param_3 * 0.5 + param_1 + fVar5) - fVar7 * 0.5,fVar4 + param_2,fVar7,fVar6);
  *(undefined8 *)(param_5 + 0x128) = uVar3;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (param_5 + 0x128U >> 0xc & 0x3f),
                    (param_5 + 0x128U >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## Hud+MoreSig.BuildButtons :: private void BuildButtons(SRect lc, float ticketLeft) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_BuildButtons(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,long param_6)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_88 [8];
  
  if ((bRam000000000830782a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b458);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e6b2f0);
    func_0x0349d694(PTR_DAT_07e6b460);
    func_0x0349d694(PTR_DAT_07e6b468);
    bRam000000000830782a = 1;
  }
  *(float *)(param_6 + 0x140) = param_1;
  *(undefined4 *)(param_6 + 0x144) = param_2;
  *(undefined4 *)(param_6 + 0x148) = param_3;
  puVar3 = PTR_DAT_07e682a0;
  *(undefined4 *)(param_6 + 0x14c) = param_4;
  puVar2 = PTR_DAT_07e6b2f0;
  lVar13 = *(long *)(param_6 + 0x130);
  uVar14 = *(undefined8 *)(param_6 + 0x30);
  iVar6 = *(int *)(*(long *)puVar3 + 0xe4);
  *(bool *)(param_6 + 0x150) = param_1 + 148.0 + 56.0 <= param_5 + -6.0;
  if (iVar6 == 0) {
    func_0x0349d814();
  }
  uVar14 = Hud+MoreSig_NewRect(*(undefined8 *)puVar2,uVar14);
  Hud+MoreSig_Place(0,0,0x42900000,0x429c0000);
  if (lVar13 == 0) {
LAB_036ec4e4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x05f7dbc8(lVar13,*(undefined8 *)puVar2,uVar14,*(undefined8 *)PTR_DAT_07e6b458);
  uVar1 = _UNK_0159d85c;
  lVar13 = *(long *)(*(long *)(*(long *)PTR_DAT_07e682a0 + 0xb8) + 0x70);
  if (lVar13 == 0) goto LAB_036ec4e4;
  if (0 < (int)*(ulong *)(lVar13 + 0x18)) {
    uVar16 = 0;
    uVar12 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
    do {
      if (uVar12 <= uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar14 = *(undefined8 *)(lVar13 + 0x20 + uVar16 * 8);
      uVar15 = *(undefined8 *)(param_6 + 0x30);
      if (*(int *)(*(long *)PTR_DAT_07e682a0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar15 = Hud+MoreSig_NewRect(uVar14,uVar15);
      Hud+MoreSig_Place(0,0,0x42900000,0x429c0000);
      uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b460,uVar14,0);
      if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07e64410);
      }
      uVar10 = UiKit+<>c_Load(uVar10,0);
      lVar11 = Hud+MoreSig_Img(0,0,0x42900000,0x429c0000,uVar10,*(undefined8 *)PTR_DAT_07e6b468,
                               uVar15,uVar10);
      if ((lVar11 == 0) || (lVar11 = Graphic_108(lVar11,0), lVar11 == 0)) goto LAB_036ec4e4;
      RectTransform+ReapplyDrivenProperties_128(0x3f000000,uVar1,lVar11,0);
      RectTransform+ReapplyDrivenProperties_128(0x42100000,0xc2080000,lVar11,0);
      if (*(long *)(param_6 + 0x130) == 0) goto LAB_036ec4e4;
      func_0x05f7dbc8(*(long *)(param_6 + 0x130),uVar14,uVar15,*(undefined8 *)PTR_DAT_07e6b458);
      uVar12 = (ulong)*(uint *)(lVar13 + 0x18);
      uVar16 = uVar16 + 1;
    } while ((long)uVar16 < (long)(int)*(uint *)(lVar13 + 0x18));
  }
  if ((bRam000000000830782c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b4b8);
    func_0x0349d694(PTR_DAT_07e6b4c0);
    func_0x0349d694(PTR_DAT_07e64730);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6b2f0);
    func_0x0349d694(PTR_DAT_07e6b4c8);
    func_0x0349d694(PTR_DAT_07e6b4d0);
    bRam000000000830782c = 1;
  }
  func_0x0349d638(auStack_88 + 8,param_6);
  if (*(long *)(param_6 + 0x130) == 0) {
code_r0x036edfc0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar6 = func_0x05f7d894(*(long *)(param_6 + 0x130),*(undefined8 *)PTR_DAT_07e6b4b8);
  puVar3 = PTR_DAT_07e64730;
  if (iVar6 == 0) {
    return;
  }
  fVar20 = *(float *)(param_6 + 0x140);
  fVar19 = *(float *)(param_6 + 0x144);
  if (*(int *)(*(long *)PTR_DAT_07e64730 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073fa == '\0') {
    func_0x0349d694(PTR_DAT_07e64730);
    cRam00000000083073fa = '\x01';
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar13 = *(long *)puVar3;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814();
    lVar13 = *(long *)puVar3;
  }
  lVar13 = **(long **)(lVar13 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar16 = Object+MarshalledUnityObject_op_Implicit(lVar13,0);
  if ((uVar16 & 1) == 0) {
    uVar7 = Purchases+<>c__DisplayClass24_0_140(0);
    uVar7 = uVar7 ^ 1;
  }
  else {
    if (lVar13 == 0) goto code_r0x036edfc0;
    uVar7 = GameFlow+<SwitchToAccount>d__222_124(lVar13,0);
  }
  puVar2 = PTR_DAT_07e6b4c0;
  puVar3 = PTR_DAT_07e6b2f0;
  if (((*(long *)(param_6 + 0x130) == 0) ||
      (lVar13 = func_0x05f7db5c(*(long *)(param_6 + 0x130),*(undefined8 *)PTR_DAT_07e6b2f0,
                                *(undefined8 *)PTR_DAT_07e6b4c0), lVar13 == 0)) ||
     (lVar13 = Component_148(lVar13,0), lVar13 == 0)) goto code_r0x036edfc0;
  uVar8 = GameObject_120(lVar13,0);
  puVar5 = PTR_DAT_07e6b4d0;
  if (((*(long *)(param_6 + 0x130) == 0) ||
      (lVar13 = func_0x05f7db5c(*(long *)(param_6 + 0x130),*(undefined8 *)PTR_DAT_07e6b4d0,
                                *(undefined8 *)puVar2), lVar13 == 0)) ||
     (lVar11 = Component_148(lVar13,0), lVar11 == 0)) goto code_r0x036edfc0;
  uVar9 = GameObject_120(lVar11,0);
  if ((uVar7 & uVar8 & 1) != (uVar9 & 1)) {
    lVar13 = Component_148(lVar13,0);
    if (lVar13 == 0) goto code_r0x036edfc0;
    GameObject_SetActive(lVar13,uVar7 & uVar8 & 1,0);
  }
  puVar4 = PTR_DAT_07e6b4c8;
  if (((*(long *)(param_6 + 0x130) == 0) ||
      (lVar13 = func_0x05f7db5c(*(long *)(param_6 + 0x130),*(undefined8 *)PTR_DAT_07e6b4c8,
                                *(undefined8 *)puVar2), lVar13 == 0)) ||
     (lVar11 = Component_148(lVar13,0), lVar11 == 0)) goto code_r0x036edfc0;
  uVar9 = GameObject_120(lVar11,0);
  if ((uVar8 & 1) != (uVar9 & 1)) {
    lVar13 = Component_148(lVar13,0);
    if (lVar13 == 0) goto code_r0x036edfc0;
    GameObject_SetActive(lVar13,uVar8 & 1,0);
  }
  if (*(long *)(param_6 + 0x18) == 0) goto code_r0x036edfc0;
  fVar18 = fVar20 + 12.0 + -8.0;
  fVar17 = fVar19 + 79.0 + 8.0 + -6.0;
  if ((uVar7 & 1) == 0) {
    if (*(char *)(param_6 + 0x150) == '\0') goto code_r0x036edf48;
  }
  else {
    Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar18,fVar17,param_6,*(undefined8 *)puVar5,auStack_88 + 8);
    if (*(char *)(param_6 + 0x150) == '\0') {
      fVar18 = fVar18 + 56.0 + 8.0;
code_r0x036edf48:
      Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar18,fVar17,param_6,*(undefined8 *)puVar4,auStack_88 + 8);
      fVar17 = fVar19 + 14.0 + -6.0;
      fVar19 = fVar20 + 148.0 + -8.0;
      goto code_r0x036edf84;
    }
  }
  fVar17 = fVar19 + 14.0 + -6.0;
  fVar19 = fVar20 + 148.0 + -8.0;
  Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar19,fVar17,param_6,*(undefined8 *)puVar4,auStack_88 + 8);
code_r0x036edf84:
  Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar19,fVar17,param_6,*(undefined8 *)puVar3,auStack_88 + 8);
  return;
}
//## Hud+MoreSig.Calibrate :: private Fit Calibrate(TMP_Text t, JToken web, float cssSize, float cssMin, float box) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Hud+MoreSig_Calibrate(float param_1,float param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6)

{
  int iVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  
  if ((bRam0000000008307823 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b470);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e65e38);
    func_0x0349d694(PTR_DAT_07e6b380);
    bRam0000000008307823 = 1;
  }
  puVar6 = PTR_DAT_07e6b470;
  puVar5 = PTR_DAT_07e682a0;
  puVar4 = PTR_DAT_07e65e38;
  puVar3 = PTR_DAT_07e64170;
  fVar2 = _UNK_0159d1fc;
  fVar11 = 1.0;
  param_1 = param_1 * _UNK_0159d1fc;
  if (param_6 != (long *)0x0) {
    uVar7 = (**(code **)(*param_6 + 0x248))
                      (param_6,*(undefined8 *)PTR_DAT_07e65e38,*(undefined8 *)(*param_6 + 0x250));
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar3);
    }
    fVar10 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar7,0);
    if (0.0 < fVar10) {
      uVar7 = (**(code **)(*param_6 + 0x248))
                        (param_6,*(undefined8 *)PTR_DAT_07e6b380,*(undefined8 *)(*param_6 + 0x250));
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar7 = JToken+LineInfoAnnotation_op_Explicit(uVar7,0);
      lVar9 = *(long *)puVar5;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814(lVar9);
      }
      fVar10 = (float)Hud+MoreSig_Width(param_1,param_5,uVar7);
      if (0.0 < fVar10) {
        uVar7 = (**(code **)(*param_6 + 0x248))
                          (param_6,*(undefined8 *)puVar4,*(undefined8 *)(*param_6 + 0x250));
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar3);
        }
        fVar11 = (float)JToken+LineInfoAnnotation_op_Explicit(uVar7,0);
        fVar11 = fVar11 / fVar10;
      }
    }
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  Hud+Fit_Fit(lVar9,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar9 + 0x10) = param_5;
  func_0x0349d638((undefined8 *)(lVar9 + 0x10),param_5);
  param_1 = param_1 * fVar11;
  lVar8 = *(long *)puVar5;
  *(undefined4 *)(lVar9 + 0x20) = param_3;
  iVar1 = *(int *)(lVar8 + 0xe4);
  *(float *)(lVar9 + 0x18) = param_1;
  *(float *)(lVar9 + 0x1c) = param_2 * fVar2 * fVar11;
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  Hud+MoreSig_Apply(param_1,param_5);
  return lVar9;
}
//## Hud+MoreSig.CashCount :: private void CashCount(int n) { }
void Hud+MoreSig_CashCount(long param_1,int param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if ((bRam0000000008307851 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    bRam0000000008307851 = 1;
  }
  puVar1 = PTR_DAT_07e682a0;
  if (*(int *)(param_1 + 0x228) == param_2) {
    return;
  }
  plVar3 = *(long **)(param_1 + 0x90);
  *(int *)(param_1 + 0x228) = param_2;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Hud+MoreSig_CashWords(param_2);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
                    /* WARNING: Could not recover jumptable at 0x036f5b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x518))(plVar3,uVar2,*(undefined8 *)(*plVar3 + 0x520));
  return;
}
//## Hud+MoreSig.CashWords :: private static string CashWords(int n) { }
void Hud+MoreSig_CashWords(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  puVar2 = PTR_DAT_07e673d0;
  uStack_14 = param_1;
  if ((bRam0000000008307850 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d0);
    func_0x0349d694(PTR_DAT_07e6b750);
    func_0x0349d694(PTR_DAT_07e64fe0);
    bRam0000000008307850 = 1;
  }
  puVar3 = PTR_DAT_07e6b750;
  puVar1 = PTR_DAT_07e64fe0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = CultureInfo+OnCultureInfoChangedDelegate_96(0);
  uVar4 = Int32+int_ToString(&uStack_14,*(undefined8 *)puVar3,uVar4,0);
  String+ProbabilisticMap_Concat(*(undefined8 *)puVar1,uVar4,0);
  return;
}
//## Hud+MoreSig.CountCash :: public void CountCash(int n) { }
void Hud+MoreSig_CountCash(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd8) = param_2;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 200);
  return;
}
//## Hud+MoreSig.Dot :: private static Sprite Dot() { }
undefined8 Hud+MoreSig_Dot(void)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dStack_a8;
  
  plVar9 = (long *)PTR_DAT_07e682a0;
  if ((bRam0000000008307831 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307831 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar3 = *plVar9;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *plVar9;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x78);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar4 & 1) == 0) {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar3,0x40,0x40,4,0,0);
    if (lVar3 == 0) {
LAB_036ef128:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Texture_172(lVar3,1,0);
    Texture_172(lVar3,1,0);
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x1000);
    puVar2 = PTR_DAT_07e64368;
    lVar10 = 0;
    lVar11 = 0;
    lVar12 = lVar5 + 0x20;
    do {
      lVar8 = 0;
      fVar13 = (float)(int)lVar11 + 0.5 + -32.0;
      do {
        if (cRam00000000083075c2 == '\0') {
          func_0x0349d694(puVar2);
          cRam00000000083075c2 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar14 = (float)(int)lVar8 + 0.5 + -32.0;
        fVar15 = 32.0 - SQRT(fVar13 * fVar13 + fVar14 * fVar14);
        fVar14 = 1.0;
        if (fVar15 <= 1.0) {
          fVar14 = fVar15;
        }
        fVar18 = 0.0;
        if (0.0 <= fVar15) {
          fVar18 = fVar14 * 255.0;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(puVar2);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar17 = (double)fVar18;
        dVar16 = (double)func_0x07a3c350(dVar17,&dStack_a8);
        if (0.0 <= fVar18) {
          if (dVar16 == 0.5) {
            dVar16 = 1.0;
            goto LAB_036eefec;
          }
          dVar17 = (double)(long)(dVar17 + 0.5);
        }
        else if (dVar16 == -0.5) {
          dVar16 = -1.0;
LAB_036eefec:
          dVar17 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar17 = dStack_a8 + dVar16;
          }
        }
        else {
          dVar17 = (double)(long)(dVar17 + -0.5);
        }
        if (lVar5 == 0) goto LAB_036ef128;
        if ((ulong)*(uint *)(lVar5 + 0x18) <= (ulong)(lVar10 + lVar8)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar1 = 0xffffff;
        if (dVar17 != INFINITY) {
          uVar1 = (int)dVar17 << 0x18 | 0xffffff;
        }
        *(uint *)(lVar12 + lVar8 * 4) = uVar1;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x40);
      lVar11 = lVar11 + 1;
      lVar10 = lVar10 + 0x40;
      lVar12 = lVar12 + 0x100;
    } while (lVar11 != 0x40);
    Texture2D_SetPixels32(lVar3,lVar5,0);
    Texture2D_Apply(lVar3,0);
    uVar7 = Sprite_Create(0,0,0x42800000,0x42800000,0x3f000000,0x3f000000,0x42c80000,lVar3,0);
    plVar9 = (long *)PTR_DAT_07e682a0;
    lVar3 = *(long *)PTR_DAT_07e682a0;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814(lVar3);
      lVar3 = *plVar9;
    }
    puVar6 = (undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x78);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else if (*(int *)(*plVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return *(undefined8 *)(*(long *)(*plVar9 + 0xb8) + 0x78);
}
//## Hud+MoreSig.DrawWith :: public void DrawWith(Camera cam) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_DrawWith(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  long lStack_80;
  undefined8 uStack_78;
  
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam000000000830782e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000830782e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  lVar9 = *(long *)(param_1 + 0x20);
  if ((uVar8 & 1) == 0) {
    if (lVar9 == 0) goto LAB_036eed44;
    Canvas+WillRenderCanvases_128(lVar9,0,0);
  }
  else {
    if (lVar9 == 0) {
LAB_036eed44:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Canvas+WillRenderCanvases_128(lVar9,1,0);
    if ((*(long *)(param_1 + 0x20) == 0) ||
       (Canvas+WillRenderCanvases_180(*(long *)(param_1 + 0x20),param_2,0), param_2 == 0)) goto LAB_036eed44;
    lVar9 = *(long *)(param_1 + 0x20);
    fVar15 = (float)Camera+CameraCallback_120(param_2,0);
    if (lVar9 == 0) goto LAB_036eed44;
    Canvas+WillRenderCanvases_136(fVar15 + _UNK_0159d270,lVar9,0);
  }
  if ((bRam0000000008307827 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b480);
    func_0x0349d694(PTR_DAT_07e6b488);
    func_0x0349d694(PTR_DAT_07e6b490);
    func_0x0349d694(PTR_DAT_07e6b498);
    func_0x0349d694(PTR_DAT_07e6b4a0);
    func_0x0349d694(PTR_DAT_07e6b4a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65740);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6b4b0);
    func_0x0349d694(PTR_DAT_07e6b2e0);
    func_0x0349d694(PTR_DAT_07e6b300);
    func_0x0349d694(PTR_DAT_07e6b358);
    bRam0000000008307827 = 1;
  }
  puStack_88 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_78 = 0;
  lStack_80 = 0;
  if ((*(long *)(param_1 + 0x18) != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    CanvasScaler_24(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x30),*(long *)(param_1 + 0x28),0);
    lVar9 = *(long *)(param_1 + 0x18);
    if ((lVar9 != 0) && (*(long *)(param_1 + 0x20) != 0)) {
      fVar15 = *(float *)(lVar9 + 0x20);
      fVar18 = *(float *)(lVar9 + 0x24);
      fVar19 = *(float *)(lVar9 + 0x2c);
      iVar5 = Canvas+WillRenderCanvases_120(*(long *)(param_1 + 0x20),0);
      lVar9 = *(long *)(param_1 + 0x30);
      if (iVar5 == 1) {
        if (*(long *)(param_1 + 0x18) == 0) goto code_r0x036edb98;
        fVar15 = 0.0;
        fVar17 = *(float *)(*(long *)(param_1 + 0x18) + 0x1c);
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (*(long *)(param_1 + 0x18) == 0) goto code_r0x036edb98;
        fVar17 = *(float *)(*(long *)(param_1 + 0x18) + 0x30);
        fVar15 = fVar15 / fVar17;
        fVar17 = (fVar18 + fVar19) / fVar17;
      }
      if (lVar9 != 0) {
        RectTransform+ReapplyDrivenProperties_128(fVar15,fVar17,lVar9,0);
        lVar9 = *(long *)(param_1 + 0x18);
        if ((lVar9 != 0) && (*(long *)(param_1 + 0x30) != 0)) {
          uVar8 = (ulong)*(uint *)(lVar9 + 0x1c);
          RectTransform+ReapplyDrivenProperties_128(*(undefined4 *)(lVar9 + 0x18),uVar8,*(long *)(param_1 + 0x30),0);
          if (*(long *)(param_1 + 0x158) != 0) {
            if (*(int *)(*(long *)(param_1 + 0x158) + 0x18) == 0) {
              lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,3);
              if (lVar9 == 0) goto code_r0x036edb98;
              if (*(int *)(lVar9 + 0x18) == 0) {
code_r0x036edba4:
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)PTR_DAT_07e6b300;
              func_0x0349d638((undefined8 *)(lVar9 + 0x20));
              if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) == 0) goto code_r0x036edba4;
              *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)PTR_DAT_07e6b358;
              func_0x0349d638((undefined8 *)(lVar9 + 0x28));
              if (*(uint *)(lVar9 + 0x18) < 3) goto code_r0x036edba4;
              *(undefined8 *)(lVar9 + 0x30) = *(undefined8 *)PTR_DAT_07e6b2e0;
              func_0x0349d638((undefined8 *)(lVar9 + 0x30));
              puVar4 = PTR_DAT_07e6b4b0;
              puVar3 = PTR_DAT_07e6b498;
              puVar2 = PTR_DAT_07e65740;
              if (0 < (int)*(ulong *)(lVar9 + 0x18)) {
                uVar14 = 0;
                uVar10 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
                do {
                  if (uVar10 <= uVar14) goto code_r0x036edba4;
                  if (*(long *)(param_1 + 0x30) == 0) goto code_r0x036edb98;
                  plVar6 = (long *)Transform+Enumerator_Find(*(long *)(param_1 + 0x30),
                                                   *(undefined8 *)(lVar9 + 0x20 + uVar14 * 8),0);
                  if ((plVar6 != (long *)0x0) && (*plVar6 == *(long *)puVar2)) {
                    lVar13 = *(long *)(param_1 + 0x158);
                    RectTransform+ReapplyDrivenProperties_132(plVar6,0);
                    uStack_b0 = 0;
                    puStack_a8 = (undefined8 *)0x0;
                    func_0x057a1ae4(uVar8 & 0xffffffff,&uStack_b0,plVar6,*(undefined8 *)puVar4);
                    if (lVar13 == 0) goto code_r0x036edb98;
                    lVar11 = *(long *)(lVar13 + 0x10);
                    lVar12 = *(long *)puVar3;
                    *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                    if (lVar11 == 0) goto code_r0x036edb98;
                    uVar1 = *(uint *)(lVar13 + 0x18);
                    if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                      lVar11 = lVar11 + (long)(int)uVar1 * 0x10;
                      *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                      puVar7 = (undefined8 *)(lVar11 + 0x20);
                      *puVar7 = uStack_b0;
                      *(undefined8 **)(lVar11 + 0x28) = puStack_a8;
                      func_0x0349d638(puVar7,0);
                    }
                    else {
                      func_0x04b6f684(lVar13,uStack_b0,puStack_a8,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  uVar10 = (ulong)*(uint *)(lVar9 + 0x18);
                  uVar14 = uVar14 + 1;
                } while ((long)uVar14 < (long)(int)*(uint *)(lVar9 + 0x18));
              }
            }
            puVar4 = PTR_DAT_07e6b488;
            puVar3 = PTR_DAT_07e6b480;
            puVar2 = PTR_DAT_07e639f0;
            if (*(long *)(param_1 + 0x158) != 0) {
              func_0x04b702c8(&uStack_b0,*(long *)(param_1 + 0x158),*(undefined8 *)PTR_DAT_07e6b4a0)
              ;
              uStack_90 = uStack_b0;
              uStack_b0 = 0;
              puStack_88 = puStack_a8;
              uStack_78 = uStack_98;
              lStack_80 = lStack_a0;
              puStack_a8 = &uStack_90;
              while (uVar8 = func_0x061033c4(&uStack_90,*(undefined8 *)puVar4), lVar9 = lStack_80,
                    (uVar8 & 1) != 0) {
                fVar15 = (float)uStack_78;
                if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
                if ((uVar8 & 1) != 0) {
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar16 = RectTransform+ReapplyDrivenProperties_132(lVar9,0);
                  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  RectTransform+ReapplyDrivenProperties_128(uVar16,fVar15 - *(float *)(*(long *)(param_1 + 0x18) + 0x3c),lVar9
                                  ,0);
                }
              }
              func_0x061033c0(&uStack_90,*(undefined8 *)puVar3);
              uVar16 = *(undefined8 *)(param_1 + 0x40);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar16,0);
              if (((uVar8 & 1) == 0) || (fVar15 = *(float *)(param_1 + 0x154), fVar15 <= 0.0)) {
code_r0x036edb6c:
                Hud+MoreSig_PlaceButtons(param_1);
                return;
              }
              if ((*(long *)(param_1 + 0x18) != 0) &&
                 (lVar9 = *(long *)(param_1 + 0x40), lVar9 != 0)) {
                fVar19 = *(float *)(*(long *)(param_1 + 0x18) + 0x18);
                fVar18 = (float)RectTransform+ReapplyDrivenProperties_132(lVar9,0);
                if (*(long *)(param_1 + 0x40) != 0) {
                  fVar19 = fVar19 - fVar15;
                  RectTransform+ReapplyDrivenProperties_132(*(long *)(param_1 + 0x40),0);
                  RectTransform+ReapplyDrivenProperties_128(fVar19 + fVar18 * 0.5,lVar9,0);
                  *(bool *)(param_1 + 0x150) =
                       *(float *)(param_1 + 0x140) + 148.0 + 56.0 <= fVar19 + -6.0;
                  goto code_r0x036edb6c;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x036edb98:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.EndBadges :: public void EndBadges() { }
void Hud+MoreSig_EndBadges(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000830783d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b658);
    func_0x0349d694(PTR_DAT_07e6b660);
    func_0x0349d694(PTR_DAT_07e6b668);
    func_0x0349d694(PTR_DAT_07e6b670);
    func_0x0349d694(PTR_DAT_07e6b678);
    func_0x0349d694(PTR_DAT_07e6b680);
    func_0x0349d694(PTR_DAT_07e6b688);
    func_0x0349d694(PTR_DAT_07e6b690);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6b698);
    func_0x0349d694(PTR_DAT_07e6b6a0);
    func_0x0349d694(PTR_DAT_07e6b6a8);
    func_0x0349d694(PTR_DAT_07e6b6b0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam000000000830783d = 1;
  }
  puVar7 = PTR_DAT_07e6b680;
  puVar6 = PTR_DAT_07e6b678;
  puVar5 = PTR_DAT_07e6b670;
  puVar4 = PTR_DAT_07e6b668;
  puVar3 = PTR_DAT_07e6b658;
  puVar2 = PTR_DAT_07e69f70;
  puVar1 = PTR_DAT_07e639f0;
  uStack_60 = 0;
  uStack_90 = 0;
  puStack_a8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  lStack_98 = 0;
  uStack_a0 = 0;
  puStack_78 = (undefined8 *)0x0;
  uStack_80 = 0;
  lStack_68 = 0;
  uStack_70 = 0;
  if (*(long *)(param_1 + 0x160) != 0) {
    func_0x05f7e010(&uStack_d8,*(long *)(param_1 + 0x160),*(undefined8 *)PTR_DAT_07e6b660);
    uStack_60 = uStack_b8;
    puStack_78 = puStack_d0;
    uStack_80 = uStack_d8;
    lStack_68 = lStack_c0;
    uStack_70 = uStack_c8;
    uStack_d8 = 0;
    puStack_d0 = &uStack_80;
    while (uVar8 = func_0x061c7a3c(&uStack_80,*(undefined8 *)puVar6), lVar9 = lStack_68,
          (uVar8 & 1) != 0) {
      if (*(long *)(param_1 + 0x168) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar8 = func_0x048c6164(*(long *)(param_1 + 0x168),uStack_70,*(undefined8 *)puVar2);
      if ((uVar8 & 1) == 0) {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = Component_148(lVar9,0);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        GameObject_SetActive(lVar9,0,0);
      }
    }
    func_0x061c7b5c(&uStack_80,*(undefined8 *)puVar5);
    if (*(long *)(param_1 + 400) != 0) {
      func_0x05f7e010(&uStack_d8,*(long *)(param_1 + 400),*(undefined8 *)puVar3);
      uStack_90 = uStack_b8;
      puStack_a8 = puStack_d0;
      uStack_b0 = uStack_d8;
      lStack_98 = lStack_c0;
      uStack_a0 = uStack_c8;
      uStack_d8 = 0;
      puStack_d0 = &uStack_b0;
      while (uVar8 = func_0x061c7a3c(&uStack_b0,*(undefined8 *)puVar7), lVar9 = lStack_98,
            (uVar8 & 1) != 0) {
        if (*(long *)(param_1 + 0x168) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar8 = func_0x048c6164(*(long *)(param_1 + 0x168),uStack_a0,*(undefined8 *)puVar2);
        if ((uVar8 & 1) == 0) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
          if ((uVar8 & 1) != 0) {
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar9 = Component_148(lVar9,0);
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            GameObject_SetActive(lVar9,0,0);
          }
        }
      }
      func_0x061c7b5c(&uStack_b0,*(undefined8 *)puVar4);
      if (*(long *)(param_1 + 0x188) != 0) {
        func_0x05f7e010(&uStack_d8,*(long *)(param_1 + 0x188),*(undefined8 *)puVar3);
        uStack_90 = uStack_b8;
        puStack_a8 = puStack_d0;
        uStack_b0 = uStack_d8;
        lStack_98 = lStack_c0;
        uStack_a0 = uStack_c8;
        uStack_d8 = 0;
        puStack_d0 = &uStack_b0;
        while( true ) {
          do {
            do {
              uVar8 = func_0x061c7a3c(&uStack_b0,*(undefined8 *)puVar7);
              lVar9 = lStack_98;
              if ((uVar8 & 1) == 0) {
                func_0x061c7b5c(&uStack_b0,*(undefined8 *)puVar4);
                return;
              }
              if (*(long *)(param_1 + 0x168) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar8 = func_0x048c6164(*(long *)(param_1 + 0x168),uStack_a0,*(undefined8 *)puVar2);
            } while ((uVar8 & 1) != 0);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
          } while ((uVar8 & 1) == 0);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          lVar9 = Component_148(lVar9,0);
          if (lVar9 == 0) break;
          GameObject_SetActive(lVar9,0,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.Headline :: public void Headline(string text, float seconds) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_Headline(float param_1,long param_2,long param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if ((bRam0000000008307848 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a98);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64410);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008307848 = 1;
  }
  puVar3 = PTR_DAT_07e682a0;
  puVar2 = PTR_DAT_07e63b58;
  if (*(float *)(param_2 + 0xc0) < *(float *)(param_2 + 0x200)) {
    return;
  }
  Hud+MoreSig_TutLook(param_2,0);
  lVar5 = *(long *)puVar3;
  lVar7 = *(long *)puVar2;
  if (param_3 != 0) {
    lVar7 = param_3;
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xc0);
  if (lVar5 != 0) {
    if (0 < (int)*(ulong *)(lVar5 + 0x18)) {
      uVar11 = 0;
      uVar8 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
      puVar12 = (undefined8 *)(lVar5 + 0x28);
      do {
        if (uVar8 <= uVar11) {
LAB_036f4d74:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if (lVar7 == 0) goto LAB_036f4d70;
        lVar1 = puVar12[-1];
        uVar10 = *puVar12;
        uVar8 = String+ProbabilisticMap_StartsWith(lVar7,lVar1,0);
        if ((uVar8 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar10 = UiKit+<>c_Load(uVar10,0);
          if (lVar1 == 0) goto LAB_036f4d70;
          lVar7 = String+ProbabilisticMap_Substring(lVar7,*(undefined4 *)(lVar1 + 0x10),0);
          lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63a98,2);
          if (lVar5 == 0) goto LAB_036f4d70;
          if ((*(int *)(lVar5 + 0x18) == 0) ||
             (*(undefined2 *)(lVar5 + 0x20) = 0xfe0f, *(int *)(lVar5 + 0x18) == 1))
          goto LAB_036f4d74;
          *(undefined2 *)(lVar5 + 0x22) = 0x20;
          if (lVar7 == 0) goto LAB_036f4d70;
          lVar7 = String+ProbabilisticMap_TrimStart(lVar7,lVar5,0);
          goto LAB_036f4ad0;
        }
        uVar8 = (ulong)*(uint *)(lVar5 + 0x18);
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 2;
      } while ((long)uVar11 < (long)(int)*(uint *)(lVar5 + 0x18));
    }
    uVar10 = 0;
LAB_036f4ad0:
    if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = UiKit+<>c_StripEmoji(lVar7,0);
    plVar9 = *(long **)(param_2 + 0x98);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x518))(plVar9,uVar6,*(undefined8 *)(*plVar9 + 0x520));
      if (*(long *)(param_2 + 0x218) != 0) {
        Hud+Fit_Set(*(long *)(param_2 + 0x218),uVar6,0);
        if ((*(long *)(param_2 + 0x98) != 0) &&
           (lVar7 = TMP_Text+TextProcessingElement_160(*(long *)(param_2 + 0x98),0), lVar7 != 0)) {
          fVar13 = (float)Transform+Enumerator_148(lVar7,0);
          plVar9 = *(long **)(param_2 + 0x98);
          if (plVar9 != (long *)0x0) {
            uVar6 = (**(code **)(*plVar9 + 0x508))(plVar9,*(undefined8 *)(*plVar9 + 0x510));
            if (*(long *)(param_2 + 0x98) != 0) {
              fVar16 = *(float *)(*(long *)(param_2 + 0x98) + 0x20c);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar16 = (float)Hud+MoreSig_Width(fVar13 * fVar16,plVar9,uVar6);
              puVar2 = PTR_DAT_07e639f0;
              if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
              fVar14 = _UNK_0159d16c;
              if ((uVar11 & 1) == 0) {
                fVar14 = 0.0;
              }
              if (*(long *)(param_2 + 0x18) != 0) {
                fVar15 = *(float *)(*(long *)(param_2 + 0x18) + 0x18) + -20.0;
                fVar16 = fVar16 + fVar14 + 28.0;
                if (fVar16 <= fVar15) {
                  fVar15 = fVar16;
                }
                if (*(long *)(param_2 + 0x220) != 0) {
                  lVar7 = Component_148(*(long *)(param_2 + 0x220),0);
                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar2);
                  }
                  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
                  if (lVar7 != 0) {
                    GameObject_SetActive(lVar7,uVar4 & 1,0);
                    uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
                    if ((uVar11 & 1) != 0) {
                      if (*(long *)(param_2 + 0x220) == 0) goto LAB_036f4d70;
                      Image_880(*(long *)(param_2 + 0x220),uVar10,0);
                    }
                    if ((*(long *)(param_2 + 0x98) != 0) &&
                       (lVar7 = TMP_Text+TextProcessingElement_160(*(long *)(param_2 + 0x98),0), lVar7 != 0)) {
                      RectTransform+ReapplyDrivenProperties_128(fVar14 + 14.0,0xc0800000,lVar7,0);
                      fVar14 = (fVar15 + -28.0) - fVar14;
                      fVar16 = 1.0;
                      if (1.0 <= fVar14) {
                        fVar16 = fVar14;
                      }
                      RectTransform+ReapplyDrivenProperties_128(fVar16 / fVar13,33.0 / fVar13,lVar7,0);
                      if (*(long *)(param_2 + 0x68) != 0) {
                        RectTransform+ReapplyDrivenProperties_128(fVar15,0x422c0000,*(long *)(param_2 + 0x68),0);
                        lVar7 = *(long *)(param_2 + 0x18);
                        if (lVar7 != 0) {
                          lVar5 = *(long *)(param_2 + 0x68);
                          fVar16 = *(float *)(lVar7 + 0x18);
                          fVar13 = (float)BenchWorld+ByDistance_12(lVar7,0);
                          if (lVar5 != 0) {
                            RectTransform+ReapplyDrivenProperties_128(fVar16 * 0.5,-(fVar13 + 10.0),lVar5,0);
                            if ((*(long *)(param_2 + 0x68) != 0) &&
                               (lVar7 = Component_148(*(long *)(param_2 + 0x68),0), lVar7 != 0)) {
                              GameObject_SetActive(lVar7,1,0);
                              *(float *)(param_2 + 0xc4) = *(float *)(param_2 + 0xc0);
                              *(float *)(param_2 + 0xbc) = *(float *)(param_2 + 0xc0) + param_1;
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_036f4d70:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.IconOnly :: private static Sprite IconOnly(Sprite src) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
Hud+MoreSig_IconOnly(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307839 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b528);
    func_0x0349d694(PTR_DAT_07e6b530);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    bRam0000000008307839 = 1;
  }
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Object+MarshalledUnityObject_op_Implicit(param_5,0);
  puVar2 = PTR_DAT_07e682a0;
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  lVar4 = *(long *)PTR_DAT_07e682a0;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xa8);
  if (lVar4 != 0) {
    uVar3 = func_0x05f7f744(lVar4,param_5,&uStack_28,*(undefined8 *)PTR_DAT_07e6b528);
    uVar5 = uStack_28;
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Object+MarshalledUnityObject_op_Implicit(uVar5,0);
      if ((uVar3 & 1) != 0) {
        return uStack_28;
      }
    }
    if (param_5 != 0) {
      fVar6 = (float)Sprite_4(param_5,0);
      if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar7 = param_3 * _UNK_0159cb9c;
      fVar9 = param_4 * _UNK_0159cafc;
      param_3 = param_3 * _UNK_0159d4ec;
      param_4 = param_4 * _UNK_0159cb00;
      uVar5 = Sprite_148(param_5,0);
      uVar8 = Sprite_120(param_5,0);
      uVar5 = Sprite_Create(fVar6 + fVar7,param_2 + fVar9,param_3,param_4,0x3f000000,0x3f000000,
                              uVar8,uVar5,0);
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814(lVar4);
        lVar4 = *(long *)puVar2;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xa8);
      if (lVar4 != 0) {
        func_0x05f7dbc8(lVar4,param_5,uVar5,*(undefined8 *)PTR_DAT_07e6b530);
        return uVar5;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.Img :: private Image Img(string name, Transform parent, Sprite s, float x, float y, float w, float h) { }
long * Hud+MoreSig_Img(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_07e682a0;
  if ((bRam000000000830781c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e682a0);
    bRam000000000830781c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Hud+MoreSig_NewRect(param_6,param_7);
  lVar2 = Hud+MoreSig_Place(param_1,param_2,param_3,param_4);
  if (((lVar2 == 0) || (lVar2 = Component_148(lVar2,0), lVar2 == 0)) ||
     (plVar3 = (long *)GameObject_AddComponent(lVar2,*(undefined8 *)PTR_DAT_07e6b258), plVar3 == (long *)0x0
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  Image_880(plVar3,param_8,0);
  (**(code **)(*plVar3 + 0x2c8))(plVar3,0,*(undefined8 *)(*plVar3 + 0x2d0));
  return plVar3;
}
//## Hud+MoreSig.InnerColour :: private static Color InnerColour(Sprite src) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Hud+MoreSig_InnerColour(undefined8 param_1)

{
  float fVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  double dStack_38;
  
  puVar2 = PTR_DAT_07e682a0;
  if ((bRam000000000830783b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    bRam000000000830783b = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = Hud+MoreSig_BlankTile(param_1);
  if ((lVar5 == 0) || (plVar6 = (long *)Sprite_148(lVar5,0), plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar3 = (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
  iVar4 = (**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
  fVar1 = _UNK_0159d8dc;
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar11 = (double)((float)iVar4 * fVar1);
  dVar10 = (double)func_0x07a3c350(dVar11,&dStack_38);
  if (0.0 <= (float)iVar4 * fVar1) {
    if (dVar10 != 0.5) {
      dStack_38 = (double)(long)(dVar11 + 0.5);
      goto LAB_036f1158;
    }
    dVar10 = 1.0;
  }
  else {
    if (dVar10 != -0.5) {
      dStack_38 = (double)(long)(dVar11 + -0.5);
      goto LAB_036f1158;
    }
    dVar10 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar10;
  }
LAB_036f1158:
  iVar4 = -0x80000000;
  if (dStack_38 != INFINITY) {
    iVar4 = (int)dStack_38;
  }
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  uVar7 = (**(code **)(*plVar6 + 0x1e8))(plVar6,*(undefined8 *)(*plVar6 + 0x1f0),iVar4,0);
  if ((uVar7 & 1) == 0) {
    uVar8 = Texture_CreateNonReadableException(uVar7,plVar6);
    uVar9 = func_0x0349d6a8(PTR_DAT_07f01e30);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar8,uVar9);
  }
  if ((bRam000000000831b8bd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f01dc0,0,0,iVar3 >> 1,iVar4);
    bRam000000000831b8bd = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar5 = plVar6[2];
  if (lVar5 == 0) {
    ThrowHelper_ThrowNullReferenceException(plVar6,0);
  }
  if (pcRam000000000831b928 == (code *)0x0) {
    pcRam000000000831b928 = (code *)func_0x0349d650(&UNK_015571e7);
  }
  (*pcRam000000000831b928)(lVar5,0,0,iVar3 >> 1,iVar4,&uStack_50);
  return (undefined4)uStack_50;
}
//## Hud+MoreSig.Layout :: public void Layout() { }
void Hud+MoreSig_Layout(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  long lStack_80;
  undefined8 uStack_78;
  
  if ((bRam0000000008307827 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b480);
    func_0x0349d694(PTR_DAT_07e6b488);
    func_0x0349d694(PTR_DAT_07e6b490);
    func_0x0349d694(PTR_DAT_07e6b498);
    func_0x0349d694(PTR_DAT_07e6b4a0);
    func_0x0349d694(PTR_DAT_07e6b4a8);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65740);
    func_0x0349d694(PTR_DAT_07e64768);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6b4b0);
    func_0x0349d694(PTR_DAT_07e6b2e0);
    func_0x0349d694(PTR_DAT_07e6b300);
    func_0x0349d694(PTR_DAT_07e6b358);
    bRam0000000008307827 = 1;
  }
  puStack_88 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_78 = 0;
  lStack_80 = 0;
  if ((*(long *)(param_1 + 0x18) != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    CanvasScaler_24(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x30),*(long *)(param_1 + 0x28),0);
    lVar9 = *(long *)(param_1 + 0x18);
    if ((lVar9 != 0) && (*(long *)(param_1 + 0x20) != 0)) {
      fVar17 = *(float *)(lVar9 + 0x20);
      fVar18 = *(float *)(lVar9 + 0x24);
      fVar19 = *(float *)(lVar9 + 0x2c);
      iVar5 = Canvas+WillRenderCanvases_120(*(long *)(param_1 + 0x20),0);
      lVar9 = *(long *)(param_1 + 0x30);
      if (iVar5 == 1) {
        if (*(long *)(param_1 + 0x18) == 0) goto LAB_036edb98;
        fVar17 = 0.0;
        fVar16 = *(float *)(*(long *)(param_1 + 0x18) + 0x1c);
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (*(long *)(param_1 + 0x18) == 0) goto LAB_036edb98;
        fVar16 = *(float *)(*(long *)(param_1 + 0x18) + 0x30);
        fVar17 = fVar17 / fVar16;
        fVar16 = (fVar18 + fVar19) / fVar16;
      }
      if (lVar9 != 0) {
        RectTransform+ReapplyDrivenProperties_128(fVar17,fVar16,lVar9,0);
        lVar9 = *(long *)(param_1 + 0x18);
        if ((lVar9 != 0) && (*(long *)(param_1 + 0x30) != 0)) {
          uVar8 = (ulong)*(uint *)(lVar9 + 0x1c);
          RectTransform+ReapplyDrivenProperties_128(*(undefined4 *)(lVar9 + 0x18),uVar8,*(long *)(param_1 + 0x30),0);
          if (*(long *)(param_1 + 0x158) != 0) {
            if (*(int *)(*(long *)(param_1 + 0x158) + 0x18) == 0) {
              lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,3);
              if (lVar9 == 0) goto LAB_036edb98;
              if (*(int *)(lVar9 + 0x18) == 0) {
LAB_036edba4:
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)PTR_DAT_07e6b300;
              func_0x0349d638((undefined8 *)(lVar9 + 0x20));
              if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) == 0) goto LAB_036edba4;
              *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)PTR_DAT_07e6b358;
              func_0x0349d638((undefined8 *)(lVar9 + 0x28));
              if (*(uint *)(lVar9 + 0x18) < 3) goto LAB_036edba4;
              *(undefined8 *)(lVar9 + 0x30) = *(undefined8 *)PTR_DAT_07e6b2e0;
              func_0x0349d638((undefined8 *)(lVar9 + 0x30));
              puVar4 = PTR_DAT_07e6b4b0;
              puVar3 = PTR_DAT_07e6b498;
              puVar2 = PTR_DAT_07e65740;
              if (0 < (int)*(ulong *)(lVar9 + 0x18)) {
                uVar14 = 0;
                uVar10 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
                do {
                  if (uVar10 <= uVar14) goto LAB_036edba4;
                  if (*(long *)(param_1 + 0x30) == 0) goto LAB_036edb98;
                  plVar6 = (long *)Transform+Enumerator_Find(*(long *)(param_1 + 0x30),
                                                   *(undefined8 *)(lVar9 + 0x20 + uVar14 * 8),0);
                  if ((plVar6 != (long *)0x0) && (*plVar6 == *(long *)puVar2)) {
                    lVar13 = *(long *)(param_1 + 0x158);
                    RectTransform+ReapplyDrivenProperties_132(plVar6,0);
                    uStack_b0 = 0;
                    puStack_a8 = (undefined8 *)0x0;
                    func_0x057a1ae4(uVar8 & 0xffffffff,&uStack_b0,plVar6,*(undefined8 *)puVar4);
                    if (lVar13 == 0) goto LAB_036edb98;
                    lVar11 = *(long *)(lVar13 + 0x10);
                    lVar12 = *(long *)puVar3;
                    *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                    if (lVar11 == 0) goto LAB_036edb98;
                    uVar1 = *(uint *)(lVar13 + 0x18);
                    if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                      lVar11 = lVar11 + (long)(int)uVar1 * 0x10;
                      *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                      puVar7 = (undefined8 *)(lVar11 + 0x20);
                      *puVar7 = uStack_b0;
                      *(undefined8 **)(lVar11 + 0x28) = puStack_a8;
                      func_0x0349d638(puVar7,0);
                    }
                    else {
                      func_0x04b6f684(lVar13,uStack_b0,puStack_a8,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  uVar10 = (ulong)*(uint *)(lVar9 + 0x18);
                  uVar14 = uVar14 + 1;
                } while ((long)uVar14 < (long)(int)*(uint *)(lVar9 + 0x18));
              }
            }
            puVar4 = PTR_DAT_07e6b488;
            puVar3 = PTR_DAT_07e6b480;
            puVar2 = PTR_DAT_07e639f0;
            if (*(long *)(param_1 + 0x158) != 0) {
              func_0x04b702c8(&uStack_b0,*(long *)(param_1 + 0x158),*(undefined8 *)PTR_DAT_07e6b4a0)
              ;
              uStack_90 = uStack_b0;
              uStack_b0 = 0;
              puStack_88 = puStack_a8;
              uStack_78 = uStack_98;
              lStack_80 = lStack_a0;
              puStack_a8 = &uStack_90;
              while (uVar8 = func_0x061033c4(&uStack_90,*(undefined8 *)puVar4), lVar9 = lStack_80,
                    (uVar8 & 1) != 0) {
                fVar17 = (float)uStack_78;
                if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar8 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
                if ((uVar8 & 1) != 0) {
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar15 = RectTransform+ReapplyDrivenProperties_132(lVar9,0);
                  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  RectTransform+ReapplyDrivenProperties_128(uVar15,fVar17 - *(float *)(*(long *)(param_1 + 0x18) + 0x3c),lVar9
                                  ,0);
                }
              }
              func_0x061033c0(&uStack_90,*(undefined8 *)puVar3);
              uVar15 = *(undefined8 *)(param_1 + 0x40);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar8 = Object+MarshalledUnityObject_op_Implicit(uVar15,0);
              if (((uVar8 & 1) == 0) || (fVar17 = *(float *)(param_1 + 0x154), fVar17 <= 0.0)) {
LAB_036edb6c:
                Hud+MoreSig_PlaceButtons(param_1);
                return;
              }
              if ((*(long *)(param_1 + 0x18) != 0) &&
                 (lVar9 = *(long *)(param_1 + 0x40), lVar9 != 0)) {
                fVar19 = *(float *)(*(long *)(param_1 + 0x18) + 0x18);
                fVar18 = (float)RectTransform+ReapplyDrivenProperties_132(lVar9,0);
                if (*(long *)(param_1 + 0x40) != 0) {
                  fVar19 = fVar19 - fVar17;
                  RectTransform+ReapplyDrivenProperties_132(*(long *)(param_1 + 0x40),0);
                  RectTransform+ReapplyDrivenProperties_128(fVar19 + fVar18 * 0.5,lVar9,0);
                  *(bool *)(param_1 + 0x150) =
                       *(float *)(param_1 + 0x140) + 148.0 + 56.0 <= fVar19 + -6.0;
                  goto LAB_036edb6c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_036edb98:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.LoadBadgeArt :: private void LoadBadgeArt() { }
void Hud+MoreSig_LoadBadgeArt(long param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  
  puVar2 = PTR_DAT_07e6b3d0;
  if ((bRam000000000830782f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b3d8);
    func_0x0349d694(PTR_DAT_07e6b3e0);
    func_0x0349d694(PTR_DAT_07e6b3e8);
    func_0x0349d694(PTR_DAT_07e6b3f0);
    func_0x0349d694(PTR_DAT_07e6b3f8);
    func_0x0349d694(PTR_DAT_07e6b400);
    func_0x0349d694(PTR_DAT_07e6b408);
    func_0x0349d694(PTR_DAT_07e6b410);
    func_0x0349d694(PTR_DAT_07e6b418);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6b420);
    func_0x0349d694(PTR_DAT_07e6b428);
    func_0x0349d694(PTR_DAT_07e6b430);
    func_0x0349d694(PTR_DAT_07e6b3d0);
    func_0x0349d694(PTR_DAT_07e6b438);
    func_0x0349d694(PTR_DAT_07e6b440);
    func_0x0349d694(PTR_DAT_07e6b448);
    func_0x0349d694(PTR_DAT_07e6b450);
    bRam000000000830782f = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar2);
  Hud+<>c__DisplayClass107_0_<>c__DisplayClass107_0(lVar8,0);
  if (*(long *)(param_1 + 0x18) != 0) {
    cVar1 = *(char *)(*(long *)(param_1 + 0x18) + 0x34);
    *(char *)(param_1 + 0x180) = cVar1;
    puVar7 = PTR_DAT_07e6b438;
    puVar6 = PTR_DAT_07e6b430;
    puVar5 = PTR_DAT_07e6b428;
    puVar4 = PTR_DAT_07e6b418;
    puVar3 = PTR_DAT_07e6b408;
    puVar2 = PTR_DAT_07e6b3e8;
    if (lVar8 != 0) {
      puVar12 = (undefined8 *)PTR_DAT_07e6b448;
      if (cVar1 != '\0') {
        puVar12 = (undefined8 *)PTR_DAT_07e6b450;
      }
      *(undefined8 *)(lVar8 + 0x10) = *puVar12;
      func_0x0349d638();
      uVar13 = *(undefined8 *)(param_1 + 0x178);
      uVar9 = func_0x0349d930(*(undefined8 *)puVar3);
      func_0x04834748(uVar9,lVar8,*(undefined8 *)puVar5,0);
      uVar9 = func_0x04499d98(uVar13,uVar9,*(undefined8 *)puVar2);
      uVar13 = func_0x0349d930(*(undefined8 *)puVar4);
      func_0x048357ec(uVar13,lVar8,*(undefined8 *)puVar6,0);
      lVar8 = *(long *)puVar7;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar7;
      }
      puVar2 = PTR_DAT_07e6b3e0;
      puVar12 = *(undefined8 **)(lVar8 + 0xb8);
      lVar14 = puVar12[1];
      if (lVar14 == 0) {
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          puVar12 = *(undefined8 **)(*(long *)puVar7 + 0xb8);
        }
        uVar15 = *puVar12;
        lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b410);
        func_0x048357ec(lVar14,uVar15,*(undefined8 *)PTR_DAT_07e6b420,0);
        plVar10 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
        *plVar10 = lVar14;
        func_0x0349d638(plVar10,lVar14);
      }
      uVar9 = func_0x04491410(uVar9,uVar13,lVar14,*(undefined8 *)puVar2);
      *(undefined8 *)(param_1 + 0x170) = uVar9;
      func_0x0349d638(param_1 + 0x170,uVar9);
      if ((*(long *)(param_1 + 0x160) != 0) &&
         (lVar8 = func_0x05f7da00(*(long *)(param_1 + 0x160),*(undefined8 *)PTR_DAT_07e6b3d8),
         puVar4 = PTR_DAT_07e6b3f8, puVar3 = PTR_DAT_07e6b3f0, puVar2 = PTR_DAT_07e639f0, lVar8 != 0
         )) {
        func_0x0572b520(&uStack_68,lVar8,*(undefined8 *)PTR_DAT_07e6b440);
        while( true ) {
          do {
            uVar11 = func_0x061c85b8(&uStack_68,*(undefined8 *)puVar4);
            lVar8 = lStack_58;
            if ((uVar11 & 1) == 0) {
              func_0x061c85b4(&uStack_68,*(undefined8 *)puVar3);
              return;
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
          } while ((uVar11 & 1) == 0);
          if (lVar8 == 0) break;
          Image_880(lVar8,0,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.MarkTops :: public ValueTuple<Single, Single, Single> MarkTops() { }
undefined4 Hud+MoreSig_MarkTops(undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000830783f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e68620);
    bRam000000000830783f = 1;
  }
  uVar6 = *(undefined4 *)(param_3 + 0x1a8);
  uVar4 = *(undefined8 *)(param_3 + 0x108);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
  fVar7 = 0.0;
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_3 + 0x108) == 0) goto LAB_036f3858;
    lVar3 = Graphic_108(*(long *)(param_3 + 0x108),0);
    if (*(int *)(*(long *)PTR_DAT_07e682a0 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e682a0);
    }
    if (lVar3 == 0) goto LAB_036f3858;
    RectTransform+ReapplyDrivenProperties_132(lVar3,0);
    fVar7 = 5.0 - param_2;
  }
  uVar4 = *(undefined8 *)(param_3 + 0x110);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
  fVar5 = 0.0;
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)(param_3 + 0x110);
    if (*(int *)(*(long *)PTR_DAT_07e682a0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar3 == 0) {
LAB_036f3858:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    RectTransform+ReapplyDrivenProperties_132(lVar3,0);
    fVar5 = -param_2;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x057facb4(uVar6,fVar7,fVar5,&uStack_40,*(undefined8 *)PTR_DAT_07e68620);
  return (undefined4)uStack_40;
}
//## Hud+MoreSig.MeasureName :: public ValueTuple<Single, Single, Single, Boolean, Boolean> MeasureName(string s) { }
undefined1  [16] Hud+MoreSig_MeasureName(long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000008307842 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e6b6f8);
    bRam0000000008307842 = 1;
  }
  puVar2 = PTR_DAT_07e682a0;
  if (*(long *)(param_1 + 0xf0) != 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x80);
    uVar9 = *(undefined4 *)(*(long *)(param_1 + 0xf0) + 0x18);
    if (*(int *)(*(long *)PTR_DAT_07e682a0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar6 = (float)Hud+MoreSig_Width(uVar9,uVar5,param_2);
    puVar3 = PTR_DAT_07e6b6f8;
    lVar4 = *(long *)(param_1 + 0xf0);
    if (lVar4 != 0) {
      fVar10 = *(float *)(lVar4 + 0x18);
      fVar7 = fVar6;
      do {
        fVar8 = *(float *)(lVar4 + 0x20) + 0.5;
        if ((fVar7 <= fVar8) || (fVar10 <= *(float *)(lVar4 + 0x1c))) {
          uStack_60 = 0;
          uStack_58 = 0;
          func_0x0585249c(fVar6,*(float *)(lVar4 + 0x20),fVar10,&uStack_60,fVar8 < fVar6,
                          fVar8 < fVar7,*(undefined8 *)puVar3);
          auVar1._8_8_ = uStack_58;
          auVar1._0_8_ = uStack_60;
          return auVar1;
        }
        uVar5 = *(undefined8 *)(param_1 + 0x80);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar10 = fVar10 + -0.5;
        fVar7 = (float)Hud+MoreSig_Width(fVar10,uVar5,param_2);
        lVar4 = *(long *)(param_1 + 0xf0);
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.NewRect :: private static RectTransform NewRect(string name, Transform parent) { }
void Hud+MoreSig_NewRect(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_07e64398;
  puVar1 = PTR_DAT_07e64278;
  if ((bRam000000000830781b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e64398);
    func_0x0349d694(PTR_DAT_07e65740);
    func_0x0349d694(PTR_DAT_07e64278);
    bRam000000000830781b = 1;
  }
  plVar3 = (long *)func_0x0349d784(*(undefined8 *)puVar1,1);
  uVar6 = *(undefined8 *)puVar2;
  if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
    func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
  }
  lVar4 = Type_GetTypeFromHandle(uVar6,0);
  if (plVar3 != (long *)0x0) {
    if ((lVar4 != 0) && (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)
       ) {
      uVar6 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar6,0);
    }
    puVar1 = PTR_DAT_07e64020;
    if ((int)plVar3[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar3[4] = lVar4;
    func_0x0349d638(plVar3 + 4,lVar4);
    lVar4 = func_0x0349d930(*(undefined8 *)puVar1);
    GameObject_GameObject(lVar4,param_1,plVar3,0);
    if ((lVar4 != 0) && (lVar5 = GameObject_148(lVar4,0), lVar5 != 0)) {
      Transform+Enumerator_SetParent(lVar5,param_2,0,0);
      plVar3 = (long *)GameObject_148(lVar4,0);
      if (plVar3 != (long *)0x0) {
        if (*plVar3 != *(long *)PTR_DAT_07e65740) {
                    /* WARNING: Subroutine does not return */
          FUN_0349dcc0();
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.Piece :: public RectTransform Piece(string n) { }
long * Hud+MoreSig_Piece(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  if ((bRam000000000830784f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65740);
    bRam000000000830784f = 1;
  }
  if (*(long *)(param_1 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar1 = (long *)Transform+Enumerator_Find(*(long *)(param_1 + 0x30),param_2,0);
  if ((plVar1 != (long *)0x0) && (*plVar1 != *(long *)PTR_DAT_07e65740)) {
    plVar1 = (long *)0x0;
  }
  return plVar1;
}
//## Hud+MoreSig.Pill :: private static Sprite Pill() { }
undefined8 Hud+MoreSig_Pill(void)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dStack_a8;
  
  plVar9 = (long *)PTR_DAT_07e682a0;
  if ((bRam0000000008307825 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307825 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar3 = *plVar9;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *plVar9;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x50);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar4 & 1) == 0) {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar3,0x40,0x40,4,0,0);
    if (lVar3 == 0) {
LAB_036ecbc8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Texture_172(lVar3,1,0);
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x1000);
    puVar2 = PTR_DAT_07e64368;
    lVar10 = 0;
    lVar11 = 0;
    lVar12 = lVar5 + 0x20;
    do {
      lVar8 = 0;
      fVar13 = (float)(int)lVar11 + 0.5 + -32.0;
      do {
        if (cRam00000000083075c2 == '\0') {
          func_0x0349d694(puVar2);
          cRam00000000083075c2 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar14 = (float)(int)lVar8 + 0.5 + -32.0;
        fVar15 = 32.0 - SQRT(fVar13 * fVar13 + fVar14 * fVar14);
        fVar14 = 1.0;
        if (fVar15 <= 1.0) {
          fVar14 = fVar15;
        }
        fVar18 = 0.0;
        if (0.0 <= fVar15) {
          fVar18 = fVar14 * 255.0;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(puVar2);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar17 = (double)fVar18;
        dVar16 = (double)func_0x07a3c350(dVar17,&dStack_a8);
        if (0.0 <= fVar18) {
          if (dVar16 == 0.5) {
            dVar16 = 1.0;
            goto LAB_036eca78;
          }
          dVar17 = (double)(long)(dVar17 + 0.5);
        }
        else if (dVar16 == -0.5) {
          dVar16 = -1.0;
LAB_036eca78:
          dVar17 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar17 = dStack_a8 + dVar16;
          }
        }
        else {
          dVar17 = (double)(long)(dVar17 + -0.5);
        }
        if (lVar5 == 0) goto LAB_036ecbc8;
        if ((ulong)*(uint *)(lVar5 + 0x18) <= (ulong)(lVar10 + lVar8)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar1 = 0xffffff;
        if (dVar17 != INFINITY) {
          uVar1 = (int)dVar17 << 0x18 | 0xffffff;
        }
        *(uint *)(lVar12 + lVar8 * 4) = uVar1;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x40);
      lVar11 = lVar11 + 1;
      lVar10 = lVar10 + 0x40;
      lVar12 = lVar12 + 0x100;
    } while (lVar11 != 0x40);
    Texture2D_SetPixels32(lVar3,lVar5,0);
    Texture2D_Apply(lVar3,0);
    uVar7 = Sprite_Create(0,0,0x42800000,0x42800000,0x3f000000,0x3f000000,0x42c80000,lVar3,0,0,0);
    plVar9 = (long *)PTR_DAT_07e682a0;
    lVar3 = *(long *)PTR_DAT_07e682a0;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814(lVar3);
      lVar3 = *plVar9;
    }
    puVar6 = (undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x50);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else if (*(int *)(*plVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return *(undefined8 *)(*(long *)(*plVar9 + 0xb8) + 0x50);
}
//## Hud+MoreSig.PillRing :: private static Sprite PillRing() { }
undefined8 Hud+MoreSig_PillRing(void)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  double dStack_a8;
  
  plVar9 = (long *)PTR_DAT_07e682a0;
  if ((bRam0000000008307824 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307824 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar3 = *plVar9;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *plVar9;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x58);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar4 & 1) == 0) {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar3,0x40,0x40,4,0,0);
    if (lVar3 == 0) {
LAB_036ed324:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Texture_172(lVar3,1,0);
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0x1000);
    puVar2 = PTR_DAT_07e64368;
    lVar10 = 0;
    lVar11 = 0;
    lVar12 = lVar5 + 0x20;
    do {
      lVar8 = 0;
      fVar13 = (float)(int)lVar11 + 0.5 + -32.0;
      do {
        if (cRam00000000083075c2 == '\0') {
          func_0x0349d694(puVar2);
          cRam00000000083075c2 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar14 = (float)(int)lVar8 + 0.5 + -32.0;
        fVar15 = SQRT(fVar13 * fVar13 + fVar14 * fVar14);
        fVar17 = 32.0 - fVar15;
        fVar15 = fVar15 + -24.0;
        fVar14 = 1.0;
        if (fVar17 <= 1.0) {
          fVar14 = fVar17;
        }
        fVar18 = 0.0;
        if (0.0 <= fVar17) {
          fVar18 = fVar14;
        }
        fVar14 = 1.0;
        if (fVar15 <= 1.0) {
          fVar14 = fVar15;
        }
        fVar17 = 0.0;
        if (0.0 <= fVar15) {
          fVar17 = fVar14;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(puVar2);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar14 = fVar18 * fVar17 * 255.0;
        dVar19 = (double)fVar14;
        dVar16 = (double)func_0x07a3c350(dVar19,&dStack_a8);
        if (0.0 <= fVar14) {
          if (dVar16 == 0.5) {
            dVar16 = 1.0;
            goto LAB_036ed1d4;
          }
          dVar19 = (double)(long)(dVar19 + 0.5);
        }
        else if (dVar16 == -0.5) {
          dVar16 = -1.0;
LAB_036ed1d4:
          dVar19 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar19 = dStack_a8 + dVar16;
          }
        }
        else {
          dVar19 = (double)(long)(dVar19 + -0.5);
        }
        if (lVar5 == 0) goto LAB_036ed324;
        if ((ulong)*(uint *)(lVar5 + 0x18) <= (ulong)(lVar10 + lVar8)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar1 = 0xffffff;
        if (dVar19 != INFINITY) {
          uVar1 = (int)dVar19 << 0x18 | 0xffffff;
        }
        *(uint *)(lVar12 + lVar8 * 4) = uVar1;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x40);
      lVar11 = lVar11 + 1;
      lVar10 = lVar10 + 0x40;
      lVar12 = lVar12 + 0x100;
    } while (lVar11 != 0x40);
    Texture2D_SetPixels32(lVar3,lVar5,0);
    Texture2D_Apply(lVar3,0);
    uVar7 = Sprite_Create(0,0,0x42800000,0x42800000,0x3f000000,0x3f000000,0x42c80000,lVar3,0,0,0);
    plVar9 = (long *)PTR_DAT_07e682a0;
    lVar3 = *(long *)PTR_DAT_07e682a0;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814(lVar3);
      lVar3 = *plVar9;
    }
    puVar6 = (undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x58);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else if (*(int *)(*plVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return *(undefined8 *)(*(long *)(*plVar9 + 0xb8) + 0x58);
}
//## Hud+MoreSig.Place :: private static RectTransform Place(RectTransform r, float x, float y, float w, float h) { }
long Hud+MoreSig_Place(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,param_5,0);
  RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,param_5,0);
  RectTransform+ReapplyDrivenProperties_128(0,0x3f800000,param_5,0);
  RectTransform+ReapplyDrivenProperties_128(param_1,-param_2,param_5,0);
  RectTransform+ReapplyDrivenProperties_128(param_3,param_4,param_5,0);
  return param_5;
}
//## Hud+MoreSig.PlaceButtons :: private void PlaceButtons() { }
void Hud+MoreSig_PlaceButtons(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  long lStack_80;
  undefined8 uStack_78;
  
  if ((bRam000000000830782c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b4b8);
    func_0x0349d694(PTR_DAT_07e6b4c0);
    func_0x0349d694(PTR_DAT_07e64730);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6b2f0);
    func_0x0349d694(PTR_DAT_07e6b4c8);
    func_0x0349d694(PTR_DAT_07e6b4d0);
    bRam000000000830782c = 1;
  }
  uStack_78 = 0;
  lStack_80 = param_1;
  func_0x0349d638(&lStack_80,param_1);
  if (*(long *)(param_1 + 0x130) == 0) {
LAB_036edfc0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar5 = func_0x05f7d894(*(long *)(param_1 + 0x130),*(undefined8 *)PTR_DAT_07e6b4b8);
  puVar2 = PTR_DAT_07e64730;
  if (iVar5 == 0) {
    return;
  }
  fVar15 = *(float *)(param_1 + 0x140);
  fVar14 = *(float *)(param_1 + 0x144);
  if (*(int *)(*(long *)PTR_DAT_07e64730 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (cRam00000000083073fa == '\0') {
    func_0x0349d694(PTR_DAT_07e64730);
    cRam00000000083073fa = '\x01';
  }
  puVar1 = PTR_DAT_07e639f0;
  lVar9 = *(long *)puVar2;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar2;
  }
  lVar9 = **(long **)(lVar9 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar10 = Object+MarshalledUnityObject_op_Implicit(lVar9,0);
  if ((uVar10 & 1) == 0) {
    uVar6 = Purchases+<>c__DisplayClass24_0_140(0);
    uVar6 = uVar6 ^ 1;
  }
  else {
    if (lVar9 == 0) goto LAB_036edfc0;
    uVar6 = GameFlow+<SwitchToAccount>d__222_124(lVar9,0);
  }
  puVar1 = PTR_DAT_07e6b4c0;
  puVar2 = PTR_DAT_07e6b2f0;
  if (((*(long *)(param_1 + 0x130) == 0) ||
      (lVar9 = func_0x05f7db5c(*(long *)(param_1 + 0x130),*(undefined8 *)PTR_DAT_07e6b2f0,
                               *(undefined8 *)PTR_DAT_07e6b4c0), lVar9 == 0)) ||
     (lVar9 = Component_148(lVar9,0), lVar9 == 0)) goto LAB_036edfc0;
  uVar7 = GameObject_120(lVar9,0);
  puVar4 = PTR_DAT_07e6b4d0;
  if (((*(long *)(param_1 + 0x130) == 0) ||
      (lVar9 = func_0x05f7db5c(*(long *)(param_1 + 0x130),*(undefined8 *)PTR_DAT_07e6b4d0,
                               *(undefined8 *)puVar1), lVar9 == 0)) ||
     (lVar11 = Component_148(lVar9,0), lVar11 == 0)) goto LAB_036edfc0;
  uVar8 = GameObject_120(lVar11,0);
  if ((uVar6 & uVar7 & 1) != (uVar8 & 1)) {
    lVar9 = Component_148(lVar9,0);
    if (lVar9 == 0) goto LAB_036edfc0;
    GameObject_SetActive(lVar9,uVar6 & uVar7 & 1,0);
  }
  puVar3 = PTR_DAT_07e6b4c8;
  if (((*(long *)(param_1 + 0x130) == 0) ||
      (lVar9 = func_0x05f7db5c(*(long *)(param_1 + 0x130),*(undefined8 *)PTR_DAT_07e6b4c8,
                               *(undefined8 *)puVar1), lVar9 == 0)) ||
     (lVar11 = Component_148(lVar9,0), lVar11 == 0)) goto LAB_036edfc0;
  uVar8 = GameObject_120(lVar11,0);
  if ((uVar7 & 1) != (uVar8 & 1)) {
    lVar9 = Component_148(lVar9,0);
    if (lVar9 == 0) goto LAB_036edfc0;
    GameObject_SetActive(lVar9,uVar7 & 1,0);
  }
  if (*(long *)(param_1 + 0x18) == 0) goto LAB_036edfc0;
  fVar13 = fVar15 + 12.0 + -8.0;
  fVar12 = fVar14 + 79.0 + 8.0 + -6.0;
  uStack_78 = CONCAT44(uStack_78._4_4_,-*(float *)(*(long *)(param_1 + 0x18) + 0x3c));
  if ((uVar6 & 1) == 0) {
    if (*(char *)(param_1 + 0x150) == '\0') goto LAB_036edf48;
  }
  else {
    Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar13,fVar12,param_1,*(undefined8 *)puVar4,&lStack_80);
    if (*(char *)(param_1 + 0x150) == '\0') {
      fVar13 = fVar13 + 56.0 + 8.0;
LAB_036edf48:
      Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar13,fVar12,param_1,*(undefined8 *)puVar3,&lStack_80);
      fVar12 = fVar14 + 14.0 + -6.0;
      fVar14 = fVar15 + 148.0 + -8.0;
      goto LAB_036edf84;
    }
  }
  fVar12 = fVar14 + 14.0 + -6.0;
  fVar14 = fVar15 + 148.0 + -8.0;
  Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar14,fVar12,param_1,*(undefined8 *)puVar3,&lStack_80);
LAB_036edf84:
  Hud+MoreSig_<PlaceButtons>g__At|98_0(fVar14,fVar12,param_1,*(undefined8 *)puVar2,&lStack_80);
  return;
}
//## Hud+MoreSig.PopButton :: public void PopButton(string n) { }
/* WARNING: Removing unreachable block (ram,0x05faa97c) */
/* WARNING: Removing unreachable block (ram,0x05faa988) */

undefined8 Hud+MoreSig_PopButton(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  uint uVar11;
  long *plVar12;
  uint uVar13;
  undefined8 uVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  
  if ((bRam000000000830782b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a870);
    bRam000000000830782b = 1;
  }
  lVar3 = *(long *)(param_1 + 0x138);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_07e6a870 + 0x20) + 0xc0) + 0x118);
  if (param_2 == (long *)0x0) {
    ThrowHelper_ThrowArgumentNullException(5);
  }
  *(int *)(lVar3 + 0x2c) = *(int *)(lVar3 + 0x2c) + 1;
  if (*(long *)(lVar3 + 0x10) == 0) {
    func_0x05faa434(lVar3,0,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x10));
  }
  plVar12 = *(long **)(lVar3 + 0x30);
  lVar15 = *(long *)(lVar3 + 0x18);
  if (plVar12 == (long *)0x0) {
    if (param_2 == (long *)0x0) goto code_r0x05faa994;
    uVar2 = (**(code **)(*param_2 + 0x158))(param_2,*(undefined8 *)(*param_2 + 0x160));
  }
  else {
    lVar5 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 8);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = func_0x034d6d8c(lVar5);
    }
    lVar7 = *plVar12;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar16 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == lVar5) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar16 + 1) * 0x10 + 0x138);
          goto code_r0x05faa61c;
        }
        uVar9 = uVar9 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x034d70c8(plVar12,lVar5,1);
code_r0x05faa61c:
    uVar2 = (*(code *)*puVar4)(plVar12,param_2,puVar4[1]);
  }
  lVar5 = *(long *)(lVar3 + 0x10);
  if (lVar5 == 0) goto code_r0x05faa994;
  uVar11 = *(uint *)(lVar5 + 0x18);
  uVar2 = uVar2 & 0x7fffffff;
  iVar17 = 0;
  if (uVar11 != 0) {
    iVar17 = (int)uVar2 / (int)uVar11;
  }
  uVar13 = uVar2 - iVar17 * uVar11;
  if (uVar11 <= uVar13) {
code_r0x05faa990:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  piVar16 = (int *)(lVar5 + (ulong)uVar13 * 4 + 0x20);
  uVar11 = *piVar16 - 1;
  if (plVar12 == (long *)0x0) {
    plVar12 = (long *)func_0x04035918(*(undefined8 *)
                                       (*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x18));
    if (lVar15 == 0) goto code_r0x05faa994;
    uVar14 = *(undefined8 *)(lVar15 + 0x18);
    uVar13 = (uint)uVar14;
    if (uVar11 < uVar13) {
      iVar17 = 0;
      lVar5 = lVar15 + 0x20;
      do {
        uVar13 = (uint)uVar14;
        if (*(uint *)(lVar5 + (long)(int)uVar11 * 0x18) == uVar2) {
          if (plVar12 == (long *)0x0) goto code_r0x05faa994;
          uVar9 = (**(code **)(*plVar12 + 0x1b8))
                            (plVar12,*(undefined8 *)(lVar5 + (long)(int)uVar11 * 0x18 + 8),param_2,
                             *(undefined8 *)(*plVar12 + 0x1c0));
          if ((uVar9 & 1) != 0) {
            if (*(uint *)(lVar15 + 0x18) <= uVar11) goto code_r0x05faa990;
            lVar5 = lVar5 + (long)(int)uVar11 * 0x18;
            goto code_r0x05faa974;
          }
          uVar13 = *(uint *)(lVar15 + 0x18);
        }
        if (uVar13 <= uVar11) goto code_r0x05faa990;
        uVar11 = *(uint *)(lVar5 + (long)(int)uVar11 * 0x18 + 4);
        if ((int)uVar13 <= iVar17) {
          ThrowHelper_ThrowInvalidOperationException_ConcurrentOperationsNotSupported(0);
        }
        uVar14 = *(undefined8 *)(lVar15 + 0x18);
        iVar17 = iVar17 + 1;
        uVar13 = (uint)uVar14;
      } while (uVar11 < uVar13);
    }
  }
  else {
    if (lVar15 == 0) goto code_r0x05faa994;
    uVar14 = *(undefined8 *)(lVar15 + 0x18);
    uVar13 = (uint)uVar14;
    if (uVar11 < uVar13) {
      iVar17 = 0;
      lVar5 = lVar15 + 0x20;
      do {
        uVar13 = (uint)uVar14;
        if (*(uint *)(lVar5 + (long)(int)uVar11 * 0x18) == uVar2) {
          lVar7 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 8);
          uVar14 = *(undefined8 *)(lVar5 + (long)(int)uVar11 * 0x18 + 8);
          if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = func_0x034d6d8c(lVar7);
          }
          lVar8 = *plVar12;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar7) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto code_r0x05faa710;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)func_0x034d70c8(plVar12,lVar7,0);
code_r0x05faa710:
          uVar9 = (*(code *)*puVar4)(plVar12,uVar14,param_2,puVar4[1]);
          if ((uVar9 & 1) != 0) {
            if (uVar11 < *(uint *)(lVar15 + 0x18)) {
              lVar5 = lVar5 + (long)(int)uVar11 * 0x18;
code_r0x05faa974:
              *(undefined4 *)(lVar5 + 0x10) = 0;
              return 1;
            }
            goto code_r0x05faa990;
          }
          uVar13 = *(uint *)(lVar15 + 0x18);
        }
        if (uVar13 <= uVar11) goto code_r0x05faa990;
        uVar11 = *(uint *)(lVar5 + (long)(int)uVar11 * 0x18 + 4);
        if ((int)uVar13 <= iVar17) {
          ThrowHelper_ThrowInvalidOperationException_ConcurrentOperationsNotSupported(0);
        }
        uVar14 = *(undefined8 *)(lVar15 + 0x18);
        iVar17 = iVar17 + 1;
        uVar13 = (uint)uVar14;
      } while (uVar11 < uVar13);
    }
  }
  if (*(int *)(lVar3 + 0x28) < 1) {
    uVar11 = *(uint *)(lVar3 + 0x20);
    if (uVar11 == uVar13) {
      func_0x05faad5c(lVar3,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x1b8));
      lVar6 = *(long *)(lVar3 + 0x10);
      *(uint *)(lVar3 + 0x20) = uVar13 + 1;
      if (lVar6 == 0) goto code_r0x05faa994;
      uVar13 = *(uint *)(lVar6 + 0x18);
      iVar17 = 0;
      if (uVar13 != 0) {
        iVar17 = (int)uVar2 / (int)uVar13;
      }
      uVar1 = uVar2 - iVar17 * uVar13;
      if (uVar13 <= uVar1) goto code_r0x05faa990;
      lVar15 = *(long *)(lVar3 + 0x18);
      piVar16 = (int *)(lVar6 + (ulong)uVar1 * 4 + 0x20);
    }
    else {
      lVar15 = *(long *)(lVar3 + 0x18);
      *(uint *)(lVar3 + 0x20) = uVar11 + 1;
    }
    if (lVar15 == 0) {
code_r0x05faa994:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar15 + 0x18) <= uVar11) goto code_r0x05faa990;
    lVar15 = lVar15 + (long)(int)uVar11 * 0x18;
  }
  else {
    uVar11 = *(uint *)(lVar3 + 0x24);
    *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + -1;
    if (uVar13 <= uVar11) goto code_r0x05faa990;
    lVar15 = lVar15 + (long)(int)uVar11 * 0x18;
    *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(lVar15 + 0x24);
  }
  *(uint *)(lVar15 + 0x20) = uVar2;
  iVar17 = *piVar16;
  *(long *)(lVar15 + 0x28) = (long)param_2;
  *(int *)(lVar15 + 0x24) = iVar17 + -1;
  func_0x0349d638((long *)(lVar15 + 0x28),param_2);
  *(undefined4 *)(lVar15 + 0x30) = 0;
  *piVar16 = uVar11 + 1;
  return 1;
}
//## Hud+MoreSig.PryBar :: public void PryBar(float x, float y, Nullable<Single> k, float rock = 0) { }
/* WARNING: Possible PIC construction at 0x036f57a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036f57ac) */
/* WARNING: Removing unreachable block (ram,0x036f57b4) */
/* WARNING: Removing unreachable block (ram,0x036f582c) */
/* WARNING: Removing unreachable block (ram,0x036f5830) */
/* WARNING: Removing unreachable block (ram,0x036f5834) */
/* WARNING: Removing unreachable block (ram,0x036f5838) */
/* WARNING: Removing unreachable block (ram,0x036f5840) */
/* WARNING: Removing unreachable block (ram,0x036f5844) */
/* WARNING: Removing unreachable block (ram,0x036f5848) */
/* WARNING: Removing unreachable block (ram,0x036f5860) */
/* WARNING: Removing unreachable block (ram,0x036f5878) */
/* WARNING: Removing unreachable block (ram,0x036f587c) */
/* WARNING: Removing unreachable block (ram,0x036f5880) */
/* WARNING: Removing unreachable block (ram,0x036f5884) */
/* WARNING: Removing unreachable block (ram,0x036f5888) */
/* WARNING: Removing unreachable block (ram,0x036f588c) */
/* WARNING: Removing unreachable block (ram,0x036f589c) */
/* WARNING: Removing unreachable block (ram,0x036f58a0) */
/* WARNING: Removing unreachable block (ram,0x036f58b4) */
/* WARNING: Removing unreachable block (ram,0x036f58c0) */
/* WARNING: Removing unreachable block (ram,0x036f58d8) */
/* WARNING: Removing unreachable block (ram,0x036f58e4) */
/* WARNING: Removing unreachable block (ram,0x036f5904) */
/* WARNING: Removing unreachable block (ram,0x036f5914) */
/* WARNING: Removing unreachable block (ram,0x036f5918) */
/* WARNING: Removing unreachable block (ram,0x036f591c) */
/* WARNING: Removing unreachable block (ram,0x036f5920) */
/* WARNING: Removing unreachable block (ram,0x036f5924) */
/* WARNING: Removing unreachable block (ram,0x036f5928) */
/* WARNING: Removing unreachable block (ram,0x036f5938) */
/* WARNING: Removing unreachable block (ram,0x036f593c) */

void Hud+MoreSig_PryBar(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  long unaff_x19;
  ulong unaff_x20;
  long lVar3;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  undefined1 auStack_50 [8];
  ulong uStack_48;
  
  uStack_48 = param_2;
  if ((bRam000000000830784e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e66ad0);
    bRam000000000830784e = 1;
  }
  lVar1 = *(long *)(param_1 + 0x58);
  if ((param_2 & 0xff) == 0) {
    if ((lVar1 == 0) || (lVar1 = Component_148(lVar1,0), lVar1 == 0)) goto LAB_036f5990;
    uVar2 = 0;
  }
  else {
    if ((lVar1 == 0) || (lVar1 = Component_148(lVar1,0), lVar1 == 0)) {
LAB_036f5990:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar2 = 1;
    unaff_x30 = 0x36f57ac;
    register0x00000008 = (BADSPACEBASE *)auStack_50;
    unaff_x19 = param_1;
    unaff_x20 = param_2;
    unaff_x21 = 0x8307000;
  }
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(ulong *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam000000000831c1d7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,uVar2,0);
    bRam000000000831c1d7 = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)(lVar1 + 0x10);
  if (lVar3 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar1,0);
  }
  if (pcRam000000000831c248 == (code *)0x0) {
    pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c248)(lVar3,uVar2);
  return;
}
//## Hud+MoreSig.R :: private static SRect R(JToken t) { }
undefined4 Hud+MoreSig_R(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000830781f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64170);
    func_0x0349d694(PTR_DAT_07e64798);
    func_0x0349d694(PTR_DAT_07e65e28);
    func_0x0349d694(PTR_DAT_07e65e30);
    func_0x0349d694(PTR_DAT_07e65e38);
    bRam000000000830781f = 1;
  }
  puVar4 = PTR_DAT_07e65e38;
  puVar3 = PTR_DAT_07e65e30;
  puVar2 = PTR_DAT_07e65e28;
  puVar1 = PTR_DAT_07e64170;
  if (param_1 == (long *)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar5 = (**(code **)(*param_1 + 0x248))
                      (param_1,*(undefined8 *)PTR_DAT_07e64798,*(undefined8 *)(*param_1 + 0x250));
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar6 = JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
    uVar5 = (**(code **)(*param_1 + 0x248))
                      (param_1,*(undefined8 *)puVar3,*(undefined8 *)(*param_1 + 0x250));
    uVar7 = JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
    uVar5 = (**(code **)(*param_1 + 0x248))
                      (param_1,*(undefined8 *)puVar4,*(undefined8 *)(*param_1 + 0x250));
    uVar8 = JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
    uVar5 = (**(code **)(*param_1 + 0x248))
                      (param_1,*(undefined8 *)puVar2,*(undefined8 *)(*param_1 + 0x250));
    uVar9 = JToken+LineInfoAnnotation_op_Explicit(uVar5,0);
    uStack_60 = 0;
    uStack_58 = 0;
    SRect_SRect(uVar6,uVar7,uVar8,uVar9,&uStack_60,0);
  }
  return (undefined4)uStack_60;
}
//## Hud+MoreSig.Ring :: public void Ring(float x, float y, Nullable<Single> k) { }
/* WARNING: Possible PIC construction at 0x036f55b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x036f56bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036f55b8) */
/* WARNING: Removing unreachable block (ram,0x036f55c0) */
/* WARNING: Removing unreachable block (ram,0x036f55ec) */
/* WARNING: Removing unreachable block (ram,0x036f55f8) */
/* WARNING: Removing unreachable block (ram,0x036f55fc) */
/* WARNING: Removing unreachable block (ram,0x036f5600) */
/* WARNING: Removing unreachable block (ram,0x036f5604) */
/* WARNING: Removing unreachable block (ram,0x036f5608) */
/* WARNING: Removing unreachable block (ram,0x036f56c0) */
/* WARNING: Removing unreachable block (ram,0x036f5634) */
/* WARNING: Removing unreachable block (ram,0x036f5640) */
/* WARNING: Removing unreachable block (ram,0x036f5644) */
/* WARNING: Removing unreachable block (ram,0x036f5648) */
/* WARNING: Removing unreachable block (ram,0x036f5654) */
/* WARNING: Removing unreachable block (ram,0x036f5660) */
/* WARNING: Removing unreachable block (ram,0x036f568c) */
/* WARNING: Removing unreachable block (ram,0x036f5728) */
/* WARNING: Removing unreachable block (ram,0x036f5698) */
/* WARNING: Removing unreachable block (ram,0x036f56a4) */
/* WARNING: Removing unreachable block (ram,0x036f56b0) */
/* WARNING: Removing unreachable block (ram,0x036f56b4) */
/* WARNING: Removing unreachable block (ram,0x036f56cc) */

void Hud+MoreSig_Ring(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  long unaff_x19;
  ulong unaff_x20;
  long lVar3;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  undefined1 auStack_60 [8];
  ulong uStack_58;
  
  uStack_58 = param_2;
  if ((bRam000000000830784d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e66ad0);
    bRam000000000830784d = 1;
  }
  lVar1 = *(long *)(param_1 + 0x50);
  if ((param_2 & 0xff) == 0) {
    if ((lVar1 == 0) || (lVar1 = Component_148(lVar1,0), lVar1 == 0)) goto LAB_036f5724;
    uVar2 = 0;
  }
  else {
    if ((lVar1 == 0) || (lVar1 = Component_148(lVar1,0), lVar1 == 0)) {
LAB_036f5724:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar2 = 1;
    unaff_x30 = 0x36f55b8;
    register0x00000008 = (BADSPACEBASE *)auStack_60;
    unaff_x19 = param_1;
    unaff_x20 = param_2;
    unaff_x21 = 0x8307000;
  }
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(ulong *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam000000000831c1d7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,uVar2,0);
    bRam000000000831c1d7 = 1;
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)(lVar1 + 0x10);
  if (lVar3 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar1,0);
  }
  if (pcRam000000000831c248 == (code *)0x0) {
    pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c248)(lVar3,uVar2);
  return;
}
//## Hud+MoreSig.RingSprite :: private static Sprite RingSprite() { }
undefined8 Hud+MoreSig_RingSprite(void)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dStack_a8;
  
  plVar9 = (long *)PTR_DAT_07e682a0;
  if ((bRam0000000008307826 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65a10);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65a18);
    bRam0000000008307826 = 1;
  }
  puVar2 = PTR_DAT_07e639f0;
  lVar3 = *plVar9;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *plVar9;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x60);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar7,0);
  if ((uVar4 & 1) == 0) {
    lVar3 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e65a18);
    Texture2D_Texture2D(lVar3,0xe8,0xe8,4,1,0);
    if (lVar3 == 0) {
LAB_036ecf68:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Texture_172(lVar3,1,0);
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65a10,0xd240);
    puVar2 = PTR_DAT_07e64368;
    lVar10 = 0;
    lVar11 = 0;
    lVar12 = lVar5 + 0x20;
    do {
      lVar8 = 0;
      fVar13 = (float)(int)lVar11 + 0.5 + -116.0;
      do {
        if (cRam00000000083075c2 == '\0') {
          func_0x0349d694(puVar2);
          cRam00000000083075c2 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar14 = (float)(int)lVar8 + 0.5 + -116.0;
        fVar15 = 12.5 - ABS(SQRT(fVar13 * fVar13 + fVar14 * fVar14) + -96.0);
        fVar14 = 1.0;
        if (fVar15 <= 1.0) {
          fVar14 = fVar15;
        }
        fVar18 = 0.0;
        if (0.0 <= fVar15) {
          fVar18 = fVar14 * 255.0;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(puVar2);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar17 = (double)fVar18;
        dVar16 = (double)func_0x07a3c350(dVar17,&dStack_a8);
        if (0.0 <= fVar18) {
          if (dVar16 == 0.5) {
            dVar16 = 1.0;
            goto LAB_036ece2c;
          }
          dVar17 = (double)(long)(dVar17 + 0.5);
        }
        else if (dVar16 == -0.5) {
          dVar16 = -1.0;
LAB_036ece2c:
          dVar17 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar17 = dStack_a8 + dVar16;
          }
        }
        else {
          dVar17 = (double)(long)(dVar17 + -0.5);
        }
        if (lVar5 == 0) goto LAB_036ecf68;
        if ((ulong)*(uint *)(lVar5 + 0x18) <= (ulong)(lVar10 + lVar8)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar1 = 0xffffff;
        if (dVar17 != INFINITY) {
          uVar1 = (int)dVar17 << 0x18 | 0xffffff;
        }
        *(uint *)(lVar12 + lVar8 * 4) = uVar1;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0xe8);
      lVar11 = lVar11 + 1;
      lVar10 = lVar10 + 0xe8;
      lVar12 = lVar12 + 0x3a0;
    } while (lVar11 != 0xe8);
    Texture2D_SetPixels32(lVar3,lVar5,0);
    Texture2D_Apply(lVar3,0);
    uVar7 = Sprite_Create(0,0,0x43680000,0x43680000,0x3f000000,0x3f000000,0x42c80000,lVar3,0);
    plVar9 = (long *)PTR_DAT_07e682a0;
    lVar3 = *(long *)PTR_DAT_07e682a0;
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814(lVar3);
      lVar3 = *plVar9;
    }
    puVar6 = (undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x60);
    *puVar6 = uVar7;
    func_0x0349d638(puVar6,uVar7);
  }
  else if (*(int *)(*plVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  return *(undefined8 *)(*(long *)(*plVar9 + 0xb8) + 0x60);
}
//## Hud+MoreSig.SetCash :: public void SetCash(int n) { }
void Hud+MoreSig_SetCash(long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  
  puVar2 = PTR_DAT_07e682a0;
  if ((bRam0000000008307852 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    bRam0000000008307852 = 1;
  }
  lVar3 = *(long *)puVar2;
  plVar5 = *(long **)(param_1 + 0x90);
  *(int *)(param_1 + 0xd8) = param_2;
  iVar1 = *(int *)(lVar3 + 0xe4);
  *(undefined4 *)(param_1 + 0xd0) = 0xbf800000;
  *(float *)(param_1 + 200) = (float)param_2;
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  uVar4 = Hud+MoreSig_CashWords(param_2);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  (**(code **)(*plVar5 + 0x518))(plVar5,uVar4,*(undefined8 *)(*plVar5 + 0x520));
  *(int *)(param_1 + 0x228) = param_2;
  return;
}
//## Hud+MoreSig.SetCheck :: public void SetCheck(int i, Check state, int done, int total, bool hidden) { }
void Hud+MoreSig_SetCheck(long param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6)

{
  long lVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000008307844 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65720);
    func_0x0349d694(PTR_DAT_07e6b268);
    func_0x0349d694(PTR_DAT_07e6ae68);
    func_0x0349d694(PTR_DAT_07e6b058);
    bRam0000000008307844 = 1;
  }
  lVar6 = *(long *)(param_1 + 0xe0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (param_2 < *(uint *)(lVar6 + 0x18)) {
    lVar1 = lVar6 + (long)(int)param_2 * 0x10;
    iVar2 = *(int *)(lVar1 + 0x20);
    uStack_60 = 0;
    uStack_58 = 0;
    func_0x0581c3a0(&uStack_60,param_3,param_4,param_5,param_6 & 1,*(undefined8 *)PTR_DAT_07e6b268);
    if (param_2 < *(uint *)(lVar6 + 0x18)) {
      *(undefined8 *)(lVar1 + 0x28) = uStack_58;
      *(undefined8 *)(lVar1 + 0x20) = uStack_60;
      puVar3 = PTR_DAT_07e65720;
      if ((((param_3 == 2) && (iVar2 != 2)) && ((param_6 & 1) == 0)) &&
         (*(char *)(param_1 + 0xdc) != '\0')) {
        if (param_2 == 1) {
          if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar4 = PTR_DAT_07e6b058;
          uVar5 = GameAudio+Runner_PlayedWithin(0x3f800000,*(undefined8 *)PTR_DAT_07e6b058);
          if ((uVar5 & 1) == 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            GameAudio+Runner_PlayCollection(0x3f800000,*(undefined8 *)puVar4);
          }
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_07e65720 + 0xe4) == 0) {
            func_0x0349d814();
          }
          GameAudio+Runner_Play(0x3f800000,*(undefined8 *)PTR_DAT_07e6ae68);
        }
        lVar6 = *(long *)(param_1 + 0x10);
        if (lVar6 != 0) {
          (**(code **)(lVar6 + 0x18))
                    (*(undefined8 *)(lVar6 + 0x40),param_2,*(undefined8 *)(lVar6 + 0x28));
        }
      }
      Hud+MoreSig_UpdateStep(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Hud+MoreSig.SetJob :: public void SetJob(string name) { }
void Hud+MoreSig_SetJob(long param_1,undefined8 param_2)

{
  undefined *puVar1;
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
  undefined8 uVar12;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  
  if ((bRam000000000830783e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b6b8);
    func_0x0349d694(PTR_DAT_07e6b6c0);
    func_0x0349d694(PTR_DAT_07e6b6c8);
    func_0x0349d694(PTR_DAT_07e6b3d8);
    func_0x0349d694(PTR_DAT_07e6b6d0);
    func_0x0349d694(PTR_DAT_07e6b3f0);
    func_0x0349d694(PTR_DAT_07e6b6d8);
    func_0x0349d694(PTR_DAT_07e6b3f8);
    func_0x0349d694(PTR_DAT_07e6b6e0);
    func_0x0349d694(PTR_DAT_07e6b400);
    func_0x0349d694(PTR_DAT_07e65590);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6b440);
    func_0x0349d694(PTR_DAT_07e6b6e8);
    func_0x0349d694(PTR_DAT_07e6b268);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam000000000830783e = 1;
  }
  puVar2 = PTR_DAT_07e63b58;
  puVar1 = PTR_DAT_07e639f0;
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  lStack_70 = 0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  lStack_90 = 0;
  if (*(long *)(param_1 + 0xf0) != 0) {
    Hud+Fit_Set(*(long *)(param_1 + 0xf0),param_2,0);
    Hud+MoreSig_SetSkip(param_1,*(undefined8 *)puVar2);
    lVar10 = *(long *)puVar1;
    *(undefined1 *)(param_1 + 0x1e0) = 0;
    uVar12 = *(undefined8 *)(param_1 + 0x1d8);
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar12,0);
    if ((uVar11 & 1) != 0) {
      if ((*(long *)(param_1 + 0x1d8) == 0) ||
         (lVar10 = Component_148(*(long *)(param_1 + 0x1d8),0), lVar10 == 0)) goto LAB_036f361c;
      GameObject_SetActive(lVar10,0,0);
    }
    uVar12 = *(undefined8 *)(param_1 + 0x1e8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar12,0);
    if ((uVar11 & 1) != 0) {
      uVar12 = *(undefined8 *)(param_1 + 0x1f0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar11 = Object+MarshalledUnityObject_op_Implicit(uVar12,0);
      if ((uVar11 & 1) != 0) {
        if (*(long *)(param_1 + 0x1e8) == 0) goto LAB_036f361c;
        Image_880(*(long *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1f0),0);
      }
    }
    if ((*(long *)(param_1 + 0x160) != 0) &&
       (lVar10 = func_0x05f7da00(*(long *)(param_1 + 0x160),*(undefined8 *)PTR_DAT_07e6b3d8),
       puVar9 = PTR_DAT_07e6b6e8, puVar8 = PTR_DAT_07e6b6d8, puVar7 = PTR_DAT_07e6b6c8,
       puVar6 = PTR_DAT_07e6b6c0, puVar5 = PTR_DAT_07e6b3f8, puVar4 = PTR_DAT_07e6b3f0,
       puVar3 = PTR_DAT_07e6b268, puVar2 = PTR_DAT_07e65590, lVar10 != 0)) {
      func_0x0572b520(&uStack_c0,lVar10,*(undefined8 *)PTR_DAT_07e6b440);
      lStack_70 = lStack_b0;
      puStack_78 = puStack_b8;
      uStack_80 = uStack_c0;
      uStack_c0 = 0;
      puStack_b8 = &uStack_80;
      while (uVar11 = func_0x061c85b8(&uStack_80,*(undefined8 *)puVar5), (uVar11 & 1) != 0) {
        if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar12 = Component_148(lStack_70,0);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Level+ToolRig_Kill(uVar12,0);
      }
      func_0x061c85b4(&uStack_80,*(undefined8 *)puVar4);
      if (*(long *)(param_1 + 0x160) != 0) {
        func_0x05f7dd64(*(long *)(param_1 + 0x160),*(undefined8 *)puVar6);
        if ((*(long *)(param_1 + 0x188) != 0) &&
           (lVar10 = func_0x05f7da00(*(long *)(param_1 + 0x188),*(undefined8 *)puVar7), lVar10 != 0)
           ) {
          func_0x0572b520(&uStack_c0,lVar10,*(undefined8 *)puVar9);
          lStack_90 = lStack_b0;
          puStack_98 = puStack_b8;
          uStack_a0 = uStack_c0;
          uStack_c0 = 0;
          puStack_b8 = &uStack_a0;
          while (uVar11 = func_0x061c85b8(&uStack_a0,*(undefined8 *)puVar8), lVar10 = lStack_90,
                (uVar11 & 1) != 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar11 = Object+MarshalledUnityObject_op_Implicit(lVar10,0);
            if ((uVar11 & 1) != 0) {
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uVar12 = Component_148(lVar10,0);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Level+ToolRig_Kill(uVar12,0);
            }
          }
          func_0x061c85b4(&uStack_a0,*(undefined8 *)PTR_DAT_07e6b6d0);
          if (*(long *)(param_1 + 0x188) != 0) {
            func_0x05f7dd64(*(long *)(param_1 + 0x188),*(undefined8 *)PTR_DAT_07e6b6b8);
            uVar11 = 0;
            *(undefined1 *)(param_1 + 0xdc) = 0;
            while( true ) {
              lVar10 = *(long *)(param_1 + 0xe0);
              uStack_c0 = 0;
              puStack_b8 = (undefined8 *)0x0;
              func_0x0581c3a0(&uStack_c0,0,0,0,1,*(undefined8 *)puVar3);
              if (lVar10 == 0) break;
              if (*(uint *)(lVar10 + 0x18) <= uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar10 = lVar10 + uVar11 * 0x10;
              uVar11 = uVar11 + 1;
              *(undefined8 **)(lVar10 + 0x28) = puStack_b8;
              *(undefined8 *)(lVar10 + 0x20) = uStack_c0;
              if (uVar11 == 5) {
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_036f361c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.SetName :: public void SetName(string name) { }
void Hud+MoreSig_SetName(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  
  lVar4 = *(long *)(param_1 + 0xf0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam0000000008307c52 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0,param_2,0);
    func_0x0349d694(PTR_DAT_07e71f50);
    bRam0000000008307c52 = 1;
  }
  *(long *)(lVar4 + 0x28) = param_2;
  func_0x0349d638((long *)(lVar4 + 0x28),param_2);
  puVar2 = PTR_DAT_07e682a0;
  plVar5 = *(long **)(lVar4 + 0x10);
  if (plVar5 == (long *)0x0) {
LAB_03809a38:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  (**(code **)(*plVar5 + 0x518))(plVar5,param_2,*(undefined8 *)(*plVar5 + 0x520));
  fVar12 = *(float *)(lVar4 + 0x18);
  uVar9 = *(undefined8 *)(lVar4 + 0x10);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar11 = (float)Hud+MoreSig_Width(fVar12,uVar9,param_2,0);
  if (*(float *)(lVar4 + 0x20) + 0.5 < fVar11) {
    do {
      puVar3 = PTR_DAT_07e71f50;
      if (fVar12 <= *(float *)(lVar4 + 0x1c)) {
        if (param_2 == 0) goto LAB_03809a38;
        iVar10 = *(int *)(param_2 + 0x10);
        if (1 < iVar10) {
          iVar8 = 0;
          do {
            iVar1 = iVar8;
            do {
              iVar8 = iVar1;
              if (iVar10 <= iVar8) {
                plVar5 = *(long **)(lVar4 + 0x10);
                lVar6 = String+ProbabilisticMap_Substring(param_2,0,iVar8,0);
                if (lVar6 == 0) goto LAB_03809a38;
                uVar9 = String+ProbabilisticMap_TrimEnd(lVar6,0);
                uVar9 = String+ProbabilisticMap_Concat(uVar9,*(undefined8 *)puVar3,0);
                if (plVar5 == (long *)0x0) goto LAB_03809a38;
                (**(code **)(*plVar5 + 0x518))(plVar5,uVar9,*(undefined8 *)(*plVar5 + 0x520));
                goto LAB_038099f4;
              }
              iVar1 = iVar10 + 1 + iVar8;
              uVar9 = *(undefined8 *)(lVar4 + 0x10);
              if (iVar1 < 0) {
                iVar1 = iVar1 + 1;
              }
              iVar1 = iVar1 >> 1;
              lVar6 = String+ProbabilisticMap_Substring(param_2,0,iVar1,0);
              if (lVar6 == 0) goto LAB_03809a38;
              uVar7 = String+ProbabilisticMap_TrimEnd(lVar6,0);
              uVar7 = String+ProbabilisticMap_Concat(uVar7,*(undefined8 *)puVar3,0);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar2);
              }
              fVar11 = (float)Hud+MoreSig_Width(fVar12,uVar9,uVar7,0);
            } while (fVar11 <= *(float *)(lVar4 + 0x20) + 0.5);
            iVar10 = iVar1 + -1;
          } while( true );
        }
        break;
      }
      uVar9 = *(undefined8 *)(lVar4 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar12 = fVar12 + -0.5;
      fVar11 = (float)Hud+MoreSig_Width(fVar12,uVar9,param_2,0);
    } while (*(float *)(lVar4 + 0x20) + 0.5 < fVar11);
  }
LAB_038099f4:
  plVar5 = *(long **)(lVar4 + 0x10);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,0);
  }
  fVar11 = 1.0;
  if (1.0 <= fVar12) {
    fVar11 = fVar12;
  }
  if (*(float *)((long)plVar5 + 0x20c) == fVar11) {
    return;
  }
  *(undefined1 *)(plVar5 + 0x76) = 1;
  *(float *)((long)plVar5 + 0x20c) = fVar11;
  if ((char)plVar5[0x4c] == '\0') {
    *(float *)((long)plVar5 + 0x214) = fVar11;
  }
  (**(code **)(*plVar5 + 0x2f8))(plVar5,*(undefined8 *)(*plVar5 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0730db7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x2e8))(plVar5,*(undefined8 *)(*plVar5 + 0x2f0));
  return;
}
//## Hud+MoreSig.SetSkip :: private void SetSkip(string s) { }
void Hud+MoreSig_SetSkip(long param_1,undefined8 param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = *(long **)(param_1 + 0xa0);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x518))(plVar2,param_2,*(undefined8 *)(*plVar2 + 0x520));
    if (*(long *)(param_1 + 0xa0) != 0) {
      lVar3 = Component_148(*(long *)(param_1 + 0xa0),0);
      uVar1 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
      if (lVar3 != 0) {
        uVar1 = (uVar1 ^ 0xffffffff) & 1;
        if ((bRam000000000831c1d7 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f02400,uVar1,0);
          bRam000000000831c1d7 = 1;
        }
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar4 = *(long *)(lVar3 + 0x10);
        if (lVar4 == 0) {
          ThrowHelper_ThrowNullReferenceException(lVar3,0);
        }
        if (pcRam000000000831c248 == (code *)0x0) {
          pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
        }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c248)(lVar4,uVar1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.SettingsPress :: public void SettingsPress(bool on) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_SettingsPress(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
                 long param_5,ulong param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam0000000008307840 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307840 = 1;
  }
  uVar9 = *(undefined8 *)(param_5 + 0x1b0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
  if ((uVar6 & 1) != 0) {
    uVar9 = *(undefined8 *)(param_5 + 0x1c0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
    puVar1 = PTR_DAT_07e639f0;
    if ((uVar6 & 1) != 0) {
      plVar7 = *(long **)(param_5 + 0x1b0);
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar8 = 0x1c0;
      if ((param_6 & 1) == 0) {
        lVar8 = 0x1b8;
      }
      lVar8 = *(long *)(param_5 + lVar8);
      if ((bRam000000000832103e & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e639f0,lVar8,0);
        func_0x0349d694(PTR_DAT_07e64768);
        bRam000000000832103e = 1;
      }
      plVar10 = plVar7 + 0x1b;
      lVar11 = *plVar10;
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Object+MarshalledUnityObject_op_Inequality(lVar11,0,0);
      if ((uVar6 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar6 = Object+MarshalledUnityObject_op_Inequality(lVar8,0,0);
        if ((uVar6 & 1) != 0) {
          if (lVar8 == 0) goto code_r0x0750ea10;
          Sprite_148(lVar8,0);
          if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (cRam00000000083073f4 == '\0') {
            func_0x0349d694(PTR_DAT_07e643e8);
            cRam00000000083073f4 = '\x01';
          }
          param_3 = param_3 - **(float **)(*(long *)PTR_DAT_07e643e8 + 0xb8);
          param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1];
          *(bool *)(plVar7 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_0159c988;
          uVar9 = Sprite_148(lVar8,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar1);
          }
          uVar6 = Object+MarshalledUnityObject_op_Equality(uVar9,0,0);
          if ((uVar6 & 1) == 0) {
            bVar3 = false;
          }
          else {
            iVar5 = Sprite_GetSecondaryTextureCount(lVar8,0);
            bVar3 = iVar5 == 0;
          }
code_r0x0750e9c0:
          *(bool *)((long)plVar7 + 0x39) = bVar3;
          plVar7[0x1b] = lVar8;
          func_0x0349d638(plVar10,lVar8);
          Image_<set_sprite>g__ResetAlphaHitThresholdIfNeeded|11_0(plVar7);
          (**(code **)(*plVar7 + 0x2d8))(plVar7,*(undefined8 *)(*plVar7 + 0x2e0));
          puVar1 = PTR_DAT_07e639f0;
          if ((bRam0000000008321053 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07eca418);
            func_0x0349d694(PTR_DAT_07e639f0);
            bRam0000000008321053 = 1;
          }
          uVar9 = Image_120(plVar7);
          lVar8 = *(long *)puVar1;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814(lVar8);
          }
          uVar6 = Object+MarshalledUnityObject_op_Inequality(uVar9,0,0);
          if ((uVar6 & 1) != 0) {
            lVar8 = Image_120(plVar7);
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            uVar9 = Sprite_148(lVar8,0);
            lVar8 = *(long *)puVar1;
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814(lVar8);
            }
            uVar6 = Object+MarshalledUnityObject_op_Equality(uVar9,0,0);
            if ((uVar6 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_07eca418 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Image_TrackImage(plVar7);
              *(undefined1 *)((long)plVar7 + 0x104) = 1;
            }
          }
          return;
        }
      }
      else {
        lVar11 = *plVar10;
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar6 = Object+MarshalledUnityObject_op_Inequality(lVar11,lVar8,0);
        if ((uVar6 & 1) != 0) {
          if (*plVar10 != 0) {
            Sprite_148(*plVar10,0);
            puVar2 = PTR_DAT_07e64768;
            fVar13 = param_3;
            fVar14 = param_4;
            if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
              func_0x0349d814();
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
            if ((uVar6 & 1) == 0) {
              if (cRam00000000083073f4 == '\0') {
                func_0x0349d694(PTR_DAT_07e643e8);
                cRam00000000083073f4 = '\x01';
              }
              fVar13 = **(float **)(*(long *)PTR_DAT_07e643e8 + 0xb8);
              fVar14 = (*(float **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1];
            }
            else {
              if (lVar8 == 0) goto code_r0x0750ea10;
              Sprite_148(lVar8,0);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
            }
            bVar3 = false;
            if ((param_4 == fVar14) && (bVar3 = false, !NAN(param_3) && !NAN(fVar13))) {
              bVar3 = param_3 == fVar13;
            }
            *(bool *)(plVar7 + 7) = bVar3;
            if (plVar7[0x1b] != 0) {
              uVar9 = Sprite_148(plVar7[0x1b],0);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar1);
              }
              uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar8,0);
              uVar12 = 0;
              if ((uVar6 & 1) != 0) {
                if (lVar8 == 0) goto code_r0x0750ea10;
                uVar12 = Sprite_148(lVar8,0);
              }
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar6 = Object+MarshalledUnityObject_op_Equality(uVar9,uVar12,0);
              if ((uVar6 & 1) == 0) {
                bVar4 = 0;
              }
              else {
                bVar4 = Image_CheckSecondaryTexturesChanged(plVar7,lVar8);
                bVar4 = bVar4 ^ 1;
              }
              bVar3 = (bool)(bVar4 & 1);
              goto code_r0x0750e9c0;
            }
          }
code_r0x0750ea10:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
      return;
    }
  }
  return;
}
//## Hud+MoreSig.SetWant :: public void SetWant(bool open, bool sticker, Nullable<Color> paint) { }
void Hud+MoreSig_SetWant(long param_1,byte param_2,undefined8 param_3,char *param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  long *plVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  
  puVar2 = PTR_DAT_07e639f0;
  if ((bRam0000000008307822 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64820);
    func_0x0349d694(PTR_DAT_07e648b0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307822 = 1;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x108);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x108) != 0) &&
     (lVar5 = Component_148(*(long *)(param_1 + 0x108),0), lVar5 != 0)) {
    uVar4 = GameObject_120(lVar5,0);
    if ((uVar4 & 1) != 0) {
      if ((*(long *)(param_1 + 0x108) == 0) ||
         (lVar5 = Component_148(*(long *)(param_1 + 0x108),0), lVar5 == 0)) goto LAB_036ed57c;
      GameObject_SetActive(lVar5,0,0);
    }
    uVar10 = *(undefined8 *)(param_1 + 0x110);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Object+MarshalledUnityObject_op_Implicit(uVar10,0);
    if ((uVar4 & 1) != 0) {
      if ((*(long *)(param_1 + 0x110) == 0) ||
         (lVar5 = Component_148(*(long *)(param_1 + 0x110),0), lVar5 == 0)) goto LAB_036ed57c;
      uVar4 = GameObject_120(lVar5,0);
      if ((uVar4 & 1) != 0) {
        if ((*(long *)(param_1 + 0x110) == 0) ||
           (lVar5 = Component_148(*(long *)(param_1 + 0x110),0), lVar5 == 0)) goto LAB_036ed57c;
        GameObject_SetActive(lVar5,0,0);
      }
      if (*param_4 != '\0') {
        plVar11 = *(long **)(param_1 + 0x118);
        func_0x050970e8(param_4,*(undefined8 *)PTR_DAT_07e648b0);
        if (plVar11 == (long *)0x0) goto LAB_036ed57c;
        (**(code **)(*plVar11 + 0x2a8))(plVar11,*(undefined8 *)(*plVar11 + 0x2b0));
      }
    }
    if (*(byte *)(param_1 + 0x120) == (param_2 & 1)) {
      return;
    }
    lVar5 = *(long *)(param_1 + 0xf8);
    *(byte *)(param_1 + 0x120) = param_2 & 1;
    if (lVar5 != 0) {
      lVar8 = *(long *)(lVar5 + 0x28);
      fVar14 = *(float *)(param_1 + 0x100) + -40.0;
      if ((param_2 & 1) == 0) {
        fVar14 = *(float *)(param_1 + 0x100);
      }
      *(float *)(lVar5 + 0x20) = fVar14;
      if ((bRam0000000008307c52 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e682a0,lVar8,0);
        func_0x0349d694(PTR_DAT_07e71f50);
        bRam0000000008307c52 = 1;
      }
      *(long *)(lVar5 + 0x28) = lVar8;
      func_0x0349d638((long *)(lVar5 + 0x28),lVar8);
      puVar2 = PTR_DAT_07e682a0;
      plVar11 = *(long **)(lVar5 + 0x10);
      if (plVar11 == (long *)0x0) {
LAB_03809a38:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      (**(code **)(*plVar11 + 0x518))(plVar11,lVar8,*(undefined8 *)(*plVar11 + 0x520));
      fVar14 = *(float *)(lVar5 + 0x18);
      uVar10 = *(undefined8 *)(lVar5 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar13 = (float)Hud+MoreSig_Width(fVar14,uVar10,lVar8,0);
      if (*(float *)(lVar5 + 0x20) + 0.5 < fVar13) {
        do {
          puVar3 = PTR_DAT_07e71f50;
          if (fVar14 <= *(float *)(lVar5 + 0x1c)) {
            if (lVar8 == 0) goto LAB_03809a38;
            iVar12 = *(int *)(lVar8 + 0x10);
            if (1 < iVar12) {
              iVar9 = 0;
              do {
                iVar1 = iVar9;
                do {
                  iVar9 = iVar1;
                  if (iVar12 <= iVar9) {
                    plVar11 = *(long **)(lVar5 + 0x10);
                    lVar8 = String+ProbabilisticMap_Substring(lVar8,0,iVar9,0);
                    if (lVar8 == 0) goto LAB_03809a38;
                    uVar10 = String+ProbabilisticMap_TrimEnd(lVar8,0);
                    uVar10 = String+ProbabilisticMap_Concat(uVar10,*(undefined8 *)puVar3,0);
                    if (plVar11 == (long *)0x0) goto LAB_03809a38;
                    (**(code **)(*plVar11 + 0x518))
                              (plVar11,uVar10,*(undefined8 *)(*plVar11 + 0x520));
                    goto LAB_038099f4;
                  }
                  iVar1 = iVar12 + 1 + iVar9;
                  uVar10 = *(undefined8 *)(lVar5 + 0x10);
                  if (iVar1 < 0) {
                    iVar1 = iVar1 + 1;
                  }
                  iVar1 = iVar1 >> 1;
                  lVar6 = String+ProbabilisticMap_Substring(lVar8,0,iVar1,0);
                  if (lVar6 == 0) goto LAB_03809a38;
                  uVar7 = String+ProbabilisticMap_TrimEnd(lVar6,0);
                  uVar7 = String+ProbabilisticMap_Concat(uVar7,*(undefined8 *)puVar3,0);
                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)puVar2);
                  }
                  fVar13 = (float)Hud+MoreSig_Width(fVar14,uVar10,uVar7,0);
                } while (fVar13 <= *(float *)(lVar5 + 0x20) + 0.5);
                iVar12 = iVar1 + -1;
              } while( true );
            }
            break;
          }
          uVar10 = *(undefined8 *)(lVar5 + 0x10);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar14 = fVar14 + -0.5;
          fVar13 = (float)Hud+MoreSig_Width(fVar14,uVar10,lVar8,0);
        } while (*(float *)(lVar5 + 0x20) + 0.5 < fVar13);
      }
LAB_038099f4:
      plVar11 = *(long **)(lVar5 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940(0,0);
      }
      fVar13 = 1.0;
      if (1.0 <= fVar14) {
        fVar13 = fVar14;
      }
      if (*(float *)((long)plVar11 + 0x20c) == fVar13) {
        return;
      }
      *(undefined1 *)(plVar11 + 0x76) = 1;
      *(float *)((long)plVar11 + 0x20c) = fVar13;
      if ((char)plVar11[0x4c] == '\0') {
        *(float *)((long)plVar11 + 0x214) = fVar13;
      }
      (**(code **)(*plVar11 + 0x2f8))(plVar11,*(undefined8 *)(*plVar11 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0730db7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar11 + 0x2e8))(plVar11,*(undefined8 *)(*plVar11 + 0x2f0));
      return;
    }
  }
LAB_036ed57c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.SkinArtOf :: private static ToolSkinArt SkinArtOf(string id) { }
undefined8 Hud+MoreSig_SkinArtOf(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e682a0;
  if ((bRam0000000008307834 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b510);
    func_0x0349d694(PTR_DAT_07e6b518);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307834 = 1;
  }
  lVar2 = *(long *)puVar1;
  uStack_28 = 0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x88);
  if (lVar2 != 0) {
    uVar3 = func_0x05f7f744(lVar2,param_1,&uStack_28,*(undefined8 *)PTR_DAT_07e6b510);
    uVar4 = uStack_28;
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Object+MarshalledUnityObject_op_Implicit(uVar4,0);
      if ((uVar3 & 1) != 0) {
        return uStack_28;
      }
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x88);
    uVar4 = ToolSkinArt_Load(param_1,0);
    if (lVar2 != 0) {
      func_0x05f7dbc8(lVar2,param_1,uVar4,*(undefined8 *)PTR_DAT_07e6b518);
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.SkinBadgeIcon :: private static void SkinBadgeIcon(Image im, Sprite icon, Sprite tile) { }
/* WARNING: Possible PIC construction at 0x036eff64: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036eff68) */
/* WARNING: Removing unreachable block (ram,0x036eff80) */
/* WARNING: Removing unreachable block (ram,0x036eff94) */
/* WARNING: Removing unreachable block (ram,0x036eff98) */
/* WARNING: Removing unreachable block (ram,0x036effac) */
/* WARNING: Removing unreachable block (ram,0x0750e6a4) */
/* WARNING: Removing unreachable block (ram,0x0750e6d8) */
/* WARNING: Removing unreachable block (ram,0x0750e6f8) */
/* WARNING: Removing unreachable block (ram,0x0750e70c) */
/* WARNING: Removing unreachable block (ram,0x0750e710) */
/* WARNING: Removing unreachable block (ram,0x0750e7c8) */
/* WARNING: Removing unreachable block (ram,0x0750e7d4) */
/* WARNING: Removing unreachable block (ram,0x0750e7d8) */
/* WARNING: Removing unreachable block (ram,0x0750e7ec) */
/* WARNING: Removing unreachable block (ram,0x0750e7f0) */
/* WARNING: Removing unreachable block (ram,0x0750e818) */
/* WARNING: Removing unreachable block (ram,0x0750e81c) */
/* WARNING: Removing unreachable block (ram,0x0750e828) */
/* WARNING: Removing unreachable block (ram,0x0750e83c) */
/* WARNING: Removing unreachable block (ram,0x0750e874) */
/* WARNING: Removing unreachable block (ram,0x0750e878) */
/* WARNING: Removing unreachable block (ram,0x0750e894) */
/* WARNING: Removing unreachable block (ram,0x0750e89c) */
/* WARNING: Removing unreachable block (ram,0x0750e9b0) */
/* WARNING: Removing unreachable block (ram,0x0750e8b0) */
/* WARNING: Removing unreachable block (ram,0x0750e724) */
/* WARNING: Removing unreachable block (ram,0x0750e734) */
/* WARNING: Removing unreachable block (ram,0x0750e738) */
/* WARNING: Removing unreachable block (ram,0x0750e8c8) */
/* WARNING: Removing unreachable block (ram,0x0750e74c) */
/* WARNING: Removing unreachable block (ram,0x0750e754) */
/* WARNING: Removing unreachable block (ram,0x0750e778) */
/* WARNING: Removing unreachable block (ram,0x0750e77c) */
/* WARNING: Removing unreachable block (ram,0x0750e788) */
/* WARNING: Removing unreachable block (ram,0x0750e78c) */
/* WARNING: Removing unreachable block (ram,0x0750e8e4) */
/* WARNING: Removing unreachable block (ram,0x0750e8f0) */
/* WARNING: Removing unreachable block (ram,0x0750e904) */
/* WARNING: Removing unreachable block (ram,0x0750e79c) */
/* WARNING: Removing unreachable block (ram,0x0750e7a0) */
/* WARNING: Removing unreachable block (ram,0x0750e7c0) */
/* WARNING: Removing unreachable block (ram,0x0750e918) */
/* WARNING: Removing unreachable block (ram,0x0750e91c) */
/* WARNING: Removing unreachable block (ram,0x0750e920) */
/* WARNING: Removing unreachable block (ram,0x0750e924) */
/* WARNING: Removing unreachable block (ram,0x0750e930) */
/* WARNING: Removing unreachable block (ram,0x0750e948) */
/* WARNING: Removing unreachable block (ram,0x0750e950) */
/* WARNING: Removing unreachable block (ram,0x0750e964) */
/* WARNING: Removing unreachable block (ram,0x0750ea10) */
/* WARNING: Removing unreachable block (ram,0x0750e968) */
/* WARNING: Removing unreachable block (ram,0x0750e978) */
/* WARNING: Removing unreachable block (ram,0x0750e984) */
/* WARNING: Removing unreachable block (ram,0x0750e988) */
/* WARNING: Removing unreachable block (ram,0x0750e9b8) */
/* WARNING: Removing unreachable block (ram,0x0750e99c) */
/* WARNING: Removing unreachable block (ram,0x0750e9bc) */
/* WARNING: Removing unreachable block (ram,0x0750e9c0) */
/* WARNING: Removing unreachable block (ram,0x075171ac) */
/* WARNING: Removing unreachable block (ram,0x075171cc) */
/* WARNING: Removing unreachable block (ram,0x075171ec) */
/* WARNING: Removing unreachable block (ram,0x07517204) */
/* WARNING: Removing unreachable block (ram,0x0751720c) */
/* WARNING: Removing unreachable block (ram,0x07517220) */
/* WARNING: Removing unreachable block (ram,0x07517294) */
/* WARNING: Removing unreachable block (ram,0x0751722c) */
/* WARNING: Removing unreachable block (ram,0x07517244) */
/* WARNING: Removing unreachable block (ram,0x0751724c) */
/* WARNING: Removing unreachable block (ram,0x07517260) */
/* WARNING: Removing unreachable block (ram,0x07517274) */
/* WARNING: Removing unreachable block (ram,0x07517278) */
/* WARNING: Removing unreachable block (ram,0x07517288) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_SkinBadgeIcon(long *param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 unaff_x19;
  long unaff_x20;
  long *unaff_x21;
  undefined8 unaff_x30;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_d0 [128];
  
  if ((bRam0000000008307835 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65638);
    func_0x0349d694(PTR_DAT_07e6b258);
    func_0x0349d694(PTR_DAT_07e643d8);
    func_0x0349d694(PTR_DAT_07e64020);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64398);
    func_0x0349d694(PTR_DAT_07e64278);
    func_0x0349d694(PTR_DAT_07e6b520);
    bRam0000000008307835 = 1;
  }
  if ((param_1 == (long *)0x0) ||
     (lVar4 = Component_148(param_1,0), puVar3 = PTR_DAT_07e6b520, puVar2 = PTR_DAT_07e639f0,
     lVar4 == 0)) goto LAB_036effe8;
  lVar4 = Transform+Enumerator_Find(lVar4,*(undefined8 *)PTR_DAT_07e6b520,0);
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814(lVar8);
  }
  uVar5 = Object+MarshalledUnityObject_op_Implicit(param_2,0);
  iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
  if ((uVar5 & 1) == 0) {
    if (iVar1 == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if ((lVar4 == 0) || (lVar8 = Component_148(lVar4,0), lVar8 == 0)) goto LAB_036effe8;
    uVar7 = 0;
  }
  else {
    if (iVar1 == 0) {
      func_0x0349d814();
    }
    uVar5 = Object+MarshalledUnityObject_op_Implicit(lVar4,0);
    if ((uVar5 & 1) == 0) {
      plVar6 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e64278,1);
      uVar7 = *(undefined8 *)PTR_DAT_07e64398;
      if (*(int *)(*(long *)(PTR_DAT_07e63a58 + 0xe0) + 0xe4) == 0) {
        func_0x0349d814(*(long *)(PTR_DAT_07e63a58 + 0xe0));
      }
      lVar4 = Type_GetTypeFromHandle(uVar7,0);
      if (plVar6 == (long *)0x0) goto LAB_036effe8;
      if ((lVar4 != 0) &&
         (lVar8 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
        uVar7 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar7,0);
      }
      if ((int)plVar6[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      plVar6[4] = lVar4;
      func_0x0349d638(plVar6 + 4,lVar4);
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e64020);
      GameObject_GameObject(lVar4,*(undefined8 *)puVar3,plVar6,0);
      if (lVar4 == 0) goto LAB_036effe8;
      lVar4 = GameObject_GetComponent(lVar4,*(undefined8 *)PTR_DAT_07e643d8);
      uVar7 = Component_148(param_1,0);
      if (lVar4 == 0) goto LAB_036effe8;
      Transform+Enumerator_SetParent(lVar4,uVar7,0,0);
      RectTransform+ReapplyDrivenProperties_128(_UNK_0159d8d8,_UNK_0159d790,lVar4,0);
      RectTransform+ReapplyDrivenProperties_128(_UNK_0159c850,_UNK_0159dad8,lVar4,0);
      if (cRam00000000083073f4 == '\0') {
        func_0x0349d694(PTR_DAT_07e643e8);
        cRam00000000083073f4 = '\x01';
      }
      uVar9 = **(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8);
      uVar10 = (*(undefined4 **)(*(long *)PTR_DAT_07e643e8 + 0xb8))[1];
      RectTransform+ReapplyDrivenProperties_252(uVar9,uVar10,lVar4,0);
      RectTransform+ReapplyDrivenProperties_244(uVar9,uVar10,lVar4,0);
      lVar8 = Component_148(lVar4,0);
      if ((lVar8 == 0) ||
         (param_1 = (long *)GameObject_AddComponent(lVar8,*(undefined8 *)PTR_DAT_07e6b258),
         param_1 == (long *)0x0)) goto LAB_036effe8;
      (**(code **)(*param_1 + 0x2c8))(param_1,0,*(undefined8 *)(*param_1 + 0x2d0));
      Image_128(param_1,1,0);
    }
    else if (lVar4 == 0) goto LAB_036effe8;
    lVar8 = Component_148(lVar4,0);
    if (lVar8 == 0) {
LAB_036effe8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar7 = 1;
    unaff_x30 = 0x36eff68;
    register0x00000008 = (BADSPACEBASE *)(auStack_d0 + 0x80);
    unaff_x19 = param_2;
    unaff_x20 = lVar4;
    unaff_x21 = param_1;
  }
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x30;
  *(long **)((long)register0x00000008 + -0x18) = unaff_x21;
  *(long *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam000000000831c1d7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,uVar7,0);
    bRam000000000831c1d7 = 1;
  }
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)(lVar8 + 0x10);
  if (lVar4 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar8,0);
  }
  if (pcRam000000000831c248 == (code *)0x0) {
    pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c248)(lVar4,uVar7);
  return;
}
//## Hud+MoreSig.SkinIcon :: private static ValueTuple<String, String> SkinIcon(string icon) { }
undefined1  [16] Hud+MoreSig_SkinIcon(long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_07e682a0;
  if ((bRam0000000008307833 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a2a8);
    func_0x0349d694(PTR_DAT_07e6a2d8);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e6a2e8);
    func_0x0349d694(PTR_DAT_07e661e8);
    bRam0000000008307833 = 1;
  }
  lVar3 = *(long *)puVar2;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x80);
  if (lVar3 != 0) {
    uVar4 = func_0x05f0c830(lVar3,param_1,&uStack_40,*(undefined8 *)PTR_DAT_07e6a2a8);
    if ((uVar4 & 1) != 0) {
      uVar7 = uStack_38;
      uVar5 = uStack_40;
LAB_036efad0:
      auVar8._8_8_ = uVar7;
      auVar8._0_8_ = uVar5;
      return auVar8;
    }
    if (param_1 != 0) {
      lVar3 = String+ProbabilisticMap_Split(param_1,0x3a,0,0);
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814(lVar6);
        lVar6 = *(long *)puVar2;
      }
      if (lVar3 != 0) {
        lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x80);
        if (*(int *)(lVar3 + 0x18) < 2) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined8 *)(lVar3 + 0x28);
        }
        puVar1 = (undefined8 *)(lVar3 + 0x30);
        if (*(int *)(lVar3 + 0x18) < 3) {
          puVar1 = (undefined8 *)PTR_DAT_07e661e8;
        }
        uStack_50 = 0;
        uStack_48 = 0;
        func_0x0579ffc8(&uStack_50,uVar5,*puVar1,*(undefined8 *)PTR_DAT_07e6a2e8);
        uVar7 = uStack_48;
        uVar5 = uStack_50;
        if (lVar6 != 0) {
          func_0x05f0ad84(lVar6,param_1,uStack_50,uStack_48,*(undefined8 *)PTR_DAT_07e6a2d8);
          goto LAB_036efad0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.Skipped :: public void Skipped(string what) { }
void Hud+MoreSig_Skipped(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  
  if ((bRam0000000008307843 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e647a8);
    func_0x0349d694(PTR_DAT_07e6b700);
    bRam0000000008307843 = 1;
  }
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  plVar4 = *(long **)(param_1 + 0xa0);
  if (plVar4 == (long *)0x0) {
LAB_036f3cb0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = (**(code **)(*plVar4 + 0x508))(plVar4,*(undefined8 *)(*plVar4 + 0x510));
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(uVar5,0);
  if ((uVar3 & 1) == 0) {
    plVar4 = *(long **)(param_1 + 0xa0);
    if (plVar4 == (long *)0x0) goto LAB_036f3cb0;
    uVar5 = (**(code **)(*plVar4 + 0x508))(plVar4,*(undefined8 *)(*plVar4 + 0x510));
    uVar5 = String+ProbabilisticMap_Concat(uVar5,*(undefined8 *)PTR_DAT_07e647a8,param_2,0);
  }
  else {
    uVar5 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b700,param_2,0);
  }
  plVar4 = *(long **)(param_1 + 0xa0);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x518))(plVar4,uVar5,*(undefined8 *)(*plVar4 + 0x520));
    if (*(long *)(param_1 + 0xa0) != 0) {
      lVar2 = Component_148(*(long *)(param_1 + 0xa0),0);
      uVar1 = String+ProbabilisticMap_IsNullOrEmpty(uVar5,0);
      if (lVar2 != 0) {
        uVar1 = (uVar1 ^ 0xffffffff) & 1;
        if ((bRam000000000831c1d7 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f02400,uVar1,0);
          bRam000000000831c1d7 = 1;
        }
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = *(long *)(lVar2 + 0x10);
        if (lVar6 == 0) {
          ThrowHelper_ThrowNullReferenceException(lVar2,0);
        }
        if (pcRam000000000831c248 == (code *)0x0) {
          pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
        }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c248)(lVar6,uVar1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.Stretchy :: private static Sprite Stretchy(Sprite s) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long Hud+MoreSig_Stretchy(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar1 = PTR_DAT_07e639f0;
  if ((bRam000000000830781e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64768);
    bRam000000000830781e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar2 = Object+MarshalledUnityObject_op_Implicit(param_5,0);
  if ((uVar2 & 1) != 0) {
    if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar7 = (float)Sprite_148(param_5,0);
    if (cRam00000000083074f3 == '\0') {
      func_0x0349d694(PTR_DAT_07e66128);
      cRam00000000083074f3 = '\x01';
    }
    pfVar6 = *(float **)(*(long *)PTR_DAT_07e66128 + 0xb8);
    param_3 = param_3 - pfVar6[2];
    param_4 = param_4 - pfVar6[3];
    if (param_4 * param_4 +
        param_3 * param_3 +
        (fVar7 - *pfVar6) * (fVar7 - *pfVar6) + (param_2 - pfVar6[1]) * (param_2 - pfVar6[1]) <
        _UNK_0159c988) {
      Sprite_148(param_5,0);
      fVar7 = param_3;
      if (*(int *)(*(long *)PTR_DAT_07e64768 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = 0x43160000;
      NEON_fminnm(param_3 * _UNK_0159d78c,0x43160000);
      uVar3 = Sprite_148(param_5,0);
      uVar8 = Sprite_148(param_5,0);
      uVar9 = Sprite_120(param_5,0);
      lVar4 = Sprite_Create(uVar8,uVar5,fVar7,param_4,0x3f000000,0x3f000000,uVar9,uVar3,0,0,0);
      return lVar4;
    }
  }
  return param_5;
}
//## Hud+MoreSig.StyleHide :: public void StyleHide(bool on) { }
void Hud+MoreSig_StyleHide(long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  if ((bRam0000000008307853 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b6f0);
    func_0x0349d694(PTR_DAT_07e65e50);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e63fe8);
    func_0x0349d694(PTR_DAT_07e6b2e0);
    func_0x0349d694(PTR_DAT_07e6b2f0);
    func_0x0349d694(PTR_DAT_07e6b300);
    func_0x0349d694(PTR_DAT_07e6b4c8);
    func_0x0349d694(PTR_DAT_07e6b358);
    func_0x0349d694(PTR_DAT_07e6b4d0);
    bRam0000000008307853 = 1;
  }
  puVar1 = PTR_DAT_07e63fe8;
  if (*(byte *)(param_1 + 0x22c) == (param_2 & 1)) {
    return;
  }
  *(byte *)(param_1 + 0x22c) = param_2 & 1;
  lVar4 = func_0x0349d784(*(undefined8 *)puVar1,6);
  if (lVar4 == 0) {
LAB_036f5ef4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar4 + 0x18) != 0) {
    *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)PTR_DAT_07e6b300;
    func_0x0349d638((undefined8 *)(lVar4 + 0x20));
    if ((*(uint *)(lVar4 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)PTR_DAT_07e6b2f0;
      func_0x0349d638((undefined8 *)(lVar4 + 0x28));
      if (2 < *(uint *)(lVar4 + 0x18)) {
        *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)PTR_DAT_07e6b4d0;
        func_0x0349d638((undefined8 *)(lVar4 + 0x30));
        if ((*(uint *)(lVar4 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar4 + 0x38) = *(undefined8 *)PTR_DAT_07e6b4c8;
          func_0x0349d638((undefined8 *)(lVar4 + 0x38));
          if (4 < *(uint *)(lVar4 + 0x18)) {
            *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)PTR_DAT_07e6b358;
            func_0x0349d638((undefined8 *)(lVar4 + 0x40));
            if (5 < *(uint *)(lVar4 + 0x18)) {
              *(undefined8 *)(lVar4 + 0x48) = *(undefined8 *)PTR_DAT_07e6b2e0;
              func_0x0349d638((undefined8 *)(lVar4 + 0x48));
              puVar3 = PTR_DAT_07e6b6f0;
              puVar2 = PTR_DAT_07e65e50;
              puVar1 = PTR_DAT_07e639f0;
              if ((int)*(ulong *)(lVar4 + 0x18) < 1) {
                return;
              }
              uVar9 = 0;
              uVar6 = *(ulong *)(lVar4 + 0x18) & 0xffffffff;
              uVar10 = 0;
              if ((param_2 & 1) == 0) {
                uVar10 = 0x3f800000;
              }
              while (uVar9 < uVar6) {
                if (*(long *)(param_1 + 0x30) == 0) goto LAB_036f5ef4;
                lVar5 = Transform+Enumerator_Find(*(long *)(param_1 + 0x30),
                                        *(undefined8 *)(lVar4 + 0x20 + uVar9 * 8),0);
                lVar7 = *(long *)puVar1;
                if (*(int *)(lVar7 + 0xe4) == 0) {
                  func_0x0349d814(lVar7);
                }
                uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
                if ((uVar6 & 1) != 0) {
                  if (lVar5 == 0) goto LAB_036f5ef4;
                  lVar7 = Component_GetComponent(lVar5,*(undefined8 *)puVar3);
                  lVar8 = *(long *)puVar1;
                  if (*(int *)(lVar8 + 0xe4) == 0) {
                    func_0x0349d814(lVar8);
                  }
                  uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar7,0);
                  if ((uVar6 & 1) == 0) {
                    lVar5 = Component_148(lVar5,0);
                    if (lVar5 == 0) goto LAB_036f5ef4;
                    lVar7 = GameObject_AddComponent(lVar5,*(undefined8 *)puVar2);
                  }
                  if (lVar7 == 0) goto LAB_036f5ef4;
                  CanvasGroup_136(uVar10,lVar7,0);
                  CanvasGroup_128(lVar7,(param_2 ^ 1) & 1,0);
                }
                uVar6 = (ulong)*(uint *)(lVar4 + 0x18);
                uVar9 = uVar9 + 1;
                if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar9) {
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## Hud+MoreSig.TaskBadgeSize :: public static float TaskBadgeSize(string icon) { }
undefined4 Hud+MoreSig_TaskBadgeSize(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_DAT_07e66200;
  if ((bRam0000000008307836 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e661e8);
    func_0x0349d694(PTR_DAT_07e66200);
    bRam0000000008307836 = 1;
  }
  uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)puVar1,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e661e8,0);
    uVar3 = 0x428e0000;
    if ((uVar2 & 1) == 0) {
      uVar3 = 0x42900000;
    }
  }
  else {
    uVar3 = 0x42940000;
  }
  return uVar3;
}
//## Hud+MoreSig.Tick :: public void Tick(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_Tick(float param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte bVar8;
  undefined8 uVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  double dStack_28;
  
  if ((bRam0000000008307854 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64430);
    func_0x0349d694(PTR_DAT_07e6b6f0);
    func_0x0349d694(PTR_DAT_07e65e50);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    bRam0000000008307854 = 1;
  }
  Hud+MoreSig_Layout(param_2);
  *(float *)(param_2 + 0xc0) = *(float *)(param_2 + 0xc0) + param_1;
  Hud+MoreSig_TickButtons(param_1,param_2);
  if ((*(long *)(param_2 + 0x68) == 0) ||
     (lVar5 = Component_148(*(long *)(param_2 + 0x68),0), lVar5 == 0)) goto LAB_036f659c;
  uVar6 = GameObject_120(lVar5,0);
  if ((uVar6 & 1) != 0) {
    if (*(float *)(param_2 + 0xc0) <= *(float *)(param_2 + 0xbc)) {
      if (*(int *)(*(long *)PTR_DAT_07e64430 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = CheatView_144(0);
      if ((uVar6 & 1) == 0) goto LAB_036f5ff8;
    }
    if ((*(long *)(param_2 + 0x68) == 0) ||
       (lVar5 = Component_148(*(long *)(param_2 + 0x68),0), lVar5 == 0)) goto LAB_036f659c;
    GameObject_SetActive(lVar5,0,0);
  }
LAB_036f5ff8:
  if ((*(long *)(param_2 + 0x68) == 0) ||
     (lVar5 = Component_148(*(long *)(param_2 + 0x68),0), lVar5 == 0)) goto LAB_036f659c;
  uVar6 = GameObject_120(lVar5,0);
  puVar2 = PTR_DAT_07e639f0;
  if ((uVar6 & 1) != 0) {
    uVar9 = *(undefined8 *)(param_2 + 0x1a0);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
    if ((uVar6 & 1) == 0) {
LAB_036f60a0:
      if (*(long *)(param_2 + 0x68) == 0) goto LAB_036f659c;
      lVar5 = Component_GetComponent(*(long *)(param_2 + 0x68),*(undefined8 *)PTR_DAT_07e6b6f0);
      *(long *)(param_2 + 0x1a0) = lVar5;
      func_0x0349d638(param_2 + 0x1a0,lVar5);
    }
    else {
      if (*(long *)(param_2 + 0x1a0) == 0) goto LAB_036f659c;
      uVar9 = Component_148(*(long *)(param_2 + 0x1a0),0);
      if (*(long *)(param_2 + 0x68) == 0) goto LAB_036f659c;
      uVar7 = Component_148(*(long *)(param_2 + 0x68),0);
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814(lVar5);
      }
      uVar6 = Object+MarshalledUnityObject_op_Equality(uVar9,uVar7,0);
      if ((uVar6 & 1) == 0) goto LAB_036f60a0;
      lVar5 = *(long *)(param_2 + 0x1a0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = Object+MarshalledUnityObject_op_Implicit(lVar5,0);
    if ((uVar6 & 1) == 0) {
      if ((*(long *)(param_2 + 0x68) == 0) ||
         (lVar5 = Component_148(*(long *)(param_2 + 0x68),0), lVar5 == 0)) goto LAB_036f659c;
      lVar5 = GameObject_AddComponent(lVar5,*(undefined8 *)PTR_DAT_07e65e50);
      *(long *)(param_2 + 0x1a0) = lVar5;
      func_0x0349d638(param_2 + 0x1a0,lVar5);
    }
    fVar15 = 1.0;
    if (*(char *)(param_2 + 0x204) == '\0') {
      fVar11 = (*(float *)(param_2 + 0xc0) - *(float *)(param_2 + 0xc4)) / _UNK_0159d148;
      fVar15 = (*(float *)(param_2 + 0xbc) - *(float *)(param_2 + 0xc0)) / _UNK_0159ccd4;
      if (fVar15 <= fVar11) {
        fVar11 = fVar15;
      }
      fVar12 = 1.0;
      if (fVar11 <= 1.0) {
        fVar12 = fVar11;
      }
      fVar15 = 0.0;
      if (0.0 <= fVar11) {
        fVar15 = fVar12;
      }
    }
    if (lVar5 == 0) goto LAB_036f659c;
    CanvasGroup_136(fVar15,lVar5,0);
  }
  fVar11 = _UNK_0159db8c;
  fVar16 = *(float *)(param_2 + 0x1d4);
  fVar17 = *(float *)(param_2 + 0x1d0);
  fVar12 = param_1 / _UNK_0159d468;
  fVar15 = -fVar12;
  if (0.0 <= fVar17 - fVar16) {
    fVar15 = fVar12;
  }
  fVar15 = fVar16 + fVar15;
  if (ABS(fVar17 - fVar16) <= fVar12) {
    fVar15 = fVar17;
  }
  fVar12 = 0.0;
  *(float *)(param_2 + 0x1d4) = fVar15;
  if (fVar11 < fVar15) {
    fVar12 = *(float *)(param_2 + 0xec);
  }
  if (*(long *)(param_2 + 0x48) == 0) goto LAB_036f659c;
  fVar15 = fVar15 * *(float *)(param_2 + 0xb8);
  if (fVar12 <= fVar15) {
    fVar12 = fVar15;
  }
  RectTransform+ReapplyDrivenProperties_128(fVar12,*(undefined4 *)(param_2 + 0xec),*(long *)(param_2 + 0x48),0);
  if (*(long *)(param_2 + 0x48) == 0) goto LAB_036f659c;
  lVar5 = Component_148(*(long *)(param_2 + 0x48),0);
  if (*(float *)(param_2 + 0x1d4) <= fVar11) {
    bVar8 = 0;
  }
  else {
    bVar8 = *(byte *)(param_2 + 0x1e0) ^ 1;
  }
  if (lVar5 == 0) goto LAB_036f659c;
  GameObject_SetActive(lVar5,bVar8 != 0,0);
  cVar3 = cRam0000000008307403;
  if (0.0 <= *(float *)(param_2 + 0xd0)) {
    fVar15 = *(float *)(param_2 + 0xd0) + param_1;
    fVar12 = *(float *)(param_2 + 0xcc);
    fVar11 = fVar15 / _UNK_0159c990;
    *(float *)(param_2 + 0xd0) = fVar15;
    fVar15 = 1.0;
    if (fVar11 <= 1.0) {
      fVar15 = fVar11;
    }
    fVar16 = 0.0;
    if (0.0 <= fVar11) {
      fVar16 = fVar15;
    }
    fVar15 = (float)func_0x07a3c410(1.0 - fVar16,0x40400000);
    cVar3 = cRam0000000008307403;
    fVar12 = fVar12 + (1.0 - fVar15) * ((float)*(int *)(param_2 + 0xd8) - fVar12);
    *(float *)(param_2 + 200) = fVar12;
    if (cVar3 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam0000000008307403 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    dVar19 = (double)fVar12;
    dVar13 = (double)func_0x07a3c350(dVar19,&dStack_28);
    if (0.0 <= fVar12) {
      if (dVar13 == 0.5) {
        dVar13 = 1.0;
        goto LAB_036f63e0;
      }
      dStack_28 = (double)(long)(dVar19 + 0.5);
    }
    else if (dVar13 == -0.5) {
      dVar13 = -1.0;
LAB_036f63e0:
      if (((long)dStack_28 & 1U) != 0) {
        dStack_28 = dStack_28 + dVar13;
      }
    }
    else {
      dStack_28 = (double)(long)(dVar19 + -0.5);
    }
    iVar1 = -0x80000000;
    if (dStack_28 != INFINITY) {
      iVar1 = (int)dStack_28;
    }
    Hud+MoreSig_CashCount(param_2,iVar1);
    if (1.0 <= fVar16) {
      *(undefined4 *)(param_2 + 0xd0) = 0xbf800000;
    }
  }
  else {
    fVar11 = *(float *)(param_2 + 200);
    fVar15 = (float)*(int *)(param_2 + 0xd8);
    if (_UNK_0159d278 < ABS(fVar11 - fVar15)) {
      fVar16 = ABS(fVar15 - fVar11);
      fVar12 = 1.0;
      if (1.0 <= fVar16) {
        fVar12 = fVar16;
      }
      fVar17 = fVar12 * param_1 * 3.0;
      fVar12 = -(fVar12 * param_1 * 3.0);
      if (0.0 <= fVar15 - fVar11) {
        fVar12 = fVar17;
      }
      fVar11 = fVar11 + fVar12;
      if (fVar16 <= fVar17) {
        fVar11 = fVar15;
      }
      *(float *)(param_2 + 200) = fVar11;
      if (cVar3 == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam0000000008307403 = '\x01';
      }
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar19 = (double)fVar11;
      dVar13 = (double)func_0x07a3c350(dVar19,&dStack_28);
      if (0.0 <= fVar11) {
        if (dVar13 == 0.5) {
          dVar13 = 1.0;
          goto LAB_036f6408;
        }
        dStack_28 = (double)(long)(dVar19 + 0.5);
      }
      else if (dVar13 == -0.5) {
        dVar13 = -1.0;
LAB_036f6408:
        if (((long)dStack_28 & 1U) != 0) {
          dStack_28 = dStack_28 + dVar13;
        }
      }
      else {
        dStack_28 = (double)(long)(dVar19 + -0.5);
      }
      iVar1 = -0x80000000;
      if (dStack_28 != INFINITY) {
        iVar1 = (int)dStack_28;
      }
      Hud+MoreSig_CashCount(param_2,iVar1);
    }
  }
  fVar15 = _UNK_0159ccd4;
  if (0.0 <= *(float *)(param_2 + 0xd4)) {
    param_1 = *(float *)(param_2 + 0xd4) + param_1;
    *(float *)(param_2 + 0xd4) = param_1;
    fVar12 = (float)func_0x07a3c3c0(param_1,fVar15);
    puVar2 = PTR_DAT_07e682a0;
    fVar11 = _UNK_0159ce08;
    plVar10 = *(long **)(param_2 + 0x90);
    lVar5 = *(long *)PTR_DAT_07e682a0;
    if (_UNK_0159ce08 <= param_1) {
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      uVar14 = *(ulong *)(*(long *)(lVar5 + 0xb8) + 0x38);
      uVar6 = *(ulong *)(*(long *)(lVar5 + 0xb8) + 0x30);
    }
    else {
      fVar12 = fVar12 / fVar15;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      lVar5 = *(long *)(lVar5 + 0xb8);
      bVar4 = true;
      if ((fVar12 < 0.75) && (bVar4 = false, !NAN(fVar12))) {
        bVar4 = fVar12 < 0.5;
      }
      fVar15 = 1.0;
      if (bVar4) {
        fVar15 = 0.5;
      }
      fVar16 = 0.0;
      if (0.25 <= fVar12) {
        fVar16 = fVar15;
      }
      fVar15 = (float)*(undefined8 *)(lVar5 + 0x30);
      fVar12 = (float)((ulong)*(undefined8 *)(lVar5 + 0x30) >> 0x20);
      fVar17 = (float)*(undefined8 *)(lVar5 + 0x38);
      fVar18 = (float)((ulong)*(undefined8 *)(lVar5 + 0x38) >> 0x20);
      uVar6 = CONCAT44(fVar12 + ((float)((ulong)*(undefined8 *)(lVar5 + 0x40) >> 0x20) - fVar12) *
                                fVar16,
                       fVar15 + ((float)*(undefined8 *)(lVar5 + 0x40) - fVar15) * fVar16);
      uVar14 = CONCAT44(fVar18 + ((float)((ulong)*(undefined8 *)(lVar5 + 0x48) >> 0x20) - fVar18) *
                                 fVar16,
                        fVar17 + ((float)*(undefined8 *)(lVar5 + 0x48) - fVar17) * fVar16);
    }
    if (plVar10 == (long *)0x0) {
LAB_036f659c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    (**(code **)(*plVar10 + 0x2a8))
              (uVar6,uVar6 >> 0x20,uVar14 & 0xffffffff,uVar14 >> 0x20,plVar10,
               *(undefined8 *)(*plVar10 + 0x2b0));
    if (fVar11 <= *(float *)(param_2 + 0xd4)) {
      *(undefined4 *)(param_2 + 0xd4) = 0xbf800000;
    }
  }
  return;
}
//## Hud+MoreSig.TickButtons :: private void TickButtons(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_TickButtons(float param_1,float param_2,float param_3,undefined4 param_4,long param_5)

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
  int iVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  float fStack_bc;
  long alStack_b8 [2];
  float fStack_a8;
  
  puVar8 = PTR_DAT_07e682a0;
  if ((bRam000000000830782d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6aa40);
    func_0x0349d694(PTR_DAT_07e6a860);
    func_0x0349d694(PTR_DAT_07e6b4e0);
    func_0x0349d694(PTR_DAT_07e6a870);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e65740);
    func_0x0349d694(PTR_DAT_07e6b4d0);
    bRam000000000830782d = 1;
  }
  lVar13 = *(long *)puVar8;
  alStack_b8[0] = 0;
  fStack_bc = 0.0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x0349d814();
    lVar13 = *(long *)puVar8;
  }
  puVar11 = PTR_DAT_07e6b4e0;
  puVar10 = PTR_DAT_07e6b4d0;
  puVar9 = PTR_DAT_07e6a860;
  puVar8 = PTR_DAT_07e639f0;
  fVar7 = _UNK_0159dc2c;
  fVar6 = _UNK_0159db90;
  fVar5 = _UNK_0159da40;
  fVar4 = _UNK_0159d834;
  fVar3 = _UNK_0159d78c;
  fVar2 = _UNK_0159ce00;
  fVar1 = _UNK_0159cb80;
  lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x70);
  if (lVar13 == 0) {
LAB_036eec54:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < (int)*(ulong *)(lVar13 + 0x18)) {
    uVar18 = 0;
    uVar16 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
    do {
      if (uVar16 <= uVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (*(long *)(param_5 + 0x130) == 0) goto LAB_036eec54;
      uVar17 = *(undefined8 *)(lVar13 + 0x20 + uVar18 * 8);
      uVar16 = func_0x05f7f744(*(long *)(param_5 + 0x130),uVar17,alStack_b8,*(undefined8 *)puVar11);
      lVar15 = alStack_b8[0];
      uVar24 = param_4;
      if ((uVar16 & 1) != 0) {
        if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar16 = Object+MarshalledUnityObject_op_Implicit(lVar15,0);
        uVar24 = param_4;
        if ((uVar16 & 1) != 0) {
          if (alStack_b8[0] == 0) goto LAB_036eec54;
          iVar12 = Transform+Enumerator_116(alStack_b8[0],0);
          uVar24 = param_4;
          if (iVar12 != 0) {
            if (alStack_b8[0] == 0) goto LAB_036eec54;
            plVar14 = (long *)Transform+Enumerator_GetChild(alStack_b8[0],0,0);
            if ((plVar14 != (long *)0x0) && (*plVar14 != *(long *)PTR_DAT_07e65740)) {
                    /* WARNING: Subroutine does not return */
              FUN_0349dcc0(plVar14);
            }
            if (*(long *)(param_5 + 0x138) == 0) goto LAB_036eec54;
            uVar16 = func_0x05fab5f0(*(long *)(param_5 + 0x138),uVar17,&fStack_bc,
                                     *(undefined8 *)puVar9);
            fVar25 = 1.0;
            fVar19 = param_3;
            if ((uVar16 & 1) != 0) {
              lVar15 = *(long *)(param_5 + 0x138);
              fStack_bc = fStack_bc + param_1;
              if (fVar3 <= fStack_bc) {
                if (lVar15 == 0) goto LAB_036eec54;
                param_2 = fVar3;
                fVar19 = param_1;
                func_0x05faafac(lVar15,uVar17,*(undefined8 *)PTR_DAT_07e6aa40);
              }
              else {
                if (lVar15 == 0) goto LAB_036eec54;
                func_0x05fa9aa8(lVar15,uVar17,*(undefined8 *)PTR_DAT_07e6a870);
                fVar25 = fStack_bc / fVar3;
                fVar19 = (float)func_0x07a3c340(fVar25 * fVar4);
                param_2 = (1.0 - fVar25) * fVar19 * fVar1 + 1.0;
                fVar25 = fVar19 * fVar7 + param_2;
                fVar19 = fVar7;
              }
            }
            uVar16 = String+ProbabilisticMap_op_Equality(uVar17,*(undefined8 *)puVar10,0);
            fVar21 = 0.0;
            if ((uVar16 & 1) != 0) {
              fVar20 = *(float *)(param_5 + 0xc0) -
                       (float)(int)(*(float *)(param_5 + 0xc0) / 6.0) * 6.0;
              param_2 = 6.0;
              if (fVar20 <= 6.0) {
                param_2 = fVar20;
              }
              fVar26 = 0.0;
              if (0.0 <= fVar20) {
                fVar26 = param_2;
              }
              if (fVar26 < fVar5) {
                fVar26 = fVar26 / fVar5;
                fVar20 = fVar26 * fVar4;
                fVar21 = (float)func_0x07a3c340(fVar20 * 6.0);
                fVar19 = 7.0;
                fVar21 = (1.0 - fVar26) * fVar21 * 7.0;
                fVar20 = (float)func_0x07a3c340(fVar20);
                fVar25 = fVar25 * (fVar20 * fVar2 + 1.0);
                param_2 = fVar2;
              }
            }
            if (plVar14 == (long *)0x0) goto LAB_036eec54;
            fVar20 = (float)Transform+Enumerator_148(plVar14,0);
            if (((fVar20 != fVar25) || (param_2 != fVar25)) || (fVar20 = param_2, fVar19 != 1.0)) {
              fVar19 = 1.0;
              Transform+Enumerator_140(fVar25,plVar14,0);
              fVar20 = fVar25;
            }
            fStack_a8 = fVar21 * fVar6;
            alStack_b8[1] = 0;
            uVar22 = Quaternion_Internal_FromEulerRad(alStack_b8 + 1,0);
            param_2 = fVar20;
            param_3 = fVar19;
            uVar24 = param_4;
            uVar23 = Transform+Enumerator_144(plVar14,0);
            uStack_d0 = CONCAT44(param_2,uVar23);
            uStack_c8 = CONCAT44(uVar24,param_3);
            uVar16 = Single+float_Equals(uVar22,&uStack_d0,0);
            if ((((uVar16 & 1) == 0) ||
                (uVar16 = Single+float_Equals(fVar20,(ulong)&uStack_d0 | 4,0), (uVar16 & 1) == 0)) ||
               ((uVar16 = Single+float_Equals(fVar19,&uStack_c8,0), (uVar16 & 1) == 0 ||
                (uVar16 = Single+float_Equals(param_4,(long)&uStack_c8 + 4,0), (uVar16 & 1) == 0)))) {
              Transform+Enumerator_140(uVar22,plVar14,0);
              param_2 = fVar20;
              param_3 = fVar19;
              uVar24 = param_4;
            }
          }
        }
      }
      uVar16 = (ulong)*(uint *)(lVar13 + 0x18);
      uVar18 = uVar18 + 1;
      param_4 = uVar24;
    } while ((long)uVar18 < (long)(int)*(uint *)(lVar13 + 0x18));
  }
  return;
}
//## Hud+MoreSig.TilePieces :: private static ValueTuple<Sprite, Sprite, Sprite, Single, Single> TilePieces(Sprite src) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_TilePieces(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double *pdVar12;
  undefined4 uVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  puVar3 = PTR_DAT_07e682a0;
  pdVar12 = &dStack_e0;
  if ((bRam000000000830783a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b538);
    func_0x0349d694(PTR_DAT_07e6b540);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6b548);
    bRam000000000830783a = 1;
  }
  lVar6 = *(long *)puVar3;
  uStack_d8 = 0;
  dStack_e0 = 0.0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xb0);
  if (lVar6 == 0) goto LAB_036f1018;
  uVar7 = func_0x05f45dd0(lVar6,param_2,&uStack_c0,*(undefined8 *)PTR_DAT_07e6b538);
  uVar9 = uStack_c0;
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Object+MarshalledUnityObject_op_Implicit(uVar9,0);
    if ((uVar7 & 1) != 0) {
      pdVar12 = (double *)&uStack_c0;
      goto LAB_036f0fe8;
    }
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = Hud+MoreSig_BlankTile(param_2);
  if ((lVar6 == 0) || (plVar8 = (long *)Sprite_148(lVar6,0), plVar8 == (long *)0x0))
  goto LAB_036f1018;
  iVar4 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
  iVar5 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
  fVar19 = _UNK_0159d790;
  fVar15 = (float)iVar4;
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  puVar2 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar17 = (double)(fVar15 * fVar19);
  dVar14 = (double)func_0x07a3c350(dVar17,&dStack_a0);
  if (0.0 <= fVar15 * fVar19) {
    if (dVar14 == 0.5) {
      dVar14 = 1.0;
      goto LAB_036f0dd8;
    }
    dVar17 = (double)(long)(dVar17 + 0.5);
  }
  else if (dVar14 == -0.5) {
    dVar14 = -1.0;
LAB_036f0dd8:
    dVar17 = dStack_a0;
    if (((long)dStack_a0 & 1U) != 0) {
      dVar17 = dStack_a0 + dVar14;
    }
  }
  else {
    dVar17 = (double)(long)(dVar17 + -0.5);
  }
  iVar1 = -0x80000000;
  if (dVar17 != INFINITY) {
    iVar1 = (int)dVar17;
  }
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar17 = (double)(fVar15 * 0.5);
  dVar14 = (double)func_0x07a3c350(dVar17,&dStack_a0);
  puVar2 = PTR_DAT_07e6b548;
  if (0.0 <= fVar15 * 0.5) {
    if (dVar14 == 0.5) {
      dVar14 = 1.0;
      goto LAB_036f0e90;
    }
    dVar17 = (double)(long)(dVar17 + 0.5);
  }
  else if (dVar14 == -0.5) {
    dVar14 = -1.0;
LAB_036f0e90:
    dVar17 = dStack_a0;
    if (((long)dStack_a0 & 1U) != 0) {
      dVar17 = dStack_a0 + dVar14;
    }
  }
  else {
    dVar17 = (double)(long)(dVar17 + -0.5);
  }
  if (param_2 != 0) {
    fVar18 = (float)iVar5;
    fVar16 = (float)iVar1;
    uVar13 = Sprite_120(param_2,0);
    uVar9 = Sprite_Create(0,0,fVar16,fVar18,0,0x3f000000,uVar13,plVar8,0);
    fVar19 = -2.1474836e+09;
    if (dVar17 != INFINITY) {
      fVar19 = (float)(int)dVar17;
    }
    uVar13 = Sprite_120(param_2,0);
    uVar10 = Sprite_Create(fVar19,0,0x40000000,fVar18,0x3f000000,0x3f000000,uVar13,plVar8,0);
    uVar13 = Sprite_120(param_2,0);
    uVar11 = Sprite_Create((float)(iVar4 - iVar1),0,fVar16,fVar18,0x3f800000,0x3f000000,uVar13,
                             plVar8,0);
    func_0x0584c2b0(fVar16,fVar15,&dStack_e0,uVar9,uVar10,uVar11,*(undefined8 *)puVar2);
    lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xb0);
    if (lVar6 != 0) {
      uStack_98 = uStack_d8;
      dStack_a0 = dStack_e0;
      uStack_88 = uStack_c8;
      uStack_90 = uStack_d0;
      func_0x05f44140(lVar6,param_2,&dStack_a0,*(undefined8 *)PTR_DAT_07e6b540);
LAB_036f0fe8:
      uVar9 = *pdVar12;
      uVar11 = pdVar12[3];
      uVar10 = pdVar12[2];
      param_1[1] = pdVar12[1];
      *param_1 = uVar9;
      param_1[3] = uVar11;
      param_1[2] = uVar10;
      return;
    }
  }
LAB_036f1018:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.TutLine :: public void TutLine(string text, float seconds, float top) { }
/* WARNING: Possible PIC construction at 0x036f523c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x036f5240) */
/* WARNING: Removing unreachable block (ram,0x036f5258) */
/* WARNING: Removing unreachable block (ram,0x036f525c) */
/* WARNING: Removing unreachable block (ram,0x036f5260) */
/* WARNING: Removing unreachable block (ram,0x036f5278) */
/* WARNING: Removing unreachable block (ram,0x036f5294) */
/* WARNING: Removing unreachable block (ram,0x036f52a8) */
/* WARNING: Removing unreachable block (ram,0x036f52d4) */
/* WARNING: Removing unreachable block (ram,0x036f52dc) */
/* WARNING: Removing unreachable block (ram,0x036f5324) */
/* WARNING: Removing unreachable block (ram,0x036f5344) */
/* WARNING: Removing unreachable block (ram,0x036f5358) */
/* WARNING: Removing unreachable block (ram,0x036f5360) */
/* WARNING: Removing unreachable block (ram,0x036f5374) */
/* WARNING: Removing unreachable block (ram,0x036f537c) */
/* WARNING: Removing unreachable block (ram,0x036f5398) */
/* WARNING: Removing unreachable block (ram,0x036f53a0) */
/* WARNING: Removing unreachable block (ram,0x036f53cc) */
/* WARNING: Removing unreachable block (ram,0x036f53a8) */
/* WARNING: Removing unreachable block (ram,0x036f5388) */

void Hud+MoreSig_TutLine(undefined4 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  long lStack_50;
  long lStack_48;
  
  if ((bRam0000000008307849 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b470);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e64410);
    bRam0000000008307849 = 1;
  }
  puVar1 = PTR_DAT_07e682a0;
  if (*(float *)(param_2 + 0xc0) < *(float *)(param_2 + 0x200)) {
    return;
  }
  Hud+MoreSig_Headline(param_1,param_2,param_3);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  if (*(char *)(*(long *)(lVar2 + 0xb8) + 0xb8) != '\0') {
    *(undefined1 *)(param_2 + 0x204) = 1;
    *(undefined8 *)(param_2 + 0x208) = param_3;
    func_0x0349d638(param_2 + 0x208,param_3);
    if (*(long *)(param_2 + 0x98) != 0) {
      TMP_Text+TextProcessingElement_80(*(long *)(param_2 + 0x98),1,0);
      plVar4 = *(long **)(param_2 + 0x98);
      if (plVar4 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar4 + 0x508))(plVar4,*(undefined8 *)(*plVar4 + 0x510));
        if (*(int *)(*(long *)PTR_DAT_07e64410 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e64410);
        }
        uVar3 = UiKit+<>c_HintRich(uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x036f50a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x518))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x520));
        return;
      }
    }
    goto LAB_036f5320;
  }
  Hud+MoreSig_TutLook(param_2,1);
  *(undefined8 *)(param_2 + 0x208) = param_3;
  func_0x0349d638(param_2 + 0x208,param_3);
  lVar2 = *(long *)(param_2 + 0x210);
  if (lVar2 == 0) {
    lVar2 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b470);
    Hud+Fit_Fit(lVar2,0);
    if (lVar2 == 0) goto LAB_036f5320;
    *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(param_2 + 0x98);
    func_0x0349d638();
    if (*(long *)(param_2 + 0x218) == 0) goto LAB_036f5320;
    uVar3 = NEON_fmov(0x41700000,4);
    uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x218) + 0x18);
    uVar8 = NEON_fmov(0x41980000,4);
    plVar4 = (long *)(param_2 + 0x210);
    *plVar4 = lVar2;
    *(undefined4 *)(lVar2 + 0x20) = 0x4479c000;
    *(ulong *)(lVar2 + 0x18) =
         CONCAT44(((float)((ulong)uVar7 >> 0x20) * (float)((ulong)uVar3 >> 0x20)) /
                  (float)((ulong)uVar8 >> 0x20),((float)uVar7 * (float)uVar3) / (float)uVar8);
    func_0x0349d638(plVar4,lVar2);
    lVar2 = *plVar4;
  }
  plVar4 = *(long **)(param_2 + 0x98);
  if ((plVar4 != (long *)0x0) &&
     (uVar3 = (**(code **)(*plVar4 + 0x508))(plVar4,*(undefined8 *)(*plVar4 + 0x510)), lVar2 != 0))
  {
    Hud+Fit_Set(lVar2,uVar3,0);
    if ((*(long *)(param_2 + 0x98) != 0) &&
       (lVar2 = TMP_Text+TextProcessingElement_160(*(long *)(param_2 + 0x98),0), lVar2 != 0)) {
      fVar6 = (float)Transform+Enumerator_148(lVar2,0);
      plVar4 = *(long **)(param_2 + 0x98);
      if (plVar4 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar4 + 0x508))(plVar4,*(undefined8 *)(*plVar4 + 0x510));
        if (*(long *)(param_2 + 0x98) != 0) {
          fVar9 = *(float *)(*(long *)(param_2 + 0x98) + 0x20c);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Hud+MoreSig_Width(fVar6 * fVar9,plVar4,uVar3);
          if (((*(long *)(param_2 + 0x18) != 0) && (*(long *)(param_2 + 0x220) != 0)) &&
             (lVar2 = Component_148(*(long *)(param_2 + 0x220),0), lVar2 != 0)) {
            GameObject_SetActive(lVar2,0,0);
            if ((*(long *)(param_2 + 0x98) != 0) &&
               (lVar2 = TMP_Text+TextProcessingElement_160(*(long *)(param_2 + 0x98),0), lVar2 != 0)) {
              uStack_58 = 0x41400000;
              uStack_54 = 0xc0800000;
              lStack_50 = lVar2;
              lStack_48 = param_2;
              if ((bRam000000000831c8a2 & 1) == 0) {
                func_0x0349d694(PTR_DAT_07f028e0,0);
                bRam000000000831c8a2 = 1;
              }
              if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar5 = *(long *)(lVar2 + 0x10);
              if (lVar5 == 0) {
                auVar10 = ThrowHelper_ThrowNullReferenceException(lVar2);
                if (pcRam000000000831c8e0 == (code *)0x0) {
                  pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
                }
                    /* WARNING: Could not recover jumptable at 0x0740179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam000000000831c8e0)(auVar10._0_8_,auVar10._8_8_);
                return;
              }
              if (pcRam000000000831c8e0 == (code *)0x0) {
                pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
              }
              (*pcRam000000000831c8e0)(lVar5,&uStack_58);
              return;
            }
          }
        }
      }
    }
  }
LAB_036f5320:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.TutLineAt :: public void TutLineAt(float top) { }
void Hud+MoreSig_TutLineAt(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_30 [16];
  
  if ((bRam000000000830784a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    bRam000000000830784a = 1;
  }
  puVar1 = PTR_DAT_07e682a0;
  if (*(char *)(param_1 + 0x204) != '\0') {
    lVar2 = *(long *)PTR_DAT_07e682a0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar2 + 0xb8) + 0xb8) == '\0') {
      if ((*(long *)(param_1 + 0x18) == 0) || (lVar2 = *(long *)(param_1 + 0x68), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((bRam000000000831c8a2 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f028e0,0);
        bRam000000000831c8a2 = 1;
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar3 = *(long *)(lVar2 + 0x10);
      if (lVar3 == 0) {
        auVar4 = ThrowHelper_ThrowNullReferenceException(lVar2);
        if (pcRam000000000831c8e0 == (code *)0x0) {
          pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
        }
                    /* WARNING: Could not recover jumptable at 0x0740179c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000831c8e0)(auVar4._0_8_,auVar4._8_8_);
        return;
      }
      if (pcRam000000000831c8e0 == (code *)0x0) {
        pcRam000000000831c8e0 = (code *)func_0x0349d650(&UNK_0156f30c);
      }
      (*pcRam000000000831c8e0)(lVar3,auStack_30 + 0x18);
      return;
    }
  }
  return;
}
//## Hud+MoreSig.TutLineKeep :: public bool TutLineKeep(string text, float seconds) { }
undefined8 Hud+MoreSig_TutLineKeep(float param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  float fVar3;
  
  uVar1 = Hud+MoreSig_152();
  if (((uVar1 & 1) == 0) ||
     (uVar1 = String+ProbabilisticMap_op_Inequality(*(undefined8 *)(param_2 + 0x208),param_3,0), (uVar1 & 1) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    param_1 = *(float *)(param_2 + 0xc0) + param_1;
    fVar3 = *(float *)(param_2 + 0xbc);
    if (*(float *)(param_2 + 0xbc) <= param_1) {
      fVar3 = param_1;
    }
    *(float *)(param_2 + 0xbc) = fVar3;
  }
  return uVar2;
}
//## Hud+MoreSig.TutLineOff :: public void TutLineOff(string text = null) { }
void Hud+MoreSig_TutLineOff(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  uVar1 = Hud+MoreSig_152();
  if (((uVar1 & 1) == 0) ||
     ((param_2 != 0 &&
      (uVar1 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(param_1 + 0x208),param_2,0), (uVar1 & 1) == 0)))) {
    return;
  }
  if ((*(long *)(param_1 + 0x68) == 0) ||
     (lVar2 = Component_148(*(long *)(param_1 + 0x68),0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam000000000831c1d7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f02400,0,0);
    bRam000000000831c1d7 = 1;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)(lVar2 + 0x10);
  if (lVar3 == 0) {
    ThrowHelper_ThrowNullReferenceException(lVar2,0);
  }
  if (pcRam000000000831c248 == (code *)0x0) {
    pcRam000000000831c248 = (code *)func_0x0349d650(&UNK_0158ec2d);
  }
                    /* WARNING: Could not recover jumptable at 0x073f2e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000831c248)(lVar3,0);
  return;
}
//## Hud+MoreSig.TutLook :: private void TutLook(bool on) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Hud+MoreSig_TutLook(long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if ((bRam000000000830784c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65638);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e64410);
    bRam000000000830784c = 1;
  }
  if ((uint)*(byte *)(param_1 + 0x204) != (param_2 & 1)) {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Object+MarshalledUnityObject_op_Implicit(uVar6,0);
    if ((uVar2 & 1) != 0) {
      *(char *)(param_1 + 0x204) = (char)(param_2 & 1);
      if (*(long *)(param_1 + 0x68) != 0) {
        plVar3 = (long *)Component_GetComponent(*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_07e65638);
        puVar1 = PTR_DAT_07e64410;
        if ((param_2 & 1) == 0) {
          uVar7 = _UNK_0159dbb4;
          uVar8 = _UNK_0159dc7c;
          uVar9 = _UNK_0159d858;
          uVar10 = _UNK_0159d8dc;
        }
        else {
          lVar4 = *(long *)PTR_DAT_07e64410;
          if (*(int *)(lVar4 + 0xe4) == 0) {
            func_0x0349d814();
            lVar4 = *(long *)puVar1;
          }
          puVar5 = *(undefined4 **)(lVar4 + 0xb8);
          uVar7 = *puVar5;
          uVar8 = puVar5[1];
          uVar9 = puVar5[2];
          uVar10 = puVar5[3];
        }
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0x2a8))
                    (uVar7,uVar8,uVar9,uVar10,plVar3,*(undefined8 *)(*plVar3 + 0x2b0));
          uVar7 = _UNK_0159cce8;
          if ((param_2 & 1) == 0) {
            uVar7 = _UNK_0159dc78;
          }
          Image_36(uVar7,plVar3,0);
          puVar1 = PTR_DAT_07e64410;
          plVar3 = *(long **)(param_1 + 0x98);
          if ((param_2 & 1) == 0) {
            uVar10 = 0x3f800000;
            uVar7 = _UNK_0159cd00;
            uVar8 = _UNK_0159ca6c;
            uVar9 = _UNK_0159cb88;
          }
          else {
            lVar4 = *(long *)PTR_DAT_07e64410;
            if (*(int *)(lVar4 + 0xe4) == 0) {
              func_0x0349d814();
              lVar4 = *(long *)puVar1;
            }
            lVar4 = *(long *)(lVar4 + 0xb8);
            uVar10 = *(undefined4 *)(lVar4 + 0x1c);
            uVar7 = *(undefined4 *)(lVar4 + 0x10);
            uVar8 = *(undefined4 *)(lVar4 + 0x14);
            uVar9 = *(undefined4 *)(lVar4 + 0x18);
          }
          if (plVar3 != (long *)0x0) {
            (**(code **)(*plVar3 + 0x2a8))
                      (uVar7,uVar8,uVar9,uVar10,plVar3,*(undefined8 *)(*plVar3 + 0x2b0));
            plVar3 = *(long **)(param_1 + 0x98);
            if (plVar3 != (long *)0x0) {
              if (*(uint *)(plVar3 + 0x50) == (param_2 & 1)) {
                return;
              }
              *(uint *)(plVar3 + 0x50) = param_2 & 1;
              *(undefined1 *)(plVar3 + 0x76) = 1;
              (**(code **)(*plVar3 + 0x2f8))(plVar3,*(undefined8 *)(*plVar3 + 0x300),0);
                    /* WARNING: Could not recover jumptable at 0x0730de84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar3 + 0x2e8))(plVar3,*(undefined8 *)(*plVar3 + 0x2f0));
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
  return;
}
//## Hud+MoreSig.Txt :: private TMP_Text Txt(string name, Transform parent, float size, Color col, TextAnchor anchor, float x, float y, float w, float h) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
Hud+MoreSig_Txt(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined4 param_12)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  
  puVar1 = PTR_DAT_07e682a0;
  if ((bRam000000000830781d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e655a0);
    bRam000000000830781d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Hud+MoreSig_NewRect(param_10,param_11);
  lVar2 = Hud+MoreSig_Place(param_6,param_7,param_8,in_stack_00000000);
  puVar1 = PTR_DAT_07e655a0;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = Component_148(lVar2,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  uVar3 = TextKit+StrokeSize_New(param_1 * _UNK_0159d1fc,param_2,param_3,param_4,param_5,uVar3,param_12,0);
  TextKit+StrokeSize_Stroke(param_2,param_3,param_4,param_5,_UNK_0159d8dc,uVar3,0);
  return uVar3;
}
//## Hud+MoreSig.UpdateStep :: private void UpdateStep() { }
void Hud+MoreSig_UpdateStep(long param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  long *plVar20;
  int iVar21;
  uint uVar22;
  float fVar23;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  int iStack_64;
  
  puVar7 = PTR_DAT_07e6b708;
  puVar6 = PTR_DAT_07e691a8;
  puVar5 = PTR_DAT_07e691a0;
  puVar4 = PTR_DAT_07e68290;
  if ((bRam0000000008307845 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e6b710);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6b708);
    func_0x0349d694(PTR_DAT_07e6b718);
    func_0x0349d694(PTR_DAT_07e682a0);
    func_0x0349d694(PTR_DAT_07e64678);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e639f0);
    func_0x0349d694(PTR_DAT_07e6b720);
    func_0x0349d694(PTR_DAT_07e6b728);
    func_0x0349d694(PTR_DAT_07e681e0);
    func_0x0349d694(PTR_DAT_07e6b730);
    func_0x0349d694(PTR_DAT_07e690d0);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07e6b738);
    func_0x0349d694(PTR_DAT_07e6b740);
    func_0x0349d694(PTR_DAT_07e6b748);
    bRam0000000008307845 = 1;
  }
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  uVar11 = Enumerable+WhereSelectListIterator_Range(0,5,0);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x0482db24(uVar12,param_1,*(undefined8 *)puVar7,0);
  uVar11 = func_0x04499790(uVar11,uVar12,*(undefined8 *)puVar6);
  lVar13 = func_0x04494adc(uVar11,*(undefined8 *)puVar5);
  puVar10 = PTR_DAT_07e6b718;
  puVar9 = PTR_DAT_07e6b710;
  puVar8 = PTR_DAT_07e682a0;
  puVar7 = PTR_DAT_07e65138;
  puVar6 = PTR_DAT_07e65128;
  puVar5 = PTR_DAT_07e65120;
  if (lVar13 == 0) goto LAB_036f4654;
  func_0x04cbfa90(&uStack_a8,lVar13,*(undefined8 *)PTR_DAT_07e65138);
  uStack_80 = uStack_98;
  puStack_88 = puStack_a0;
  uStack_90 = uStack_a8;
  uStack_a8 = 0;
  puStack_a0 = &uStack_90;
  do {
    uVar14 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar6);
    if ((uVar14 & 1) == 0) {
      uVar22 = 0xffffffff;
      break;
    }
    lVar15 = *(long *)(param_1 + 0xe0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar15 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar22 = (uint)uStack_80;
  } while (*(int *)(lVar15 + (long)(int)(uint)uStack_80 * 0x10 + 0x20) != 1);
  func_0x06120ef0(&uStack_90,*(undefined8 *)puVar5);
  if (*(int *)(lVar13 + 0x18) < 1) {
LAB_036f4300:
    puVar4 = PTR_DAT_07e63a58;
    if ((int)uVar22 < 0) {
      func_0x04cbfa90(&uStack_a8,lVar13,*(undefined8 *)puVar7);
      uStack_80 = uStack_98;
      puStack_88 = puStack_a0;
      uStack_90 = uStack_a8;
      uStack_a8 = 0;
      uVar22 = 0xffffffff;
      puStack_a0 = &uStack_90;
      while (uVar14 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar6), (uVar14 & 1) != 0) {
        lVar13 = *(long *)(param_1 + 0xe0);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar13 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar1 = (uint)uStack_80;
        if (*(int *)(lVar13 + (long)(int)(uint)uStack_80 * 0x10 + 0x20) != 2) {
          uVar1 = uVar22;
        }
        uVar22 = uVar1;
      }
      func_0x06120ef0(&uStack_90,*(undefined8 *)puVar5);
      plVar20 = *(long **)(param_1 + 0x88);
      if ((int)uVar22 < 0) {
        if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = Hud+MoreSig_1020();
        if (lVar13 == 0) goto LAB_036f4654;
        if (*(int *)(lVar13 + 0x18) == 0) goto LAB_036f4658;
        uVar11 = *(undefined8 *)(lVar13 + 0x20);
      }
      else {
        if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = Hud+MoreSig_1020();
        if (lVar13 == 0) goto LAB_036f4654;
        if (*(uint *)(lVar13 + 0x18) <= uVar22) goto LAB_036f4658;
        uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6b748,
                                 *(undefined8 *)(lVar13 + (ulong)uVar22 * 8 + 0x20),0);
      }
      if (plVar20 == (long *)0x0) goto LAB_036f4654;
      (**(code **)(*plVar20 + 0x518))(plVar20,uVar11,*(undefined8 *)(*plVar20 + 0x520));
      fVar23 = 1.0;
      if ((int)uVar22 < 0) {
        fVar23 = 0.0;
      }
    }
    else {
      lVar13 = *(long *)(param_1 + 0xe0);
      if (lVar13 == 0) goto LAB_036f4654;
      if (*(uint *)(lVar13 + 0x18) <= uVar22) {
LAB_036f4658:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar13 = lVar13 + (ulong)uVar22 * 0x10;
      uVar14 = *(ulong *)(lVar13 + 0x20);
      iVar2 = *(int *)(lVar13 + 0x28);
      iVar21 = (int)(uVar14 >> 0x20);
      if ((iVar2 < 1) || ((uVar14 & 0xffffffff) == 2)) {
        lVar13 = *(long *)PTR_DAT_07e63b58;
      }
      else {
        uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar21);
        uVar11 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_a8);
        iStack_64 = iVar2;
        uVar12 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x48),&iStack_64);
        lVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07e6b728,uVar11,uVar12,0);
      }
      plVar20 = *(long **)(param_1 + 0x88);
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar15 = Hud+MoreSig_1020();
      if (lVar15 == 0) goto LAB_036f4654;
      if (*(uint *)(lVar15 + 0x18) <= uVar22) goto LAB_036f4658;
      if (lVar13 == 0) goto LAB_036f4654;
      uVar11 = *(undefined8 *)(lVar15 + (ulong)uVar22 * 8 + 0x20);
      if (*(int *)(lVar13 + 0x10) < 1) {
        uVar12 = *(undefined8 *)PTR_DAT_07e63b58;
      }
      else {
        uVar12 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e690d0,lVar13,
                                 *(undefined8 *)PTR_DAT_07e681e0,0);
      }
      uVar11 = String+ProbabilisticMap_Concat(uVar11,uVar12,0);
      if (plVar20 == (long *)0x0) goto LAB_036f4654;
      (**(code **)(*plVar20 + 0x518))(plVar20,uVar11,*(undefined8 *)(*plVar20 + 0x520));
      if (iVar2 < 1) {
        fVar23 = 1.0;
      }
      else {
        fVar23 = (float)iVar21 / (float)iVar2;
      }
    }
    bVar3 = true;
  }
  else {
    uVar11 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x0482db24(uVar11,param_1,*(undefined8 *)puVar10,0);
    uVar14 = func_0x0441a994(lVar13,uVar11,*(undefined8 *)puVar9);
    puVar4 = PTR_DAT_07e63c38;
    if ((uVar14 & 1) == 0) goto LAB_036f4300;
    plVar20 = *(long **)(param_1 + 0x88);
    lVar15 = *(long *)PTR_DAT_07e63c38;
    lVar13 = *(long *)(lVar15 + 0x38);
    if (lVar13 == 0) {
      func_0x034d6de8(lVar15);
      lVar13 = *(long *)(lVar15 + 0x38);
    }
    lVar13 = *(long *)(lVar13 + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar13 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    uVar11 = **(undefined8 **)(lVar13 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07e64678 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e64678);
    }
    uVar11 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e6b720,*(undefined8 *)PTR_DAT_07e6b738,uVar11,
                             0);
    if (plVar20 == (long *)0x0) goto LAB_036f4654;
    (**(code **)(*plVar20 + 0x518))(plVar20,uVar11,*(undefined8 *)(*plVar20 + 0x520));
    lVar15 = *(long *)puVar4;
    plVar20 = *(long **)(param_1 + 0x1d8);
    lVar13 = *(long *)(lVar15 + 0x38);
    if (lVar13 == 0) {
      func_0x034d6de8(lVar15);
      lVar13 = *(long *)(lVar15 + 0x38);
    }
    lVar13 = *(long *)(lVar13 + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar13 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    uVar11 = Lang+<>c__DisplayClass14_0_T(*(undefined8 *)PTR_DAT_07e6b740,*(undefined8 *)PTR_DAT_07e6b730,
                             **(undefined8 **)(lVar13 + 0xb8),0);
    if (plVar20 == (long *)0x0) goto LAB_036f4654;
    (**(code **)(*plVar20 + 0x518))(plVar20,uVar11,*(undefined8 *)(*plVar20 + 0x520));
    if ((*(long *)(param_1 + 0x1d8) == 0) ||
       (lVar13 = Component_148(*(long *)(param_1 + 0x1d8),0), lVar13 == 0)) goto LAB_036f4654;
    GameObject_SetActive(lVar13,1,0);
    puVar4 = PTR_DAT_07e639f0;
    *(undefined1 *)(param_1 + 0x1e0) = 1;
    uVar11 = *(undefined8 *)(param_1 + 0x1e8);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar14 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
    fVar23 = 1.0;
    if ((uVar14 & 1) != 0) {
      uVar11 = *(undefined8 *)(param_1 + 0x1f8);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar14 = Object+MarshalledUnityObject_op_Implicit(uVar11,0);
      if ((uVar14 & 1) != 0) {
        if (*(long *)(param_1 + 0x1e8) == 0) goto LAB_036f4654;
        Image_880(*(long *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1f8),0);
      }
    }
    bVar3 = false;
  }
  plVar20 = *(long **)(param_1 + 0x88);
  if (plVar20 != (long *)0x0) {
    lVar13 = *(long *)(param_1 + 0xf8);
    uVar11 = (**(code **)(*plVar20 + 0x508))(plVar20,*(undefined8 *)(*plVar20 + 0x510));
    if (lVar13 != 0) {
      Hud+Fit_Set(lVar13,uVar11,0);
      lVar13 = *(long *)puVar8;
      plVar20 = *(long **)(param_1 + 0x88);
      if (bVar3) {
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar8;
        }
        lVar13 = *(long *)(lVar13 + 0xb8);
        puVar16 = (undefined4 *)(lVar13 + 0x10);
        puVar17 = (undefined4 *)(lVar13 + 0x14);
        puVar18 = (undefined4 *)(lVar13 + 0x18);
        puVar19 = (undefined4 *)(lVar13 + 0x1c);
      }
      else {
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar8;
        }
        lVar13 = *(long *)(lVar13 + 0xb8);
        puVar16 = (undefined4 *)(lVar13 + 0x20);
        puVar17 = (undefined4 *)(lVar13 + 0x24);
        puVar18 = (undefined4 *)(lVar13 + 0x28);
        puVar19 = (undefined4 *)(lVar13 + 0x2c);
      }
      if (plVar20 != (long *)0x0) {
        (**(code **)(*plVar20 + 0x2a8))
                  (*puVar16,*puVar17,*puVar18,*puVar19,plVar20,*(undefined8 *)(*plVar20 + 0x2b0));
        *(float *)(param_1 + 0x1d0) = fVar23;
        return;
      }
    }
  }
LAB_036f4654:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## Hud+MoreSig.Width :: private static float Width(TMP_Text t, string s, float px) { }
undefined4 Hud+MoreSig_Width(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 auStack_b0 [128];
  
  puVar1 = PTR_DAT_07e655a0;
  if ((bRam0000000008307821 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e655a0);
    bRam0000000008307821 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e655a0;
  if ((bRam0000000008308168 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e655a0,param_3,0);
    bRam0000000008308168 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar2 = (long *)TextKit+StrokeSize_Like(param_1,param_2,0,0);
  uVar3 = TextKit+StrokeSize_Drawn(param_3);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined1 *)((long)plVar2 + 0x435) = 1;
  TMP_Text+TextProcessingElement_SetTextInternal(plVar2,uVar3,0);
  (**(code **)(*plVar2 + 0x7f8))(plVar2,plVar2[0x92],*(undefined8 *)(*plVar2 + 0x800));
  uVar3 = NEON_rev64(plVar2[0x4f],4);
  *(undefined4 *)((long)plVar2 + 0x304) = 0;
  *(undefined4 *)((long)plVar2 + 0x26c) = 0;
  *(undefined8 *)((long)plVar2 + 0x264) = uVar3;
  uVar4 = (**(code **)(*plVar2 + 0x808))
                    (0x7f800000,0x7f800000,plVar2,auStack_b0 + 0x8c,0,(int)plVar2[0x61],
                     *(undefined8 *)(*plVar2 + 0x810));
  TMP_Text+TextProcessingElement_GetPreferredHeight(0x7f800000,0x7f800000,plVar2);
  return uVar4;
}
