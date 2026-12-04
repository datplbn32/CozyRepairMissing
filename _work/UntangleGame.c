//## UntangleGame+<>c.<>c :: private static <>c() { }
void UntangleGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f1dd78;
  if ((bRam0000000008323769 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd78);
    bRam0000000008323769 = 1;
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
//## UntangleGame+<>c.<>c :: public <>c() { }
void UntangleGame+<>c_<>c(void)

{
  return;
}
//## UntangleGame+<>c.<GoalBox>b__90_1 :: internal float <GoalBox>b__90_1(Vector2 s) { }
undefined4 UntangleGame+<>c_<GoalBox>b__90_1(undefined1 param_1 [16],undefined4 param_2)

{
  return param_2;
}
//## UntangleGame+<>c.<GoalBox>b__90_3 :: internal float <GoalBox>b__90_3(Vector2 s) { }
undefined4 UntangleGame+<>c_<GoalBox>b__90_3(undefined1 param_1 [16],undefined4 param_2)

{
  return param_2;
}
//## UntangleGame+<>c.<Verify>b__12_1 :: internal int <Verify>b__12_1(ValueTuple<Int32, Int32> e) { }
int UntangleGame+<>c_<Verify>b__12_1(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_2 >> 0x20);
  iVar2 = (int)param_2;
  iVar1 = iVar2;
  if (iVar3 <= iVar2) {
    iVar1 = iVar3;
  }
  if (iVar2 <= iVar3) {
    iVar2 = iVar3;
  }
  return iVar2 + iVar1 * 100;
}
//## UntangleGame+<>c__DisplayClass12_0.<>c__DisplayClass12_0 :: public <>c__DisplayClass12_0() { }
void UntangleGame+<>c__DisplayClass12_0_<>c__DisplayClass12_0(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass12_0.<Verify>b__0 :: internal bool <Verify>b__0(ValueTuple<Int32, Int32> e) { }
bool UntangleGame+<>c__DisplayClass12_0_<Verify>b__0(long param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = (int)(param_2 >> 0x20);
  bVar1 = true;
  if (((param_2 & 0x8000000080000000) == 0) && ((int)param_2 != iVar2)) {
    bVar1 = *(int *)(param_1 + 0x10) <= (int)param_2 || *(int *)(param_1 + 0x10) <= iVar2;
  }
  return bVar1;
}
//## UntangleGame+<>c__DisplayClass5_0.<>c__DisplayClass5_0 :: public <>c__DisplayClass5_0() { }
void UntangleGame+<>c__DisplayClass5_0_<>c__DisplayClass5_0(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass5_0.<BoardsOfTier>b__0 :: internal bool <BoardsOfTier>b__0(int b) { }
bool UntangleGame+<>c__DisplayClass5_0_<BoardsOfTier>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f1dd20;
  if ((bRam000000000832376a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam000000000832376a = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = **(long **)(lVar2 + 0xb8);
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= param_2 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar2 = *(long *)(lVar2 + (long)(int)(param_2 - 1U) * 8 + 0x20);
    if (lVar2 != 0) {
      return *(int *)(lVar2 + 0x10) == *(int *)(param_1 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+<>c__DisplayClass72_0.<>c__DisplayClass72_0 :: public <>c__DisplayClass72_0() { }
void UntangleGame+<>c__DisplayClass72_0_<>c__DisplayClass72_0(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass72_1.<>c__DisplayClass72_1 :: public <>c__DisplayClass72_1() { }
void UntangleGame+<>c__DisplayClass72_1_<>c__DisplayClass72_1(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass72_1.<BestMove>b__0 :: internal bool <BestMove>b__0(ValueTuple<Int32, Int32> e) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool UntangleGame+<>c__DisplayClass72_1_<BestMove>b__0(undefined1 param_1 [16],undefined4 param_2,long param_3,ulong param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined *puVar8;
  undefined8 uVar7;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  undefined4 uVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [12];
  undefined1 auStack_e0 [128];
  
  puVar8 = PTR_DAT_07f21668;
  if ((bRam000000000832376b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b710);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f21670);
    func_0x0349d694(PTR_DAT_07f21668);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam000000000832376b = 1;
  }
  lVar10 = func_0x0349d930(*(undefined8 *)puVar8);
  Object+object_Object(lVar10,0);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x18) = param_3;
    func_0x0349d638((long *)(lVar10 + 0x18),param_3);
    *(ulong *)(lVar10 + 0x10) = param_4;
    puVar3 = PTR_DAT_07f21670;
    puVar2 = PTR_DAT_07e6b710;
    puVar1 = PTR_DAT_07e68290;
    puVar8 = PTR_DAT_07e66e28;
    lVar15 = *(long *)(param_3 + 0x18);
    if (lVar15 != 0) {
      if ((*(int *)(lVar15 + 0x10) == (int)param_4) ||
         (*(int *)(lVar15 + 0x10) == (int)(param_4 >> 0x20))) {
        if ((*(long *)(lVar15 + 0x18) != 0) &&
           (lVar15 = *(long *)(*(long *)(lVar15 + 0x18) + 0x28), lVar15 != 0)) {
          plVar11 = (long *)Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(lVar15 + 0x18),0);
          lVar15 = func_0x0349d930(*(undefined8 *)puVar1);
          func_0x0482db24(lVar15,lVar10,*(undefined8 *)puVar3,0);
          lVar10 = *(long *)puVar2;
          if (*(long *)(lVar10 + 0x38) == 0) {
            func_0x0349d694(PTR_DAT_07e63a40);
            func_0x0349d694(PTR_DAT_07e63b20);
            if (*(long *)(lVar10 + 0x38) == 0) {
              func_0x034d6de8(lVar10);
            }
          }
          if (plVar11 == (long *)0x0) {
            puVar8 = PTR_DAT_07e9b228;
          }
          else {
            if (lVar15 != 0) {
              lVar12 = **(long **)(lVar10 + 0x38);
              if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = func_0x034d6d8c(lVar12);
              }
              lVar13 = *plVar11;
              uVar16 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar16 != 0) {
                piVar17 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar17 + -2) == lVar12) {
                    puVar6 = (undefined8 *)(lVar13 + (long)*piVar17 * 0x10 + 0x138);
                    goto code_r0x0441aa54;
                  }
                  uVar16 = uVar16 - 1;
                  piVar17 = piVar17 + 4;
                } while (uVar16 != 0);
              }
              puVar6 = (undefined8 *)func_0x034d70c8(plVar11,lVar12,0);
code_r0x0441aa54:
              plVar11 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
              puVar8 = PTR_DAT_07e63b20;
              lVar12 = 0;
              do {
                if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar13 = *plVar11;
                uVar16 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar16 != 0) {
                  piVar17 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar17 + -2) == *(long *)puVar8) {
                      puVar6 = (undefined8 *)(lVar13 + (long)*piVar17 * 0x10 + 0x138);
                      goto code_r0x0441aac8;
                    }
                    uVar16 = uVar16 - 1;
                    piVar17 = piVar17 + 4;
                  } while (uVar16 != 0);
                }
                puVar6 = (undefined8 *)func_0x034d70c8(plVar11,*(long *)puVar8,0);
code_r0x0441aac8:
                bVar4 = (*(code *)*puVar6)(plVar11,puVar6[1]);
                if ((bVar4 & 1) == 0) break;
                if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar13 = *(long *)(*(long *)(lVar10 + 0x38) + 0x18);
                if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
                  lVar13 = func_0x034d6d8c(lVar13);
                }
                lVar14 = *plVar11;
                uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                if (uVar16 != 0) {
                  piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar17 + -2) == lVar13) {
                      puVar6 = (undefined8 *)(lVar14 + (long)*piVar17 * 0x10 + 0x138);
                      goto code_r0x0441ab4c;
                    }
                    uVar16 = uVar16 - 1;
                    piVar17 = piVar17 + 4;
                  } while (uVar16 != 0);
                }
                puVar6 = (undefined8 *)func_0x034d70c8(plVar11,lVar13,0);
code_r0x0441ab4c:
                uVar5 = (*(code *)*puVar6)(plVar11,puVar6[1]);
                uVar16 = (**(code **)(lVar15 + 0x18))
                                   (*(undefined8 *)(lVar15 + 0x40),uVar5,
                                    *(undefined8 *)(lVar15 + 0x28));
              } while ((uVar16 & 1) != 0);
              bVar4 = bVar4 ^ 1;
              do {
                if (plVar11 != (long *)0x0) {
                  lVar10 = *plVar11;
                  uVar16 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar16 != 0) {
                    piVar17 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar6 = (undefined8 *)(lVar10 + (long)*piVar17 * 0x10 + 0x138);
                        goto code_r0x0441abd8;
                      }
                      uVar16 = uVar16 - 1;
                      piVar17 = piVar17 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x034d70c8(plVar11,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441abd8:
                  (*(code *)*puVar6)(plVar11,puVar6[1]);
                }
                if (lVar12 == 0) {
                  return (bool)(bVar4 & 1);
                }
                auVar23 = func_0x0349d938(lVar12);
                if (auVar23._8_4_ != 1) {
                  func_0x0304459c(auStack_e0 + 0x98);
                  func_0x035bfffc(auVar23._0_8_);
                    /* WARNING: Subroutine does not return */
                  FUN_03044590();
                }
                plVar9 = (long *)func_0x07a3c2e0(auVar23._0_8_);
                lVar12 = *plVar9;
                func_0x07a3c2f0();
                bVar4 = 1;
              } while( true );
            }
            puVar8 = PTR_DAT_07ea2f38;
          }
          uVar7 = func_0x0349d6a8(puVar8);
          uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar7,lVar10);
        }
      }
      else if ((*(long *)(lVar15 + 0x18) != 0) &&
              (lVar15 = *(long *)(*(long *)(lVar15 + 0x18) + 0x28), lVar15 != 0)) {
        uVar21 = *(undefined4 *)(param_3 + 0x10);
        uVar22 = *(undefined4 *)(param_3 + 0x14);
        uVar5 = func_0x04dc63f0(lVar15,param_4 & 0xffffffff,*(undefined8 *)PTR_DAT_07e66e28);
        if ((*(long *)(param_3 + 0x18) != 0) &&
           ((lVar15 = *(long *)(*(long *)(param_3 + 0x18) + 0x18), lVar15 != 0 &&
            (lVar15 = *(long *)(lVar15 + 0x28), lVar15 != 0)))) {
          uVar20 = param_2;
          uVar18 = func_0x04dc63f0(lVar15,*(undefined4 *)(lVar10 + 0x14),*(undefined8 *)puVar8);
          if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
            func_0x0349d814();
          }
          dVar19 = (double)UntangleGame+Try_SegDist(uVar21,uVar22,uVar5,param_2,uVar18,uVar20,0);
          return 28.0 <= dVar19;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+<>c__DisplayClass72_2.<>c__DisplayClass72_2 :: public <>c__DisplayClass72_2() { }
void UntangleGame+<>c__DisplayClass72_2_<>c__DisplayClass72_2(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass72_2.<BestMove>b__1 :: internal bool <BestMove>b__1(int k) { }
bool UntangleGame+<>c__DisplayClass72_2_<BestMove>b__1(undefined1 param_1 [16],undefined4 param_2,long param_3,int param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if ((bRam000000000832376c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam000000000832376c = 1;
  }
  puVar1 = PTR_DAT_07e66e28;
  if ((*(int *)(param_3 + 0x10) == param_4) || (*(int *)(param_3 + 0x14) == param_4)) {
    return true;
  }
  if ((*(long *)(param_3 + 0x18) != 0) &&
     (((lVar2 = *(long *)(*(long *)(param_3 + 0x18) + 0x18), lVar2 != 0 &&
       (lVar2 = *(long *)(lVar2 + 0x18), lVar2 != 0)) &&
      (lVar2 = *(long *)(lVar2 + 0x28), lVar2 != 0)))) {
    uVar3 = func_0x04dc63f0(lVar2,param_4,*(undefined8 *)PTR_DAT_07e66e28);
    if ((((*(long *)(param_3 + 0x18) != 0) &&
         (lVar2 = *(long *)(*(long *)(param_3 + 0x18) + 0x18), lVar2 != 0)) &&
        (lVar2 = *(long *)(lVar2 + 0x18), lVar2 != 0)) &&
       (lVar2 = *(long *)(lVar2 + 0x28), lVar2 != 0)) {
      uVar7 = param_2;
      uVar4 = func_0x04dc63f0(lVar2,*(undefined4 *)(param_3 + 0x10),*(undefined8 *)puVar1);
      if (((*(long *)(param_3 + 0x18) != 0) &&
          (lVar2 = *(long *)(*(long *)(param_3 + 0x18) + 0x18), lVar2 != 0)) &&
         ((lVar2 = *(long *)(lVar2 + 0x18), lVar2 != 0 &&
          (lVar2 = *(long *)(lVar2 + 0x28), lVar2 != 0)))) {
        uVar8 = uVar7;
        uVar5 = func_0x04dc63f0(lVar2,*(undefined4 *)(param_3 + 0x14),*(undefined8 *)puVar1);
        if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar6 = (double)UntangleGame+Try_SegDist(uVar3,param_2,uVar4,uVar7,uVar5,uVar8,0);
        return 28.0 <= dVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+<>c__DisplayClass74_0.<>c__DisplayClass74_0 :: public <>c__DisplayClass74_0() { }
void UntangleGame+<>c__DisplayClass74_0_<>c__DisplayClass74_0(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass74_0.<Bot>b__3 :: internal bool <Bot>b__3(int i) { }
uint UntangleGame+<>c__DisplayClass74_0_<Bot>b__3(void)

{
  uint uVar1;
  
  uVar1 = UntangleGame+<>c__DisplayClass74_0_<Bot>g__Home|0();
  return (uVar1 ^ 0xffffffff) & 1;
}
//## UntangleGame+<>c__DisplayClass74_0.<Bot>b__4 :: internal bool <Bot>b__4(int j) { }
bool UntangleGame+<>c__DisplayClass74_0_<Bot>b__4(long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  uint uVar10;
  undefined4 uVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  if ((bRam000000000832376f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam000000000832376f = 1;
  }
  uVar6 = UntangleGame+<>c__DisplayClass74_0_<Bot>g__PressOK|1(param_1,param_2);
  if ((uVar6 & 1) == 0) {
    return false;
  }
  if (((*(long *)(param_1 + 0x18) == 0) ||
      (lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x20), lVar7 == 0)) ||
     (lVar7 = *(long *)(lVar7 + 0x28), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar7 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar7 = lVar7 + (long)(int)param_2 * 8;
  plVar9 = *(long **)(param_1 + 0x10);
  uVar14 = *(undefined4 *)(lVar7 + 0x20);
  uVar15 = *(undefined4 *)(lVar7 + 0x24);
  if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar13 = uVar15;
  if ((bRam00000000083236a4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7f6d8,param_2,0);
    func_0x0349d694(PTR_DAT_07e7f6e0);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a4 = 1;
  }
  puVar3 = PTR_DAT_07f1dd20;
  puVar2 = PTR_DAT_07e7f6e0;
  puVar1 = PTR_DAT_07e7f6d8;
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar10 = 0;
  do {
    lVar7 = *plVar9;
    uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar6 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_077fcba8;
        }
        uVar6 = uVar6 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar1,0);
LAB_077fcba8:
    iVar4 = (*(code *)*puVar5)(plVar9,puVar5[1]);
    if (iVar4 <= (int)uVar10) {
LAB_077fcc60:
      return iVar4 <= (int)uVar10;
    }
    if (uVar10 != param_2) {
      lVar7 = *plVar9;
      uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar6 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_077fcc14;
          }
          uVar6 = uVar6 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar2,0);
LAB_077fcc14:
      uVar11 = (*(code *)*puVar5)(plVar9,uVar10,puVar5[1]);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar12 = (double)UntangleGame+Try_Dist(uVar11,uVar13,uVar14,uVar15);
      if (dVar12 < 40.0) goto LAB_077fcc60;
    }
    uVar10 = uVar10 + 1;
  } while( true );
}
//## UntangleGame+<>c__DisplayClass74_0.<Bot>g__Home|0 :: internal bool <Bot>g__Home|0(int i) { }
bool UntangleGame+<>c__DisplayClass74_0_<Bot>g__Home|0(undefined1 param_1 [16],float param_2,long param_3,uint param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000832376d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam000000000832376d = 1;
  }
  if (*(long *)(param_3 + 0x10) != 0) {
    fVar2 = (float)func_0x04dc63f0(*(long *)(param_3 + 0x10),param_4,*(undefined8 *)PTR_DAT_07e66e28
                                  );
    if (((*(long *)(param_3 + 0x18) != 0) &&
        (lVar1 = *(long *)(*(long *)(param_3 + 0x18) + 0x20), lVar1 != 0)) &&
       (lVar1 = *(long *)(lVar1 + 0x28), lVar1 != 0)) {
      if (*(uint *)(lVar1 + 0x18) <= param_4) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar1 = lVar1 + (long)(int)param_4 * 8;
      fVar3 = *(float *)(lVar1 + 0x20);
      fVar4 = *(float *)(lVar1 + 0x24);
      if (cRam00000000083075c2 == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083075c2 = '\x01';
      }
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_2 = param_2 - fVar4;
      fVar2 = fVar2 - fVar3;
      return SQRT(fVar2 * fVar2 + param_2 * param_2) < 2.0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+<>c__DisplayClass74_0.<Bot>g__PressOK|1 :: internal bool <Bot>g__PressOK|1(int i) { }
bool UntangleGame+<>c__DisplayClass74_0_<Bot>g__PressOK|1(undefined1 param_1 [16],undefined4 param_2,long param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  double dVar13;
  undefined4 uVar14;
  
  if ((bRam000000000832376e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam000000000832376e = 1;
  }
  puVar1 = PTR_DAT_07f1dd20;
  plVar9 = *(long **)(param_3 + 0x10);
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar12 = func_0x04dc63f0(plVar9,param_4,*(undefined8 *)PTR_DAT_07e66e28);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar14 = param_2;
  if ((bRam00000000083236a4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7f6d8,param_4,0);
    func_0x0349d694(PTR_DAT_07e7f6e0);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a4 = 1;
  }
  puVar3 = PTR_DAT_07f1dd20;
  puVar2 = PTR_DAT_07e7f6e0;
  puVar1 = PTR_DAT_07e7f6d8;
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar10 = 0;
  do {
    lVar6 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_077fcba8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar1,0);
LAB_077fcba8:
    iVar4 = (*(code *)*puVar5)(plVar9,puVar5[1]);
    if (iVar4 <= iVar10) {
LAB_077fcc60:
      return iVar4 <= iVar10;
    }
    if (iVar10 != param_4) {
      lVar6 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_077fcc14;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar2,0);
LAB_077fcc14:
      uVar11 = (*(code *)*puVar5)(plVar9,iVar10,puVar5[1]);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar13 = (double)UntangleGame+Try_Dist(uVar11,uVar14,uVar12,param_2);
      if (dVar13 < 20.0) goto LAB_077fcc60;
    }
    iVar10 = iVar10 + 1;
  } while( true );
}
//## UntangleGame+<>c__DisplayClass74_1.<>c__DisplayClass74_1 :: public <>c__DisplayClass74_1() { }
void UntangleGame+<>c__DisplayClass74_1_<>c__DisplayClass74_1(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass74_1.<Bot>b__5 :: internal bool <Bot>b__5(int k) { }
bool UntangleGame+<>c__DisplayClass74_1_<Bot>b__5(undefined1 param_1 [16],undefined4 param_2,long param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  int iVar11;
  undefined4 uVar12;
  double dVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  if ((bRam0000000008323770 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323770 = 1;
  }
  if (*(int *)(param_3 + 0x10) == param_4) {
    return false;
  }
  if ((*(long *)(param_3 + 0x18) != 0) &&
     (lVar6 = *(long *)(*(long *)(param_3 + 0x18) + 0x10), lVar6 != 0)) {
    uVar12 = func_0x04dc63f0(lVar6,param_4,*(undefined8 *)PTR_DAT_07e66e28);
    if ((*(long *)(param_3 + 0x18) != 0) &&
       (((lVar6 = *(long *)(*(long *)(param_3 + 0x18) + 0x18), lVar6 != 0 &&
         (lVar6 = *(long *)(lVar6 + 0x20), lVar6 != 0)) &&
        (lVar6 = *(long *)(lVar6 + 0x28), lVar6 != 0)))) {
      if (*(uint *)(lVar6 + 0x18) <= *(uint *)(param_3 + 0x10)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar6 = lVar6 + (long)(int)*(uint *)(param_3 + 0x10) * 8;
      uVar16 = *(undefined4 *)(lVar6 + 0x20);
      uVar17 = *(undefined4 *)(lVar6 + 0x24);
      if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar13 = (double)UntangleGame+Try_Dist(uVar12,param_2,uVar16,uVar17,0);
      uVar15 = 0;
      if (40.0 <= dVar13) {
        return false;
      }
      lVar6 = *(long *)(param_3 + 0x18);
      if (lVar6 != 0) {
        if ((bRam000000000832376e & 1) == 0) {
          uVar15 = 0;
          func_0x0349d694(PTR_DAT_07e66e28);
          func_0x0349d694(PTR_DAT_07f1dd20);
          bRam000000000832376e = 1;
        }
        puVar1 = PTR_DAT_07f1dd20;
        plVar10 = *(long **)(lVar6 + 0x10);
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar12 = func_0x04dc63f0(plVar10,param_4,*(undefined8 *)PTR_DAT_07e66e28);
        uVar8 = (ulong)uVar15;
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if ((bRam00000000083236a4 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e7f6d8,param_4,0);
          func_0x0349d694(PTR_DAT_07e7f6e0);
          func_0x0349d694(PTR_DAT_07f1dd20);
          bRam00000000083236a4 = 1;
        }
        puVar3 = PTR_DAT_07f1dd20;
        puVar2 = PTR_DAT_07e7f6e0;
        puVar1 = PTR_DAT_07e7f6d8;
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        iVar11 = 0;
        do {
          lVar6 = *plVar10;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_077fcba8;
              }
              uVar7 = uVar7 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar7 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar1,0);
LAB_077fcba8:
          iVar4 = (*(code *)*puVar5)(plVar10,puVar5[1]);
          uVar14 = (uint)uVar8;
          if (iVar4 <= iVar11) {
LAB_077fcc60:
            return iVar4 <= iVar11;
          }
          if (iVar11 != param_4) {
            lVar6 = *plVar10;
            uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                  puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                  goto LAB_077fcc14;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar2,0);
LAB_077fcc14:
            uVar16 = (*(code *)*puVar5)(plVar10,iVar11,puVar5[1]);
            uVar8 = (ulong)uVar14;
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            dVar13 = (double)UntangleGame+Try_Dist(uVar16,uVar8,uVar12,uVar15);
            if (dVar13 < 20.0) goto LAB_077fcc60;
          }
          iVar11 = iVar11 + 1;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+<>c__DisplayClass10_0.<>c__DisplayClass10_0 :: public <>c__DisplayClass10_0() { }
void UntangleGame+<>c__DisplayClass10_0_<>c__DisplayClass10_0(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass10_0.<.ctor>b__0 :: internal ValueTuple<Int32, Int32> <.ctor>b__0(int k) { }
undefined8 UntangleGame+<>c__DisplayClass10_0_<_ctor>b__0(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uStack_28;
  
  if ((bRam0000000008323768 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323768 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = param_2 * 3;
  if ((*(uint *)(lVar2 + 0x18) <= uVar1) || (*(uint *)(lVar2 + 0x18) <= uVar1 + 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  uStack_28 = 0;
  func_0x05763338(&uStack_28,*(undefined4 *)(lVar2 + 0x20 + (long)(int)uVar1 * 4),
                  *(undefined4 *)(lVar2 + 0x20 + (long)(int)(uVar1 + 1) * 4),
                  *(undefined8 *)PTR_DAT_07e678b8);
  return uStack_28;
}
//## UntangleGame+<>c__DisplayClass10_0.<.ctor>b__1 :: internal int <.ctor>b__1(int k) { }
undefined4 UntangleGame+<>c__DisplayClass10_0_<_ctor>b__1(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = param_2 * 3 + 2;
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar2 + (long)(int)uVar1 * 4 + 0x20);
}
//## UntangleGame+<>c__DisplayClass11_0.<>c__DisplayClass11_0 :: public <>c__DisplayClass11_0() { }
void UntangleGame+<>c__DisplayClass11_0_<>c__DisplayClass11_0(void)

{
  return;
}
//## UntangleGame+<>c__DisplayClass11_0.<Points>b__0 :: internal Vector2 <Points>b__0(int k) { }
undefined4 UntangleGame+<>c__DisplayClass11_0_<Points>b__0(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = param_2 << 1;
  if ((*(uint *)(lVar2 + 0x18) <= uVar1) || (*(uint *)(lVar2 + 0x18) <= (uVar1 | 1))) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar2 + 0x20 + (long)(int)uVar1 * 4);
}
//## UntangleGame+<>c__DisplayClass11_0.Deal :: public Deal(int tier, int index, string pic, string name, Single[] sol, Int32[] cables, Int32[] pins, Single[] start) { }
void UntangleGame+<>c__DisplayClass11_0_Deal(long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_07f21620;
  if ((bRam0000000008323766 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69258);
    func_0x0349d694(PTR_DAT_07f21628);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e71178);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f21630);
    func_0x0349d694(PTR_DAT_07f21638);
    func_0x0349d694(PTR_DAT_07f21640);
    func_0x0349d694(PTR_DAT_07f21620);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323766 = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar7,0);
  if (lVar7 != 0) {
    plVar10 = (long *)(lVar7 + 0x10);
    *plVar10 = param_7;
    func_0x0349d638(plVar10,param_7);
    Object+object_Object(param_1,0);
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 0x14) = param_3;
    *(undefined8 *)(param_1 + 0x18) = param_4;
    func_0x0349d638((undefined8 *)(param_1 + 0x18),param_4);
    *(undefined8 *)(param_1 + 0x20) = param_5;
    func_0x0349d638((undefined8 *)(param_1 + 0x20),param_5);
    uVar8 = UntangleGame+<>c__DisplayClass11_0_Points(param_6);
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    func_0x0349d638();
    uVar8 = UntangleGame+<>c__DisplayClass11_0_Points(param_9);
    *(undefined8 *)(param_1 + 0x30) = uVar8;
    func_0x0349d638();
    puVar4 = PTR_DAT_07f21638;
    puVar3 = PTR_DAT_07f21630;
    puVar2 = PTR_DAT_07f21628;
    puVar1 = PTR_DAT_07e71178;
    if (*plVar10 != 0) {
      uVar8 = Enumerable+WhereSelectListIterator_Range(0,*(int *)(*plVar10 + 0x18) / 3,0);
      uVar9 = func_0x0349d930(*(undefined8 *)puVar3);
      func_0x0482d584(uVar9,lVar7,*(undefined8 *)puVar4,0);
      uVar8 = func_0x04478268(uVar8,uVar9,*(undefined8 *)puVar2);
      uVar8 = func_0x04490374(uVar8,*(undefined8 *)puVar1);
      *(undefined8 *)(param_1 + 0x38) = uVar8;
      func_0x0349d638();
      puVar5 = PTR_DAT_07f21640;
      puVar4 = PTR_DAT_07f1dd20;
      puVar3 = PTR_DAT_07e693d0;
      puVar2 = PTR_DAT_07e69258;
      puVar1 = PTR_DAT_07e691b0;
      if (*(long *)(lVar7 + 0x10) != 0) {
        uVar8 = Enumerable+WhereSelectListIterator_Range(0,*(int *)(*(long *)(lVar7 + 0x10) + 0x18) / 3,0);
        uVar9 = func_0x0349d930(*(undefined8 *)puVar1);
        func_0x0482dea8(uVar9,lVar7,*(undefined8 *)puVar5,0);
        uVar8 = func_0x044785fc(uVar8,uVar9,*(undefined8 *)puVar2);
        uVar8 = func_0x0449083c(uVar8,*(undefined8 *)puVar3);
        *(undefined8 *)(param_1 + 0x40) = uVar8;
        func_0x0349d638();
        *(undefined8 *)(param_1 + 0x48) = param_8;
        func_0x0349d638((undefined8 *)(param_1 + 0x48),param_8);
        uVar8 = *(undefined8 *)(param_1 + 0x30);
        uVar9 = *(undefined8 *)(param_1 + 0x38);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar6 = UntangleGame+Try_CountX(uVar8,uVar9,0);
        *(undefined4 *)(param_1 + 0x50) = uVar6;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+<>c__DisplayClass11_0.Points :: private static Vector2[] Points(Single[] xy) { }
void UntangleGame+<>c__DisplayClass11_0_Points(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_07f21648;
  if ((bRam0000000008323767 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21650);
    func_0x0349d694(PTR_DAT_07e6e390);
    func_0x0349d694(PTR_DAT_07f21658);
    func_0x0349d694(PTR_DAT_07f21660);
    func_0x0349d694(PTR_DAT_07f21648);
    bRam0000000008323767 = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
  Object+object_Object(lVar6,0);
  if (lVar6 != 0) {
    plVar10 = (long *)(lVar6 + 0x10);
    *plVar10 = param_1;
    func_0x0349d638(plVar10,param_1);
    puVar5 = PTR_DAT_07f21660;
    puVar4 = PTR_DAT_07f21658;
    puVar3 = PTR_DAT_07f21650;
    puVar2 = PTR_DAT_07e6e390;
    if (*plVar10 != 0) {
      iVar1 = *(int *)(*plVar10 + 0x18);
      if (iVar1 < 0) {
        iVar1 = iVar1 + 1;
      }
      uVar7 = Enumerable+WhereSelectListIterator_Range(0,iVar1 >> 1,0);
      uVar8 = func_0x0349d930(*(undefined8 *)puVar4);
      func_0x0482e394(uVar8,lVar6,*(undefined8 *)puVar5,0);
      lVar6 = func_0x04479620(uVar7,uVar8,*(undefined8 *)puVar3);
      lVar9 = *(long *)puVar2;
      if (*(long *)(lVar9 + 0x38) == 0) {
        func_0x034d6de8(lVar9);
      }
      if (lVar6 == 0) {
        uVar7 = func_0x0349d6a8(&DAT_080f4a20);
        uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar7,lVar9);
      }
      uStack_40 = 0;
      uStack_38 = 0;
      func_0x05c00718(&uStack_40,lVar6,*(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x10));
      func_0x05c00cec((long)register0x00000008 + -0x30,
                      *(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x18));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.100 :: get { } //Length: 100
undefined4 UntangleGame+Try_100(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f1dd20;
  if ((bRam0000000008323690 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323690 = 1;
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
//## UntangleGame+Try.244 :: get { } //Length: 244
long UntangleGame+Try_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  long lVar13;
  
  puVar2 = PTR_DAT_07e63c38;
  if ((bRam000000000832369d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1ddf0);
    func_0x0349d694(PTR_DAT_07f1ddf8);
    bRam000000000832369d = 1;
  }
  lVar11 = *(long *)puVar2;
  lVar10 = *(long *)(lVar11 + 0x38);
  if (lVar10 == 0) {
    func_0x034d6de8(lVar11);
    lVar10 = *(long *)(lVar11 + 0x38);
  }
  lVar10 = *(long *)(lVar10 + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  puVar1 = PTR_DAT_07f1ddf8;
  puVar3 = PTR_DAT_07f1ddf0;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar6 = *(undefined8 *)puVar1;
  lVar11 = *(long *)puVar3;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar11,lVar10,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar13 = 0;
  if (lVar10 != 0) {
    lVar7 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = PTR_DAT_07f19d40;
      if ((bRam0000000008323b41 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e76a00);
        func_0x0349d694(PTR_DAT_07e7a780);
        func_0x0349d694(PTR_DAT_07e63b58);
        func_0x0349d694(PTR_DAT_07e7a788);
        bRam0000000008323b41 = 1;
      }
      puVar3 = PTR_DAT_07e76a00;
      lVar13 = *(long *)puVar2;
      uStack_44 = 0;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar12 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar12,1,0);
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar8 & 1) == 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar6,0,0,1,0,0,uVar12,1,0);
      }
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar5 = PTR_DAT_07e7a788;
      puVar4 = PTR_DAT_07e7a780;
      puVar1 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar8 & 1) == 0) {
        lVar11 = lVar13;
      }
      if (0 < *(int *)(lVar10 + 0x18)) {
        do {
          uVar6 = Int32+int_ToString(&uStack_44,0);
          uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar6,*(undefined8 *)puVar5,0);
          if (*(uint *)(lVar10 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar9 = *(long **)(lVar10 + (long)(int)uStack_44 * 8 + 0x20);
          lVar13 = 0;
          if (plVar9 != (long *)0x0) {
            lVar13 = (**(code **)(*plVar9 + 0x168))(plVar9,*(undefined8 *)(*plVar9 + 0x170));
          }
          if (lVar11 == 0) goto LAB_0790b22c;
          lVar7 = *(long *)puVar1;
          if (lVar13 != 0) {
            lVar7 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar6,lVar7,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
      }
      uVar6 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar8 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar6,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    uVar8 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar7 + 0xb8))[3],**(undefined8 **)(lVar7 + 0xb8),0);
    if ((uVar8 & 1) != 0) {
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (lVar7 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar7,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      func_0x0349d638();
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (lVar7 != 0) {
      uVar8 = func_0x05f7f744(lVar7,uVar6,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar8 & 1) == 0) {
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        lVar13 = L_Words(uVar6,lVar11,lVar10);
        if (lVar7 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar7,uVar6,lVar13,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar13;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.8 :: get { } //Length: 8
undefined4 UntangleGame+Try_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}
//## UntangleGame+Try.8 :: private set { } //Length: 8
void UntangleGame+Try_8(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}
//## UntangleGame+Try.504 :: get { } //Length: 504
long UntangleGame+Try_504(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  long lVar13;
  
  if ((bRam000000000832369e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f1de00);
    func_0x0349d694(PTR_DAT_07f1de08);
    func_0x0349d694(PTR_DAT_07f1de10);
    func_0x0349d694(PTR_DAT_07f1de18);
    bRam000000000832369e = 1;
  }
  puVar5 = PTR_DAT_07f19d40;
  if ((*(char *)(param_1 + 0x10) == '\0') && (*(int *)(param_1 + 0x58) != 0)) {
    plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    lVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                             (long)register0x00000008 + -0x24);
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((lVar10 != 0) &&
       (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
      uVar6 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar6,0);
    }
    if ((int)plVar9[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar9[4] = lVar10;
    func_0x0349d638(plVar9 + 4,lVar10);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = L_T(*(undefined8 *)PTR_DAT_07f1de00,*(undefined8 *)PTR_DAT_07f1de10,plVar9,0);
    return lVar10;
  }
  lVar11 = *(long *)PTR_DAT_07e63c38;
  lVar10 = *(long *)(lVar11 + 0x38);
  if (lVar10 == 0) {
    func_0x034d6de8(lVar11);
    lVar10 = *(long *)(lVar11 + 0x38);
  }
  lVar10 = *(long *)(lVar10 + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  puVar1 = PTR_DAT_07f1de18;
  puVar2 = PTR_DAT_07f1de08;
  lVar11 = *(long *)puVar5;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814(lVar11);
  }
  uVar6 = *(undefined8 *)puVar1;
  lVar11 = *(long *)puVar2;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar11,lVar10,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar5 = PTR_DAT_07f19d40;
  lVar13 = 0;
  if (lVar10 != 0) {
    lVar7 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar5 = PTR_DAT_07f19d40;
      if ((bRam0000000008323b41 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e76a00);
        func_0x0349d694(PTR_DAT_07e7a780);
        func_0x0349d694(PTR_DAT_07e63b58);
        func_0x0349d694(PTR_DAT_07e7a788);
        bRam0000000008323b41 = 1;
      }
      puVar2 = PTR_DAT_07e76a00;
      lVar13 = *(long *)puVar5;
      uStack_44 = 0;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar5;
      }
      uVar12 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      uVar12 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar12,1,0);
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar8 & 1) == 0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar6,0,0,1,0,0,uVar12,1,0);
      }
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar4 = PTR_DAT_07e7a788;
      puVar3 = PTR_DAT_07e7a780;
      puVar1 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar8 & 1) == 0) {
        lVar11 = lVar13;
      }
      if (0 < *(int *)(lVar10 + 0x18)) {
        do {
          uVar6 = Int32+int_ToString(&uStack_44,0);
          uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar6,*(undefined8 *)puVar4,0);
          if (*(uint *)(lVar10 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar9 = *(long **)(lVar10 + (long)(int)uStack_44 * 8 + 0x20);
          lVar13 = 0;
          if (plVar9 != (long *)0x0) {
            lVar13 = (**(code **)(*plVar9 + 0x168))(plVar9,*(undefined8 *)(*plVar9 + 0x170));
          }
          if (lVar11 == 0) goto LAB_0790b22c;
          lVar7 = *(long *)puVar1;
          if (lVar13 != 0) {
            lVar7 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar6,lVar7,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar5;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar5;
      }
      uVar6 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      uVar8 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar6,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar5;
    }
    uVar8 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar7 + 0xb8))[3],**(undefined8 **)(lVar7 + 0xb8),0);
    if ((uVar8 & 1) != 0) {
      lVar7 = *(long *)puVar5;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar5;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (lVar7 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar7,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar5 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar5 + 0xb8);
      func_0x0349d638();
    }
    lVar7 = *(long *)puVar5;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar5;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (lVar7 != 0) {
      uVar8 = func_0x05f7f744(lVar7,uVar6,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar8 & 1) == 0) {
        lVar13 = *(long *)puVar5;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar5;
        }
        lVar7 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        lVar13 = L_Words(uVar6,lVar11,lVar10);
        if (lVar7 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar7,uVar6,lVar13,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar13;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.60 :: get { } //Length: 60
undefined1 UntangleGame+Try_60(long param_1)

{
  if ((bRam00000000083236ac & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1df18);
    bRam00000000083236ac = 1;
  }
  return *(undefined1 *)(param_1 + 0x88);
}
//## UntangleGame+Try.8 :: get { } //Length: 8
undefined4 UntangleGame+Try_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}
//## UntangleGame+Try.244 :: get { } //Length: 244
long UntangleGame+Try_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  long lVar13;
  
  puVar2 = PTR_DAT_07e63c38;
  if ((bRam000000000832369c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1dde0);
    func_0x0349d694(PTR_DAT_07f1dde8);
    bRam000000000832369c = 1;
  }
  lVar11 = *(long *)puVar2;
  lVar10 = *(long *)(lVar11 + 0x38);
  if (lVar10 == 0) {
    func_0x034d6de8(lVar11);
    lVar10 = *(long *)(lVar11 + 0x38);
  }
  lVar10 = *(long *)(lVar10 + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  puVar1 = PTR_DAT_07f1dde8;
  puVar3 = PTR_DAT_07f1dde0;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar6 = *(undefined8 *)puVar3;
  lVar11 = *(long *)puVar1;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar11,lVar10,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar13 = 0;
  if (lVar10 != 0) {
    lVar7 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = PTR_DAT_07f19d40;
      if ((bRam0000000008323b41 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e76a00);
        func_0x0349d694(PTR_DAT_07e7a780);
        func_0x0349d694(PTR_DAT_07e63b58);
        func_0x0349d694(PTR_DAT_07e7a788);
        bRam0000000008323b41 = 1;
      }
      puVar3 = PTR_DAT_07e76a00;
      lVar13 = *(long *)puVar2;
      uStack_44 = 0;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar12 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar12,1,0);
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar8 & 1) == 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar6,0,0,1,0,0,uVar12,1,0);
      }
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar5 = PTR_DAT_07e7a788;
      puVar4 = PTR_DAT_07e7a780;
      puVar1 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar8 & 1) == 0) {
        lVar11 = lVar13;
      }
      if (0 < *(int *)(lVar10 + 0x18)) {
        do {
          uVar6 = Int32+int_ToString(&uStack_44,0);
          uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar6,*(undefined8 *)puVar5,0);
          if (*(uint *)(lVar10 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar9 = *(long **)(lVar10 + (long)(int)uStack_44 * 8 + 0x20);
          lVar13 = 0;
          if (plVar9 != (long *)0x0) {
            lVar13 = (**(code **)(*plVar9 + 0x168))(plVar9,*(undefined8 *)(*plVar9 + 0x170));
          }
          if (lVar11 == 0) goto LAB_0790b22c;
          lVar7 = *(long *)puVar1;
          if (lVar13 != 0) {
            lVar7 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar6,lVar7,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
      }
      uVar6 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar8 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar6,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    uVar8 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar7 + 0xb8))[3],**(undefined8 **)(lVar7 + 0xb8),0);
    if ((uVar8 & 1) != 0) {
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (lVar7 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar7,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      func_0x0349d638();
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (lVar7 != 0) {
      uVar8 = func_0x05f7f744(lVar7,uVar6,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar8 & 1) == 0) {
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        lVar13 = L_Words(uVar6,lVar11,lVar10);
        if (lVar7 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar7,uVar6,lVar13,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar13;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.64 :: get { } //Length: 64
undefined8 UntangleGame+Try_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a188;
  if ((bRam000000000832369a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a188);
    bRam000000000832369a = 1;
  }
  return *(undefined8 *)puVar1;
}
//## UntangleGame+Try.8 :: get { } //Length: 8
undefined8 UntangleGame+Try_8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x28);
}
//## UntangleGame+Try.84 :: get { } //Length: 84
bool UntangleGame+Try_84(long param_1)

{
  bool bVar1;
  
  if ((bRam00000000083236ad & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1df18);
    bRam00000000083236ad = 1;
  }
  if (*(char *)(param_1 + 0x88) == '\0') {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(param_1 + 0x9c) != '\0';
  }
  return bVar1;
}
//## UntangleGame+Try.8 :: get { } //Length: 8
undefined1 UntangleGame+Try_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x84);
}
//## UntangleGame+Try.8 :: private set { } //Length: 8
void UntangleGame+Try_8(long param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x84) = param_2;
  return;
}
//## UntangleGame+Try.244 :: get { } //Length: 244
long UntangleGame+Try_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  long lVar13;
  
  puVar2 = PTR_DAT_07e63c38;
  if ((bRam000000000832369b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1ddd0);
    func_0x0349d694(PTR_DAT_07f1ddd8);
    bRam000000000832369b = 1;
  }
  lVar11 = *(long *)puVar2;
  lVar10 = *(long *)(lVar11 + 0x38);
  if (lVar10 == 0) {
    func_0x034d6de8(lVar11);
    lVar10 = *(long *)(lVar11 + 0x38);
  }
  lVar10 = *(long *)(lVar10 + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x034d6d8c();
  }
  puVar1 = PTR_DAT_07f1ddd8;
  puVar3 = PTR_DAT_07f1ddd0;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar6 = *(undefined8 *)puVar1;
  lVar11 = *(long *)puVar3;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar11,lVar10,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar2 = PTR_DAT_07f19d40;
  lVar13 = 0;
  if (lVar10 != 0) {
    lVar7 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = PTR_DAT_07f19d40;
      if ((bRam0000000008323b41 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e76a00);
        func_0x0349d694(PTR_DAT_07e7a780);
        func_0x0349d694(PTR_DAT_07e63b58);
        func_0x0349d694(PTR_DAT_07e7a788);
        bRam0000000008323b41 = 1;
      }
      puVar3 = PTR_DAT_07e76a00;
      lVar13 = *(long *)puVar2;
      uStack_44 = 0;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar12 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar12,1,0);
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar8 & 1) == 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar6,0,0,1,0,0,uVar12,1,0);
      }
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar5 = PTR_DAT_07e7a788;
      puVar4 = PTR_DAT_07e7a780;
      puVar1 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar8 & 1) == 0) {
        lVar11 = lVar13;
      }
      if (0 < *(int *)(lVar10 + 0x18)) {
        do {
          uVar6 = Int32+int_ToString(&uStack_44,0);
          uVar6 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar6,*(undefined8 *)puVar5,0);
          if (*(uint *)(lVar10 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar9 = *(long **)(lVar10 + (long)(int)uStack_44 * 8 + 0x20);
          lVar13 = 0;
          if (plVar9 != (long *)0x0) {
            lVar13 = (**(code **)(*plVar9 + 0x168))(plVar9,*(undefined8 *)(*plVar9 + 0x170));
          }
          if (lVar11 == 0) goto LAB_0790b22c;
          lVar7 = *(long *)puVar1;
          if (lVar13 != 0) {
            lVar7 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar6,lVar7,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
      }
      uVar6 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar8 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar6,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    uVar8 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar7 + 0xb8))[3],**(undefined8 **)(lVar7 + 0xb8),0);
    if ((uVar8 & 1) != 0) {
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (lVar7 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar7,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      func_0x0349d638();
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (lVar7 != 0) {
      uVar8 = func_0x05f7f744(lVar7,uVar6,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar8 & 1) == 0) {
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        lVar13 = L_Words(uVar6,lVar11,lVar10);
        if (lVar7 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar7,uVar6,lVar13,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar13;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.UntangleGame :: public UntangleGame() { }
undefined1  [16] UntangleGame+Try_UntangleGame(ulong param_1)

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
  undefined8 *puVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  puVar6 = PTR_DAT_07e6fea8;
  puVar5 = PTR_DAT_07e685c0;
  puVar4 = PTR_DAT_07e685b8;
  puVar3 = PTR_DAT_07e66e70;
  puVar2 = PTR_DAT_07e66e08;
  puVar1 = PTR_DAT_07e65210;
  if ((bRam00000000083236bc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66e08);
    func_0x0349d694(PTR_DAT_07e66e70);
    func_0x0349d694(PTR_DAT_07e6fea8);
    bRam00000000083236bc = 1;
  }
  uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04dc5e58(uVar7,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x28),uVar7);
  uVar7 = func_0x0349d784(*(undefined8 *)puVar6,0);
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  func_0x0349d638();
  uVar7 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0x38) = uVar7;
  func_0x0349d638();
  uVar7 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048b67b8(uVar7,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x40) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x40),uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x048b67b8(uVar7,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x48) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x48),uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04dc5e58(uVar7,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x50) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x50),uVar7);
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xbf800000;
  puVar1 = PTR_DAT_07f27c80;
  if ((bRam0000000008323b44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7bb38,0);
    func_0x0349d694(PTR_DAT_07f27c88);
    func_0x0349d694(PTR_DAT_07f27c80);
    bRam0000000008323b44 = 1;
  }
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar1;
  }
  puVar10 = *(undefined8 **)(lVar8 + 0xb8);
  lVar11 = puVar10[1];
  if (lVar11 == 0) {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      puVar10 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar7 = *puVar10;
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar11,uVar7,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar9 = lVar11;
    func_0x0349d638(plVar9,lVar11);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(param_1 + 0x18) = lVar11;
  func_0x0349d638((long *)(param_1 + 0x18),lVar11);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = param_1;
  return auVar12;
}
//## UntangleGame+Try.<Bot>g__Find|74_2 :: internal static int <Bot>g__Find|74_2(List<Int32> l, Func<Int32, Boolean> f) { }
undefined4 UntangleGame+Try_<Bot>g__Find|74_2(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  if ((bRam00000000083236bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e65138);
    bRam00000000083236bf = 1;
  }
  puVar2 = PTR_DAT_07e65128;
  puVar1 = PTR_DAT_07e65120;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04cbfa90(&uStack_48,param_1,*(undefined8 *)PTR_DAT_07e65138);
  do {
    uVar3 = func_0x06120ef4(&uStack_48,*(undefined8 *)puVar2);
    if ((uVar3 & 1) == 0) {
      uVar4 = 0xffffffff;
      break;
    }
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar4 = (undefined4)uStack_38;
    uVar3 = (**(code **)(param_2 + 0x18))
                      (*(undefined8 *)(param_2 + 0x40),uStack_38 & 0xffffffff,
                       *(undefined8 *)(param_2 + 0x28));
  } while ((uVar3 & 1) == 0);
  func_0x06120ef0(&uStack_48,*(undefined8 *)puVar1);
  return uVar4;
}
//## UntangleGame+Try.<DrawCard>g__Corner|108_0 :: internal static void <DrawCard>g__Corner|108_0(float cx, float cy, float ax, float ay, float a0, ref <>c__DisplayClass108_0 unnamed_param_5) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_<DrawCard>g__Corner|108_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,long *param_6)

{
  undefined1 auStack_38 [8];
  
  if (*param_6 != 0) {
    VCanvas+Sub_BeginPath(*param_6,0);
    if (*param_6 != 0) {
      VCanvas+Sub_MoveTo(param_1,param_2,*param_6,0);
      if (*param_6 != 0) {
        VCanvas+Sub_Arc(param_3,param_4,0x41600000,param_5,param_5 + _UNK_0159d0ac,*param_6,1,0);
        if (*param_6 != 0) {
          VCanvas+Sub_ClosePath(*param_6,0);
          if (*param_6 != 0) {
            VCanvas+Sub_FillPath(*param_6,auStack_38 + 8);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.<DrawHand>g__Part|110_0 :: internal static void <DrawHand>g__Part|110_0(float x, float y, float w, float h, float r, ref <>c__DisplayClass110_0 unnamed_param_5) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_<DrawHand>g__Part|110_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,long *param_6)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam00000000083236c4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam00000000083236c4 = 1;
  }
  lVar2 = *param_6;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_RR(param_1,param_2,param_3,param_4,param_5,lVar2,1,0);
  lVar2 = *param_6;
  Paint_op_Implicit(&uStack_70,param_6[1],0);
  if (lVar2 != 0) {
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    uStack_78 = uStack_58;
    uStack_80 = uStack_60;
    VCanvas+Sub_32(lVar2,&uStack_90,0);
    if (*param_6 != 0) {
      VCanvas+Sub_Fill(*param_6,0);
      lVar2 = *param_6;
      Paint_op_Implicit(&uStack_b0,(int)param_6[2],*(undefined4 *)((long)param_6 + 0x14),(int)param_6[3],
                   *(undefined4 *)((long)param_6 + 0x1c),0);
      if (lVar2 != 0) {
        uStack_c8 = uStack_a8;
        uStack_d0 = uStack_b0;
        uStack_b8 = uStack_98;
        uStack_c0 = uStack_a0;
        VCanvas+Sub_32(lVar2,&uStack_d0,0);
        if (*param_6 != 0) {
          VCanvas+Sub_8(_UNK_0159ce0c,*param_6,0);
          if (*param_6 != 0) {
            VCanvas+Sub_Stroke(*param_6,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.<Free>b__68_0 :: private bool <Free>b__68_0(int i) { }
uint UntangleGame+Try_<Free>b__68_0(long param_1,undefined4 param_2)

{
  uint uVar1;
  
  if ((bRam00000000083236be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam00000000083236be = 1;
  }
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x048b6ec4(*(long *)(param_1 + 0x40),param_2,*(undefined8 *)PTR_DAT_07e68518);
  return (uVar1 ^ 0xffffffff) & 1;
}
//## UntangleGame+Try.<SpotBox>b__91_0 :: private float <SpotBox>b__91_0(int i) { }
undefined4 UntangleGame+Try_<SpotBox>b__91_0(long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam00000000083236c0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam00000000083236c0 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,param_2,*(undefined8 *)PTR_DAT_07e66e28);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar1 + (long)(int)param_2 * 8 + 0x20);
}
//## UntangleGame+Try.<SpotBox>b__91_1 :: private float <SpotBox>b__91_1(int i) { }
undefined4 UntangleGame+Try_<SpotBox>b__91_1(undefined1 param_1 [16],undefined4 param_2,long param_3,undefined4 param_4)

{
  if ((bRam00000000083236c1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam00000000083236c1 = 1;
  }
  if (*(long *)(param_3 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04dc63f0(*(long *)(param_3 + 0x28),param_4,*(undefined8 *)PTR_DAT_07e66e28);
  return param_2;
}
//## UntangleGame+Try.<SpotBox>b__91_2 :: private float <SpotBox>b__91_2(int i) { }
undefined4 UntangleGame+Try_<SpotBox>b__91_2(long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam00000000083236c2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam00000000083236c2 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,param_2,*(undefined8 *)PTR_DAT_07e66e28);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar1 + (long)(int)param_2 * 8 + 0x20);
}
//## UntangleGame+Try.<SpotBox>b__91_3 :: private float <SpotBox>b__91_3(int i) { }
undefined4 UntangleGame+Try_<SpotBox>b__91_3(undefined1 param_1 [16],undefined4 param_2,long param_3,undefined4 param_4)

{
  if ((bRam00000000083236c3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam00000000083236c3 = 1;
  }
  if (*(long *)(param_3 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04dc63f0(*(long *)(param_3 + 0x28),param_4,*(undefined8 *)PTR_DAT_07e66e28);
  return param_2;
}
//## UntangleGame+Try.BestMove :: private Nullable<Try> BestMove() { }
void UntangleGame+Try_BestMove(undefined8 *param_1,undefined1 param_2 [16],double param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  double dVar18;
  double dVar19;
  undefined4 uVar20;
  undefined8 uStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  double dStack_98;
  
  puVar2 = PTR_DAT_07e691a0;
  if ((bRam00000000083236a8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e72328);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e7f7b8);
    func_0x0349d694(PTR_DAT_07f1de38);
    func_0x0349d694(PTR_DAT_07f1de28);
    func_0x0349d694(PTR_DAT_07f1de30);
    func_0x0349d694(PTR_DAT_07f1de40);
    func_0x0349d694(PTR_DAT_07f1de48);
    func_0x0349d694(PTR_DAT_07f1de50);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a8 = 1;
  }
  iVar1 = *(int *)(param_4 + 0x58);
  uStack_f0 = 0;
  uStack_e8 = 0;
  dStack_e0 = 0.0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  dStack_c0 = 0.0;
  uVar5 = UntangleGame+Try_Free(param_4);
  lVar6 = func_0x04494adc(uVar5,*(undefined8 *)puVar2);
  puVar2 = PTR_DAT_07f1dd20;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04cbfa90(&uStack_120,lVar6,*(undefined8 *)PTR_DAT_07e65138);
  puStack_f8 = &uStack_f0;
  uStack_100 = 0;
  uStack_e8 = uStack_118;
  uStack_f0 = uStack_120;
  dStack_e0 = dStack_110;
  do {
    dVar19 = param_3;
    uVar7 = func_0x06120ef4(&uStack_f0,*(undefined8 *)PTR_DAT_07e65128);
    if ((uVar7 & 1) == 0) {
      func_0x06120ef0(&uStack_f0,*(undefined8 *)PTR_DAT_07e65120);
      param_1[1] = uStack_c8;
      *param_1 = uStack_d0;
      param_1[3] = uStack_b8;
      param_1[2] = dStack_c0;
      return;
    }
    lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1de40);
    UntangleGame+<>c__DisplayClass72_0_<>c__DisplayClass72_0(lVar6,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    *(long *)(lVar6 + 0x18) = param_4;
    func_0x0349d638((long *)(lVar6 + 0x18),param_4);
    *(undefined4 *)(lVar6 + 0x10) = dStack_e0._0_4_;
    if (*(long *)(param_4 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar16 = func_0x04dc63f0(*(long *)(param_4 + 0x28),(ulong)dStack_e0 & 0xffffffff,
                             *(undefined8 *)PTR_DAT_07e66e28);
    iVar12 = -1;
    param_3 = dVar19;
    while( true ) {
      lVar8 = *(long *)puVar2;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar2;
      }
      uVar4 = SUB84(param_3,0);
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x50);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(int *)(lVar8 + 0x18) <= iVar12) break;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1de50);
      UntangleGame+<>c__DisplayClass72_1_<>c__DisplayClass72_1(lVar8,0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      plVar13 = (long *)(lVar8 + 0x18);
      *plVar13 = lVar6;
      func_0x0349d638(plVar13,lVar6);
      if (iVar12 < 0) {
        if (*(long *)(param_4 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *plVar13;
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar11 = *(long *)(*(long *)(param_4 + 0x20) + 0x28);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar11 + 0x18) <= *(uint *)(lVar9 + 0x10)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar11 = lVar11 + (long)(int)*(uint *)(lVar9 + 0x10) * 8;
        uVar17 = *(undefined4 *)(lVar11 + 0x20);
        uVar4 = *(uint *)(lVar11 + 0x24);
        *(undefined4 *)(lVar8 + 0x10) = uVar17;
        *(uint *)(lVar8 + 0x14) = uVar4;
      }
      else {
        lVar9 = *(long *)puVar2;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar2;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x50);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar17 = func_0x04dc63f0(lVar9,iVar12,*(undefined8 *)PTR_DAT_07e66e28);
        *(uint *)(lVar8 + 0x14) = uVar4;
        lVar9 = *(long *)(lVar8 + 0x18);
        *(undefined4 *)(lVar8 + 0x10) = uVar17;
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
      }
      param_3 = (double)(ulong)uVar4;
      puVar14 = (undefined8 *)(lVar8 + 0x10);
      uVar5 = *(undefined8 *)(param_4 + 0x28);
      uVar20 = *(undefined4 *)(lVar9 + 0x10);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = UntangleGame+Try_ClearOf(uVar17,param_3,0x4047000000000000,uVar5,uVar20);
      if ((uVar7 & 1) != 0) {
        uVar17 = *(undefined4 *)puVar14;
        uVar20 = *(undefined4 *)(lVar8 + 0x14);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        param_3 = (double)((ulong)dVar19 & 0xffffffff);
        dVar18 = (double)UntangleGame+Try_Dist(uVar16,param_3,uVar17,uVar20);
        if (50.0 <= dVar18) {
          if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(long *)(param_4 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x04dc6444(*(undefined4 *)puVar14,*(undefined4 *)(lVar8 + 0x14),
                          *(long *)(param_4 + 0x28),*(undefined4 *)(*plVar13 + 0x10),
                          *(undefined8 *)PTR_DAT_07e7f7b8);
          uVar5 = *(undefined8 *)(param_4 + 0x28);
          uVar15 = *(undefined8 *)(param_4 + 0x30);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          iVar3 = UntangleGame+Try_CountX(uVar5,uVar15);
          if (iVar3 < iVar1) {
            uVar15 = *(undefined8 *)(param_4 + 0x30);
            uVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
            func_0x0481a244(uVar5,lVar8,*(undefined8 *)PTR_DAT_07f1de48,0);
            uVar4 = Enumerable+WhereSelectListIterator_All(uVar15,uVar5,*(undefined8 *)PTR_DAT_07e72328);
            uVar4 = uVar4 & 1;
          }
          else {
            uVar4 = 0;
          }
          if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(long *)(param_4 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          param_3 = (double)((ulong)dVar19 & 0xffffffff);
          func_0x04dc6444(uVar16,*(long *)(param_4 + 0x28),*(undefined4 *)(*plVar13 + 0x10),
                          *(undefined8 *)PTR_DAT_07e7f7b8);
          if (uVar4 != 0) {
            iVar10 = 0;
            if (-1 < iVar12) {
              iVar10 = 300;
            }
            param_3 = dVar18 * 0.5;
            dVar18 = param_3 + (double)(iVar10 + iVar3 * 1000);
            if (((char)uStack_d0 == '\0') ||
               (func_0x050aac88(&uStack_120,&uStack_d0,*(undefined8 *)PTR_DAT_07f1de30),
               dVar18 < dStack_110)) {
              if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              uStack_a8 = *(undefined4 *)(*plVar13 + 0x10);
              uStack_a0 = *puVar14;
              uStack_118 = 0;
              uStack_120 = 0;
              uStack_108 = 0;
              dStack_110 = 0.0;
              iStack_a4 = iVar3;
              dStack_98 = dVar18;
              func_0x050aac64(&uStack_120,&uStack_a8,*(undefined8 *)PTR_DAT_07f1de38);
              uStack_c8 = uStack_118;
              uStack_d0 = uStack_120;
              uStack_b8 = uStack_108;
              dStack_c0 = dStack_110;
              param_3 = dStack_110;
            }
          }
        }
      }
      iVar12 = iVar12 + 1;
    }
  } while( true );
}
//## UntangleGame+Try.BoardData :: public static Deal BoardData(int b) { }
undefined8 UntangleGame+Try_BoardData(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07f1dd20;
  if ((bRam0000000008323691 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323691 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = **(long **)(lVar4 + 0xb8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar4 + 0x18);
  uVar2 = param_1;
  if ((int)uVar1 <= (int)param_1) {
    uVar2 = uVar1;
  }
  uVar2 = uVar2 - 1;
  if ((int)param_1 < 1) {
    uVar2 = 0;
  }
  if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined8 *)(lVar4 + (long)(int)uVar2 * 8 + 0x20);
}
//## UntangleGame+Try.BoardFor :: public static int BoardFor(int job, int variant = 0) { }
int UntangleGame+Try_BoardFor(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  
  puVar3 = PTR_DAT_07e64458;
  if ((bRam0000000008323695 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323695 = 1;
  }
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_07f1dd20;
  iVar8 = *(int *)(*(long *)(lVar6 + 0xb8) + 0xc);
  if (iVar8 < 1) {
    if (param_1 != 3) {
      if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar3 = PTR_DAT_07e64458;
      if ((bRam0000000008323696 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64458);
        func_0x0349d694(PTR_DAT_07f1a0a8);
        func_0x0349d694(PTR_DAT_07f1dd20);
        bRam0000000008323696 = 1;
      }
      lVar6 = *(long *)puVar3;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar3;
      }
      puVar3 = PTR_DAT_07f1dd20;
      if (*(int *)(*(long *)(lVar6 + 0xb8) + 0x10) == 4) {
        uVar5 = 4;
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar7 = Tiers_PuzzleJob(param_1,param_2,0);
        uVar5 = Tiers_TierOf(uVar7,0);
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar3 = PTR_DAT_07f1dd20;
      if (param_1 < 2) {
        param_1 = 1;
      }
      iVar8 = param_1 + (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + -1;
      if ((bRam0000000008323694 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f1dd20);
        bRam0000000008323694 = 1;
      }
      if (3 < (int)uVar5) {
        uVar5 = 4;
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar6 = UntangleGame+Try_BoardsOfTier((uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) + 1);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar5 = *(uint *)(lVar6 + 0x18);
      iVar1 = 0;
      if (uVar5 != 0) {
        iVar1 = iVar8 / (int)uVar5;
      }
      iVar8 = (iVar8 - iVar1 * uVar5) + uVar5;
      iVar1 = 0;
      if (uVar5 != 0) {
        iVar1 = iVar8 / (int)uVar5;
      }
      uVar2 = iVar8 - iVar1 * uVar5;
      if (uVar5 <= uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      return *(int *)(lVar6 + (long)(int)uVar2 * 4 + 0x20);
    }
    iVar8 = 1;
  }
  else {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      iVar8 = *(int *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xc);
    }
    lVar6 = *(long *)puVar4;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar4;
    }
    if (**(long **)(lVar6 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar1 = *(int *)(**(long **)(lVar6 + 0xb8) + 0x18);
    if (iVar1 <= iVar8) {
      iVar8 = iVar1;
    }
  }
  return iVar8;
}
//## UntangleGame+Try.BoardOfTier :: public static int BoardOfTier(int tier, int pick) { }
undefined4 UntangleGame+Try_BoardOfTier(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  long lVar6;
  
  puVar5 = PTR_DAT_07f1dd20;
  if ((bRam0000000008323694 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323694 = 1;
  }
  if (3 < (int)param_1) {
    param_1 = 4;
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = UntangleGame+Try_BoardsOfTier((param_1 & ((int)param_1 >> 0x1f ^ 0xffffffffU)) + 1);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar6 + 0x18);
  iVar3 = 0;
  if (uVar1 != 0) {
    iVar3 = param_2 / (int)uVar1;
  }
  iVar3 = (param_2 - iVar3 * uVar1) + uVar1;
  iVar4 = 0;
  if (uVar1 != 0) {
    iVar4 = iVar3 / (int)uVar1;
  }
  uVar2 = iVar3 - iVar4 * uVar1;
  if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar6 + (long)(int)uVar2 * 4 + 0x20);
}
//## UntangleGame+Try.BoardsOfTier :: public static Int32[] BoardsOfTier(int t) { }
void UntangleGame+Try_BoardsOfTier(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07f1dd28;
  if ((bRam0000000008323692 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f1dd30);
    func_0x0349d694(PTR_DAT_07f1dd28);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323692 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  UntangleGame+<>c__DisplayClass5_0_<>c__DisplayClass5_0(lVar5,0);
  puVar1 = PTR_DAT_07f1dd20;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f1dd30;
    puVar3 = PTR_DAT_07e693d0;
    puVar2 = PTR_DAT_07e691a8;
    puVar1 = PTR_DAT_07e68290;
    if (**(long **)(lVar6 + 0xb8) != 0) {
      uVar7 = Enumerable+WhereSelectListIterator_Range(1,*(undefined4 *)(**(long **)(lVar6 + 0xb8) + 0x18),0);
      uVar8 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x0482db24(uVar8,lVar5,*(undefined8 *)puVar4,0);
      lVar5 = func_0x04499790(uVar7,uVar8,*(undefined8 *)puVar2);
      lVar6 = *(long *)puVar3;
      if (*(long *)(lVar6 + 0x38) == 0) {
        func_0x034d6de8(lVar6);
      }
      if (lVar5 == 0) {
        uVar7 = func_0x0349d6a8(&DAT_080f4a20);
        uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar7,lVar6);
      }
      uStack_40 = 0;
      uStack_38 = 0;
      func_0x05bfae50(&uStack_40,lVar5,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x10));
      func_0x05bfb420((long)register0x00000008 + -0x30,
                      *(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x18));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.Bot :: public List<ValueTuple`2<Pt, Pt>> Bot() { }
long UntangleGame+Try_Bot(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  bool bVar16;
  undefined8 uVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  long lVar21;
  long *plVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  
  puVar1 = PTR_DAT_07f1ded0;
  if ((bRam00000000083236aa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f1ded8);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07f1dee0);
    func_0x0349d694(PTR_DAT_07e6c9b8);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e7f7b8);
    func_0x0349d694(PTR_DAT_07f1dee8);
    func_0x0349d694(PTR_DAT_07e66e70);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f1def0);
    func_0x0349d694(PTR_DAT_07f1def8);
    func_0x0349d694(PTR_DAT_07f1df00);
    func_0x0349d694(PTR_DAT_07f1ded0);
    func_0x0349d694(PTR_DAT_07f1df08);
    func_0x0349d694(PTR_DAT_07f1df10);
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f1dea8);
    bRam00000000083236aa = 1;
  }
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  lVar10 = func_0x0349d930(*(undefined8 *)puVar1);
  UntangleGame+<>c__DisplayClass74_0_<>c__DisplayClass74_0(lVar10,0);
  puVar8 = PTR_DAT_07f1dee8;
  puVar7 = PTR_DAT_07f1dee0;
  puVar6 = PTR_DAT_07f1dd20;
  puVar5 = PTR_DAT_07e6c9b8;
  puVar4 = PTR_DAT_07e66e70;
  puVar3 = PTR_DAT_07e66e28;
  puVar2 = PTR_DAT_07e65128;
  puVar1 = PTR_DAT_07e64368;
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x18) = param_1;
    func_0x0349d638((long *)(lVar10 + 0x18),param_1);
    uVar17 = *(undefined8 *)(param_1 + 0x28);
    lVar11 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x04dc5f94(lVar11,uVar17,*(undefined8 *)puVar5);
    plVar12 = (long *)(lVar10 + 0x10);
    *plVar12 = lVar11;
    func_0x0349d638(plVar12,lVar11);
    lVar11 = func_0x0349d930(*(undefined8 *)puVar8);
    func_0x04b74654(lVar11,*(undefined8 *)puVar7);
    iVar20 = 0;
    while( true ) {
      uVar17 = UntangleGame+Try_Free(param_1);
      lVar21 = *(long *)(lVar10 + 0x20);
      if (lVar21 == 0) {
        lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
        func_0x0482db24(lVar21,lVar10,*(undefined8 *)PTR_DAT_07f1def0,0);
        *(long *)(lVar10 + 0x20) = lVar21;
        func_0x0349d638(lVar10 + 0x20,lVar21);
      }
      uVar17 = func_0x04499790(uVar17,lVar21,*(undefined8 *)PTR_DAT_07e691a8);
      lVar21 = func_0x04494adc(uVar17,*(undefined8 *)PTR_DAT_07e691a0);
      if (lVar21 == 0) break;
      if (*(int *)(lVar21 + 0x18) == 0) {
        return lVar11;
      }
      lVar18 = *(long *)(lVar10 + 0x28);
      if (lVar18 == 0) {
        lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
        func_0x0482db24(lVar18,lVar10,*(undefined8 *)PTR_DAT_07f1def8,0);
        *(long *)(lVar10 + 0x28) = lVar18;
        func_0x0349d638(lVar10 + 0x28,lVar18);
      }
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = UntangleGame+Try_<Bot>g__Find|74_2(lVar21,lVar18);
      if ((int)uVar9 < 0) {
        lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1df10);
        UntangleGame+<>c__DisplayClass74_1_<>c__DisplayClass74_1(lVar18,0);
        if (lVar18 == 0) break;
        plVar22 = (long *)(lVar18 + 0x18);
        *plVar22 = lVar10;
        func_0x0349d638(plVar22);
        uVar25 = func_0x04cbebcc(lVar21,0,*(undefined8 *)PTR_DAT_07e65148);
        puVar4 = PTR_DAT_07e68290;
        *(undefined4 *)(lVar18 + 0x10) = uVar25;
        uVar17 = func_0x0349d930(*(undefined8 *)puVar4);
        func_0x0482db24(uVar17,lVar18,*(undefined8 *)PTR_DAT_07f1df08,0);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar13 = UntangleGame+Try_<Bot>g__Find|74_2(lVar21,uVar17);
        if ((int)uVar13 < 0) {
          lVar18 = *plVar22;
          uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
          func_0x0482db24(uVar17,lVar18,*(undefined8 *)PTR_DAT_07f1df00,0);
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar13 = UntangleGame+Try_<Bot>g__Find|74_2(lVar21,uVar17);
          if ((int)uVar13 < 0) {
            return lVar11;
          }
        }
        uVar19 = uVar13 & 0xffffffff;
        lVar18 = *(long *)puVar6;
        if (*(int *)(lVar18 + 0xe4) == 0) {
          func_0x0349d814();
          lVar18 = *(long *)puVar6;
        }
        dVar31 = 0.0;
        fVar26 = 0.0;
        fVar27 = 0.0;
        bVar16 = false;
        fVar28 = *(float *)(*(long *)(lVar18 + 0xb8) + 0xc) + 40.0;
        while( true ) {
          if (*(int *)(lVar18 + 0xe4) == 0) {
            func_0x0349d814();
            lVar18 = *(long *)puVar6;
          }
          lVar15 = *(long *)(lVar18 + 0xb8);
          if (*(float *)(lVar15 + 0xc) + *(float *)(lVar15 + 0x14) + -40.0 < fVar28) break;
          if (*(int *)(lVar18 + 0xe4) == 0) {
            func_0x0349d814();
            lVar18 = *(long *)puVar6;
            lVar15 = *(long *)(lVar18 + 0xb8);
          }
          fVar29 = *(float *)(lVar15 + 8) + 40.0;
          while( true ) {
            if (*(int *)(lVar18 + 0xe4) == 0) {
              func_0x0349d814();
              lVar18 = *(long *)puVar6;
            }
            uVar17 = 0xc2200000;
            if (*(float *)(*(long *)(lVar18 + 0xb8) + 8) +
                *(float *)(*(long *)(lVar18 + 0xb8) + 0x10) + -40.0 < fVar29) break;
            lVar18 = *plVar22;
            if (lVar18 == 0) goto LAB_077fd7b0;
            iVar23 = 0;
            dVar30 = INFINITY;
            while( true ) {
              uVar25 = (undefined4)uVar17;
              lVar15 = *(long *)(lVar18 + 0x10);
              if (lVar15 == 0) goto LAB_077fd7b0;
              if (*(int *)(lVar15 + 0x18) <= iVar23) break;
              if ((int)uVar13 != iVar23) {
                uVar24 = func_0x04dc63f0(lVar15,iVar23,*(undefined8 *)puVar3);
                if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar17 = UntangleGame+Try_Dist(uVar24,uVar25,fVar29,fVar28);
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                dVar30 = (double)Math_Min(dVar30,0);
                lVar18 = *plVar22;
              }
              iVar23 = iVar23 + 1;
              if (lVar18 == 0) goto LAB_077fd7b0;
            }
            func_0x04cbfa90(&uStack_d8,lVar21,*(undefined8 *)PTR_DAT_07e65138);
            uStack_b0 = uStack_c8;
            puStack_b8 = uStack_d0;
            uStack_c0 = uStack_d8;
            uStack_d8 = 0;
            uStack_d0 = &uStack_c0;
            while (uVar14 = func_0x06120ef4(&uStack_c0,*(undefined8 *)puVar2), (uVar14 & 1) != 0) {
              if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar18 = *(long *)(*(long *)(param_1 + 0x20) + 0x28);
              if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar18 + 0x18) <= (uint)uStack_b0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar18 = lVar18 + (long)(int)(uint)uStack_b0 * 8;
              uVar25 = *(undefined4 *)(lVar18 + 0x20);
              uVar24 = *(undefined4 *)(lVar18 + 0x24);
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar17 = UntangleGame+Try_Dist(uVar25,uVar24,fVar29,fVar28);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814();
              }
              dVar30 = (double)Math_Min(dVar30,uVar17,0);
            }
            func_0x06120ef0(&uStack_c0,*(undefined8 *)PTR_DAT_07e65120);
            if (dVar31 < dVar30) {
              bVar16 = true;
              dVar31 = dVar30;
              fVar27 = fVar29;
              fVar26 = fVar28;
            }
            lVar18 = *(long *)puVar6;
            fVar29 = fVar29 + 20.0;
          }
          fVar28 = fVar28 + 20.0;
        }
        if (!bVar16) {
          return lVar11;
        }
      }
      else {
        if ((*(long *)(param_1 + 0x20) == 0) ||
           (lVar21 = *(long *)(*(long *)(param_1 + 0x20) + 0x28), lVar21 == 0)) break;
        uVar19 = (ulong)uVar9;
        if (*(uint *)(lVar21 + 0x18) <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar21 = lVar21 + uVar19 * 8;
        fVar27 = *(float *)(lVar21 + 0x20);
        fVar26 = *(float *)(lVar21 + 0x24);
      }
      if (*plVar12 == 0) break;
      uVar25 = func_0x04dc63f0(*plVar12,uVar19,*(undefined8 *)puVar3);
      if (*plVar12 == 0) break;
      func_0x04dc63f0(*plVar12,uVar19,*(undefined8 *)puVar3);
      uStack_e0 = 0;
      Pt_Pt(uVar25,&uStack_e0,0);
      uStack_e8 = 0;
      Pt_Pt(fVar27,fVar26 + 22.0,&uStack_e8,0);
      uStack_d8 = 0;
      uStack_d0 = (undefined8 *)0x0;
      func_0x057a46c4(uStack_e0 & 0xffffffff,uStack_e0._4_4_,(undefined4)uStack_e8,uStack_e8._4_4_,
                      &uStack_d8,*(undefined8 *)PTR_DAT_07f1dea8);
      puVar4 = PTR_DAT_07f1ded8;
      if (lVar11 == 0) break;
      lVar21 = *(long *)(lVar11 + 0x10);
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar21 == 0) break;
      uVar9 = *(uint *)(lVar11 + 0x18);
      if (uVar9 < *(uint *)(lVar21 + 0x18)) {
        lVar21 = lVar21 + (long)(int)uVar9 * 0x10;
        *(uint *)(lVar11 + 0x18) = uVar9 + 1;
        *(undefined4 *)(lVar21 + 0x20) = (undefined4)uStack_d8;
        *(undefined4 *)(lVar21 + 0x24) = uStack_d8._4_4_;
        *(undefined4 *)(lVar21 + 0x28) = (undefined4)uStack_d0;
        *(undefined4 *)(lVar21 + 0x2c) = uStack_d0._4_4_;
      }
      else {
        func_0x04b74f10(lVar11,*(undefined8 *)
                                (*(long *)(*(long *)(*(long *)puVar4 + 0x20) + 0xc0) + 0x70));
      }
      if (*plVar12 == 0) break;
      func_0x04dc6444(fVar27,fVar26,*plVar12,uVar19,*(undefined8 *)PTR_DAT_07e7f7b8);
      iVar20 = iVar20 + 1;
      if (iVar20 == 0x50) {
        return lVar11;
      }
    }
  }
LAB_077fd7b0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.ByTier :: private static int ByTier(int job, int variant) { }
undefined4 UntangleGame+Try_ByTier(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar4 = PTR_DAT_07e64458;
  if ((bRam0000000008323696 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323696 = 1;
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  puVar4 = PTR_DAT_07f1dd20;
  if (*(int *)(*(long *)(lVar6 + 0xb8) + 0x10) == 4) {
    uVar5 = 4;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = Tiers_PuzzleJob(param_1,param_2,0);
    uVar5 = Tiers_TierOf(uVar7,0);
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07f1dd20;
  if (param_1 < 2) {
    param_1 = 1;
  }
  iVar3 = param_1 + (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + -1;
  if ((bRam0000000008323694 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323694 = 1;
  }
  if (3 < (int)uVar5) {
    uVar5 = 4;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = UntangleGame+Try_BoardsOfTier((uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) + 1);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = *(uint *)(lVar6 + 0x18);
  iVar2 = 0;
  if (uVar5 != 0) {
    iVar2 = iVar3 / (int)uVar5;
  }
  iVar3 = (iVar3 - iVar2 * uVar5) + uVar5;
  iVar2 = 0;
  if (uVar5 != 0) {
    iVar2 = iVar3 / (int)uVar5;
  }
  uVar1 = iVar3 - iVar2 * uVar5;
  if (uVar5 <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20);
}
//## UntangleGame+Try.ClearOf :: private static bool ClearOf(IList<Vector2> P, Vector2 q, int skip, double r) { }
bool UntangleGame+Try_ClearOf(undefined4 param_1,undefined4 param_2,double param_3,long *param_4,int param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  double dVar11;
  undefined4 uVar12;
  
  uVar12 = param_2;
  if ((bRam00000000083236a4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7f6d8);
    func_0x0349d694(PTR_DAT_07e7f6e0);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a4 = 1;
  }
  puVar3 = PTR_DAT_07f1dd20;
  puVar2 = PTR_DAT_07e7f6e0;
  puVar1 = PTR_DAT_07e7f6d8;
  if (param_4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar9 = 0;
  do {
    lVar6 = *param_4;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_077fcba8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)func_0x034d70c8(param_4,*(long *)puVar1,0);
LAB_077fcba8:
    iVar4 = (*(code *)*puVar5)(param_4,puVar5[1]);
    if (iVar4 <= iVar9) {
LAB_077fcc60:
      return iVar4 <= iVar9;
    }
    if (iVar9 != param_5) {
      lVar6 = *param_4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_077fcc14;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(param_4,*(long *)puVar2,0);
LAB_077fcc14:
      uVar10 = (*(code *)*puVar5)(param_4,iVar9,puVar5[1]);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      dVar11 = (double)UntangleGame+Try_Dist(uVar10,uVar12,param_1,param_2);
      if (dVar11 < param_3) goto LAB_077fcc60;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
//## UntangleGame+Try.CountX :: public static int CountX(IList<Vector2> P, ValueTuple<Int32, Int32>[] E) { }
int UntangleGame+Try_CountX(undefined1 param_1 [16],undefined4 param_2,long *param_3,long param_4)

{
  ulong uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  
  if ((bRam00000000083236a3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7f6e0);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a3 = 1;
  }
  puVar2 = PTR_DAT_07e7f6e0;
  if (param_4 == 0) {
LAB_077fab0c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = *(ulong *)(param_4 + 0x18);
  if ((int)uVar5 < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    uVar13 = 1;
    uVar15 = 0;
    do {
      uVar1 = uVar15 + 1;
      if ((int)uVar1 < (int)uVar5) {
        uVar14 = uVar13;
        do {
          if (((uVar5 & 0xffffffff) <= uVar15) || ((uVar5 & 0xffffffff) <= (uVar14 & 0xffffffff))) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar12 = *(ulong *)(param_4 + uVar15 * 8 + 0x20);
          uVar10 = *(ulong *)(param_4 + uVar14 * 8 + 0x20);
          if ((int)uVar12 != (int)uVar10) {
            iVar9 = (int)(uVar10 >> 0x20);
            if ((int)uVar12 != iVar9) {
              iVar11 = (int)(uVar12 >> 0x20);
              if ((iVar11 != (int)uVar10) && (uVar12 >> 0x20 != uVar10 >> 0x20)) {
                if (param_3 == (long *)0x0) goto LAB_077fab0c;
                lVar6 = *param_3;
                uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar5 != 0) {
                  piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                      puVar4 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
                      goto LAB_077fa91c;
                    }
                    uVar5 = uVar5 - 1;
                    piVar7 = piVar7 + 4;
                  } while (uVar5 != 0);
                }
                puVar4 = (undefined8 *)func_0x034d70c8(param_3,*(long *)puVar2,0);
LAB_077fa91c:
                uVar16 = (*(code *)*puVar4)(param_3,uVar12 & 0xffffffff,puVar4[1]);
                lVar6 = *param_3;
                uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
                uVar20 = param_2;
                if (uVar5 != 0) {
                  piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                      puVar4 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
                      goto LAB_077fa980;
                    }
                    uVar5 = uVar5 - 1;
                    piVar7 = piVar7 + 4;
                  } while (uVar5 != 0);
                }
                puVar4 = (undefined8 *)func_0x034d70c8(param_3,*(long *)puVar2,0);
LAB_077fa980:
                uVar17 = (*(code *)*puVar4)(param_3,iVar11,puVar4[1]);
                lVar6 = *param_3;
                uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
                uVar21 = uVar20;
                if (uVar5 != 0) {
                  piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                      puVar4 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
                      goto LAB_077fa9e4;
                    }
                    uVar5 = uVar5 - 1;
                    piVar7 = piVar7 + 4;
                  } while (uVar5 != 0);
                }
                puVar4 = (undefined8 *)func_0x034d70c8(param_3,*(long *)puVar2,0);
LAB_077fa9e4:
                uVar18 = (*(code *)*puVar4)(param_3,uVar10 & 0xffffffff,puVar4[1]);
                lVar6 = *param_3;
                uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
                uVar22 = uVar21;
                if (uVar5 != 0) {
                  piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                      puVar4 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
                      goto LAB_077faa48;
                    }
                    uVar5 = uVar5 - 1;
                    piVar7 = piVar7 + 4;
                  } while (uVar5 != 0);
                }
                puVar4 = (undefined8 *)func_0x034d70c8(param_3,*(long *)puVar2,0);
LAB_077faa48:
                uVar19 = (*(code *)*puVar4)(param_3,iVar9,puVar4[1]);
                if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar3 = UntangleGame+Try_Cross(uVar16,param_2,uVar17,uVar20,uVar18,uVar21,uVar19,uVar22);
                uVar5 = *(ulong *)(param_4 + 0x18);
                iVar8 = iVar8 + (uVar3 & 1);
              }
            }
          }
          uVar14 = uVar14 + 1;
        } while ((long)uVar14 < (long)(int)uVar5);
      }
      uVar13 = (ulong)((int)uVar13 + 1);
      uVar15 = uVar1;
    } while ((long)uVar1 < (long)(int)uVar5);
  }
  return iVar8;
}
//## UntangleGame+Try.Cross :: private static bool Cross(Vector2 a, Vector2 b, Vector2 c, Vector2 d) { }
bool UntangleGame+Try_Cross(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  bool bVar4;
  
  puVar3 = PTR_DAT_07f1dd20;
  if ((bRam00000000083236a0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a0 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (param_2 - param_6) * (param_7 - param_5) - (param_1 - param_5) * (param_8 - param_6);
  fVar1 = (param_4 - param_6) * (param_7 - param_5) - (param_3 - param_5) * (param_8 - param_6);
  if (((0.0 < fVar2) && (fVar1 < 0.0)) || ((bVar4 = false, fVar2 < 0.0 && (0.0 < fVar1)))) {
    fVar2 = (param_3 - param_1) * (param_6 - param_2) - (param_4 - param_2) * (param_5 - param_1);
    fVar1 = (param_3 - param_1) * (param_8 - param_2) - (param_4 - param_2) * (param_7 - param_1);
    if ((fVar2 <= 0.0) || (0.0 <= fVar1)) {
      bVar4 = 0.0 < fVar1 && fVar2 < 0.0;
    }
    else {
      bVar4 = true;
    }
  }
  return bVar4;
}
//## UntangleGame+Try.Cycle :: private static float Cycle(HandMove m) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float UntangleGame+Try_Cycle(long param_1)

{
  return *(float *)(param_1 + 0x10) + _UNK_0159c974 + _UNK_0159d148 + _UNK_0159d78c + _UNK_0159d8dc;
}
//## UntangleGame+Try.Demo :: public virtual void Demo(float k) { }
void UntangleGame+Try_Demo(float param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 *puStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  
  if ((bRam00000000083236b7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e7f7b8);
    bRam00000000083236b7 = 1;
  }
  uVar14 = 0;
  lVar10 = *(long *)(param_2 + 0x28);
  fVar13 = 1.0;
  if (param_1 <= 1.0) {
    fVar13 = param_1;
  }
  fVar15 = 0.0;
  if (0.0 <= param_1) {
    fVar15 = fVar13;
  }
  *(float *)(param_2 + 0x70) = fVar15;
  puVar3 = PTR_DAT_07e7f7b8;
  puVar2 = PTR_DAT_07e66e28;
  if (lVar10 != 0) {
    lVar12 = 0;
    uVar11 = 0;
    fVar15 = 1.0 - (1.0 - fVar15) * (1.0 - fVar15);
    fVar13 = 1.0;
    if (fVar15 <= 1.0) {
      fVar13 = fVar15;
    }
    fVar16 = 0.0;
    if (0.0 <= fVar15) {
      fVar16 = fVar13;
    }
    while( true ) {
      fVar13 = (float)uVar14;
      if ((long)*(int *)(lVar10 + 0x18) <= (long)uVar11) {
        UntangleGame+Try_Recount(param_2);
        puVar2 = PTR_DAT_07e7b570;
        if ((*(float *)(param_2 + 0x70) < 1.0) || (*(char *)(param_2 + 0x10) != '\0')) {
          return;
        }
        if ((bRam00000000083236b5 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e7b570);
          func_0x0349d694(PTR_DAT_07e78ec8);
          func_0x0349d694(PTR_DAT_07ecf2f0);
          bRam00000000083236b5 = 1;
        }
        puVar4 = PTR_DAT_07ecf2f0;
        puVar3 = PTR_DAT_07e78ec8;
        iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
        *(undefined1 *)(param_2 + 0x10) = 1;
        if (iVar1 == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Play(*(undefined8 *)puVar4,0);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar2 = PTR_DAT_07e78ec8;
        uVar7 = 0;
        if ((bRam000000000832359e & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e63d08,0);
          func_0x0349d694(PTR_DAT_07e646d0);
          func_0x0349d694(PTR_DAT_07e63d18);
          func_0x0349d694(PTR_DAT_07e64210);
          func_0x0349d694(PTR_DAT_07e63a40);
          func_0x0349d694(PTR_DAT_07e64458);
          func_0x0349d694(PTR_DAT_07e78ec8);
          func_0x0349d694(PTR_DAT_07e63b48);
          func_0x0349d694(PTR_DAT_07e7b4f8);
          func_0x0349d694(PTR_DAT_07e646d8);
          func_0x0349d694(PTR_DAT_07f18788);
          func_0x0349d694(PTR_DAT_07e671b8);
          func_0x0349d694(PTR_DAT_07e64708);
          bRam000000000832359e = 1;
          uVar7 = extraout_x1;
        }
        lVar10 = *(long *)puVar2;
        plStack_48 = (long *)0x0;
        uStack_50 = 0;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar2;
          uVar7 = extraout_x1_00;
        }
        puVar3 = PTR_DAT_07e64458;
        if (**(char **)(lVar10 + 0xb8) == '\0') {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
          func_0x0349d814();
          uVar7 = extraout_x1_01;
        }
        if (cRam00000000083235de == '\0') {
          func_0x0349d694(PTR_DAT_07e64458,uVar7);
          cRam00000000083235de = '\x01';
        }
        lVar10 = *(long *)puVar3;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar3;
        }
        if (*(char *)(*(long *)(lVar10 + 0xb8) + 0x48) != '\0') {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar14 = Application+MemoryUsageChangedCallback_40(0);
        if ((uVar14 & 1) == 0) {
          return;
        }
        lVar10 = *(long *)puVar2;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar2;
        }
        lVar12 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
        if (lVar12 != 0) {
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar12 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            if (lVar12 == 0) goto LAB_0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar12 + 0x18))
                    (*(undefined8 *)(lVar12 + 0x40),0x14,*(undefined8 *)(lVar12 + 0x28));
          return;
        }
        lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
        AndroidJavaClass_AndroidJavaClass(lVar10,*(undefined8 *)PTR_DAT_07e646d8,0);
        puStack_60 = (undefined8 *)((long)register0x00000008 + -0x38);
        lStack_68 = 0;
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar10 = func_0x0478db3c(lVar10,*(undefined8 *)PTR_DAT_07e64708,
                                 *(undefined8 *)PTR_DAT_07e63d18);
        puVar2 = PTR_DAT_07e63b48;
        lStack_78 = 0;
        puStack_70 = (undefined8 *)((long)register0x00000008 + -0x40);
        plVar5 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar3 = PTR_DAT_07f18788;
        if (plVar5 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar12 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar5 + 0x40)),
             lVar12 == 0)) {
            uVar7 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar7,0);
          }
          if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar5[4] = *(long *)puVar3;
          func_0x0349d638();
          if (lVar10 != 0) {
            plVar5 = (long *)func_0x0478b970(lVar10,*(undefined8 *)PTR_DAT_07e671b8,plVar5,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            uStack_88 = 0;
            plStack_48 = plVar5;
            if (plVar5 != (long *)0x0) {
              lVar10 = func_0x0349d784(*(undefined8 *)puVar2,1);
              uStack_90 = 0x14;
              uVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar10,uVar7);
              func_0x030447d0(lVar10,0,uVar7);
              AndroidJavaObject_Call(plVar5,*(undefined8 *)PTR_DAT_07e7b4f8,lVar10,0);
            }
            plVar5 = plStack_48;
            if (plStack_48 == (long *)0x0) goto LAB_0779c6fc;
            lVar10 = *plStack_48;
            uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar14 == 0) goto LAB_0779c6d4;
            piVar9 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            goto LAB_0779c6bc;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(long *)(param_2 + 0x78) == 0) break;
      fVar15 = (float)func_0x04dc63f0(*(long *)(param_2 + 0x78),uVar11 & 0xffffffff,
                                      *(undefined8 *)puVar2);
      if ((*(long *)(param_2 + 0x20) == 0) ||
         (lVar8 = *(long *)(*(long *)(param_2 + 0x20) + 0x28), lVar8 == 0)) break;
      if (*(uint *)(lVar8 + 0x18) <= uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar14 = (ulong)(uint)(fVar13 + fVar16 * (*(float *)(lVar8 + lVar12 + 0x24) - fVar13));
      func_0x04dc6444(fVar15 + fVar16 * (*(float *)(lVar8 + lVar12 + 0x20) - fVar15),uVar14,lVar10,
                      uVar11 & 0xffffffff,*(undefined8 *)puVar3);
      lVar10 = *(long *)(param_2 + 0x28);
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      if (lVar10 == 0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar9 = piVar9 + 4;
    if (uVar14 == 0) break;
LAB_0779c6bc:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar6 = (undefined8 *)(lVar10 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_0779c6f0;
    }
  }
LAB_0779c6d4:
  puVar6 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
LAB_0779c6fc:
  plVar5 = (long *)*puStack_70;
  if (plVar5 != (long *)0x0) {
    lVar10 = *plVar5;
    uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar14 != 0) {
      piVar9 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_0779c760;
        }
        uVar14 = uVar14 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar14 != 0);
    }
    puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
    (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
  if (lStack_78 == 0) {
    plVar5 = (long *)*puStack_60;
    if (plVar5 != (long *)0x0) {
      lVar10 = *plVar5;
      uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar14 != 0) {
        piVar9 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
            puVar6 = (undefined8 *)(lVar10 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_0779c7d4;
          }
          uVar14 = uVar14 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar14 != 0);
      }
      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
      (*(code *)*puVar6)(plVar5,puVar6[1]);
    }
    if (lStack_68 == 0) {
      return;
    }
    func_0x0349d938();
  }
  func_0x0349d938();
  func_0x0349d938(plVar5);
LAB_0779c818:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UntangleGame+Try_DemoStart(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_07e6c9b8;
  puVar1 = PTR_DAT_07e66e70;
  if ((bRam00000000083236b6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c9b8);
    func_0x0349d694(PTR_DAT_07e66e70);
    bRam00000000083236b6 = 1;
  }
  uVar3 = *(undefined8 *)puVar1;
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  uVar3 = func_0x0349d930(uVar3);
  func_0x04dc5f94(uVar3,uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  func_0x0349d638((undefined8 *)(param_1 + 0x78),uVar3);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return _UNK_0159d4f0;
}
//## UntangleGame+Try.Describe :: public static string Describe(int job) { }
void UntangleGame+Try_Describe(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_34 [3];
  
  if ((bRam0000000008323698 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323698 = 1;
  }
  puVar1 = PTR_DAT_07f1dd20;
  if (param_1 == 3) {
    uVar4 = 1;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = UntangleGame+Try_ByTier(param_1,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07f1dd20;
  if ((bRam0000000008323697 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f1dd38);
    func_0x0349d694(PTR_DAT_07f1dd40);
    func_0x0349d694(PTR_DAT_07f1dd48);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07f1dd50);
    bRam0000000008323697 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar5 = UntangleGame+Try_BoardData(uVar4);
  puVar2 = PTR_DAT_07f1dd38;
  puVar1 = PTR_DAT_07e63a58;
  if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
    auStack_34[0] = (undefined4)*(undefined8 *)(*(long *)(lVar5 + 0x28) + 0x18);
    uVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),auStack_34);
    uVar6 = String+ProbabilisticMap_Format(*(undefined8 *)puVar2,uVar6,0);
    puVar3 = PTR_DAT_07f1dd50;
    puVar2 = PTR_DAT_07f1dd40;
    if (*(long *)(lVar5 + 0x48) != 0) {
      lVar8 = *(long *)(*(long *)(lVar5 + 0x48) + 0x18);
      if (lVar8 != 0) {
        uStack_38 = (undefined4)lVar8;
        uVar7 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_38);
        uVar7 = String+ProbabilisticMap_Format(*(undefined8 *)puVar2,uVar7,0);
        uVar6 = String+ProbabilisticMap_Concat(uVar6,uVar7,0);
      }
      uStack_3c = *(undefined4 *)(lVar5 + 0x50);
      uVar7 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_3c);
      uVar7 = String+ProbabilisticMap_Format(*(undefined8 *)puVar3,uVar7,0);
      uVar6 = String+ProbabilisticMap_Concat(uVar6,uVar7,0);
      puVar9 = (undefined8 *)PTR_DAT_07e63b58;
      if ((*(int *)(lVar5 + 0x10) == 1) &&
         (puVar9 = (undefined8 *)PTR_DAT_07f1dd48, *(int *)(lVar5 + 0x14) != 0)) {
        puVar9 = (undefined8 *)PTR_DAT_07e63b58;
      }
      String+ProbabilisticMap_Concat(*puVar9,uVar6,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.Dist :: private static double Dist(Vector2 a, Vector2 b) { }
undefined1  [16] UntangleGame+Try_Dist(float param_1,float param_2,float param_3,float param_4)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_07e64368;
  if ((bRam00000000083236a1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083236a1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  auVar2._0_8_ = SQRT(((double)param_1 - (double)param_3) * ((double)param_1 - (double)param_3) +
                      ((double)param_2 - (double)param_4) * ((double)param_2 - (double)param_4));
  auVar2._8_8_ = 0;
  return auVar2;
}
//## UntangleGame+Try.Down :: public virtual void Down(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_Down(float param_1,ulong param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_68 [8];
  
  fVar14 = (float)param_2;
  if ((bRam00000000083236b2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e7f7b8);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07f1df18);
    func_0x0349d694(PTR_DAT_07f1df30);
    func_0x0349d694(PTR_DAT_07f1df38);
    func_0x0349d694(PTR_DAT_07e6b128);
    bRam00000000083236b2 = 1;
  }
  if ((*(char *)(param_3 + 0x10) == '\0') && (*(float *)(param_3 + 0x70) < 0.0)) {
    pcVar9 = (char *)(param_3 + 0x88);
    if (*pcVar9 == '\0') {
      lVar6 = *(long *)(param_3 + 0x28);
      *(undefined8 *)(param_3 + 0xac) = 0;
      *(undefined8 *)(param_3 + 0xa4) = 0;
      *(undefined8 *)(param_3 + 0xb4) = 0;
      *(undefined2 *)(param_3 + 0xc4) = 0x101;
      *(undefined4 *)(param_3 + 0xc0) = 0;
      puVar3 = PTR_DAT_07e66e28;
      puVar2 = PTR_DAT_07e64368;
      if (lVar6 != 0) {
        iVar4 = 0;
        fVar17 = 44.0;
        iVar11 = -1;
        do {
          fVar16 = (float)param_2;
          if (*(int *)(lVar6 + 0x18) <= iVar4) {
            if (iVar11 < 0) {
              return;
            }
            if (*(long *)(param_3 + 0x40) != 0) {
              uVar7 = func_0x048b6ec4(*(long *)(param_3 + 0x40),iVar11,
                                      *(undefined8 *)PTR_DAT_07e68518);
              if ((uVar7 & 1) == 0) {
                *(int *)(param_3 + 100) = iVar11;
                if (*(long *)(param_3 + 0x28) != 0) {
                  fVar17 = (float)func_0x04dc63f0(*(long *)(param_3 + 0x28),iVar11,
                                                  *(undefined8 *)puVar3);
                  fVar17 = (fVar17 - param_1) + 0.0;
                  fVar16 = (fVar16 - fVar14) + -22.0;
                  *(float *)(param_3 + 0x68) = fVar17;
                  *(float *)(param_3 + 0x6c) = fVar16;
                  if (*(long *)(param_3 + 0x28) != 0) {
                    func_0x04dc6444(param_1 + fVar17,fVar14 + fVar16,*(long *)(param_3 + 0x28),
                                    iVar11,*(undefined8 *)PTR_DAT_07e7f7b8);
                    UntangleGame+Try_Recount(param_3);
                    if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar10 = *(undefined8 *)PTR_DAT_07e6b128;
                    if ((bRam0000000008323573 & 1) == 0) {
                      func_0x0349d694(PTR_DAT_07e64210,0);
                      func_0x0349d694(PTR_DAT_07e7b570);
                      func_0x0349d694(PTR_DAT_07e64458);
                      func_0x0349d694(PTR_DAT_07e6ae50);
                      bRam0000000008323573 = 1;
                    }
                    uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar10,0);
                    puVar2 = PTR_DAT_07e64458;
                    if ((uVar7 & 1) == 0) {
                      if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      if (cRam00000000083235de == '\0') {
                        func_0x0349d694(PTR_DAT_07e64458);
                        cRam00000000083235de = '\x01';
                      }
                      lVar6 = *(long *)puVar2;
                      if (*(int *)(lVar6 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar6 = *(long *)puVar2;
                      }
                      if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x48) == '\0') {
                        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        uVar7 = Application+MemoryUsageChangedCallback_40(0);
                        if ((uVar7 & 1) != 0) {
                          uVar7 = String+ProbabilisticMap_op_Equality(uVar10,*(undefined8 *)PTR_DAT_07e6ae50,0);
                          if ((uVar7 & 1) == 0) {
                            lVar6 = *(long *)PTR_DAT_07e7b570;
                          }
                          else {
                            fVar14 = (float)Time_40(0);
                            puVar2 = PTR_DAT_07e7b570;
                            lVar6 = *(long *)PTR_DAT_07e7b570;
                            if (*(int *)(lVar6 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar6 = *(long *)puVar2;
                            }
                            lVar12 = *(long *)(lVar6 + 0xb8);
                            if (fVar14 - *(float *)(lVar12 + 8) < _UNK_0159db9c) {
                              return;
                            }
                            if (*(int *)(lVar6 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar6 = *(long *)puVar2;
                              lVar12 = *(long *)(lVar6 + 0xb8);
                            }
                            *(float *)(lVar12 + 8) = fVar14;
                          }
                          if (*(int *)(lVar6 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          if ((bRam0000000008323574 & 1) == 0) {
                            func_0x0349d694(PTR_DAT_07e64210);
                            func_0x0349d694(PTR_DAT_07e6aa10);
                            func_0x0349d694(PTR_DAT_07e6a868);
                            func_0x0349d694(PTR_DAT_07e7b570);
                            func_0x0349d694(PTR_DAT_07e64458);
                            func_0x0349d694(PTR_DAT_07e639f0);
                            func_0x0349d694(PTR_DAT_07e6aa90);
                            func_0x0349d694(PTR_DAT_07f183f0);
                            func_0x0349d694(PTR_DAT_07e7e3f8);
                            bRam0000000008323574 = 1;
                          }
                          uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar10,0);
                          puVar2 = PTR_DAT_07e64458;
                          if ((uVar7 & 1) == 0) {
                            if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            if (cRam00000000083235de == '\0') {
                              func_0x0349d694(PTR_DAT_07e64458);
                              cRam00000000083235de = '\x01';
                            }
                            lVar6 = *(long *)puVar2;
                            if (*(int *)(lVar6 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar6 = *(long *)puVar2;
                            }
                            if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x48) == '\0') {
                              if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              uVar7 = Application+MemoryUsageChangedCallback_40(0);
                              puVar2 = PTR_DAT_07e7b570;
                              if ((uVar7 & 1) != 0) {
                                if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                MiniAudio+LoopState_Init();
                                uVar5 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar10,0);
                                lVar6 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
                                if (lVar6 != 0) {
                                  fVar14 = (float)(**(code **)(lVar6 + 0x18))
                                                            (*(undefined8 *)(lVar6 + 0x40),uVar5,
                                                             *(undefined8 *)(lVar6 + 0x28));
                                  lVar6 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
                                  if (lVar6 != 0) {
                                    fVar17 = (float)(**(code **)(lVar6 + 0x18))
                                                              (*(undefined8 *)(lVar6 + 0x40),
                                                               *(undefined8 *)(lVar6 + 0x28));
                                    lVar6 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
                                    if (lVar6 != 0) {
                                      fVar17 = fVar14 * fVar17;
                                      uVar7 = func_0x05f7f744(lVar6,uVar10,auStack_68 + 0x40,
                                                              *(undefined8 *)PTR_DAT_07e6a868);
                                      lVar6 = *(long *)puVar2;
                                      if ((uVar7 & 1) != 0) {
                                        if (*(int *)(lVar6 + 0xe4) == 0) {
                                          func_0x0349d814();
                                          lVar6 = *(long *)puVar2;
                                        }
                                        lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
                                        if (lVar6 != 0) {
                                          (**(code **)(lVar6 + 0x18))
                                                    (0x3f800000,fVar14,*(undefined8 *)(lVar6 + 0x40)
                                                     ,uVar5,*(undefined8 *)PTR_DAT_07f183f0,
                                                     *(undefined8 *)(lVar6 + 0x28));
                                        }
                                        if (fVar17 <= 1.0) {
                                          lVar6 = 0;
                                        }
                                        else {
                                          lVar6 = *(long *)puVar2;
                                          if (*(int *)(lVar6 + 0xe4) == 0) {
                                            func_0x0349d814();
                                            lVar6 = *(long *)puVar2;
                                          }
                                          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x28);
                                          if (lVar6 == 0) goto LAB_07794bc4;
                                          lVar6 = (**(code **)(lVar6 + 0x18))
                                                            (fVar17,*(undefined8 *)(lVar6 + 0x40),0,
                                                             *(undefined8 *)(lVar6 + 0x28));
                                        }
                                        lVar12 = 0;
                                        if (lVar6 != 0) {
                                          lVar12 = lVar6;
                                        }
                                        if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        uVar7 = Object+MarshalledUnityObject_op_Inequality(lVar6,0,0);
                                        fVar17 = (float)NEON_fminnm(fVar17,0x3f800000);
                                        fVar14 = 1.0;
                                        if ((uVar7 & 1) == 0) {
                                          fVar14 = fVar17;
                                        }
                                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        MiniAudio+LoopState_PlayMade(fVar14 * 1.0,0x3f800000,lVar12,uVar5,
                                                     *(undefined8 *)PTR_DAT_07f183f0);
                                        return;
                                      }
                                      if (*(int *)(lVar6 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      lVar6 = MiniAudio+LoopState_Takes(uVar10);
                                      if (lVar6 != 0) {
                                        if (*(long *)(lVar6 + 0x18) == 0) {
                                          return;
                                        }
                                        lVar12 = *(long *)puVar2;
                                        if (*(int *)(lVar12 + 0xe4) == 0) {
                                          func_0x0349d814();
                                          lVar12 = *(long *)puVar2;
                                        }
                                        lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x30);
                                        if (lVar12 != 0) {
                                          (**(code **)(lVar12 + 0x18))
                                                    (0x3f800000,fVar14,
                                                     *(undefined8 *)(lVar12 + 0x40),uVar5,
                                                     *(undefined8 *)PTR_DAT_07e7e3f8,
                                                     *(undefined8 *)(lVar12 + 0x28));
                                        }
                                        if (*(int *)(lVar6 + 0x18) == 1) {
                                          lVar12 = 0;
                                          uVar8 = 1;
                                        }
                                        else {
                                          iVar4 = Random+State_Range(0,*(int *)(lVar6 + 0x18),0);
                                          uVar8 = (uint)*(undefined8 *)(lVar6 + 0x18);
                                          lVar12 = (long)iVar4;
                                        }
                                        if (uVar8 <= (uint)lVar12) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0349d948();
                                        }
                                        uVar10 = *(undefined8 *)(lVar6 + lVar12 * 8 + 0x20);
                                        if (1.0 < fVar17) {
                                          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                            func_0x0349d814();
                                          }
                                          uVar7 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar17,0x3f800000,uVar10,
                                                               uVar5);
                                          if ((uVar7 & 1) != 0) {
                                            return;
                                          }
                                        }
                                        if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                                          func_0x0349d814();
                                        }
                                        lVar6 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                                        if (lVar6 != 0) {
                                          AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar17 * 1.0,0x3f800000,lVar6,uVar10,0,0);
                                          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                            func_0x0349d814();
                                          }
                                          MiniAudio+LoopState_Sounding(0x3f800000,fVar14,0x3f800000,uVar5,uVar10);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
LAB_07794bc4:
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                            }
                          }
                          return;
                        }
                      }
                    }
                    return;
                  }
                }
              }
              else {
                lVar13 = *(long *)(param_3 + 0x18);
                lVar12 = *(long *)PTR_DAT_07e63c38;
                lVar6 = *(long *)(lVar12 + 0x38);
                if (lVar6 == 0) {
                  func_0x034d6de8(lVar12);
                  lVar6 = *(long *)(lVar12 + 0x38);
                }
                lVar6 = *(long *)(lVar6 + 0x10);
                if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
                  lVar6 = func_0x034d6d8c();
                }
                if (*(int *)(lVar6 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar6 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
                if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
                  lVar6 = func_0x034d6d8c();
                }
                uVar10 = **(undefined8 **)(lVar6 + 0xb8);
                if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                }
                uVar10 = L_T(*(undefined8 *)PTR_DAT_07f1df38,
                                      *(undefined8 *)PTR_DAT_07f1df30,uVar10,0);
                if (lVar13 != 0) {
                    /* WARNING: Could not recover jumptable at 0x077fdf94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(lVar13 + 0x18))
                            (*(undefined8 *)(lVar13 + 0x40),uVar10,1,*(undefined8 *)(lVar13 + 0x28))
                  ;
                  return;
                }
              }
            }
            break;
          }
          fVar15 = (float)func_0x04dc63f0(lVar6,iVar4,*(undefined8 *)puVar3);
          if (cRam00000000083075c2 == '\0') {
            func_0x0349d694(puVar2);
            cRam00000000083075c2 = '\x01';
          }
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar6 = *(long *)(param_3 + 0x28);
          fVar15 = (fVar15 - param_1) * (fVar15 - param_1);
          param_2 = (ulong)(uint)fVar15;
          fVar16 = SQRT(fVar15 + (fVar16 - fVar14) * (fVar16 - fVar14));
          iVar1 = iVar4;
          if (fVar17 <= fVar16) {
            iVar1 = iVar11;
            fVar16 = fVar17;
          }
          fVar17 = fVar16;
          iVar4 = iVar4 + 1;
          iVar11 = iVar1;
        } while (lVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (_UNK_0159da3c < *(float *)(param_3 + 0xa0)) {
      pcVar9[0] = '\0';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pcVar9[4] = '\0';
      pcVar9[5] = '\0';
      pcVar9[6] = '\0';
      pcVar9[7] = '\0';
      *(undefined8 *)(param_3 + 0x90) = 0;
      *(undefined4 *)(param_3 + 0x98) = 0;
    }
  }
  return;
}
//## UntangleGame+Try.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_Draw(long param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  ulong uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  float fStack_268;
  float fStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  float fStack_250;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined8 uStack_a8;
  
  puVar4 = PTR_DAT_07e7b8e0;
  if ((bRam00000000083236b8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f1df18);
    func_0x0349d694(PTR_DAT_07f1df20);
    func_0x0349d694(PTR_DAT_07f1df40);
    func_0x0349d694(PTR_DAT_07f1df28);
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f1a5a0);
    func_0x0349d694(PTR_DAT_07f1df48);
    func_0x0349d694(PTR_DAT_07f1df50);
    func_0x0349d694(PTR_DAT_07f1df58);
    func_0x0349d694(PTR_DAT_07f1df60);
    func_0x0349d694(PTR_DAT_07f1df68);
    func_0x0349d694(PTR_DAT_07f1df70);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1df78);
    func_0x0349d694(PTR_DAT_07f1df80);
    bRam00000000083236b8 = 1;
  }
  puVar5 = PTR_DAT_07f1df58;
  lVar10 = *(long *)puVar4;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar4;
  }
  lVar10 = *(long *)(lVar10 + 0xb8);
  uVar12 = (ulong)*(uint *)(lVar10 + 0xe4);
  Board+Grid_DrawPCB(*(undefined4 *)(lVar10 + 0xe0),uVar12,*(undefined4 *)(lVar10 + 0xe8),
               *(undefined4 *)(lVar10 + 0xec),param_2,*(undefined8 *)puVar5,0);
  if (param_2 != 0) {
    VCanvas+Sub_8(param_2,1,0);
    puVar8 = PTR_DAT_07f1dd20;
    puVar6 = PTR_DAT_07f18398;
    puVar5 = PTR_DAT_07e68518;
    puVar4 = PTR_DAT_07e66e28;
    lVar10 = *(long *)(param_1 + 0x30);
    if (lVar10 != 0) {
      uVar21 = 0;
      do {
        puVar9 = PTR_DAT_07f1df48;
        puVar7 = PTR_DAT_07f1a538;
        fVar22 = _UNK_0159da3c;
        fVar27 = _UNK_0159d834;
        uVar23 = _UNK_0159d59c;
        uVar1 = _UNK_0159cf5c;
        uVar24 = _UNK_0159c860;
        if ((long)(int)*(uint *)(lVar10 + 0x18) <= (long)uVar21) {
          if (*(char *)(param_1 + 0x10) != '\0') goto LAB_077fea44;
          lVar10 = *(long *)(param_1 + 0x50);
          if (lVar10 != 0) {
            iVar19 = 0;
            goto LAB_077feeac;
          }
          break;
        }
        if (*(uint *)(lVar10 + 0x18) <= uVar21) goto LAB_077ff17c;
        lVar10 = lVar10 + uVar21 * 8;
        lVar11 = *(long *)puVar8;
        uVar24 = *(undefined4 *)(lVar10 + 0x20);
        uVar1 = *(undefined4 *)(lVar10 + 0x24);
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          lVar11 = *(long *)puVar8;
        }
        lVar10 = *(long *)(lVar11 + 0xb8);
        Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar10 + 0x28),*(undefined4 *)(lVar10 + 0x2c),
                     *(undefined4 *)(lVar10 + 0x30),*(undefined4 *)(lVar10 + 0x34),0);
        uStack_d8 = uStack_b8;
        uStack_e0 = uStack_c0;
        uStack_c8 = uStack_a8;
        fVar27 = fStack_b0;
        VCanvas+Sub_32(param_2,&uStack_e0,0);
        VCanvas+Sub_8(0x41300000,param_2,0);
        VCanvas+Sub_BeginPath(param_2,0);
        if (*(long *)(param_1 + 0x28) == 0) break;
        fVar22 = (float)func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar24,*(undefined8 *)puVar4);
        if (*(long *)(param_1 + 0x28) == 0) break;
        func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar24,*(undefined8 *)puVar4);
        fVar27 = fVar27 + 3.0;
        VCanvas+Sub_MoveTo(fVar22 + 1.0,fVar27,param_2,0);
        if (*(long *)(param_1 + 0x28) == 0) break;
        fVar22 = (float)func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar1,*(undefined8 *)puVar4);
        if (*(long *)(param_1 + 0x28) == 0) break;
        func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar1,*(undefined8 *)puVar4);
        VCanvas+Sub_LineTo(fVar22 + 1.0,fVar27 + 3.0,param_2,0);
        VCanvas+Sub_Stroke(param_2,0);
        lVar10 = *(long *)(*(long *)puVar8 + 0xb8);
        Paint_op_Implicit(&uStack_100,*(undefined4 *)(lVar10 + 0x18),*(undefined4 *)(lVar10 + 0x1c),
                     *(undefined4 *)(lVar10 + 0x20),*(undefined4 *)(lVar10 + 0x24),0);
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        uStack_108 = uStack_e8;
        uStack_110 = uStack_f0;
        VCanvas+Sub_32(param_2,&uStack_120,0);
        VCanvas+Sub_8(0x41200000,param_2,0);
        VCanvas+Sub_BeginPath(param_2,0);
        if (*(long *)(param_1 + 0x28) == 0) break;
        uVar23 = func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar24,*(undefined8 *)puVar4);
        if (*(long *)(param_1 + 0x28) == 0) break;
        func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar24,*(undefined8 *)puVar4);
        VCanvas+Sub_MoveTo(uVar23,param_2,0);
        if (*(long *)(param_1 + 0x28) == 0) break;
        uVar23 = func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar1,*(undefined8 *)puVar4);
        if (*(long *)(param_1 + 0x28) == 0) break;
        func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar1,*(undefined8 *)puVar4);
        VCanvas+Sub_LineTo(uVar23,param_2,0);
        VCanvas+Sub_Stroke(param_2,0);
        lVar10 = *(long *)puVar8;
        if (*(char *)(param_1 + 0x10) == '\0') {
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar8;
          }
          lVar11 = *(long *)(param_1 + 0x38);
          if (lVar11 == 0) break;
          if (*(uint *)(lVar11 + 0x18) <= uVar21) {
LAB_077ff17c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x38);
          if (lVar10 == 0) break;
          uVar20 = *(uint *)(lVar10 + 0x18);
          iVar19 = *(int *)(lVar11 + uVar21 * 4 + 0x20);
          iVar3 = 0;
          if (uVar20 != 0) {
            iVar3 = iVar19 / (int)uVar20;
          }
          uVar2 = iVar19 - iVar3 * uVar20;
          if (uVar20 <= uVar2) goto LAB_077ff17c;
          lVar10 = lVar10 + (long)(int)uVar2 * 0x10;
          puVar14 = (undefined4 *)(lVar10 + 0x20);
          puVar16 = (undefined4 *)(lVar10 + 0x24);
          puVar17 = (undefined4 *)(lVar10 + 0x28);
          puVar18 = (undefined4 *)(lVar10 + 0x2c);
        }
        else {
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar8;
          }
          lVar10 = *(long *)(lVar10 + 0xb8);
          puVar14 = (undefined4 *)(lVar10 + 0x40);
          puVar16 = (undefined4 *)(lVar10 + 0x44);
          puVar17 = (undefined4 *)(lVar10 + 0x48);
          puVar18 = (undefined4 *)(lVar10 + 0x4c);
        }
        Paint_op_Implicit(&uStack_c0,*puVar14,*puVar16,*puVar17,*puVar18,0);
        uVar12 = (ulong)(uint)fStack_b0;
        uStack_138 = uStack_b8;
        uStack_140 = uStack_c0;
        uStack_128 = uStack_a8;
        VCanvas+Sub_32(param_2,&uStack_140,0);
        VCanvas+Sub_8(0x40d00000,param_2,0);
        VCanvas+Sub_BeginPath(param_2,0);
        if (*(long *)(param_1 + 0x28) == 0) break;
        uVar23 = func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar24,*(undefined8 *)puVar4);
        if (*(long *)(param_1 + 0x28) == 0) break;
        func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar24,*(undefined8 *)puVar4);
        VCanvas+Sub_MoveTo(uVar23,param_2,0);
        if (*(long *)(param_1 + 0x28) == 0) break;
        uVar24 = func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar1,*(undefined8 *)puVar4);
        if (*(long *)(param_1 + 0x28) == 0) break;
        func_0x04dc63f0(*(long *)(param_1 + 0x28),uVar1,*(undefined8 *)puVar4);
        VCanvas+Sub_LineTo(uVar24,param_2,0);
        VCanvas+Sub_Stroke(param_2,0);
        lVar10 = *(long *)(param_1 + 0x30);
        uVar21 = uVar21 + 1;
      } while (lVar10 != 0);
    }
  }
  goto LAB_077ff0f4;
  while( true ) {
    uVar32 = uVar23;
    if (1 < *(int *)(*(long *)(param_1 + 0x20) + 0x10)) {
      uVar32 = 0x3f800000;
    }
    VCanvas+Sub_Save(param_2,0);
    VCanvas+Sub_Translate(uVar26,uVar29,param_2,0);
    VCanvas+Sub_Scale(uVar32,uVar32,param_2,0);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1df70,0);
    Paint_op_Implicit(&uStack_c0,0);
    uStack_158 = uStack_b8;
    uStack_160 = uStack_c0;
    uStack_148 = uStack_a8;
    VCanvas+Sub_32(param_2,&uStack_160,0);
    VCanvas+Sub_BeginPath(param_2,0);
    VCanvas+Sub_Arc(0,0,0x41700000,0,uVar24,param_2,0,0);
    VCanvas+Sub_Fill(param_2,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
    Paint_op_Implicit(&uStack_100,0);
    uStack_178 = uStack_f8;
    uStack_180 = uStack_100;
    uStack_168 = uStack_e8;
    uStack_170 = uStack_f0;
    VCanvas+Sub_32(param_2,&uStack_180,0);
    VCanvas+Sub_BeginPath(param_2,0);
    uVar20 = 0;
    do {
      fVar28 = 11.0;
      if ((uVar20 & 1) != 0) {
        fVar28 = 4.5;
      }
      func_0x07a3c330((float)iVar19 * fVar22 + (float)(int)uVar20 * fVar27 * 0.125,&fStack_264,
                      &fStack_268);
      if (uVar20 == 0) {
        VCanvas+Sub_MoveTo(fVar28 * fStack_268,fVar28 * fStack_264,param_2,0);
      }
      else {
        VCanvas+Sub_LineTo();
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != 0x10);
    VCanvas+Sub_ClosePath(param_2,0);
    VCanvas+Sub_Fill(param_2,0);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
    Paint_op_Implicit(&uStack_c0,0);
    uStack_198 = uStack_b8;
    uStack_1a0 = uStack_c0;
    uStack_188 = uStack_a8;
    VCanvas+Sub_32(param_2,&uStack_1a0,0);
    VCanvas+Sub_BeginPath(param_2,0);
    uVar12 = 0;
    VCanvas+Sub_Arc(0,0,uVar1,0,uVar24,param_2,0,0);
    VCanvas+Sub_Fill(param_2,0);
    VCanvas+Sub_Restore(param_2,0);
    lVar10 = *(long *)(param_1 + 0x50);
    iVar19 = iVar19 + 1;
    if (lVar10 == 0) break;
LAB_077feeac:
    uVar29 = (undefined4)uVar12;
    if (*(int *)(lVar10 + 0x18) <= iVar19) goto LAB_077fea44;
    uVar26 = func_0x04dc63f0(lVar10,iVar19,*(undefined8 *)puVar4);
    if (*(long *)(param_1 + 0x20) == 0) break;
  }
  goto LAB_077ff0f4;
LAB_077fea44:
  puVar9 = PTR_DAT_07f1df68;
  puVar7 = PTR_DAT_07f1df50;
  fVar22 = _UNK_0159d6fc;
  fVar27 = _UNK_0159d468;
  uVar24 = _UNK_0159c860;
  lVar10 = *(long *)(param_1 + 0x28);
  if (lVar10 != 0) {
    iVar19 = 0;
    while( true ) {
      fVar28 = (float)uVar12;
      if (*(int *)(lVar10 + 0x18) <= iVar19) {
        if ((*(char *)(param_1 + 0x10) == '\0') && (*(float *)(param_1 + 0x70) < 0.0)) {
          if (*(char *)(param_1 + 0x88) == '\0') {
            if (*(char *)(param_1 + 0xa4) != '\0') {
              func_0x050aa7b0(&uStack_c0,(char *)(param_1 + 0xa4),*(undefined8 *)PTR_DAT_07f1df28);
              uVar24 = *(undefined4 *)(param_1 + 0xbc);
              if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uStack_258 = uStack_b8;
              uStack_260 = uStack_c0;
              fStack_250 = fStack_b0;
              UntangleGame+Try_DrawHandMove(uVar24,param_2,&uStack_260);
            }
          }
          else {
            func_0x050958a8((char *)(param_1 + 0x88),*(undefined8 *)PTR_DAT_07f1df40);
            UntangleGame+Try_DrawCard(param_1,param_2);
          }
        }
        return;
      }
      fVar25 = (float)func_0x04dc63f0(lVar10,iVar19,*(undefined8 *)puVar4);
      if (*(long *)(param_1 + 0x40) == 0) break;
      uVar12 = func_0x048b6ec4(*(long *)(param_1 + 0x40),iVar19,*(undefined8 *)puVar5);
      lVar10 = *(long *)puVar8;
      fVar31 = 21.0;
      if (iVar19 != *(int *)(param_1 + 100)) {
        fVar31 = 17.0;
      }
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814(lVar10);
        lVar10 = *(long *)puVar8;
      }
      lVar10 = *(long *)(lVar10 + 0xb8);
      Paint_op_Implicit(&uStack_c0,*(undefined4 *)(lVar10 + 0x28),*(undefined4 *)(lVar10 + 0x2c),
                   *(undefined4 *)(lVar10 + 0x30),*(undefined4 *)(lVar10 + 0x34),0);
      uStack_1b8 = uStack_b8;
      uStack_1c0 = uStack_c0;
      uStack_1a8 = uStack_a8;
      VCanvas+Sub_32(param_2,&uStack_1c0,0);
      VCanvas+Sub_BeginPath(param_2,0);
      fVar30 = 7.0;
      if (iVar19 != *(int *)(param_1 + 100)) {
        fVar30 = 3.0;
      }
      VCanvas+Sub_Arc(fVar25 + 1.5,fVar28 + fVar30,fVar31,0,uVar24,param_2,0,0);
      VCanvas+Sub_Fill(param_2,0);
      fVar30 = fVar31 * fVar27;
      lVar10 = Gradient+<>c__DisplayClass14_0_RadialG(fVar25 - fVar30,fVar28 - fVar30,fVar31 * fVar22,fVar25,fVar28,fVar31,0);
      if ((uVar12 & 1) == 0) {
        if ((lVar10 == 0) ||
           (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)PTR_DAT_07f1df60,0), lVar10 == 0)) break;
        puVar15 = (undefined8 *)puVar7;
      }
      else {
        if ((lVar10 == 0) ||
           (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)PTR_DAT_07f1a5a0,0), lVar10 == 0)) break;
        puVar15 = (undefined8 *)puVar9;
      }
      uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*puVar15,0);
      Paint_op_Implicit(&uStack_c0,uVar13,0);
      uStack_1d8 = uStack_b8;
      uStack_1e0 = uStack_c0;
      uStack_1c8 = uStack_a8;
      VCanvas+Sub_32(param_2,&uStack_1e0,0);
      VCanvas+Sub_BeginPath(param_2,0);
      VCanvas+Sub_Arc(fVar25,fVar28,fVar31,0,uVar24,param_2,0,0);
      VCanvas+Sub_Fill(param_2,0);
      lVar10 = *(long *)puVar8;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar8;
      }
      lVar10 = *(long *)(lVar10 + 0xb8);
      Paint_op_Implicit(&uStack_100,*(undefined4 *)(lVar10 + 0x18),*(undefined4 *)(lVar10 + 0x1c),
                   *(undefined4 *)(lVar10 + 0x20),*(undefined4 *)(lVar10 + 0x24),0);
      uStack_1f8 = uStack_f8;
      uStack_200 = uStack_100;
      uStack_1e8 = uStack_e8;
      uStack_1f0 = uStack_f0;
      VCanvas+Sub_32(param_2,&uStack_200,0);
      VCanvas+Sub_8(0x40000000,param_2,0);
      VCanvas+Sub_Stroke(param_2,0);
      if ((uVar12 & 1) == 0) {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1df80,0);
        Paint_op_Implicit(&uStack_c0,0);
        uStack_238 = uStack_b8;
        uStack_240 = uStack_c0;
        uStack_228 = uStack_a8;
        VCanvas+Sub_32(param_2,&uStack_240,0);
        VCanvas+Sub_BeginPath(param_2,0);
        uVar12 = (ulong)(uint)fVar28;
        VCanvas+Sub_Arc(fVar25,uVar12,fVar30,0,uVar24,param_2,0,0);
        VCanvas+Sub_Fill(param_2,0);
      }
      else {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1df78,0);
        Paint_op_Implicit(&uStack_c0,0);
        uStack_218 = uStack_b8;
        uStack_220 = uStack_c0;
        uStack_208 = uStack_a8;
        VCanvas+Sub_32(param_2,&uStack_220,0);
        VCanvas+Sub_8(0x40400000,param_2,0);
        VCanvas+Sub_BeginPath(param_2,0);
        VCanvas+Sub_MoveTo(fVar25 + -7.0,fVar28 + -7.0,param_2,0);
        VCanvas+Sub_LineTo(fVar25 + 7.0,fVar28 + 7.0,param_2,0);
        VCanvas+Sub_MoveTo(fVar25 + 7.0,fVar28 + -7.0,param_2,0);
        uVar12 = (ulong)(uint)(fVar28 + 7.0);
        VCanvas+Sub_LineTo(fVar25 + -7.0,param_2,0);
        VCanvas+Sub_Stroke(param_2,0);
      }
      lVar10 = *(long *)(param_1 + 0x28);
      iVar19 = iVar19 + 1;
      if (lVar10 == 0) break;
    }
  }
LAB_077ff0f4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.DrawCard :: private void DrawCard(VCanvas ctx, Box g, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_DrawCard(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  
  if ((bRam00000000083236b9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1df88);
    func_0x0349d694(PTR_DAT_07f1a338);
    func_0x0349d694(PTR_DAT_07f1df90);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07f1df98);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1a348);
    func_0x0349d694(PTR_DAT_07f1a688);
    func_0x0349d694(PTR_DAT_07f1a690);
    func_0x0349d694(PTR_DAT_07f1dfa0);
    bRam00000000083236b9 = 1;
  }
  uStack_a0 = 0;
  uStack_a8 = 0;
  lStack_98 = param_7;
  func_0x0349d638(&lStack_98,param_7);
  fVar18 = 1.0;
  if (param_5 * 4.0 <= 1.0) {
    fVar18 = param_5 * 4.0;
  }
  Box_Box(param_1 + -8.0,param_2 + -8.0,param_3 + 16.0,param_4 + 16.0,&uStack_a8,0);
  puVar6 = PTR_DAT_07f18398;
  if (lStack_98 != 0) {
    VCanvas+Sub_Save(lStack_98,0);
    lVar10 = lStack_98;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_Rgba(0x40c00000,0x41000000,0x40e00000,fVar18 * _UNK_0159d0a0,0);
    Paint_op_Implicit(&uStack_c8,0);
    if (lVar10 != 0) {
      uStack_e8 = uStack_c0;
      uStack_f0 = uStack_c8;
      uStack_d8 = uStack_b0;
      uStack_e0 = uStack_b8;
      VCanvas+Sub_32(lVar10,&uStack_f0,0);
      uVar3 = _UNK_0159dc08;
      if (lStack_98 != 0) {
        VCanvas+Sub_FillRect(0xc47a0000,0xc47a0000,_UNK_0159dc08,uStack_a8._4_4_ + 1000.0,lStack_98,0);
        if (lStack_98 != 0) {
          VCanvas+Sub_FillRect(0xc47a0000,uStack_a0._4_4_ + uStack_a8._4_4_,uVar3,
                          (_UNK_0159d804 - uStack_a8._4_4_) - uStack_a0._4_4_,lStack_98,0);
          if (lStack_98 != 0) {
            VCanvas+Sub_FillRect(0xc47a0000,uStack_a8._4_4_,(float)uStack_a8 + 1000.0,uStack_a0._4_4_,
                            lStack_98,0);
            puVar5 = PTR_DAT_07f1dd20;
            if (lStack_98 != 0) {
              VCanvas+Sub_FillRect((float)uStack_a0 + (float)uStack_a8,uStack_a8._4_4_,
                              (_UNK_0159d8b4 - (float)uStack_a8) - (float)uStack_a0,uStack_a0._4_4_,
                              lStack_98,0);
              uVar20 = uStack_a8;
              fVar16 = (float)uStack_a8;
              fVar22 = uStack_a8._4_4_;
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x0349d814();
              }
              UntangleGame+Try_<DrawCard>g__Corner|108_0(uVar20 & 0xffffffff,fVar22,fVar16 + 14.0,fVar22 + 14.0,_UNK_0159d0ac,
                           &lStack_98);
              UntangleGame+Try_<DrawCard>g__Corner|108_0((float)uStack_a8 + (float)uStack_a0,uStack_a8._4_4_,
                           (float)uStack_a8 + (float)uStack_a0 + -14.0,uStack_a8._4_4_ + 14.0,0,
                           &lStack_98);
              UntangleGame+Try_<DrawCard>g__Corner|108_0((float)uStack_a8 + (float)uStack_a0,uStack_a8._4_4_ + uStack_a0._4_4_,
                           (float)uStack_a8 + (float)uStack_a0 + -14.0,
                           uStack_a8._4_4_ + uStack_a0._4_4_ + -14.0,_UNK_0159d1f0,&lStack_98);
              UntangleGame+Try_<DrawCard>g__Corner|108_0(uStack_a8 & 0xffffffff,uStack_a8._4_4_ + uStack_a0._4_4_,
                           (float)uStack_a8 + 14.0,uStack_a8._4_4_ + uStack_a0._4_4_ + -14.0,
                           _UNK_0159d834,&lStack_98);
              lVar10 = lStack_98;
              fVar16 = (float)func_0x07a3c340(param_5 * 6.0);
              Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x43530000,0x42d40000,fVar18 * (fVar16 * 0.25 + 0.75),0);
              Paint_op_Implicit(&uStack_110,0);
              if (lVar10 != 0) {
                uStack_128 = uStack_108;
                uStack_130 = uStack_110;
                uStack_118 = uStack_f8;
                uStack_120 = uStack_100;
                VCanvas+Sub_32(lVar10,&uStack_130,0);
                puVar5 = PTR_DAT_07e7b8e0;
                if (lStack_98 != 0) {
                  VCanvas+Sub_8(0x40400000,lStack_98,0);
                  lVar10 = lStack_98;
                  uVar20 = uStack_a8 & 0xffffffff;
                  uVar3 = uStack_a8._4_4_;
                  uVar21 = uStack_a0 & 0xffffffff;
                  uVar9 = uStack_a0._4_4_;
                  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Board+Grid_RR(uVar20,uVar3,uVar21,uVar9,0x41600000,lVar10,1,0);
                  puVar7 = PTR_DAT_07f19d40;
                  puVar4 = PTR_DAT_07e63c38;
                  if (lStack_98 != 0) {
                    VCanvas+Sub_Stroke(lStack_98,0);
                    lVar11 = *(long *)puVar4;
                    lVar10 = *(long *)(lVar11 + 0x38);
                    if (*(char *)(param_6 + 0x9c) == '\0') {
                      if (lVar10 == 0) {
                        func_0x034d6de8(lVar11);
                        lVar10 = *(long *)(lVar11 + 0x38);
                      }
                      lVar10 = *(long *)(lVar10 + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c();
                      }
                      if (*(int *)(lVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c(lVar10);
                      }
                      iVar15 = *(int *)(*(long *)puVar7 + 0xe4);
                      uVar12 = **(undefined8 **)(lVar10 + 0xb8);
                      puVar1 = (undefined8 *)PTR_DAT_07f1df90;
                      puVar2 = (undefined8 *)PTR_DAT_07f1dfa0;
                    }
                    else {
                      if (lVar10 == 0) {
                        func_0x034d6de8(lVar11);
                        lVar10 = *(long *)(lVar11 + 0x38);
                      }
                      lVar10 = *(long *)(lVar10 + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c();
                      }
                      if (*(int *)(lVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c(lVar10);
                      }
                      iVar15 = *(int *)(*(long *)puVar7 + 0xe4);
                      uVar12 = **(undefined8 **)(lVar10 + 0xb8);
                      puVar1 = (undefined8 *)PTR_DAT_07f1df88;
                      puVar2 = (undefined8 *)PTR_DAT_07f1df98;
                    }
                    if (iVar15 == 0) {
                      func_0x0349d814();
                    }
                    uVar12 = L_Tr(*puVar1,*puVar2,uVar12,0);
                    lVar11 = *(long *)puVar4;
                    lVar10 = *(long *)(lVar11 + 0x38);
                    if (*(char *)(param_6 + 0x9c) == '\0') {
                      if (lVar10 == 0) {
                        func_0x034d6de8(lVar11);
                        lVar10 = *(long *)(lVar11 + 0x38);
                      }
                      lVar10 = *(long *)(lVar10 + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c();
                      }
                      if (*(int *)(lVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c(lVar10);
                      }
                      iVar15 = *(int *)(*(long *)puVar7 + 0xe4);
                      uVar13 = **(undefined8 **)(lVar10 + 0xb8);
                      puVar1 = (undefined8 *)PTR_DAT_07f1a338;
                      puVar2 = (undefined8 *)PTR_DAT_07f1a348;
                    }
                    else {
                      if (lVar10 == 0) {
                        func_0x034d6de8(lVar11);
                        lVar10 = *(long *)(lVar11 + 0x38);
                      }
                      lVar10 = *(long *)(lVar10 + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c();
                      }
                      if (*(int *)(lVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
                        lVar10 = func_0x034d6d8c(lVar10);
                      }
                      iVar15 = *(int *)(*(long *)puVar7 + 0xe4);
                      uVar13 = **(undefined8 **)(lVar10 + 0xb8);
                      puVar1 = (undefined8 *)PTR_DAT_07f19e80;
                      puVar2 = (undefined8 *)PTR_DAT_07f1a208;
                    }
                    if (iVar15 == 0) {
                      func_0x0349d814();
                    }
                    uVar13 = L_Tr(*puVar1,*puVar2,uVar13,0);
                    lVar10 = lStack_98;
                    uStack_c8 = 0;
                    uStack_c0 = 0;
                    FontSpec_FontSpec(0x41a00000,&uStack_c8,0,800,0,0);
                    puVar8 = PTR_DAT_07f1a690;
                    puVar7 = PTR_DAT_07f1a688;
                    puVar4 = PTR_DAT_07f1a538;
                    if (lVar10 != 0) {
                      VCanvas+Sub_12(lVar10,uStack_c8,uStack_c0,0);
                      uVar14 = 0x15;
                      do {
                        if (lStack_98 == 0) goto LAB_077ffc00;
                        fVar16 = (float)VCanvas+Sub_MeasureText(lStack_98,uVar12,0);
                        lVar10 = lStack_98;
                        if (fVar16 <= 330.0) {
                          iVar15 = uVar14 - 1;
                          goto LAB_077ff7f4;
                        }
                        uStack_c8 = 0;
                        uStack_c0 = 0;
                        FontSpec_FontSpec((float)(int)(uVar14 - 2),&uStack_c8,0,800,0,0);
                        if (lVar10 == 0) goto LAB_077ffc00;
                        VCanvas+Sub_12(lVar10,uStack_c8,uStack_c0,0);
                        uVar14 = uVar14 - 1;
                      } while (0xe < uVar14);
                      iVar15 = 0xd;
LAB_077ff7f4:
                      if (lStack_98 != 0) {
                        fVar17 = (float)VCanvas+Sub_MeasureText(lStack_98,uVar12,0);
                        fVar16 = uStack_a8._4_4_;
                        fVar22 = -66.0;
                        if (uStack_a8._4_4_ <= 420.0) {
                          fVar22 = uStack_a0._4_4_;
                        }
                        fVar19 = -14.0;
                        if (uStack_a8._4_4_ <= 420.0) {
                          fVar19 = 14.0;
                        }
                        if (lStack_98 != 0) {
                          VCanvas+Sub_32(fVar18,lStack_98,0);
                          lVar10 = lStack_98;
                          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
                          Paint_op_Implicit(&uStack_c8,0);
                          if (lVar10 != 0) {
                            fVar17 = fVar17 + 40.0;
                            fVar19 = fVar16 + fVar22 + fVar19;
                            if (fVar17 <= 150.0) {
                              fVar17 = 150.0;
                            }
                            uStack_148 = uStack_c0;
                            uStack_150 = uStack_c8;
                            uStack_138 = uStack_b0;
                            uStack_140 = uStack_b8;
                            VCanvas+Sub_32(lVar10,&uStack_150,0);
                            lVar10 = lStack_98;
                            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Board+Grid_RR(fVar17 * -0.5 + 195.0,fVar19,fVar17,0x42840000,0x41800000,
                                         lVar10,1,0);
                            if (lStack_98 != 0) {
                              VCanvas+Sub_Fill(lStack_98,0);
                              lVar10 = lStack_98;
                              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                              Paint_op_Implicit(&uStack_110,0);
                              if (lVar10 != 0) {
                                uStack_168 = uStack_108;
                                uStack_170 = uStack_110;
                                uStack_158 = uStack_f8;
                                uStack_160 = uStack_100;
                                VCanvas+Sub_32(lVar10,&uStack_170,0);
                                if ((((lStack_98 != 0) &&
                                     (VCanvas+Sub_8(0x3fc00000,lStack_98,0), lStack_98 != 0)) &&
                                    (VCanvas+Sub_Stroke(lStack_98,0), lStack_98 != 0)) &&
                                   (VCanvas+Sub_8(lStack_98,1,0), lStack_98 != 0)) {
                                  VCanvas+Sub_8(lStack_98,1,0);
                                  lVar10 = lStack_98;
                                  uStack_180 = 0;
                                  uStack_178 = 0;
                                  FontSpec_FontSpec(0x41400000,&uStack_180,0,800,0,0);
                                  if (lVar10 != 0) {
                                    VCanvas+Sub_12(lVar10,uStack_180,uStack_178,0);
                                    lVar10 = lStack_98;
                                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
                                    Paint_op_Implicit(&uStack_1a0,0);
                                    if (lVar10 != 0) {
                                      uStack_1b8 = uStack_198;
                                      uStack_1c0 = uStack_1a0;
                                      uStack_1a8 = uStack_188;
                                      uStack_1b0 = uStack_190;
                                      VCanvas+Sub_32(lVar10,&uStack_1c0,0);
                                      if (lStack_98 != 0) {
                                        VCanvas+Sub_FillText(0x43430000,fVar19 + 19.0,0,0,lStack_98,
                                                        uVar13,0);
                                        lVar10 = lStack_98;
                                        uStack_1d0 = 0;
                                        uStack_1c8 = 0;
                                        FontSpec_FontSpec((float)iVar15,&uStack_1d0,0,800,0,0);
                                        if (lVar10 != 0) {
                                          VCanvas+Sub_12(lVar10,uStack_1d0,uStack_1c8,0);
                                          lVar10 = lStack_98;
                                          Paint_op_Implicit(&uStack_1f0,0x3f800000,0x3f800000,0x3f800000,
                                                       0x3f800000,0);
                                          if (lVar10 != 0) {
                                            uStack_208 = uStack_1e8;
                                            uStack_210 = uStack_1f0;
                                            uStack_1f8 = uStack_1d8;
                                            uStack_200 = uStack_1e0;
                                            VCanvas+Sub_32(lVar10,&uStack_210,0);
                                            if ((lStack_98 != 0) &&
                                               (VCanvas+Sub_FillText(0x43430000,fVar19 + 44.0,0,0,
                                                                lStack_98,uVar12,0), lStack_98 != 0)
                                               ) {
                                              VCanvas+Sub_Restore(lStack_98,0);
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
LAB_077ffc00:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.DrawHand :: private static void DrawHand(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_DrawHand(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_07f18398;
  if ((bRam00000000083236bb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f1dfa8);
    func_0x0349d694(PTR_DAT_07f1dfb0);
    func_0x0349d694(PTR_DAT_07f1dfb8);
    func_0x0349d694(PTR_DAT_07f1dfc0);
    func_0x0349d694(PTR_DAT_07f1dfc8);
    func_0x0349d694(PTR_DAT_07f1dfd0);
    bRam00000000083236bb = 1;
  }
  puVar3 = PTR_DAT_07f1dfb8;
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lStack_60 = param_1;
  func_0x0349d638(&lStack_60,param_1);
  lVar4 = lStack_60;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_80,0);
  if (lVar4 != 0) {
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    VCanvas+Sub_32(lVar4,&uStack_a0,0);
    if (lStack_60 != 0) {
      VCanvas+Sub_BeginPath(lStack_60,0);
      uVar1 = _UNK_0159c860;
      if (lStack_60 != 0) {
        VCanvas+Sub_Ellipse(0x41000000,0x42700000,0x41c80000,0x41980000,0,0,_UNK_0159c860,lStack_60,0,0)
        ;
        if (lStack_60 != 0) {
          VCanvas+Sub_Fill(lStack_60,0);
          uVar8 = 0;
          uVar7 = 0x41100000;
          uVar5 = 0x429c0000;
          lVar4 = Gradient+<>c__DisplayClass14_0_Linear(0,0);
          if (((lVar4 != 0) &&
              (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f1dfb0,0), lVar4 != 0)) &&
             (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar4,*(undefined8 *)PTR_DAT_07f1dfc0,0),
             puVar2 = PTR_DAT_07f1dfc8, lVar4 != 0)) {
            uStack_58 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f1dfa8,0);
            func_0x0349d638((ulong)&lStack_60 | 8,uStack_58);
            uVar6 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
            lVar4 = lStack_60;
            uStack_50 = CONCAT44(uVar7,uVar6);
            uStack_48 = CONCAT44(uVar5,uVar8);
            Paint_op_Implicit(&uStack_c0,uStack_58,0);
            if (lVar4 != 0) {
              uStack_d8 = uStack_b8;
              uStack_e0 = uStack_c0;
              uStack_c8 = uStack_a8;
              uStack_d0 = uStack_b0;
              VCanvas+Sub_32(lVar4,&uStack_e0,0);
              if (lStack_60 != 0) {
                VCanvas+Sub_BeginPath(lStack_60,0);
                if (lStack_60 != 0) {
                  VCanvas+Sub_Ellipse(0xc1a80000,0x42300000,0x41280000,0x40e00000,_UNK_0159da40,0,uVar1,
                                  lStack_60,0,0);
                  if (lStack_60 != 0) {
                    VCanvas+Sub_Fill(lStack_60,0);
                    lVar4 = lStack_60;
                    Paint_op_Implicit(&uStack_100,uStack_50 & 0xffffffff,uStack_50._4_4_,
                                 uStack_48 & 0xffffffff,uStack_48._4_4_,0);
                    if (lVar4 != 0) {
                      uStack_118 = uStack_f8;
                      uStack_120 = uStack_100;
                      uStack_108 = uStack_e8;
                      uStack_110 = uStack_f0;
                      VCanvas+Sub_32(lVar4,&uStack_120,0);
                      if (lStack_60 != 0) {
                        VCanvas+Sub_8(_UNK_0159ce0c,lStack_60,0);
                        if (lStack_60 != 0) {
                          VCanvas+Sub_Stroke(lStack_60,0);
                          lVar4 = lStack_60;
                          Paint_op_Implicit(&uStack_140,uStack_58,0);
                          puVar2 = PTR_DAT_07e7b8e0;
                          if (lVar4 != 0) {
                            uStack_158 = uStack_138;
                            uStack_160 = uStack_140;
                            uStack_148 = uStack_128;
                            uStack_150 = uStack_130;
                            VCanvas+Sub_32(lVar4,&uStack_160,0);
                            lVar4 = lStack_60;
                            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Board+Grid_RR(0xc1c00000,0x42080000,0x42580000,0x42080000,0x41700000,
                                         lVar4,1,0);
                            if (lStack_60 != 0) {
                              VCanvas+Sub_Fill(lStack_60,0);
                              if (lStack_60 != 0) {
                                VCanvas+Sub_BeginPath(lStack_60,0);
                                if (lStack_60 != 0) {
                                  VCanvas+Sub_Ellipse(0x40a00000,0x42800000,0x41a80000,0x41500000,0,0,
                                                  uVar1,lStack_60,0,0);
                                  puVar3 = PTR_DAT_07f1dfd0;
                                  puVar2 = PTR_DAT_07f1dd20;
                                  if (lStack_60 != 0) {
                                    VCanvas+Sub_Fill(lStack_60,0);
                                    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    UntangleGame+Try_<DrawHand>g__Part|110_0(0xc0000000,0x41d80000,0x41300000,0x41a00000,
                                                 0x40b00000,&lStack_60);
                                    UntangleGame+Try_<DrawHand>g__Part|110_0(0x41080000,0x41e00000,0x41300000,0x41a00000,
                                                 0x40b00000,&lStack_60);
                                    UntangleGame+Try_<DrawHand>g__Part|110_0(0x41980000,0x41f80000,0x41280000,0x41900000,
                                                 0x40a80000,&lStack_60);
                                    UntangleGame+Try_<DrawHand>g__Part|110_0(0xc1600000,0x41100000,0x41480000,0x42180000,
                                                 0x40c80000,&lStack_60);
                                    lVar4 = lStack_60;
                                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                                    Paint_op_Implicit(&uStack_180,0);
                                    if (lVar4 != 0) {
                                      uStack_198 = uStack_178;
                                      uStack_1a0 = uStack_180;
                                      uStack_188 = uStack_168;
                                      uStack_190 = uStack_170;
                                      VCanvas+Sub_32(lVar4,&uStack_1a0,0);
                                      if (lStack_60 != 0) {
                                        VCanvas+Sub_8(0x40200000,lStack_60,0);
                                        if (lStack_60 != 0) {
                                          VCanvas+Sub_8(lStack_60,1,0);
                                          if (lStack_60 != 0) {
                                            VCanvas+Sub_BeginPath(lStack_60,0);
                                            if (lStack_60 != 0) {
                                              VCanvas+Sub_MoveTo(0xc1280000,0x41600000,lStack_60,0);
                                              if (lStack_60 != 0) {
                                                VCanvas+Sub_LineTo(0xc1280000,0x41f00000,lStack_60,0);
                                                if (lStack_60 != 0) {
                                                  VCanvas+Sub_Stroke(lStack_60,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.DrawHandMove :: private static void DrawHandMove(VCanvas ctx, HandMove m, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_DrawHandMove(float param_1,long param_2,float *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar1 = PTR_DAT_07f1dd20;
  if ((bRam00000000083236ba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f1a698);
    func_0x0349d694(PTR_DAT_07f1a6a0);
    bRam00000000083236ba = 1;
  }
  fVar6 = param_3[4];
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar7 = _UNK_0159d78c;
  fVar8 = _UNK_0159d148;
  fVar9 = _UNK_0159c974;
  fVar6 = (float)func_0x07a3c3c0(param_1,fVar6 + _UNK_0159c974 + _UNK_0159d148 + _UNK_0159d78c +
                                         _UNK_0159d8dc);
  puVar3 = PTR_DAT_07f1a6a0;
  puVar2 = PTR_DAT_07f18398;
  puVar1 = PTR_DAT_07e65220;
  if (_UNK_0159d468 <= fVar6) {
    if (fVar6 < fVar9) {
      fVar8 = 1.0;
      fVar7 = (fVar6 + _UNK_0159c8fc) / _UNK_0159dc30;
      fVar9 = 0.0;
      goto LAB_077ffd98;
    }
    fVar5 = param_3[4];
    fVar9 = fVar5 + fVar9;
    if (fVar6 < fVar9) {
      fVar7 = 1.0;
      fVar8 = 1.0;
      fVar9 = (fVar6 + _UNK_0159c8fc + _UNK_0159cc38) / fVar5;
      goto LAB_077ffd98;
    }
    fVar9 = fVar9 + fVar8;
    if (fVar6 < fVar9) {
      fVar8 = 1.0;
      fVar9 = 1.0;
      fVar7 = ((fVar6 + _UNK_0159c8fc + _UNK_0159cc38) - fVar5) / _UNK_0159cff4 + 1.0;
      goto LAB_077ffd98;
    }
    if (fVar9 + fVar7 <= fVar6) {
      return;
    }
    fVar9 = 1.0;
    fVar8 = (((fVar6 + _UNK_0159c8fc + _UNK_0159cc38) - fVar5) + _UNK_0159cff4) / _UNK_0159d83c +
            1.0;
  }
  else {
    fVar8 = fVar6 / _UNK_0159d468;
    fVar9 = 0.0;
  }
  fVar7 = 0.0;
LAB_077ffd98:
  fVar6 = 1.0;
  if (fVar9 <= 1.0) {
    fVar6 = fVar9;
  }
  fVar5 = 0.0;
  if (0.0 <= fVar9) {
    fVar5 = fVar6;
  }
  if (param_2 != 0) {
    fVar6 = *param_3;
    fVar9 = param_3[1];
    fVar10 = param_3[2];
    fVar11 = param_3[3];
    VCanvas+Sub_Save(param_2,0);
    VCanvas+Sub_32(fVar8,param_2,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_90,0);
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    VCanvas+Sub_32(param_2,&uStack_b0,0);
    VCanvas+Sub_8(0x40400000,param_2,0);
    lVar4 = func_0x0349d784(*(undefined8 *)puVar1,2);
    if (lVar4 != 0) {
      if ((*(int *)(lVar4 + 0x18) == 0) ||
         (*(undefined4 *)(lVar4 + 0x20) = 0x40000000, puVar1 = PTR_DAT_07f1a698,
         *(int *)(lVar4 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined4 *)(lVar4 + 0x24) = 0x41100000;
      fVar6 = fVar6 + fVar5 * (fVar10 - fVar6);
      fVar9 = fVar9 + fVar5 * (fVar11 - fVar9);
      VCanvas+Sub_SetLineDash(param_2,lVar4,0);
      VCanvas+Sub_8(param_2,1,0);
      VCanvas+Sub_BeginPath(param_2,0);
      VCanvas+Sub_MoveTo(fVar6,fVar9,param_2,0);
      VCanvas+Sub_LineTo(param_3[2],param_3[3],param_2,0);
      VCanvas+Sub_Stroke(param_2,0);
      VCanvas+Sub_SetLineDash(param_2,0,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
      Paint_op_Implicit(&uStack_d0,0);
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      VCanvas+Sub_32(param_2,&uStack_f0,0);
      VCanvas+Sub_8(0x40200000,param_2,0);
      VCanvas+Sub_BeginPath(param_2,0);
      fVar10 = param_3[2];
      fVar11 = param_3[3];
      fVar5 = (float)func_0x07a3c340(param_1 * 6.0);
      VCanvas+Sub_Arc(fVar10,fVar11,fVar5 * 3.0 + 16.0,0,_UNK_0159c860,param_2,0,0);
      VCanvas+Sub_Stroke(param_2,0);
      VCanvas+Sub_Restore(param_2,0);
      MiniGame+<>c_ShowTutHand(fVar6,fVar9,fVar7,fVar8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.ForgetSpots :: public static void ForgetSpots() { }
void UntangleGame+Try_ForgetSpots(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07f1dd20;
  if ((bRam00000000083236ab & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236ab = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x58);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar4 = *(undefined8 *)PTR_DAT_07e68510;
  if (0 < *(int *)(lVar3 + 0x24)) {
    Array+SorterObjectArray_Clear(*(undefined8 *)(lVar3 + 0x18),0,*(int *)(lVar3 + 0x24),0);
    lVar2 = *(long *)(lVar3 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    Array+SorterObjectArray_Clear(lVar2,0,*(undefined4 *)(lVar2 + 0x18),0);
    *(undefined8 *)(lVar3 + 0x20) = 0;
    *(undefined4 *)(lVar3 + 0x28) = 0xffffffff;
  }
  *(int *)(lVar3 + 0x38) = *(int *)(lVar3 + 0x38) + 1;
  return;
}
//## UntangleGame+Try.Free :: private IEnumerable<Int32> Free() { }
undefined8 UntangleGame+Try_Free(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if ((bRam00000000083236a6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07f1dec8);
    bRam00000000083236a6 = 1;
  }
  puVar3 = PTR_DAT_07f1dec8;
  puVar2 = PTR_DAT_07e691a8;
  puVar6 = PTR_DAT_07e68290;
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar7 = (long *)Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(*(long *)(param_1 + 0x28) + 0x18),0);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x0482db24(lVar8,param_1,*(undefined8 *)puVar3,0);
  lVar9 = *(long *)puVar2;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x034d6de8(lVar9);
  }
  if (plVar7 == (long *)0x0) {
    puVar6 = &DAT_080f4a20;
code_r0x04499a6c:
    uVar5 = func_0x0349d6a8(puVar6);
    uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar5,lVar9);
  }
  if (lVar8 == 0) {
    puVar6 = &DAT_080f0590;
    goto code_r0x04499a6c;
  }
  lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = func_0x034d6d8c();
  }
  lVar10 = *plVar7;
  bVar1 = *(byte *)(lVar10 + 0x130);
  if (bVar1 < *(byte *)(lVar4 + 0x130)) {
    lVar11 = *(long *)(lVar9 + 0x38);
  }
  else {
    lVar11 = *(long *)(lVar9 + 0x38);
    if (*(long *)(*(long *)(lVar10 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4) {
      lVar4 = *(long *)(lVar11 + 0x10);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = func_0x034d6d8c(lVar4);
        lVar10 = *plVar7;
        bVar1 = *(byte *)(lVar10 + 0x130);
      }
      if ((*(byte *)(lVar4 + 0x130) <= bVar1) &&
         (*(long *)(*(long *)(lVar10 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4)) {
        lVar9 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c(lVar9);
          lVar10 = *plVar7;
          bVar1 = *(byte *)(lVar10 + 0x130);
        }
        if ((*(byte *)(lVar9 + 0x130) <= bVar1) &&
           (*(long *)(*(long *)(lVar10 + 200) + (ulong)*(byte *)(lVar9 + 0x130) * 8 + -8) == lVar9))
        {
                    /* WARNING: Could not recover jumptable at 0x04499978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (**(code **)(lVar10 + 0x228))(plVar7,lVar8,*(undefined8 *)(lVar10 + 0x230));
          return uVar5;
        }
      }
      goto code_r0x04499a80;
    }
  }
  lVar4 = *(long *)(lVar11 + 0x20);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = func_0x034d6d8c(lVar4);
  }
  lVar4 = func_0x0349d818(plVar7,lVar4);
  if (lVar4 == 0) {
    lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x38);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = func_0x034d6d8c();
    }
    if (*(byte *)(*plVar7 + 0x130) < *(byte *)(lVar4 + 0x130)) {
      lVar10 = *(long *)(lVar9 + 0x38);
    }
    else {
      lVar10 = *(long *)(lVar9 + 0x38);
      if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4) {
        if ((*(ushort *)(*(long *)(lVar10 + 0x40) + 0x135) & 1) == 0) {
          func_0x034d6d8c();
        }
        uVar5 = func_0x0349d930();
        lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x38);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = func_0x034d6d8c(lVar4);
        }
        if ((*(byte *)(lVar4 + 0x130) <= *(byte *)(*plVar7 + 0x130)) &&
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) == lVar4)
           ) {
          func_0x05957980(uVar5,plVar7,lVar8,*(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x48));
          return uVar5;
        }
code_r0x04499a80:
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(plVar7);
      }
    }
    if ((*(ushort *)(*(long *)(lVar10 + 0x50) + 0x135) & 1) == 0) {
      func_0x034d6d8c();
    }
    uVar5 = func_0x0349d930();
    func_0x0594dbfc(uVar5,plVar7,lVar8,*(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x58));
  }
  else {
    if ((*(ushort *)(*(long *)(*(long *)(lVar9 + 0x38) + 0x28) + 0x135) & 1) == 0) {
      func_0x034d6d8c();
    }
    uVar5 = func_0x0349d930();
    lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x20);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = func_0x034d6d8c(lVar4);
    }
    lVar10 = func_0x0349d818(plVar7,lVar4);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(plVar7,lVar4);
    }
    func_0x05942998(uVar5,lVar10,lVar8,*(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x30));
  }
  return uVar5;
}
//## UntangleGame+Try.GoalBox :: private Nullable<Box> GoalBox() { }
void UntangleGame+Try_GoalBox(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if ((bRam00000000083236ae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678d0);
    func_0x0349d694(PTR_DAT_07e678d8);
    func_0x0349d694(PTR_DAT_07e678e0);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07f1de20);
    func_0x0349d694(PTR_DAT_07f1de80);
    func_0x0349d694(PTR_DAT_07f1de88);
    func_0x0349d694(PTR_DAT_07f1de90);
    func_0x0349d694(PTR_DAT_07f1de98);
    func_0x0349d694(PTR_DAT_07f1dd78);
    bRam00000000083236ae = 1;
  }
  puVar2 = PTR_DAT_07f1dd78;
  lVar7 = *(long *)(param_2 + 0x50);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar7 + 0x18) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  else {
    lVar4 = *(long *)PTR_DAT_07f1dd78;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar2;
    }
    puVar1 = PTR_DAT_07e678d8;
    puVar6 = *(undefined8 **)(lVar4 + 0xb8);
    lVar8 = puVar6[2];
    if (lVar8 == 0) {
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar9 = *puVar6;
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
      func_0x0483daa4(lVar8,uVar9,*(undefined8 *)PTR_DAT_07f1de80,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
      *plVar5 = lVar8;
      func_0x0349d638(plVar5,lVar8);
    }
    fVar11 = (float)func_0x0446be90(lVar7,lVar8,*(undefined8 *)puVar1);
    lVar7 = *(long *)puVar2;
    uVar9 = *(undefined8 *)(param_2 + 0x50);
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    puVar6 = *(undefined8 **)(lVar7 + 0xb8);
    lVar4 = puVar6[3];
    if (lVar4 == 0) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar10 = *puVar6;
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
      func_0x0483daa4(lVar4,uVar10,*(undefined8 *)PTR_DAT_07f1de88,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
      *plVar5 = lVar4;
      func_0x0349d638(plVar5,lVar4);
    }
    fVar12 = (float)func_0x0446be90(uVar9,lVar4,*(undefined8 *)puVar1);
    lVar7 = *(long *)puVar2;
    uVar9 = *(undefined8 *)(param_2 + 0x50);
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    puVar1 = PTR_DAT_07e678d0;
    puVar6 = *(undefined8 **)(lVar7 + 0xb8);
    lVar4 = puVar6[4];
    if (lVar4 == 0) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar10 = *puVar6;
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
      func_0x0483daa4(lVar4,uVar10,*(undefined8 *)PTR_DAT_07f1de90,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
      *plVar5 = lVar4;
      func_0x0349d638(plVar5,lVar4);
    }
    fVar13 = (float)func_0x0446bae0(uVar9,lVar4,*(undefined8 *)puVar1);
    lVar7 = *(long *)puVar2;
    uVar9 = *(undefined8 *)(param_2 + 0x50);
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_07f1de20;
    puVar6 = *(undefined8 **)(lVar7 + 0xb8);
    fVar11 = fVar11 + -26.0;
    fVar12 = fVar12 + -26.0;
    lVar4 = puVar6[5];
    if (lVar4 == 0) {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        puVar6 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar10 = *puVar6;
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e678e0);
      func_0x0483daa4(lVar4,uVar10,*(undefined8 *)PTR_DAT_07f1de98,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x28);
      *plVar5 = lVar4;
      func_0x0349d638(plVar5,lVar4);
    }
    fVar14 = (float)func_0x0446bae0(uVar9,lVar4,*(undefined8 *)puVar1);
    uStack_80 = 0;
    uStack_78 = 0;
    fVar15 = (fVar13 + 26.0) - fVar11;
    fVar17 = (fVar14 + 26.0) - fVar12;
    fVar18 = fVar11 - (80.0 - fVar15) * 0.5;
    fVar19 = fVar12 - (80.0 - fVar17) * 0.5;
    fVar16 = fVar18;
    if (80.0 <= fVar15) {
      fVar16 = fVar11;
    }
    fVar11 = fVar18 + 80.0;
    if (80.0 <= fVar15) {
      fVar11 = fVar13 + 26.0;
    }
    fVar13 = fVar19 + 80.0;
    if (80.0 <= fVar17) {
      fVar19 = fVar12;
      fVar13 = fVar14 + 26.0;
    }
    Box_Box(fVar16,fVar19,fVar11 - fVar16,fVar13 - fVar19,&uStack_80,0);
    uVar9 = *(undefined8 *)puVar3;
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    func_0x0509588c((undefined4)uStack_80,uStack_80._4_4_,(undefined4)uStack_78,uStack_78._4_4_,
                    param_1,uVar9);
  }
  return;
}
//## UntangleGame+Try.HandOf :: private static Nullable<HandMove> HandOf(Nullable<ValueTuple`2<Pt, Pt>> m) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_HandOf(undefined8 *param_1,undefined1 param_2 [16],float param_3,undefined4 param_4,
                 float param_5,char *param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  if ((bRam00000000083236b0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1deb0);
    func_0x0349d694(PTR_DAT_07f1deb8);
    func_0x0349d694(PTR_DAT_07f1dec0);
    bRam00000000083236b0 = 1;
  }
  puVar1 = PTR_DAT_07f1dec0;
  if (*param_6 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    func_0x0508c76c(param_6,*(undefined8 *)PTR_DAT_07f1dec0);
    fVar3 = (float)Pt_op_Implicit(0);
    func_0x0508c76c(param_6,*(undefined8 *)puVar1);
    fVar4 = (float)Pt_op_Implicit(param_4,0);
    if (cRam00000000083075c2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083075c2 = '\x01';
    }
    puVar1 = PTR_DAT_07f1deb0;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = *(undefined8 *)puVar1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    fVar5 = SQRT((fVar3 - fVar4) * (fVar3 - fVar4) + (param_3 - param_5) * (param_3 - param_5)) /
            240.0;
    fVar6 = _UNK_0159ce14;
    if (fVar5 <= _UNK_0159ce14) {
      fVar6 = fVar5;
    }
    fStack_44 = _UNK_0159cd68;
    if (_UNK_0159cd68 <= fVar5) {
      fStack_44 = fVar6;
    }
    fStack_54 = fVar3;
    fStack_50 = param_3;
    fStack_4c = fVar4;
    fStack_48 = param_5;
    func_0x050aa78c(param_1,&fStack_54,uVar2);
  }
  return;
}
//## UntangleGame+Try.MakeGrid :: private static List<Vector2> MakeGrid() { }
long UntangleGame+Try_MakeGrid(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  puVar4 = PTR_DAT_07f1dd20;
  puVar3 = PTR_DAT_07e66e70;
  puVar2 = PTR_DAT_07e66e08;
  if ((bRam00000000083236a7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e66e08);
    func_0x0349d694(PTR_DAT_07e66e70);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a7 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04dc5e58(lVar5,*(undefined8 *)puVar2);
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  puVar2 = PTR_DAT_07e66dd8;
  fVar8 = *(float *)(*(long *)(lVar6 + 0xb8) + 0xc) + 34.0;
  do {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar4;
    }
    lVar7 = *(long *)(lVar6 + 0xb8);
    if (*(float *)(lVar7 + 0xc) + *(float *)(lVar7 + 0x14) + -34.0 < fVar8) {
      return lVar5;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar4;
      lVar7 = *(long *)(lVar6 + 0xb8);
    }
    fVar9 = *(float *)(lVar7 + 8) + 34.0;
    while( true ) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar4;
      }
      if (*(float *)(*(long *)(lVar6 + 0xb8) + 8) + *(float *)(*(long *)(lVar6 + 0xb8) + 0x10) +
          -34.0 < fVar9) break;
      if (lVar5 == 0) {
LAB_077fcf1c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar7 = *(long *)puVar2;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_077fcf1c;
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        lVar6 = lVar6 + (long)(int)uVar1 * 8;
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        *(float *)(lVar6 + 0x20) = fVar9;
        *(float *)(lVar6 + 0x24) = fVar8;
      }
      else {
        func_0x04dc66f0(fVar9,fVar8,lVar5,
                        *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      fVar9 = fVar9 + 24.0;
      lVar6 = *(long *)puVar4;
    }
    fVar8 = fVar8 + 24.0;
  } while( true );
}
//## UntangleGame+Try.Meet :: private static Vector2 Meet(Vector2 a, Vector2 b, Vector2 c, Vector2 d) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float UntangleGame+Try_Meet(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (param_3 - param_1) * (param_8 - param_6);
  fVar3 = (param_4 - param_2) * (param_7 - param_5);
  fVar1 = param_1 + (param_3 - param_1) *
                    (((param_5 - param_1) * (param_8 - param_6) -
                     (param_6 - param_2) * (param_7 - param_5)) / (fVar2 - fVar3));
  if (ABS(fVar2 - fVar3) < _UNK_0159dae0) {
    fVar1 = (param_1 + param_3) * 0.5;
  }
  return fVar1;
}
//## UntangleGame+Try.Move :: public virtual void Move(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_Move(float param_1,float param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  float fVar6;
  float fVar8;
  ulong uVar7;
  float fVar9;
  float fVar11;
  ulong uVar10;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lStack_28;
  
  if ((bRam00000000083236b3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7f7b8);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam00000000083236b3 = 1;
  }
  puVar1 = PTR_DAT_07f1dd20;
  if (-1 < *(int *)(param_3 + 100)) {
    uVar15 = *(undefined8 *)(param_3 + 0x68);
    if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (*(long *)(param_3 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar13 = NEON_fmov(0x41900000,4);
    uVar14 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    param_1 = param_1 + (float)uVar15;
    param_2 = param_2 + (float)((ulong)uVar15 >> 0x20);
    fVar9 = (float)uVar14;
    fVar11 = (float)((ulong)uVar14 >> 0x20);
    uVar15 = NEON_fmov(0xc1900000,4);
    fVar6 = fVar9 + (float)uVar13;
    fVar8 = fVar11 + (float)((ulong)uVar13 >> 0x20);
    uVar7 = CONCAT44(fVar8,fVar6);
    fVar9 = fVar9 + (float)uVar12 + (float)uVar15;
    fVar11 = fVar11 + (float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar15 >> 0x20);
    uVar10 = CONCAT44(fVar11,fVar9);
    uVar7 = uVar7 ^ (uVar7 ^ uVar10 ^ (uVar10 ^ CONCAT44(param_2,param_1)) &
                                      ~CONCAT44(-(uint)(fVar11 < param_2),-(uint)(fVar9 < param_1)))
                    & ~CONCAT44(-(uint)(param_2 < fVar8),-(uint)(param_1 < fVar6));
    func_0x04dc6444(uVar7,uVar7 >> 0x20,*(long *)(param_3 + 0x28),*(undefined4 *)(param_3 + 100),
                    *(undefined8 *)PTR_DAT_07e7f7b8);
    iVar2 = *(int *)(param_3 + 0x58);
    UntangleGame+Try_Recount(param_3);
    if (*(int *)(param_3 + 0x58) < iVar2) {
      if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar15 = *(undefined8 *)PTR_DAT_07e6b100;
      if ((bRam0000000008323573 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e64210,0);
        func_0x0349d694(PTR_DAT_07e7b570);
        func_0x0349d694(PTR_DAT_07e64458);
        func_0x0349d694(PTR_DAT_07e6ae50);
        bRam0000000008323573 = 1;
      }
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
      puVar1 = PTR_DAT_07e64458;
      if ((uVar7 & 1) == 0) {
        if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (cRam00000000083235de == '\0') {
          func_0x0349d694(PTR_DAT_07e64458);
          cRam00000000083235de = '\x01';
        }
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe4) == 0) {
          func_0x0349d814();
          lVar3 = *(long *)puVar1;
        }
        if (*(char *)(*(long *)(lVar3 + 0xb8) + 0x48) == '\0') {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar7 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar7 & 1) != 0) {
            uVar7 = String+ProbabilisticMap_op_Equality(uVar15,*(undefined8 *)PTR_DAT_07e6ae50,0);
            if ((uVar7 & 1) == 0) {
              lVar3 = *(long *)PTR_DAT_07e7b570;
            }
            else {
              fVar6 = (float)Time_40(0);
              puVar1 = PTR_DAT_07e7b570;
              lVar3 = *(long *)PTR_DAT_07e7b570;
              if (*(int *)(lVar3 + 0xe4) == 0) {
                func_0x0349d814();
                lVar3 = *(long *)puVar1;
              }
              lVar5 = *(long *)(lVar3 + 0xb8);
              if (fVar6 - *(float *)(lVar5 + 8) < _UNK_0159db9c) {
                return;
              }
              if (*(int *)(lVar3 + 0xe4) == 0) {
                func_0x0349d814();
                lVar3 = *(long *)puVar1;
                lVar5 = *(long *)(lVar3 + 0xb8);
              }
              *(float *)(lVar5 + 8) = fVar6;
            }
            if (*(int *)(lVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            if ((bRam0000000008323574 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e64210);
              func_0x0349d694(PTR_DAT_07e6aa10);
              func_0x0349d694(PTR_DAT_07e6a868);
              func_0x0349d694(PTR_DAT_07e7b570);
              func_0x0349d694(PTR_DAT_07e64458);
              func_0x0349d694(PTR_DAT_07e639f0);
              func_0x0349d694(PTR_DAT_07e6aa90);
              func_0x0349d694(PTR_DAT_07f183f0);
              func_0x0349d694(PTR_DAT_07e7e3f8);
              bRam0000000008323574 = 1;
            }
            lStack_28 = 0;
            uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
            puVar1 = PTR_DAT_07e64458;
            if ((uVar7 & 1) == 0) {
              if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (cRam00000000083235de == '\0') {
                func_0x0349d694(PTR_DAT_07e64458);
                cRam00000000083235de = '\x01';
              }
              lVar3 = *(long *)puVar1;
              if (*(int *)(lVar3 + 0xe4) == 0) {
                func_0x0349d814();
                lVar3 = *(long *)puVar1;
              }
              if (*(char *)(*(long *)(lVar3 + 0xb8) + 0x48) == '\0') {
                if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar7 = Application+MemoryUsageChangedCallback_40(0);
                puVar1 = PTR_DAT_07e7b570;
                if ((uVar7 & 1) != 0) {
                  if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  MiniAudio+LoopState_Init();
                  uVar12 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar15,0);
                  lVar3 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
                  if (lVar3 != 0) {
                    fVar6 = (float)(**(code **)(lVar3 + 0x18))
                                             (*(undefined8 *)(lVar3 + 0x40),uVar12,
                                              *(undefined8 *)(lVar3 + 0x28));
                    lVar3 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
                    if (lVar3 != 0) {
                      fVar8 = (float)(**(code **)(lVar3 + 0x18))
                                               (*(undefined8 *)(lVar3 + 0x40),
                                                *(undefined8 *)(lVar3 + 0x28));
                      lVar3 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
                      if (lVar3 != 0) {
                        fVar8 = fVar6 * fVar8;
                        uVar7 = func_0x05f7f744(lVar3,uVar15,&lStack_28,
                                                *(undefined8 *)PTR_DAT_07e6a868);
                        lVar3 = *(long *)puVar1;
                        if ((uVar7 & 1) != 0) {
                          if (*(int *)(lVar3 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar3 = *(long *)puVar1;
                          }
                          lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x30);
                          if (lVar3 != 0) {
                            (**(code **)(lVar3 + 0x18))
                                      (0x3f800000,fVar6,*(undefined8 *)(lVar3 + 0x40),uVar12,
                                       *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar3 + 0x28)
                                      );
                          }
                          if (fVar8 <= 1.0) {
                            lVar3 = 0;
                          }
                          else {
                            lVar3 = *(long *)puVar1;
                            if (*(int *)(lVar3 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar3 = *(long *)puVar1;
                            }
                            lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x28);
                            if (lVar3 == 0) goto LAB_07794bc4;
                            lVar3 = (**(code **)(lVar3 + 0x18))
                                              (fVar8,*(undefined8 *)(lVar3 + 0x40),lStack_28,
                                               *(undefined8 *)(lVar3 + 0x28));
                          }
                          lVar5 = lStack_28;
                          if (lVar3 != 0) {
                            lVar5 = lVar3;
                          }
                          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          uVar7 = Object+MarshalledUnityObject_op_Inequality(lVar3,0,0);
                          fVar8 = (float)NEON_fminnm(fVar8,0x3f800000);
                          fVar6 = 1.0;
                          if ((uVar7 & 1) == 0) {
                            fVar6 = fVar8;
                          }
                          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          MiniAudio+LoopState_PlayMade(fVar6 * 1.0,0x3f800000,lVar5,uVar12,
                                       *(undefined8 *)PTR_DAT_07f183f0);
                          return;
                        }
                        if (*(int *)(lVar3 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        lVar3 = MiniAudio+LoopState_Takes(uVar15);
                        if (lVar3 != 0) {
                          if (*(long *)(lVar3 + 0x18) == 0) {
                            return;
                          }
                          lVar5 = *(long *)puVar1;
                          if (*(int *)(lVar5 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar5 = *(long *)puVar1;
                          }
                          lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x30);
                          if (lVar5 != 0) {
                            (**(code **)(lVar5 + 0x18))
                                      (0x3f800000,fVar6,*(undefined8 *)(lVar5 + 0x40),uVar12,
                                       *(undefined8 *)PTR_DAT_07e7e3f8,*(undefined8 *)(lVar5 + 0x28)
                                      );
                          }
                          if (*(int *)(lVar3 + 0x18) == 1) {
                            lVar5 = 0;
                            uVar4 = 1;
                          }
                          else {
                            iVar2 = Random+State_Range(0,*(int *)(lVar3 + 0x18),0);
                            uVar4 = (uint)*(undefined8 *)(lVar3 + 0x18);
                            lVar5 = (long)iVar2;
                          }
                          if (uVar4 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          uVar15 = *(undefined8 *)(lVar3 + lVar5 * 8 + 0x20);
                          if (1.0 < fVar8) {
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            uVar7 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar8,0x3f800000,uVar15,uVar12);
                            if ((uVar7 & 1) != 0) {
                              return;
                            }
                          }
                          if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          lVar3 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                          if (lVar3 != 0) {
                            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar8 * 1.0,0x3f800000,lVar3,uVar15,0,0);
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            MiniAudio+LoopState_Sounding(0x3f800000,fVar6,0x3f800000,uVar12,uVar15);
                            return;
                          }
                        }
                      }
                    }
                  }
LAB_07794bc4:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
              }
            }
            return;
          }
        }
      }
      return;
    }
  }
  return;
}
//## UntangleGame+Try.Note :: public static string Note(int b) { }
void UntangleGame+Try_Note(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_07f1dd20;
  if ((bRam0000000008323697 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f1dd38);
    func_0x0349d694(PTR_DAT_07f1dd40);
    func_0x0349d694(PTR_DAT_07f1dd48);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07f1dd50);
    bRam0000000008323697 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar4 = UntangleGame+Try_BoardData(param_1);
  puVar2 = PTR_DAT_07f1dd38;
  puVar1 = PTR_DAT_07e63a58;
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x28) != 0)) {
    uStack_34 = (undefined4)*(undefined8 *)(*(long *)(lVar4 + 0x28) + 0x18);
    uVar5 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_34);
    uVar5 = String+ProbabilisticMap_Format(*(undefined8 *)puVar2,uVar5,0);
    puVar3 = PTR_DAT_07f1dd50;
    puVar2 = PTR_DAT_07f1dd40;
    if (*(long *)(lVar4 + 0x48) != 0) {
      lVar7 = *(long *)(*(long *)(lVar4 + 0x48) + 0x18);
      if (lVar7 != 0) {
        uStack_38 = (undefined4)lVar7;
        uVar6 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_38);
        uVar6 = String+ProbabilisticMap_Format(*(undefined8 *)puVar2,uVar6,0);
        uVar5 = String+ProbabilisticMap_Concat(uVar5,uVar6,0);
      }
      uStack_3c = *(undefined4 *)(lVar4 + 0x50);
      uVar6 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_3c);
      uVar6 = String+ProbabilisticMap_Format(*(undefined8 *)puVar3,uVar6,0);
      uVar5 = String+ProbabilisticMap_Concat(uVar5,uVar6,0);
      puVar8 = (undefined8 *)PTR_DAT_07e63b58;
      if ((*(int *)(lVar4 + 0x10) == 1) &&
         (puVar8 = (undefined8 *)PTR_DAT_07f1dd48, *(int *)(lVar4 + 0x14) != 0)) {
        puVar8 = (undefined8 *)PTR_DAT_07e63b58;
      }
      String+ProbabilisticMap_Concat(*puVar8,uVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.Ori :: private static double Ori(Vector2 o, Vector2 p, Vector2 q) { }
undefined1  [16]
UntangleGame+Try_Ori(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = ((double)param_3 - (double)param_1) * ((double)param_6 - (double)param_2) -
                 ((double)param_4 - (double)param_2) * ((double)param_5 - (double)param_1);
  auVar1._8_8_ = 0;
  return auVar1;
}
//## UntangleGame+Try.Progress :: public virtual float Progress() { }
float UntangleGame+Try_Progress(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    return 1.0;
  }
  fVar1 = 1.0 - (float)*(int *)(param_1 + 0x58) / (float)*(int *)(param_1 + 0x5c);
  fVar3 = 1.0;
  if (fVar1 <= 1.0) {
    fVar3 = fVar1;
  }
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar3;
  }
  return fVar2;
}
//## UntangleGame+Try.Recount :: private void Recount() { }
void UntangleGame+Try_Recount(undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  
  if ((bRam00000000083236a5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236a5 = 1;
  }
  if (*(long *)(param_3 + 0x48) != 0) {
    func_0x048b6e64(*(long *)(param_3 + 0x48),*(undefined8 *)PTR_DAT_07e68510);
    lVar8 = *(long *)(param_3 + 0x50);
    if (lVar8 != 0) {
      iVar7 = *(int *)(lVar8 + 0x1c);
      *(undefined4 *)(param_3 + 0x58) = 0;
      lVar6 = *(long *)(param_3 + 0x30);
      *(undefined4 *)(lVar8 + 0x18) = 0;
      *(int *)(lVar8 + 0x1c) = iVar7 + 1;
      puVar4 = PTR_DAT_07f1dd20;
      puVar3 = PTR_DAT_07e68508;
      puVar2 = PTR_DAT_07e66e28;
      if (lVar6 != 0) {
        if (0 < *(int *)(lVar6 + 0x18)) {
          iVar7 = 1;
          uVar11 = 0;
          do {
            uVar12 = (ulong)iVar7;
            uVar1 = uVar11 + 1;
            while( true ) {
              uVar10 = (uint)*(ulong *)(lVar6 + 0x18);
              if ((long)(int)uVar10 <= (long)uVar12) break;
              if (((*(ulong *)(lVar6 + 0x18) & 0xffffffff) <= uVar11) || (uVar10 <= (uint)uVar12)) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              uVar16 = *(ulong *)(lVar6 + uVar11 * 8 + 0x20);
              uVar14 = *(ulong *)(lVar6 + uVar12 * 8 + 0x20);
              if ((int)uVar16 != (int)uVar14) {
                iVar13 = (int)(uVar14 >> 0x20);
                if ((int)uVar16 != iVar13) {
                  iVar15 = (int)(uVar16 >> 0x20);
                  if ((iVar15 != (int)uVar14) && (uVar16 >> 0x20 != uVar14 >> 0x20)) {
                    if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                    uVar17 = func_0x04dc63f0(*(long *)(param_3 + 0x28),uVar16 & 0xffffffff,
                                             *(undefined8 *)puVar2);
                    if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                    uVar21 = param_2;
                    uVar18 = func_0x04dc63f0(*(long *)(param_3 + 0x28),iVar15,*(undefined8 *)puVar2)
                    ;
                    if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                    uVar22 = uVar21;
                    uVar19 = func_0x04dc63f0(*(long *)(param_3 + 0x28),uVar14 & 0xffffffff,
                                             *(undefined8 *)puVar2);
                    if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                    uVar23 = uVar22;
                    uVar20 = func_0x04dc63f0(*(long *)(param_3 + 0x28),iVar13,*(undefined8 *)puVar2)
                    ;
                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    uVar5 = UntangleGame+Try_Cross(uVar17,param_2,uVar18,uVar21,uVar19,uVar22,uVar20,uVar23);
                    if ((uVar5 & 1) != 0) {
                      if (*(long *)(param_3 + 0x48) == 0) goto LAB_077fb7a0;
                      func_0x048b7a00(*(long *)(param_3 + 0x48),uVar11 & 0xffffffff,
                                      *(undefined8 *)puVar3);
                      if (*(long *)(param_3 + 0x48) == 0) goto LAB_077fb7a0;
                      func_0x048b7a00(*(long *)(param_3 + 0x48),uVar12 & 0xffffffff,
                                      *(undefined8 *)puVar3);
                      if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                      lVar8 = *(long *)(param_3 + 0x50);
                      uVar17 = func_0x04dc63f0(*(long *)(param_3 + 0x28),uVar16 & 0xffffffff,
                                               *(undefined8 *)puVar2);
                      if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                      uVar21 = param_2;
                      uVar18 = func_0x04dc63f0(*(long *)(param_3 + 0x28),uVar16 >> 0x20,
                                               *(undefined8 *)puVar2);
                      if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                      uVar22 = uVar21;
                      uVar19 = func_0x04dc63f0(*(long *)(param_3 + 0x28),uVar14 & 0xffffffff,
                                               *(undefined8 *)puVar2);
                      if (*(long *)(param_3 + 0x28) == 0) goto LAB_077fb7a0;
                      uVar23 = uVar22;
                      uVar20 = func_0x04dc63f0(*(long *)(param_3 + 0x28),uVar14 >> 0x20,
                                               *(undefined8 *)puVar2);
                      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar17 = UntangleGame+Try_Meet(uVar17,param_2,uVar18,uVar21,uVar19,uVar22,uVar20,uVar23
                                           );
                      if (lVar8 == 0) goto LAB_077fb7a0;
                      lVar6 = *(long *)(lVar8 + 0x10);
                      lVar9 = *(long *)PTR_DAT_07e66dd8;
                      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                      if (lVar6 == 0) goto LAB_077fb7a0;
                      uVar10 = *(uint *)(lVar8 + 0x18);
                      if (uVar10 < *(uint *)(lVar6 + 0x18)) {
                        lVar6 = lVar6 + (long)(int)uVar10 * 8;
                        *(uint *)(lVar8 + 0x18) = uVar10 + 1;
                        *(undefined4 *)(lVar6 + 0x20) = uVar17;
                        *(undefined4 *)(lVar6 + 0x24) = param_2;
                      }
                      else {
                        func_0x04dc66f0(lVar8,*(undefined8 *)
                                               (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                      }
                      *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
                    }
                  }
                }
              }
              lVar6 = *(long *)(param_3 + 0x30);
              uVar12 = uVar12 + 1;
              if (lVar6 == 0) goto LAB_077fb7a0;
            }
            iVar7 = iVar7 + 1;
            uVar11 = uVar1;
          } while ((long)uVar1 < (long)(int)uVar10);
        }
        return;
      }
    }
  }
LAB_077fb7a0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.SegDist :: private static double SegDist(Vector2 p, Vector2 a, Vector2 b) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
UntangleGame+Try_SegDist(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if ((bRam00000000083236a2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083236a2 = 1;
  }
  puVar1 = PTR_DAT_07e64368;
  dVar5 = 0.0;
  dVar7 = (double)param_5 - (double)param_3;
  dVar6 = (double)param_6 - (double)param_4;
  dVar4 = dVar7 * dVar7 + dVar6 * dVar6;
  if (_UNK_015a34c0 <= dVar4) {
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar2 = Math_Min(0x3ff0000000000000,
                            (((double)param_1 - (double)param_3) * dVar7 +
                            ((double)param_2 - (double)param_4) * dVar6) / dVar4,0);
    dVar5 = (double)Math_Max(0,uVar2,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar4 = (double)(param_1 - param_3) - dVar7 * dVar5;
  dVar5 = (double)(param_2 - param_4) - dVar6 * dVar5;
  auVar3._0_8_ = SQRT(dVar4 * dVar4 + dVar5 * dVar5);
  auVar3._8_8_ = 0;
  return auVar3;
}
//## UntangleGame+Try.SpotBox :: private Box SpotBox() { }
undefined4 UntangleGame+Try_SpotBox(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam00000000083236af & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69d18);
    func_0x0349d694(PTR_DAT_07f1de58);
    func_0x0349d694(PTR_DAT_07e69d30);
    func_0x0349d694(PTR_DAT_07f1de60);
    func_0x0349d694(PTR_DAT_07f1de68);
    func_0x0349d694(PTR_DAT_07f1de70);
    func_0x0349d694(PTR_DAT_07f1de78);
    bRam00000000083236af = 1;
  }
  puVar3 = PTR_DAT_07f1de60;
  puVar1 = PTR_DAT_07f1de58;
  puVar2 = PTR_DAT_07e69d30;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
    uVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e69d30);
    func_0x0482e2e0(uVar4,param_1,*(undefined8 *)puVar3,0);
    fVar6 = (float)func_0x0446be00(uVar5,uVar4,*(undefined8 *)puVar1);
    puVar3 = PTR_DAT_07f1de68;
    if (*(long *)(param_1 + 0x20) != 0) {
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
      uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x0482e2e0(uVar4,param_1,*(undefined8 *)puVar3,0);
      fVar7 = (float)func_0x0446be00(uVar5,uVar4,*(undefined8 *)puVar1);
      puVar3 = PTR_DAT_07f1de70;
      puVar1 = PTR_DAT_07e69d18;
      if (*(long *)(param_1 + 0x20) != 0) {
        uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
        uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
        func_0x0482e2e0(uVar4,param_1,*(undefined8 *)puVar3,0);
        fVar8 = (float)func_0x0446ba08(uVar5,uVar4,*(undefined8 *)puVar1);
        puVar3 = PTR_DAT_07f1de78;
        if (*(long *)(param_1 + 0x20) != 0) {
          uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
          uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
          func_0x0482e2e0(uVar4,param_1,*(undefined8 *)puVar3,0);
          fVar9 = (float)func_0x0446ba08(uVar5,uVar4,*(undefined8 *)puVar1);
          uStack_60 = 0;
          uStack_58 = 0;
          Box_Box(fVar6 + -28.0,fVar7 + -28.0,(fVar8 + 28.0) - (fVar6 + -28.0),
                       (fVar9 + 28.0) - (fVar7 + -28.0),&uStack_60,0);
          return (undefined4)uStack_60;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## UntangleGame+Try.Start :: public virtual void Start(int job, int variant = 0) { }
void UntangleGame+Try_Start(long param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_07f1dd20;
  if ((bRam000000000832369f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e69260);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e6c9b8);
    func_0x0349d694(PTR_DAT_07e66e70);
    func_0x0349d694(PTR_DAT_07f1de20);
    func_0x0349d694(PTR_DAT_07f1de28);
    func_0x0349d694(PTR_DAT_07f1de30);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam000000000832369f = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar3 = UntangleGame+Try_BoardFor(param_2,param_3);
  lVar7 = *(long *)puVar2;
  *(int *)(param_1 + 0x80) = iVar3;
  lVar7 = **(long **)(lVar7 + 0xb8);
  if (lVar7 == 0) {
LAB_077fb414:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar7 + 0x18) <= iVar3 - 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  plVar8 = (long *)(param_1 + 0x20);
  *plVar8 = *(long *)(lVar7 + (long)(int)(iVar3 - 1U) * 8 + 0x20);
  func_0x0349d638(plVar8);
  puVar1 = PTR_DAT_07e6c9b8;
  if (*plVar8 == 0) goto LAB_077fb414;
  uVar9 = *(undefined8 *)(*plVar8 + 0x30);
  uVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66e70);
  func_0x04dc5f94(uVar4,uVar9,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  func_0x0349d638((undefined8 *)(param_1 + 0x28),uVar4);
  if (*(long *)(param_1 + 0x20) == 0) goto LAB_077fb414;
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38);
  func_0x0349d638((undefined8 *)(param_1 + 0x30));
  if (*(long *)(param_1 + 0x20) == 0) goto LAB_077fb414;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x40);
  func_0x0349d638((undefined8 *)(param_1 + 0x38));
  puVar1 = PTR_DAT_07e69260;
  if (*(long *)(param_1 + 0x20) == 0) goto LAB_077fb414;
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
  lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
  func_0x048b68a8(lVar7,uVar4,*(undefined8 *)puVar1);
  plVar8 = (long *)(param_1 + 0x40);
  *plVar8 = lVar7;
  func_0x0349d638(plVar8,lVar7);
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x78) = 0;
  func_0x0349d638((undefined8 *)(param_1 + 0x78),0);
  UntangleGame+Try_Recount(param_1);
  iVar3 = *(int *)(param_1 + 0x58);
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0x5c) = iVar3;
  *(bool *)(param_1 + 0x84) = param_2 == 3;
  if (param_2 == 3) {
    UntangleGame+Try_BestMove(&uStack_70,param_1);
  }
  else {
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
  }
  uStack_48 = uStack_68;
  uStack_50 = uStack_70;
  uVar4 = uStack_50;
  uStack_38 = uStack_58;
  uStack_40 = uStack_60;
  uStack_50._0_1_ = (char)uStack_70;
  uStack_50 = uVar4;
  if ((char)uStack_50 == '\0') {
    uVar6 = *(undefined4 *)(param_1 + 0x58);
  }
  else {
    func_0x050aac88(&uStack_88,&uStack_50,*(undefined8 *)PTR_DAT_07f1de30);
    uVar6 = uStack_88._4_4_;
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x60) = uVar6;
  lVar7 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x95) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xbe) = 0;
  if (lVar7 == 0) goto LAB_077fb414;
  if ((*(int *)(lVar7 + 0x10) == 1) && (*(int *)(lVar7 + 0x14) == 0)) {
    if (*plVar8 == 0) goto LAB_077fb414;
    if (0 < *(int *)(*plVar8 + 0x20)) {
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x58);
      if (lVar7 == 0) goto LAB_077fb414;
      uVar5 = func_0x048b7a00(lVar7,*(undefined4 *)(param_1 + 0x80),*(undefined8 *)PTR_DAT_07e68508)
      ;
      if ((uVar5 & 1) != 0) {
        UntangleGame+Try_SpotBox(param_1);
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        func_0x0509588c(&uStack_88,*(undefined8 *)PTR_DAT_07f1de20);
        *(undefined1 *)(param_1 + 0x9c) = 1;
        goto LAB_077fb324;
      }
    }
  }
  if (*(char *)(param_1 + 0x84) == '\0') {
    return;
  }
  UntangleGame+Try_GoalBox(&uStack_88,param_1);
LAB_077fb324:
  *(undefined8 *)(param_1 + 0x90) = uStack_80;
  *(undefined8 *)(param_1 + 0x88) = uStack_88;
  *(undefined4 *)(param_1 + 0x98) = uStack_78;
  if (*(char *)(param_1 + 0x84) != '\0') {
    UntangleGame+Try_TeachMove(&uStack_9c,param_1);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_a0 = uStack_8c;
    uStack_a8 = uStack_94;
    uStack_b0 = uStack_9c;
    UntangleGame+Try_HandOf(&uStack_88,&uStack_b0);
    *(undefined8 *)(param_1 + 0xac) = uStack_80;
    *(undefined8 *)(param_1 + 0xa4) = uStack_88;
    *(ulong *)(param_1 + 0xb4) = CONCAT44(uStack_74,uStack_78);
  }
  return;
}
//## UntangleGame+Try.TeachMove :: public Nullable<ValueTuple`2<Pt, Pt>> TeachMove() { }
void UntangleGame+Try_TeachMove(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  if ((bRam00000000083236a9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f1dea0);
    func_0x0349d694(PTR_DAT_07f1de28);
    func_0x0349d694(PTR_DAT_07f1de30);
    func_0x0349d694(PTR_DAT_07f1dea8);
    bRam00000000083236a9 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if ((((*(char *)(param_2 + 0x84) == '\0') || (*(char *)(param_2 + 0x10) != '\0')) ||
      (-1 < *(int *)(param_2 + 100))) ||
     ((*(int *)(param_2 + 0x58) <= *(int *)(param_2 + 0x60) ||
      (UntangleGame+Try_BestMove(&uStack_50,param_2), puVar1 = PTR_DAT_07f1de30, (char)uStack_50 == '\0')))) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  else {
    lVar3 = *(long *)(param_2 + 0x28);
    func_0x050aac88(&uStack_68,&uStack_50,*(undefined8 *)PTR_DAT_07f1de30);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04dc63f0(lVar3,uStack_68 & 0xffffffff,*(undefined8 *)PTR_DAT_07e66e28);
    uStack_28 = 0;
    Pt_Pt(&uStack_28,0);
    func_0x050aac88(&uStack_68,&uStack_50,*(undefined8 *)puVar1);
    uVar4 = uStack_60 & 0xffffffff;
    func_0x050aac88(&uStack_68,&uStack_50,*(undefined8 *)puVar1);
    uStack_70 = 0;
    Pt_Pt(uVar4,uStack_60._4_4_ + 22.0,&uStack_70,0);
    uStack_68 = 0;
    uStack_60 = 0;
    func_0x057a46c4(uStack_28 & 0xffffffff,uStack_28._4_4_,(undefined4)uStack_70,uStack_70._4_4_,
                    &uStack_68,*(undefined8 *)PTR_DAT_07f1dea8);
    puVar1 = PTR_DAT_07f1dea0;
    *param_1 = 0;
    param_1[1] = 0;
    uVar2 = *(undefined8 *)puVar1;
    *(undefined4 *)(param_1 + 2) = 0;
    func_0x0508c750(uStack_68 & 0xffffffff,uStack_68._4_4_,(undefined4)uStack_60,uStack_60._4_4_,
                    param_1,uVar2);
  }
  return;
}
//## UntangleGame+Try.Tick :: public virtual void Tick(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UntangleGame+Try_Tick(float param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  char *pcVar3;
  float fVar4;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  float fStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  
  if ((bRam00000000083236b1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1df18);
    func_0x0349d694(PTR_DAT_07f1df20);
    func_0x0349d694(PTR_DAT_07f1df28);
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam00000000083236b1 = 1;
  }
  if ((*(char *)(param_2 + 0x10) == '\0') && (*(float *)(param_2 + 0x70) < 0.0)) {
    if ((*(char *)(param_2 + 0x84) != '\0') &&
       ((*(char *)(param_2 + 0xc5) == '\0' && (*(char *)(param_2 + 0x88) == '\0')))) {
      fVar4 = *(float *)(param_2 + 0xc0) + param_1;
      *(float *)(param_2 + 0xc0) = fVar4;
      if ((*(char *)(param_2 + 0xa4) == '\0') &&
         ((*(char *)(param_2 + 0xc4) != '\0' && (_UNK_0159ce14 < fVar4)))) {
        UntangleGame+Try_TeachMove(&uStack_44,param_2);
        if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uStack_60 = uStack_34;
        uStack_68 = uStack_3c;
        uStack_70 = uStack_44;
        UntangleGame+Try_HandOf(&uStack_5c,&uStack_70);
        *(undefined4 *)(param_2 + 0xbc) = 0;
        *(undefined8 *)(param_2 + 0xac) = uStack_54;
        *(undefined8 *)(param_2 + 0xa4) = uStack_5c;
        *(ulong *)(param_2 + 0xb4) = CONCAT44(uStack_48,fStack_4c);
      }
    }
    fVar4 = _UNK_0159cae0;
    pcVar3 = (char *)(param_2 + 0x88);
    if (*pcVar3 == '\0') {
      pcVar3 = (char *)(param_2 + 0xa4);
      if (*pcVar3 != '\0') {
        param_1 = *(float *)(param_2 + 0xbc) + param_1;
        uVar2 = *(undefined8 *)PTR_DAT_07f1df28;
        *(float *)(param_2 + 0xbc) = param_1;
        func_0x050aa7b0(&uStack_5c,pcVar3,uVar2);
        fVar4 = fStack_4c;
        puVar1 = PTR_DAT_07f1dd20;
        if (*(int *)(*(long *)PTR_DAT_07f1dd20 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if (fVar4 + _UNK_0159c974 + _UNK_0159d148 + _UNK_0159d78c + _UNK_0159d8dc < param_1) {
          UntangleGame+Try_TeachMove(&uStack_44,param_2);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uStack_80 = uStack_34;
          uStack_88 = uStack_3c;
          uStack_90 = uStack_44;
          UntangleGame+Try_HandOf(&uStack_5c,&uStack_90);
          *(undefined4 *)(param_2 + 0xbc) = 0;
          *(undefined8 *)(param_2 + 0xac) = uStack_54;
          *(undefined8 *)pcVar3 = uStack_5c;
          *(ulong *)(param_2 + 0xb4) = CONCAT44(uStack_48,fStack_4c);
        }
      }
    }
    else {
      param_1 = *(float *)(param_2 + 0xa0) + param_1;
      *(float *)(param_2 + 0xa0) = param_1;
      if (fVar4 < param_1) {
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\0';
        *(undefined8 *)(param_2 + 0x90) = 0;
        *(undefined4 *)(param_2 + 0x98) = 0;
      }
    }
  }
  return;
}
//## UntangleGame+Try.TierOfBoard :: public static int TierOfBoard(int b) { }
undefined4 UntangleGame+Try_TierOfBoard(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f1dd20;
  if ((bRam0000000008323693 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1dd20);
    bRam0000000008323693 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = UntangleGame+Try_BoardData(param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar2 + 0x10);
}
//## UntangleGame+Try.Up :: public virtual void Up(Pt p) { }
void UntangleGame+Try_Up(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  long *plStack_70;
  long lStack_68;
  long *plStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  long lStack_40;
  long alStack_38 [2];
  
  if ((bRam00000000083236b4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6aec8);
    bRam00000000083236b4 = 1;
  }
  *(undefined1 *)(param_1 + 0xc5) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  puVar2 = PTR_DAT_07e6aec8;
  if (-1 < *(int *)(param_1 + 100)) {
    iVar1 = *(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4);
    *(undefined4 *)(param_1 + 100) = 0xffffffff;
    if (iVar1 == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)puVar2,0);
    puVar2 = PTR_DAT_07e7b570;
    if (*(int *)(param_1 + 0x58) == 0) {
      if ((bRam00000000083236b5 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e7b570);
        func_0x0349d694(PTR_DAT_07e78ec8);
        func_0x0349d694(PTR_DAT_07ecf2f0);
        bRam00000000083236b5 = 1;
      }
      puVar4 = PTR_DAT_07ecf2f0;
      puVar3 = PTR_DAT_07e78ec8;
      iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
      *(undefined1 *)(param_1 + 0x10) = 1;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      MiniAudio+LoopState_Play(*(undefined8 *)puVar4,0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = PTR_DAT_07e78ec8;
      uVar9 = 0;
      if ((bRam000000000832359e & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e63d08,0);
        func_0x0349d694(PTR_DAT_07e646d0);
        func_0x0349d694(PTR_DAT_07e63d18);
        func_0x0349d694(PTR_DAT_07e64210);
        func_0x0349d694(PTR_DAT_07e63a40);
        func_0x0349d694(PTR_DAT_07e64458);
        func_0x0349d694(PTR_DAT_07e78ec8);
        func_0x0349d694(PTR_DAT_07e63b48);
        func_0x0349d694(PTR_DAT_07e7b4f8);
        func_0x0349d694(PTR_DAT_07e646d8);
        func_0x0349d694(PTR_DAT_07f18788);
        func_0x0349d694(PTR_DAT_07e671b8);
        func_0x0349d694(PTR_DAT_07e64708);
        bRam000000000832359e = 1;
        uVar9 = extraout_x1;
      }
      lVar5 = *(long *)puVar2;
      lStack_40 = 0;
      alStack_38[0] = 0;
      plStack_48 = (long *)0x0;
      uStack_50 = 0;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
        uVar9 = extraout_x1_00;
      }
      puVar3 = PTR_DAT_07e64458;
      if (**(char **)(lVar5 + 0xb8) != '\0') {
        if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
          func_0x0349d814();
          uVar9 = extraout_x1_01;
        }
        if (cRam00000000083235de == '\0') {
          func_0x0349d694(PTR_DAT_07e64458,uVar9);
          cRam00000000083235de = '\x01';
        }
        lVar5 = *(long *)puVar3;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar3;
        }
        if (*(char *)(*(long *)(lVar5 + 0xb8) + 0x48) == '\0') {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar6 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar6 & 1) != 0) {
            lVar5 = *(long *)puVar2;
            if (*(int *)(lVar5 + 0xe4) == 0) {
              func_0x0349d814();
              lVar5 = *(long *)puVar2;
            }
            lVar10 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
            if (lVar10 != 0) {
              if (*(int *)(lVar5 + 0xe4) == 0) {
                func_0x0349d814();
                lVar10 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                if (lVar10 == 0) goto LAB_0779c818;
              }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar10 + 0x18))
                        (*(undefined8 *)(lVar10 + 0x40),0x14,*(undefined8 *)(lVar10 + 0x28));
              return;
            }
            lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
            AndroidJavaClass_AndroidJavaClass(lVar5,*(undefined8 *)PTR_DAT_07e646d8,0);
            plStack_60 = alStack_38;
            lStack_68 = 0;
            alStack_38[0] = lVar5;
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar5 = func_0x0478db3c(lVar5,*(undefined8 *)PTR_DAT_07e64708,
                                    *(undefined8 *)PTR_DAT_07e63d18);
            puVar2 = PTR_DAT_07e63b48;
            plStack_70 = &lStack_40;
            lStack_78 = 0;
            lStack_40 = lVar5;
            plVar7 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
            puVar3 = PTR_DAT_07f18788;
            if (plVar7 != (long *)0x0) {
              if ((*(long *)PTR_DAT_07f18788 != 0) &&
                 (lVar10 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar7 + 0x40)
                                          ), lVar10 == 0)) {
                uVar9 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                FUN_0349d804(uVar9,0);
              }
              if ((int)plVar7[3] == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              plVar7[4] = *(long *)puVar3;
              func_0x0349d638();
              if (lVar5 != 0) {
                plVar7 = (long *)func_0x0478b970(lVar5,*(undefined8 *)PTR_DAT_07e671b8,plVar7,
                                                 *(undefined8 *)PTR_DAT_07e646d0);
                pplStack_80 = &plStack_48;
                uStack_88 = 0;
                plStack_48 = plVar7;
                if (plVar7 != (long *)0x0) {
                  lVar5 = func_0x0349d784(*(undefined8 *)puVar2,1);
                  uStack_90 = 0x14;
                  uVar9 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  func_0x03045150(lVar5,uVar9);
                  func_0x030447d0(lVar5,0,uVar9);
                  AndroidJavaObject_Call(plVar7,*(undefined8 *)PTR_DAT_07e7b4f8,lVar5,0);
                }
                plVar7 = plStack_48;
                if (plStack_48 != (long *)0x0) {
                  lVar5 = *plStack_48;
                  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar6 != 0) {
                    piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar8 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                        goto LAB_0779c6f0;
                      }
                      uVar6 = uVar6 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar6 != 0);
                  }
                  puVar8 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
                  (*(code *)*puVar8)(plVar7,puVar8[1]);
                }
                plVar7 = (long *)*plStack_70;
                if (plVar7 != (long *)0x0) {
                  lVar5 = *plVar7;
                  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar6 != 0) {
                    piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar8 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                        goto LAB_0779c760;
                      }
                      uVar6 = uVar6 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar6 != 0);
                  }
                  puVar8 = (undefined8 *)func_0x034d70c8(plVar7,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
                  (*(code *)*puVar8)(plVar7,puVar8[1]);
                }
                if (lStack_78 == 0) {
                  plVar7 = (long *)*plStack_60;
                  if (plVar7 != (long *)0x0) {
                    lVar5 = *plVar7;
                    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    if (uVar6 != 0) {
                      piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar8 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                          goto LAB_0779c7d4;
                        }
                        uVar6 = uVar6 - 1;
                        piVar11 = piVar11 + 4;
                      } while (uVar6 != 0);
                    }
                    puVar8 = (undefined8 *)func_0x034d70c8(plVar7,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
                    (*(code *)*puVar8)(plVar7,puVar8[1]);
                  }
                  if (lStack_68 == 0) {
                    return;
                  }
                  func_0x0349d938();
                }
                func_0x0349d938();
                func_0x0349d938(plVar7);
LAB_0779c818:
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
      }
      return;
    }
  }
  return;
}
//## UntangleGame+Try.Verify :: public static List<String> Verify() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long UntangleGame+Try_Verify(void)

{
  ulong uVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  int iVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long *plVar27;
  long *plVar28;
  float fVar29;
  float fVar30;
  int iStack_94;
  uint uStack_88;
  int iStack_84;
  
  puVar8 = PTR_DAT_07f1dd58;
  puVar7 = PTR_DAT_07e65210;
  puVar6 = PTR_DAT_07e640b8;
  puVar5 = PTR_DAT_07e640b0;
  if ((bRam0000000008323699 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e761b0);
    func_0x0349d694(PTR_DAT_07ea7280);
    func_0x0349d694(PTR_DAT_07e76180);
    func_0x0349d694(PTR_DAT_07e76188);
    func_0x0349d694(PTR_DAT_07e71180);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07f1dd58);
    func_0x0349d694(PTR_DAT_07f1dd60);
    func_0x0349d694(PTR_DAT_07f1dd68);
    func_0x0349d694(PTR_DAT_07f1dd70);
    func_0x0349d694(PTR_DAT_07f1dd78);
    func_0x0349d694(PTR_DAT_07f1dd20);
    func_0x0349d694(PTR_DAT_07f1dd80);
    func_0x0349d694(PTR_DAT_07f1dd88);
    func_0x0349d694(PTR_DAT_07f1dd90);
    func_0x0349d694(PTR_DAT_07f1dd98);
    func_0x0349d694(PTR_DAT_07f1dda0);
    func_0x0349d694(PTR_DAT_07f1dda8);
    func_0x0349d694(PTR_DAT_07f1ddb0);
    func_0x0349d694(PTR_DAT_07f1ddb8);
    func_0x0349d694(PTR_DAT_07f1ddc0);
    func_0x0349d694(PTR_DAT_07f1ddc8);
    bRam0000000008323699 = 1;
  }
  lVar10 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04d02684(lVar10,*(undefined8 *)puVar6);
  lVar11 = func_0x0349d784(*(undefined8 *)puVar7,6);
  RuntimeHelpers_InitializeArray(lVar11,*(undefined8 *)puVar8,0);
  puVar6 = PTR_DAT_07f1dda0;
  plVar28 = (long *)PTR_DAT_07f1dd20;
  puVar5 = PTR_DAT_07e63a58;
  if (lVar11 == 0) {
LAB_077fa7e8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < *(int *)(lVar11 + 0x18)) {
    uVar26 = 0;
    do {
      if (*(int *)(*plVar28 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar12 = UntangleGame+Try_BoardsOfTier(uVar26 & 0xffffffff);
      if (lVar12 == 0) goto LAB_077fa7e8;
      if (*(uint *)(lVar11 + 0x18) <= uVar26) goto LAB_077fa7e4;
      if (*(int *)(lVar11 + 0x20 + uVar26 * 4) != *(int *)(lVar12 + 0x18)) {
        if (*(int *)(*plVar28 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar12 = UntangleGame+Try_BoardsOfTier(uVar26 & 0xffffffff);
        if (lVar12 == 0) goto LAB_077fa7e8;
        iStack_84 = (int)*(undefined8 *)(lVar12 + 0x18);
        uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
        uStack_88 = (uint)uVar26;
        uVar14 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&uStack_88);
        if (*(uint *)(lVar11 + 0x18) <= uVar26) goto LAB_077fa7e4;
        iStack_94 = *(int *)(lVar11 + 0x20 + uVar26 * 4);
        uVar15 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_94);
        uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)puVar6,uVar13,uVar14,uVar15,0);
        if (lVar10 == 0) goto LAB_077fa7e8;
        lVar12 = *(long *)(lVar10 + 0x10);
        lVar22 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_077fa7e8;
        uVar3 = *(uint *)(lVar10 + 0x18);
        if (uVar3 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar3 + 1;
          *(undefined8 *)(lVar12 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar10,uVar13,
                          *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar26 = uVar26 + 1;
    } while ((long)uVar26 < (long)*(int *)(lVar11 + 0x18));
  }
  fVar4 = _UNK_0159d278;
  iVar18 = 1;
  plVar27 = (long *)PTR_DAT_07f1dd78;
  while( true ) {
    lVar11 = *plVar28;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *plVar28;
    }
    if (**(long **)(lVar11 + 0xb8) == 0) goto LAB_077fa7e8;
    if (*(int *)(**(long **)(lVar11 + 0xb8) + 0x18) < iVar18) {
      return lVar10;
    }
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1dd70);
    UntangleGame+<>c__DisplayClass12_0_<>c__DisplayClass12_0(lVar11,0);
    lVar12 = *plVar28;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *plVar28;
    }
    lVar12 = **(long **)(lVar12 + 0xb8);
    if (lVar12 == 0) goto LAB_077fa7e8;
    if (*(uint *)(lVar12 + 0x18) <= iVar18 - 1U) break;
    lVar12 = *(long *)(lVar12 + (long)(int)(iVar18 - 1U) * 8 + 0x20);
    if (((lVar12 == 0) || (*(long *)(lVar12 + 0x28) == 0)) || (lVar11 == 0)) goto LAB_077fa7e8;
    iVar9 = *(int *)(*(long *)(lVar12 + 0x28) + 0x18);
    *(int *)(lVar11 + 0x10) = iVar9;
    if (*(long *)(lVar12 + 0x30) == 0) goto LAB_077fa7e8;
    if (iVar9 != *(int *)(*(long *)(lVar12 + 0x30) + 0x18)) {
      iStack_84 = iVar18;
      uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
      if (*(long *)(lVar12 + 0x30) == 0) goto LAB_077fa7e8;
      uStack_88 = (uint)*(undefined8 *)(*(long *)(lVar12 + 0x30) + 0x18);
      uVar14 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&uStack_88);
      iStack_94 = *(int *)(lVar11 + 0x10);
      uVar15 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_94);
      uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1ddc8,uVar13,uVar14,uVar15,0);
      if (lVar10 == 0) goto LAB_077fa7e8;
      lVar22 = *(long *)(lVar10 + 0x10);
      lVar23 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_077fa7e8;
      uVar3 = *(uint *)(lVar10 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar22 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar10,uVar13,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    uVar14 = *(undefined8 *)(lVar12 + 0x38);
    uVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
    func_0x0481a244(uVar13,lVar11,*(undefined8 *)PTR_DAT_07f1dd68,0);
    uVar26 = func_0x0441c314(uVar14,uVar13,*(undefined8 *)PTR_DAT_07e761b0);
    if ((uVar26 & 1) != 0) {
      iStack_84 = iVar18;
      uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
      uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1ddc0,uVar13,0);
      if (lVar10 == 0) goto LAB_077fa7e8;
      lVar22 = *(long *)(lVar10 + 0x10);
      lVar23 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_077fa7e8;
      uVar3 = *(uint *)(lVar10 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar22 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar10,uVar13,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar22 = *plVar27;
    uVar13 = *(undefined8 *)(lVar12 + 0x38);
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x0349d814();
      lVar22 = *plVar27;
    }
    puVar19 = *(undefined8 **)(lVar22 + 0xb8);
    lVar23 = puVar19[1];
    if (lVar23 == 0) {
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x0349d814();
        puVar19 = *(undefined8 **)(*plVar27 + 0xb8);
      }
      uVar14 = *puVar19;
      lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e71180);
      func_0x0481a514(lVar23,uVar14,*(undefined8 *)PTR_DAT_07f1dd60,0);
      plVar16 = (long *)(*(long *)(*plVar27 + 0xb8) + 8);
      *plVar16 = lVar23;
      func_0x0349d638(plVar16,lVar23);
    }
    uVar13 = func_0x04471a54(uVar13,lVar23,*(undefined8 *)PTR_DAT_07e76188);
    uVar13 = func_0x0445f378(uVar13,*(undefined8 *)PTR_DAT_07e76180);
    iVar9 = func_0x0445b66c(uVar13,*(undefined8 *)PTR_DAT_07ea7280);
    lVar22 = *(long *)(lVar12 + 0x38);
    if (lVar22 == 0) goto LAB_077fa7e8;
    if (iVar9 != *(int *)(lVar22 + 0x18)) {
      iStack_84 = iVar18;
      uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
      uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1dd98,uVar13,0);
      if (lVar10 == 0) goto LAB_077fa7e8;
      lVar22 = *(long *)(lVar10 + 0x10);
      lVar23 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_077fa7e8;
      uVar3 = *(uint *)(lVar10 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar22 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar10,uVar13,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
      lVar22 = *(long *)(lVar12 + 0x38);
    }
    uVar13 = *(undefined8 *)(lVar12 + 0x28);
    if (*(int *)(*plVar28 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar9 = UntangleGame+Try_CountX(uVar13,lVar22);
    if (iVar9 != 0) {
      iStack_84 = iVar18;
      uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
      uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1ddb8,uVar13,0);
      if (lVar10 == 0) goto LAB_077fa7e8;
      lVar22 = *(long *)(lVar10 + 0x10);
      lVar23 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_077fa7e8;
      uVar3 = *(uint *)(lVar10 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar22 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar10,uVar13,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    if (*(int *)(lVar12 + 0x50) == 0) {
      iStack_84 = iVar18;
      uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
      uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1dda8,uVar13,0);
      if (lVar10 == 0) goto LAB_077fa7e8;
      lVar22 = *(long *)(lVar10 + 0x10);
      lVar23 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar22 == 0) goto LAB_077fa7e8;
      uVar3 = *(uint *)(lVar10 + 0x18);
      if (uVar3 < *(uint *)(lVar22 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar3 + 1;
        *(undefined8 *)(lVar22 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar10,uVar13,
                        *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar22 = *(long *)(lVar12 + 0x48);
    if (lVar22 == 0) goto LAB_077fa7e8;
    if (0 < (int)*(ulong *)(lVar22 + 0x18)) {
      uVar26 = 0;
      uVar20 = *(ulong *)(lVar22 + 0x18) & 0xffffffff;
      do {
        if (uVar20 <= uVar26) goto LAB_077fa7e4;
        uVar3 = *(uint *)(lVar22 + 0x20 + uVar26 * 4);
        if (((int)uVar3 < 0) || (*(int *)(lVar11 + 0x10) <= (int)uVar3)) {
LAB_077fa2d8:
          iStack_84 = iVar18;
          uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
          uStack_88 = uVar3;
          uVar14 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&uStack_88);
          uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1dd90,uVar13,uVar14,0);
          if (lVar10 == 0) goto LAB_077fa7e8;
          lVar23 = *(long *)(lVar10 + 0x10);
          lVar24 = *(long *)PTR_DAT_07e64680;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar23 == 0) goto LAB_077fa7e8;
          uVar3 = *(uint *)(lVar10 + 0x18);
          if (uVar3 < *(uint *)(lVar23 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar3 + 1;
            *(undefined8 *)(lVar23 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
            func_0x0349d638();
          }
          else {
            func_0x04d02eec(lVar10,uVar13,
                            *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
          }
        }
        else {
          lVar23 = *(long *)(lVar12 + 0x30);
          if (lVar23 == 0) goto LAB_077fa7e8;
          if (*(uint *)(lVar23 + 0x18) <= uVar3) goto LAB_077fa7e4;
          lVar24 = *(long *)(lVar12 + 0x28);
          if (lVar24 == 0) goto LAB_077fa7e8;
          if (*(uint *)(lVar24 + 0x18) <= uVar3) goto LAB_077fa7e4;
          uVar13 = *(undefined8 *)(lVar23 + (ulong)uVar3 * 8 + 0x20);
          uVar14 = *(undefined8 *)(lVar24 + (ulong)uVar3 * 8 + 0x20);
          if (cRam00000000083075c2 == '\0') {
            func_0x0349d694(PTR_DAT_07e64368);
            cRam00000000083075c2 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar29 = (float)uVar13 - (float)uVar14;
          fVar30 = (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar14 >> 0x20);
          if (fVar4 < SQRT(fVar29 * fVar29 + fVar30 * fVar30)) goto LAB_077fa2d8;
        }
        uVar20 = (ulong)*(uint *)(lVar22 + 0x18);
        uVar26 = uVar26 + 1;
      } while ((long)uVar26 < (long)(int)*(uint *)(lVar22 + 0x18));
    }
    lVar22 = func_0x0349d784(*(undefined8 *)PTR_DAT_07f1dd80,2);
    plVar16 = (long *)PTR_DAT_07e64368;
    if (lVar22 == 0) goto LAB_077fa7e8;
    if (*(int *)(lVar22 + 0x18) == 0) break;
    *(undefined8 *)(lVar22 + 0x20) = *(undefined8 *)(lVar12 + 0x28);
    func_0x0349d638((undefined8 *)(lVar22 + 0x20));
    if ((*(uint *)(lVar22 + 0x18) & 0xfffffffe) == 0) break;
    *(undefined8 *)(lVar22 + 0x28) = *(undefined8 *)(lVar12 + 0x30);
    func_0x0349d638((undefined8 *)(lVar22 + 0x28));
    if (0 < (int)*(ulong *)(lVar22 + 0x18)) {
      uVar26 = 0;
      uVar20 = *(ulong *)(lVar22 + 0x18) & 0xffffffff;
      do {
        if (uVar20 <= uVar26) goto LAB_077fa7e4;
        if (0 < *(int *)(lVar11 + 0x10)) {
          lVar12 = *(long *)(lVar22 + uVar26 * 8 + 0x20);
          if (lVar12 == 0) goto LAB_077fa7e8;
          lVar23 = lVar12 + 0x28;
          lVar24 = 1;
          uVar20 = 0;
          do {
            if (*(uint *)(lVar12 + 0x18) <= uVar20) goto LAB_077fa7e4;
            lVar17 = *plVar28;
            pfVar2 = (float *)(lVar12 + 0x20 + uVar20 * 8);
            fVar29 = *pfVar2;
            if (*(int *)(lVar17 + 0xe4) == 0) {
              func_0x0349d814();
              lVar17 = *plVar28;
            }
            lVar21 = *(long *)(lVar17 + 0xb8);
            fVar30 = *(float *)(lVar21 + 8);
            if (fVar29 < fVar30 + 18.0) {
LAB_077fa540:
              iStack_84 = iVar18;
              uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
              uStack_88 = (uint)uVar20;
              uVar14 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&uStack_88);
              uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1ddb0,uVar13,uVar14,0);
              if (lVar10 == 0) goto LAB_077fa7e8;
              lVar17 = *(long *)(lVar10 + 0x10);
              lVar21 = *(long *)PTR_DAT_07e64680;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
              if (lVar17 == 0) goto LAB_077fa7e8;
              uVar3 = *(uint *)(lVar10 + 0x18);
              if (uVar3 < *(uint *)(lVar17 + 0x18)) {
                *(uint *)(lVar10 + 0x18) = uVar3 + 1;
                *(undefined8 *)(lVar17 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
                func_0x0349d638();
              }
              else {
                func_0x04d02eec(lVar10,uVar13,
                                *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
              }
            }
            else {
              if (*(uint *)(lVar12 + 0x18) <= uVar20) goto LAB_077fa7e4;
              fVar29 = *pfVar2;
              if (*(int *)(lVar17 + 0xe4) == 0) {
                func_0x0349d814();
                lVar17 = *plVar28;
                lVar21 = *(long *)(lVar17 + 0xb8);
                fVar30 = *(float *)(lVar21 + 8);
              }
              if (fVar30 + *(float *)(lVar21 + 0x10) + -18.0 < fVar29) goto LAB_077fa540;
              if (*(uint *)(lVar12 + 0x18) <= uVar20) goto LAB_077fa7e4;
              fVar29 = pfVar2[1];
              if (*(int *)(lVar17 + 0xe4) == 0) {
                func_0x0349d814();
                lVar17 = *plVar28;
                lVar21 = *(long *)(lVar17 + 0xb8);
              }
              fVar30 = *(float *)(lVar21 + 0xc);
              if (fVar29 < fVar30 + 18.0) goto LAB_077fa540;
              if (*(uint *)(lVar12 + 0x18) <= uVar20) goto LAB_077fa7e4;
              fVar29 = pfVar2[1];
              if (*(int *)(lVar17 + 0xe4) == 0) {
                func_0x0349d814();
                lVar21 = *(long *)(*plVar28 + 0xb8);
                fVar30 = *(float *)(lVar21 + 0xc);
              }
              if (fVar30 + *(float *)(lVar21 + 0x14) + -18.0 < fVar29) goto LAB_077fa540;
            }
            lVar17 = (long)*(int *)(lVar11 + 0x10);
            uVar1 = uVar20 + 1;
            if ((long)uVar1 < lVar17) {
              lVar21 = 0;
              do {
                if ((*(uint *)(lVar12 + 0x18) <= uVar20) ||
                   ((ulong)*(uint *)(lVar12 + 0x18) <= (ulong)(lVar24 + lVar21))) goto LAB_077fa7e4;
                uVar13 = *(undefined8 *)(lVar12 + uVar20 * 8 + 0x20);
                uVar14 = *(undefined8 *)(lVar23 + lVar21 * 8);
                if (cRam00000000083075c2 == '\0') {
                  func_0x0349d694(plVar16);
                  cRam00000000083075c2 = '\x01';
                }
                if (*(int *)(*plVar16 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar29 = (float)uVar13 - (float)uVar14;
                fVar30 = (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar14 >> 0x20);
                if (SQRT(fVar29 * fVar29 + fVar30 * fVar30) < 50.0) {
                  iStack_84 = iVar18;
                  uVar13 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_84);
                  uStack_88 = (uint)uVar20;
                  uVar14 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&uStack_88);
                  iStack_94 = (int)lVar24 + (int)lVar21;
                  uVar15 = func_0x0349d81c(*(undefined8 *)(puVar5 + 0x48),&iStack_94);
                  uVar13 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1dd88,uVar13,uVar14,uVar15,0);
                  if (lVar10 == 0) goto LAB_077fa7e8;
                  lVar17 = *(long *)(lVar10 + 0x10);
                  lVar25 = *(long *)PTR_DAT_07e64680;
                  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                  if (lVar17 == 0) goto LAB_077fa7e8;
                  uVar3 = *(uint *)(lVar10 + 0x18);
                  if (uVar3 < *(uint *)(lVar17 + 0x18)) {
                    *(uint *)(lVar10 + 0x18) = uVar3 + 1;
                    *(undefined8 *)(lVar17 + (long)(int)uVar3 * 8 + 0x20) = uVar13;
                    func_0x0349d638();
                  }
                  else {
                    func_0x04d02eec(lVar10,uVar13,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70));
                  }
                  plVar16 = (long *)PTR_DAT_07e64368;
                }
                lVar17 = (long)*(int *)(lVar11 + 0x10);
                lVar21 = lVar21 + 1;
              } while (lVar24 + lVar21 < lVar17);
              plVar28 = (long *)PTR_DAT_07f1dd20;
            }
            lVar24 = lVar24 + 1;
            lVar23 = lVar23 + 8;
            uVar20 = uVar1;
          } while ((long)uVar1 < lVar17);
          uVar20 = (ulong)*(uint *)(lVar22 + 0x18);
          plVar27 = (long *)PTR_DAT_07f1dd78;
        }
        uVar26 = uVar26 + 1;
      } while ((long)uVar26 < (long)(int)uVar20);
    }
    iVar18 = iVar18 + 1;
  }
LAB_077fa7e4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## UntangleGame+Try.Win :: private void Win() { }
void UntangleGame+Try_Win(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  long *plStack_70;
  long lStack_68;
  long *plStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  long lStack_40;
  long alStack_38 [2];
  
  puVar2 = PTR_DAT_07e7b570;
  if ((bRam00000000083236b5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07ecf2f0);
    bRam00000000083236b5 = 1;
  }
  puVar4 = PTR_DAT_07ecf2f0;
  puVar3 = PTR_DAT_07e78ec8;
  iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  MiniAudio+LoopState_Play(*(undefined8 *)puVar4,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e78ec8;
  uVar9 = 0;
  if ((bRam000000000832359e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63d08,0);
    func_0x0349d694(PTR_DAT_07e646d0);
    func_0x0349d694(PTR_DAT_07e63d18);
    func_0x0349d694(PTR_DAT_07e64210);
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e7b4f8);
    func_0x0349d694(PTR_DAT_07e646d8);
    func_0x0349d694(PTR_DAT_07f18788);
    func_0x0349d694(PTR_DAT_07e671b8);
    func_0x0349d694(PTR_DAT_07e64708);
    bRam000000000832359e = 1;
    uVar9 = extraout_x1;
  }
  lVar5 = *(long *)puVar2;
  lStack_40 = 0;
  alStack_38[0] = 0;
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
    uVar9 = extraout_x1_00;
  }
  puVar3 = PTR_DAT_07e64458;
  if (**(char **)(lVar5 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar9 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar9);
      cRam00000000083235de = '\x01';
    }
    lVar5 = *(long *)puVar3;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar3;
    }
    if (*(char *)(*(long *)(lVar5 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar6 & 1) != 0) {
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          lVar5 = *(long *)puVar2;
        }
        lVar10 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
        if (lVar10 != 0) {
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            if (lVar10 == 0) goto LAB_0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar10 + 0x18))
                    (*(undefined8 *)(lVar10 + 0x40),0x14,*(undefined8 *)(lVar10 + 0x28));
          return;
        }
        lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
        AndroidJavaClass_AndroidJavaClass(lVar5,*(undefined8 *)PTR_DAT_07e646d8,0);
        plStack_60 = alStack_38;
        lStack_68 = 0;
        alStack_38[0] = lVar5;
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar5 = func_0x0478db3c(lVar5,*(undefined8 *)PTR_DAT_07e64708,
                                *(undefined8 *)PTR_DAT_07e63d18);
        puVar2 = PTR_DAT_07e63b48;
        plStack_70 = &lStack_40;
        lStack_78 = 0;
        lStack_40 = lVar5;
        plVar7 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar3 = PTR_DAT_07f18788;
        if (plVar7 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar10 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar7 + 0x40)),
             lVar10 == 0)) {
            uVar9 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar9,0);
          }
          if ((int)plVar7[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar7[4] = *(long *)puVar3;
          func_0x0349d638();
          if (lVar5 != 0) {
            plVar7 = (long *)func_0x0478b970(lVar5,*(undefined8 *)PTR_DAT_07e671b8,plVar7,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            uStack_88 = 0;
            plStack_48 = plVar7;
            if (plVar7 != (long *)0x0) {
              lVar5 = func_0x0349d784(*(undefined8 *)puVar2,1);
              uStack_90 = 0x14;
              uVar9 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar5,uVar9);
              func_0x030447d0(lVar5,0,uVar9);
              AndroidJavaObject_Call(plVar7,*(undefined8 *)PTR_DAT_07e7b4f8,lVar5,0);
            }
            plVar7 = plStack_48;
            if (plStack_48 != (long *)0x0) {
              lVar5 = *plStack_48;
              uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar6 != 0) {
                piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar8 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                    goto LAB_0779c6f0;
                  }
                  uVar6 = uVar6 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar6 != 0);
              }
              puVar8 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
              (*(code *)*puVar8)(plVar7,puVar8[1]);
            }
            plVar7 = (long *)*plStack_70;
            if (plVar7 != (long *)0x0) {
              lVar5 = *plVar7;
              uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar6 != 0) {
                piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar8 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                    goto LAB_0779c760;
                  }
                  uVar6 = uVar6 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar6 != 0);
              }
              puVar8 = (undefined8 *)func_0x034d70c8(plVar7,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
              (*(code *)*puVar8)(plVar7,puVar8[1]);
            }
            if (lStack_78 == 0) {
              plVar7 = (long *)*plStack_60;
              if (plVar7 != (long *)0x0) {
                lVar5 = *plVar7;
                uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar6 != 0) {
                  piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar8 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
                      goto LAB_0779c7d4;
                    }
                    uVar6 = uVar6 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar6 != 0);
                }
                puVar8 = (undefined8 *)func_0x034d70c8(plVar7,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
                (*(code *)*puVar8)(plVar7,puVar8[1]);
              }
              if (lStack_68 == 0) {
                return;
              }
              func_0x0349d938();
            }
            func_0x0349d938();
            func_0x0349d938(plVar7);
LAB_0779c818:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
  return;
}
