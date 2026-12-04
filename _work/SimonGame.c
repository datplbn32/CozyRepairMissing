//## SimonGame+<>c.<>c :: private static <>c() { }
void SimonGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f2f138;
  if ((bRam0000000008323cef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f138);
    bRam0000000008323cef = 1;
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
//## SimonGame+<>c.<>c :: public <>c() { }
void SimonGame+<>c_<>c(void)

{
  return;
}
//## SimonGame+<>c.<SeqOfBoard>b__71_0 :: internal int <SeqOfBoard>b__71_0(char ch) { }
int SimonGame+<>c_<SeqOfBoard>b__71_0(undefined8 param_1,uint param_2)

{
  return (param_2 & 0xffff) - 0x61;
}
//## SimonGame+<>c.<VerifyBoards>b__79_0 :: internal bool <VerifyBoards>b__79_0(int i) { }
bool SimonGame+<>c_<VerifyBoards>b__79_0(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000008323cf0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cf0 = 1;
  }
  puVar1 = PTR_DAT_07e6bf00;
  if (param_2 == 0) {
    return true;
  }
  lVar2 = *(long *)PTR_DAT_07e6bf00;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x38);
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= param_2 - 1) {
LAB_07997fcc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar3 = *(long *)(lVar2 + (long)(int)(param_2 - 1) * 8 + 0x20);
    if (lVar3 != 0) {
      if (*(uint *)(lVar2 + 0x18) <= param_2) goto LAB_07997fcc;
      lVar2 = *(long *)(lVar2 + (long)(int)param_2 * 8 + 0x20);
      if (lVar2 != 0) {
        return *(int *)(lVar3 + 0x10) != *(int *)(lVar2 + 0x10);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+<>c.<VerifyBoards>b__79_1 :: internal int <VerifyBoards>b__79_1(int i) { }
undefined4 SimonGame+<>c_<VerifyBoards>b__79_1(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cf1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cf1 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x38);
  if (lVar2 != 0) {
    if (*(uint *)(lVar2 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar2 = *(long *)(lVar2 + (long)(int)param_2 * 8 + 0x20);
    if (lVar2 != 0) {
      return *(undefined4 *)(lVar2 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+<>c.<VerifyBoards>b__79_3 :: internal bool <VerifyBoards>b__79_3(char ch) { }
uint SimonGame+<>c_<VerifyBoards>b__79_3(undefined8 param_1,uint param_2)

{
  return (uint)(0x2f < (param_2 & 0xffff)) | (uint)(0x3ff7ffffffff >> ((ulong)param_2 & 0x3f)) & 1;
}
//## SimonGame+<>c.<VerifyBoards>b__79_4 :: internal bool <VerifyBoards>b__79_4(string r) { }
ulong SimonGame+<>c_<VerifyBoards>b__79_4(undefined8 param_1,long param_2)

{
  ulong uVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = String+ProbabilisticMap_IndexOf(param_2,0x23,0);
  return uVar1 >> 0x1f & 1;
}
//## SimonGame+<>c.<VerifyBoards>b__79_6 :: internal bool <VerifyBoards>b__79_6(char ch) { }
bool SimonGame+<>c_<VerifyBoards>b__79_6(undefined8 param_1,short param_2)

{
  return param_2 == 0x23;
}
//## SimonGame+<>c__DisplayClass22_0.<>c__DisplayClass22_0 :: public <>c__DisplayClass22_0() { }
void SimonGame+<>c__DisplayClass22_0_<>c__DisplayClass22_0(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass22_0.<Layout>b__0 :: internal bool <Layout>b__0(int x) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint SimonGame+<>c__DisplayClass22_0_<Layout>b__0(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined *puVar7;
  undefined8 uVar6;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined1 auVar16 [12];
  long lStack_48;
  
  puVar7 = PTR_DAT_07f30ca0;
  if ((bRam0000000008323cf2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693b0);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f30ca8);
    func_0x0349d694(PTR_DAT_07f30ca0);
    bRam0000000008323cf2 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar9,0);
  puVar2 = PTR_DAT_07f30ca8;
  puVar1 = PTR_DAT_07e693b0;
  puVar7 = PTR_DAT_07e68290;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar9 + 0x18) = param_1;
  func_0x0349d638((undefined8 *)(lVar9 + 0x18),param_1);
  *(undefined4 *)(lVar9 + 0x10) = param_2;
  plVar10 = (long *)Enumerable+WhereSelectListIterator_Range(0,3,0);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x0482db24(lVar11,lVar9,*(undefined8 *)puVar2,0);
  lVar9 = *(long *)puVar1;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      func_0x034d6de8(lVar9);
    }
  }
  if (plVar10 == (long *)0x0) {
    puVar7 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar11 != 0) {
      lVar12 = **(long **)(lVar9 + 0x38);
      if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = func_0x034d6d8c(lVar12);
      }
      lVar13 = *plVar10;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
            goto code_r0x0441dfe8;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441dfe8:
      plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
      puVar7 = PTR_DAT_07e63b20;
      lStack_48 = 0;
      do {
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar7) {
              puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e05c;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar7,0);
code_r0x0441e05c:
        uVar3 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        if ((uVar3 & 1) == 0) {
          uVar3 = 0;
          break;
        }
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *(long *)(*(long *)(lVar9 + 0x38) + 0x18);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c(lVar12);
        }
        lVar13 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar12) {
              puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e0e0;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441e0e0:
        uVar4 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        uVar14 = (**(code **)(lVar11 + 0x18))
                           (*(undefined8 *)(lVar11 + 0x40),uVar4,*(undefined8 *)(lVar11 + 0x28));
      } while ((uVar14 & 1) == 0);
      lVar9 = 0;
      do {
        if (plVar10 != (long *)0x0) {
          lVar11 = *plVar10;
          uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar5 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                goto code_r0x0441e174;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441e174:
          (*(code *)*puVar5)(plVar10,puVar5[1]);
        }
        if (lVar9 == 0) {
          return uVar3 & 1;
        }
        auVar16 = func_0x0349d938(lVar9);
        if (auVar16._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar16._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar8 = (long *)func_0x07a3c2e0(auVar16._0_8_);
        lVar9 = *plVar8;
        lStack_48 = lVar9;
        func_0x07a3c2f0();
        uVar3 = 0;
      } while( true );
    }
    puVar7 = PTR_DAT_07ea2f38;
  }
  uVar6 = func_0x0349d6a8(puVar7);
  uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar6,lVar9);
}
//## SimonGame+<>c__DisplayClass22_0.<Layout>b__1 :: internal bool <Layout>b__1(int x) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint SimonGame+<>c__DisplayClass22_0_<Layout>b__1(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined *puVar7;
  undefined8 uVar6;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined1 auVar16 [12];
  long lStack_48;
  
  puVar7 = PTR_DAT_07f30cb0;
  if ((bRam0000000008323cf3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693b0);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f30cb8);
    func_0x0349d694(PTR_DAT_07f30cb0);
    bRam0000000008323cf3 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar9,0);
  puVar2 = PTR_DAT_07f30cb8;
  puVar1 = PTR_DAT_07e693b0;
  puVar7 = PTR_DAT_07e68290;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar9 + 0x18) = param_1;
  func_0x0349d638((undefined8 *)(lVar9 + 0x18),param_1);
  *(undefined4 *)(lVar9 + 0x10) = param_2;
  plVar10 = (long *)Enumerable+WhereSelectListIterator_Range(0,3,0);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x0482db24(lVar11,lVar9,*(undefined8 *)puVar2,0);
  lVar9 = *(long *)puVar1;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      func_0x034d6de8(lVar9);
    }
  }
  if (plVar10 == (long *)0x0) {
    puVar7 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar11 != 0) {
      lVar12 = **(long **)(lVar9 + 0x38);
      if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = func_0x034d6d8c(lVar12);
      }
      lVar13 = *plVar10;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
            goto code_r0x0441dfe8;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441dfe8:
      plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
      puVar7 = PTR_DAT_07e63b20;
      lStack_48 = 0;
      do {
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar7) {
              puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e05c;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar7,0);
code_r0x0441e05c:
        uVar3 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        if ((uVar3 & 1) == 0) {
          uVar3 = 0;
          break;
        }
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *(long *)(*(long *)(lVar9 + 0x38) + 0x18);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c(lVar12);
        }
        lVar13 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar12) {
              puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e0e0;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441e0e0:
        uVar4 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        uVar14 = (**(code **)(lVar11 + 0x18))
                           (*(undefined8 *)(lVar11 + 0x40),uVar4,*(undefined8 *)(lVar11 + 0x28));
      } while ((uVar14 & 1) == 0);
      lVar9 = 0;
      do {
        if (plVar10 != (long *)0x0) {
          lVar11 = *plVar10;
          uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar5 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                goto code_r0x0441e174;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441e174:
          (*(code *)*puVar5)(plVar10,puVar5[1]);
        }
        if (lVar9 == 0) {
          return uVar3 & 1;
        }
        auVar16 = func_0x0349d938(lVar9);
        if (auVar16._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar16._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar8 = (long *)func_0x07a3c2e0(auVar16._0_8_);
        lVar9 = *plVar8;
        lStack_48 = lVar9;
        func_0x07a3c2f0();
        uVar3 = 0;
      } while( true );
    }
    puVar7 = PTR_DAT_07ea2f38;
  }
  uVar6 = func_0x0349d6a8(puVar7);
  uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar6,lVar9);
}
//## SimonGame+<>c__DisplayClass22_0.<Layout>b__2 :: internal bool <Layout>b__2(int y) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint SimonGame+<>c__DisplayClass22_0_<Layout>b__2(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined *puVar7;
  undefined8 uVar6;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined1 auVar16 [12];
  long lStack_48;
  
  puVar7 = PTR_DAT_07f30cc0;
  if ((bRam0000000008323cf4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693b0);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f30cc8);
    func_0x0349d694(PTR_DAT_07f30cc0);
    bRam0000000008323cf4 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar9,0);
  puVar2 = PTR_DAT_07f30cc8;
  puVar1 = PTR_DAT_07e693b0;
  puVar7 = PTR_DAT_07e68290;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar9 + 0x18) = param_1;
  func_0x0349d638((undefined8 *)(lVar9 + 0x18),param_1);
  *(undefined4 *)(lVar9 + 0x10) = param_2;
  plVar10 = (long *)Enumerable+WhereSelectListIterator_Range(0,3,0);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x0482db24(lVar11,lVar9,*(undefined8 *)puVar2,0);
  lVar9 = *(long *)puVar1;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      func_0x034d6de8(lVar9);
    }
  }
  if (plVar10 == (long *)0x0) {
    puVar7 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar11 != 0) {
      lVar12 = **(long **)(lVar9 + 0x38);
      if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = func_0x034d6d8c(lVar12);
      }
      lVar13 = *plVar10;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
            goto code_r0x0441dfe8;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441dfe8:
      plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
      puVar7 = PTR_DAT_07e63b20;
      lStack_48 = 0;
      do {
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar7) {
              puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e05c;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar7,0);
code_r0x0441e05c:
        uVar3 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        if ((uVar3 & 1) == 0) {
          uVar3 = 0;
          break;
        }
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *(long *)(*(long *)(lVar9 + 0x38) + 0x18);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c(lVar12);
        }
        lVar13 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar12) {
              puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e0e0;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441e0e0:
        uVar4 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        uVar14 = (**(code **)(lVar11 + 0x18))
                           (*(undefined8 *)(lVar11 + 0x40),uVar4,*(undefined8 *)(lVar11 + 0x28));
      } while ((uVar14 & 1) == 0);
      lVar9 = 0;
      do {
        if (plVar10 != (long *)0x0) {
          lVar11 = *plVar10;
          uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar5 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                goto code_r0x0441e174;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441e174:
          (*(code *)*puVar5)(plVar10,puVar5[1]);
        }
        if (lVar9 == 0) {
          return uVar3 & 1;
        }
        auVar16 = func_0x0349d938(lVar9);
        if (auVar16._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar16._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar8 = (long *)func_0x07a3c2e0(auVar16._0_8_);
        lVar9 = *plVar8;
        lStack_48 = lVar9;
        func_0x07a3c2f0();
        uVar3 = 0;
      } while( true );
    }
    puVar7 = PTR_DAT_07ea2f38;
  }
  uVar6 = func_0x0349d6a8(puVar7);
  uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar6,lVar9);
}
//## SimonGame+<>c__DisplayClass22_0.<Layout>b__3 :: internal bool <Layout>b__3(int y) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint SimonGame+<>c__DisplayClass22_0_<Layout>b__3(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined *puVar7;
  undefined8 uVar6;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined1 auVar16 [12];
  long lStack_48;
  
  puVar7 = PTR_DAT_07f30cd0;
  if ((bRam0000000008323cf5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693b0);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f30cd8);
    func_0x0349d694(PTR_DAT_07f30cd0);
    bRam0000000008323cf5 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar7);
  Object+object_Object(lVar9,0);
  puVar2 = PTR_DAT_07f30cd8;
  puVar1 = PTR_DAT_07e693b0;
  puVar7 = PTR_DAT_07e68290;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined8 *)(lVar9 + 0x18) = param_1;
  func_0x0349d638((undefined8 *)(lVar9 + 0x18),param_1);
  *(undefined4 *)(lVar9 + 0x10) = param_2;
  plVar10 = (long *)Enumerable+WhereSelectListIterator_Range(0,3,0);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x0482db24(lVar11,lVar9,*(undefined8 *)puVar2,0);
  lVar9 = *(long *)puVar1;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      func_0x034d6de8(lVar9);
    }
  }
  if (plVar10 == (long *)0x0) {
    puVar7 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar11 != 0) {
      lVar12 = **(long **)(lVar9 + 0x38);
      if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = func_0x034d6d8c(lVar12);
      }
      lVar13 = *plVar10;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
            goto code_r0x0441dfe8;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441dfe8:
      plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
      puVar7 = PTR_DAT_07e63b20;
      lStack_48 = 0;
      do {
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar7) {
              puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e05c;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar7,0);
code_r0x0441e05c:
        uVar3 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        if ((uVar3 & 1) == 0) {
          uVar3 = 0;
          break;
        }
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar12 = *(long *)(*(long *)(lVar9 + 0x38) + 0x18);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x034d6d8c(lVar12);
        }
        lVar13 = *plVar10;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar12) {
              puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x0441e0e0;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0441e0e0:
        uVar4 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        uVar14 = (**(code **)(lVar11 + 0x18))
                           (*(undefined8 *)(lVar11 + 0x40),uVar4,*(undefined8 *)(lVar11 + 0x28));
      } while ((uVar14 & 1) == 0);
      lVar9 = 0;
      do {
        if (plVar10 != (long *)0x0) {
          lVar11 = *plVar10;
          uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar5 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                goto code_r0x0441e174;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441e174:
          (*(code *)*puVar5)(plVar10,puVar5[1]);
        }
        if (lVar9 == 0) {
          return uVar3 & 1;
        }
        auVar16 = func_0x0349d938(lVar9);
        if (auVar16._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar16._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar8 = (long *)func_0x07a3c2e0(auVar16._0_8_);
        lVar9 = *plVar8;
        lStack_48 = lVar9;
        func_0x07a3c2f0();
        uVar3 = 0;
      } while( true );
    }
    puVar7 = PTR_DAT_07ea2f38;
  }
  uVar6 = func_0x0349d6a8(puVar7);
  uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar6,lVar9);
}
//## SimonGame+<>c__DisplayClass22_1.<>c__DisplayClass22_1 :: public <>c__DisplayClass22_1() { }
void SimonGame+<>c__DisplayClass22_1_<>c__DisplayClass22_1(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass22_1.<Layout>b__4 :: internal bool <Layout>b__4(int y) { }
bool SimonGame+<>c__DisplayClass22_1_<Layout>b__4(long param_1,int param_2)

{
  short sVar1;
  long lVar2;
  
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  sVar1 = String+ProbabilisticMap_60(lVar2,*(int *)(param_1 + 0x10) + param_2 * 3,0);
  return sVar1 == 0x23;
}
//## SimonGame+<>c__DisplayClass22_2.<>c__DisplayClass22_2 :: public <>c__DisplayClass22_2() { }
void SimonGame+<>c__DisplayClass22_2_<>c__DisplayClass22_2(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass22_2.<Layout>b__5 :: internal bool <Layout>b__5(int y) { }
bool SimonGame+<>c__DisplayClass22_2_<Layout>b__5(long param_1,int param_2)

{
  short sVar1;
  long lVar2;
  
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  sVar1 = String+ProbabilisticMap_60(lVar2,*(int *)(param_1 + 0x10) + param_2 * 3,0);
  return sVar1 == 0x23;
}
//## SimonGame+<>c__DisplayClass22_3.<>c__DisplayClass22_3 :: public <>c__DisplayClass22_3() { }
void SimonGame+<>c__DisplayClass22_3_<>c__DisplayClass22_3(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass22_3.<Layout>b__6 :: internal bool <Layout>b__6(int x) { }
bool SimonGame+<>c__DisplayClass22_3_<Layout>b__6(long param_1,int param_2)

{
  short sVar1;
  long lVar2;
  
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  sVar1 = String+ProbabilisticMap_60(lVar2,*(int *)(param_1 + 0x10) * 3 + param_2,0);
  return sVar1 == 0x23;
}
//## SimonGame+<>c__DisplayClass22_4.<>c__DisplayClass22_4 :: public <>c__DisplayClass22_4() { }
void SimonGame+<>c__DisplayClass22_4_<>c__DisplayClass22_4(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass22_4.<Layout>b__7 :: internal bool <Layout>b__7(int x) { }
bool SimonGame+<>c__DisplayClass22_4_<Layout>b__7(long param_1,int param_2)

{
  short sVar1;
  long lVar2;
  
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  sVar1 = String+ProbabilisticMap_60(lVar2,*(int *)(param_1 + 0x10) * 3 + param_2,0);
  return sVar1 == 0x23;
}
//## SimonGame+<>c__DisplayClass67_0.<>c__DisplayClass67_0 :: public <>c__DisplayClass67_0() { }
void SimonGame+<>c__DisplayClass67_0_<>c__DisplayClass67_0(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass67_0.<BoardsOfTier>b__0 :: internal bool <BoardsOfTier>b__0(int b) { }
bool SimonGame+<>c__DisplayClass67_0_<BoardsOfTier>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cf6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cf6 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x38);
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
//## SimonGame+<>c__DisplayClass79_0.<>c__DisplayClass79_0 :: public <>c__DisplayClass79_0() { }
void SimonGame+<>c__DisplayClass79_0_<>c__DisplayClass79_0(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass79_0.<VerifyBoards>b__2 :: internal bool <VerifyBoards>b__2(string r) { }
bool SimonGame+<>c__DisplayClass79_0_<VerifyBoards>b__2(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x10) != *(int *)(param_1 + 0x10);
}
//## SimonGame+<>c__DisplayClass79_0.<VerifyBoards>b__5 :: internal bool <VerifyBoards>b__5(int c) { }
uint SimonGame+<>c__DisplayClass79_0_<VerifyBoards>b__5(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long **pplVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  undefined1 auVar15 [12];
  long lStack_48;
  long **pplStack_40;
  long *plStack_38;
  
  puVar6 = PTR_DAT_07f30ce0;
  if ((bRam0000000008323cf7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b578);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07f30ce8);
    func_0x0349d694(PTR_DAT_07f30ce0);
    bRam0000000008323cf7 = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar6);
  Object+object_Object(lVar7,0);
  puVar2 = PTR_DAT_07f30ce8;
  puVar1 = PTR_DAT_07e6b598;
  puVar6 = PTR_DAT_07e6b578;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar14 = *(long **)(param_1 + 0x18);
  *(undefined4 *)(lVar7 + 0x10) = param_2;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04834748(lVar8,lVar7,*(undefined8 *)puVar2,0);
  lVar7 = *(long *)puVar6;
  if (*(long *)(lVar7 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar7 + 0x38) == 0) {
      func_0x034d6de8(lVar7);
    }
  }
  plStack_38 = (long *)0x0;
  if (plVar14 == (long *)0x0) {
    puVar6 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar8 != 0) {
      lVar9 = **(long **)(lVar7 + 0x38);
      if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = func_0x034d6d8c(lVar9);
      }
      lVar10 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar9) {
            puVar4 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto code_r0x0441ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar9,0);
code_r0x0441ad4c:
      plStack_38 = (long *)(*(code *)*puVar4)(plVar14,puVar4[1]);
      puVar6 = PTR_DAT_07e63b20;
      pplStack_40 = &plStack_38;
      lStack_48 = 0;
      do {
        plVar14 = plStack_38;
        if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *plStack_38;
        uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar6) {
              puVar4 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x0441adc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plStack_38,*(long *)puVar6,0);
code_r0x0441adc0:
        uVar3 = (*(code *)*puVar4)(plVar14,puVar4[1]);
        plVar14 = plStack_38;
        if ((uVar3 & 1) == 0) break;
        if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *(long *)(*(long *)(lVar7 + 0x38) + 0x18);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c(lVar9);
        }
        lVar10 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar9) {
              puVar4 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x0441ae44;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar9,0);
code_r0x0441ae44:
        uVar5 = (*(code *)*puVar4)(plVar14,puVar4[1]);
        uVar12 = (**(code **)(lVar8 + 0x18))
                           (*(undefined8 *)(lVar8 + 0x40),uVar5,*(undefined8 *)(lVar8 + 0x28));
      } while ((uVar12 & 1) != 0);
      lVar7 = 0;
      uVar3 = uVar3 ^ 1;
      pplVar11 = &plStack_38;
      do {
        plVar14 = *pplVar11;
        if (plVar14 != (long *)0x0) {
          lVar8 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
                goto code_r0x0441aed0;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)PTR_DAT_07e63a40,0);
code_r0x0441aed0:
          (*(code *)*puVar4)(plVar14,puVar4[1]);
        }
        if (lVar7 == 0) {
          return uVar3 & 1;
        }
        auVar15 = func_0x0349d938(lVar7);
        if (auVar15._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar15._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar14 = (long *)func_0x07a3c2e0(auVar15._0_8_);
        lVar7 = *plVar14;
        lStack_48 = lVar7;
        func_0x07a3c2f0();
        uVar3 = 1;
        pplVar11 = pplStack_40;
      } while( true );
    }
    puVar6 = PTR_DAT_07ea2f38;
  }
  uVar5 = func_0x0349d6a8(puVar6);
  uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar5,lVar7);
}
//## SimonGame+<>c__DisplayClass79_0.<VerifyBoards>b__7 :: internal bool <VerifyBoards>b__7(int k) { }
bool SimonGame+<>c__DisplayClass79_0_<VerifyBoards>b__7(long param_1,int param_2)

{
  if (param_2 < 0) {
    return true;
  }
  return *(int *)(param_1 + 0x20) <= param_2;
}
//## SimonGame+<>c__DisplayClass79_0.<VerifyBoards>b__8 :: internal IEnumerable<Int32> <VerifyBoards>b__8(int s) { }
long SimonGame+<>c__DisplayClass79_0_<VerifyBoards>b__8(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_07e69198;
  if ((bRam0000000008323cf8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69198);
    bRam0000000008323cf8 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  lVar5 = *(long *)puVar1;
  if (*(long *)(lVar5 + 0x38) == 0) {
    func_0x034d6de8(lVar5);
  }
  if (lVar4 == 0) {
    uVar2 = func_0x0349d6a8(&DAT_080f4a20);
    uVar2 = Error_ArgumentNull(uVar2,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,lVar5);
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
  plVar6 = *(long **)(lVar5 + 0x38);
  if (plVar6 == (long *)0x0) {
    func_0x034d6de8(lVar5);
    plVar6 = *(long **)(lVar5 + 0x38);
  }
  if ((*(ushort *)(*plVar6 + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  lVar3 = func_0x0349d930();
  func_0x05f98984(lVar3,0xfffffffe,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 8));
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(lVar3 + 0x30) = lVar4;
  func_0x0349d638((long *)(lVar3 + 0x30),lVar4);
  *(undefined4 *)(lVar3 + 0x20) = param_2;
  return lVar3;
}
//## SimonGame+<>c__DisplayClass79_1.<>c__DisplayClass79_1 :: public <>c__DisplayClass79_1() { }
void SimonGame+<>c__DisplayClass79_1_<>c__DisplayClass79_1(void)

{
  return;
}
//## SimonGame+<>c__DisplayClass79_1.<VerifyBoards>b__9 :: internal bool <VerifyBoards>b__9(string r) { }
bool SimonGame+<>c__DisplayClass79_1_<VerifyBoards>b__9(long param_1,long param_2)

{
  short sVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  sVar1 = String+ProbabilisticMap_60(param_2,*(undefined4 *)(param_1 + 0x10),0);
  return sVar1 != 0x23;
}
//## SimonGame+BoardDef.BoardDef :: public BoardDef() { }
void SimonGame+BoardDef_BoardDef(void)

{
  return;
}
//## SimonGame+BoardDef.100 :: get { } //Length: 100
undefined4 SimonGame+BoardDef_100(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cd7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cd7 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar2 + 0x18);
}
//## SimonGame+BoardDef.244 :: get { } //Length: 244
long SimonGame+BoardDef_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  long lVar13;
  
  puVar2 = PTR_DAT_07e63c38;
  if ((bRam0000000008323ccb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2f0e0);
    func_0x0349d694(PTR_DAT_07f2f0e8);
    bRam0000000008323ccb = 1;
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
  puVar1 = PTR_DAT_07f2f0e8;
  puVar3 = PTR_DAT_07f2f0e0;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar9 = *(undefined8 *)puVar1;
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
    lVar6 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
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
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar7 & 1) == 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar12,1,0);
      }
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar5 = PTR_DAT_07e7a788;
      puVar4 = PTR_DAT_07e7a780;
      puVar1 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar7 & 1) == 0) {
        lVar11 = lVar13;
      }
      if (0 < *(int *)(lVar10 + 0x18)) {
        do {
          uVar9 = Int32+int_ToString(&uStack_44,0);
          uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar9,*(undefined8 *)puVar5,0);
          if (*(uint *)(lVar10 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar8 = *(long **)(lVar10 + (long)(int)uStack_44 * 8 + 0x20);
          lVar13 = 0;
          if (plVar8 != (long *)0x0) {
            lVar13 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
          }
          if (lVar11 == 0) goto LAB_0790b22c;
          lVar6 = *(long *)puVar1;
          if (lVar13 != 0) {
            lVar6 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar9,lVar6,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar7 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar2;
    }
    uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar6 + 0xb8))[3],**(undefined8 **)(lVar6 + 0xb8),0);
    if ((uVar7 & 1) != 0) {
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar2;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
      if (lVar6 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar6,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      func_0x0349d638();
    }
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar2;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 != 0) {
      uVar7 = func_0x05f7f744(lVar6,uVar9,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar7 & 1) == 0) {
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar2;
        }
        lVar6 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        lVar13 = L_Words(uVar9,lVar11,lVar10);
        if (lVar6 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar6,uVar9,lVar13,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar13;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.956 :: get { } //Length: 956
long SimonGame+BoardDef_956(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uStack_44;
  long lVar16;
  
  if ((bRam0000000008323ccc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f2f0f0);
    func_0x0349d694(PTR_DAT_07f2f0f8);
    func_0x0349d694(PTR_DAT_07e647a8);
    func_0x0349d694(PTR_DAT_07f2f100);
    func_0x0349d694(PTR_DAT_07f2f108);
    func_0x0349d694(PTR_DAT_07f2f110);
    func_0x0349d694(PTR_DAT_07f2f118);
    func_0x0349d694(PTR_DAT_07f2f120);
    func_0x0349d694(PTR_DAT_07f2f128);
    bRam0000000008323ccc = 1;
  }
  puVar8 = PTR_DAT_07f19d40;
  if (*(char *)(param_1 + 0x10) != '\0') {
    lVar14 = *(long *)PTR_DAT_07e63c38;
    lVar13 = *(long *)(lVar14 + 0x38);
    if (lVar13 == 0) {
      func_0x034d6de8(lVar14);
      lVar13 = *(long *)(lVar14 + 0x38);
    }
    lVar13 = *(long *)(lVar13 + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar13 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    puVar5 = PTR_DAT_07f2f118;
    puVar4 = PTR_DAT_07f2f0f8;
    lVar13 = **(long **)(lVar13 + 0xb8);
    if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar8);
    }
    uVar12 = *(undefined8 *)puVar5;
    lVar14 = *(long *)puVar4;
    if ((bRam0000000008323b40 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e76398,lVar14,lVar13,0);
      func_0x0349d694(PTR_DAT_07e66310);
      func_0x0349d694(PTR_DAT_07e69ff0);
      func_0x0349d694(PTR_DAT_07f19d40);
      bRam0000000008323b40 = 1;
    }
    puVar8 = PTR_DAT_07f19d40;
    lVar16 = 0;
    if (lVar13 != 0) {
      lVar9 = *(long *)PTR_DAT_07f19d40;
      if (*(long *)(lVar13 + 0x18) != 0) {
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar8 = PTR_DAT_07f19d40;
        if ((bRam0000000008323b41 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f19d40);
          func_0x0349d694(PTR_DAT_07e76a00);
          func_0x0349d694(PTR_DAT_07e7a780);
          func_0x0349d694(PTR_DAT_07e63b58);
          func_0x0349d694(PTR_DAT_07e7a788);
          bRam0000000008323b41 = 1;
        }
        puVar4 = PTR_DAT_07e76a00;
        lVar16 = *(long *)puVar8;
        uStack_44 = 0;
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814();
          lVar16 = *(long *)puVar8;
        }
        uVar15 = **(undefined8 **)(lVar16 + 0xb8);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar4);
        }
        uVar15 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar15,1,0);
        uVar10 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
        lVar16 = 0;
        if ((uVar10 & 1) == 0) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar16 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar12,0,0,1,0,0,uVar15,1,0);
        }
        uVar10 = String+ProbabilisticMap_IsNullOrEmpty(lVar16,0);
        puVar7 = PTR_DAT_07e7a788;
        puVar6 = PTR_DAT_07e7a780;
        puVar5 = PTR_DAT_07e63b58;
        uStack_44 = 0;
        if (lVar13 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if ((uVar10 & 1) == 0) {
          lVar14 = lVar16;
        }
        if (0 < *(int *)(lVar13 + 0x18)) {
          do {
            uVar12 = Int32+int_ToString(&uStack_44,0);
            uVar12 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar6,uVar12,*(undefined8 *)puVar7,0);
            if (*(uint *)(lVar13 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar11 = *(long **)(lVar13 + (long)(int)uStack_44 * 8 + 0x20);
            lVar16 = 0;
            if (plVar11 != (long *)0x0) {
              lVar16 = (**(code **)(*plVar11 + 0x168))(plVar11,*(undefined8 *)(*plVar11 + 0x170));
            }
            if (lVar14 == 0) goto LAB_0790b22c;
            lVar9 = *(long *)puVar5;
            if (lVar16 != 0) {
              lVar9 = lVar16;
            }
            lVar14 = String+ProbabilisticMap_Replace(lVar14,uVar12,lVar9,0);
            uStack_44 = uStack_44 + 1;
          } while ((int)uStack_44 < *(int *)(lVar13 + 0x18));
        }
        lVar13 = *(long *)puVar8;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar8;
        }
        uVar12 = **(undefined8 **)(lVar13 + 0xb8);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar4);
        }
        uVar10 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar12,0);
        if ((uVar10 & 1) != 0) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar14 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar14,0);
        }
        return lVar14;
      }
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar8;
      }
      uVar10 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar9 + 0xb8))[3],**(undefined8 **)(lVar9 + 0xb8),0
                              );
      if ((uVar10 & 1) != 0) {
        lVar9 = *(long *)puVar8;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar8;
        }
        lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
        if (lVar9 == 0) goto LAB_0790afc4;
        func_0x05f7dd64(lVar9,*(undefined8 *)PTR_DAT_07e76398);
        (*(undefined8 **)(*(long *)puVar8 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar8 + 0xb8);
        func_0x0349d638();
      }
      lVar9 = *(long *)puVar8;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar8;
      }
      lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
      if (lVar9 != 0) {
        uVar10 = func_0x05f7f744(lVar9,uVar12,(long)register0x00000008 + -0x28,
                                 *(undefined8 *)PTR_DAT_07e66310);
        if ((uVar10 & 1) == 0) {
          lVar16 = *(long *)puVar8;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar8;
          }
          lVar9 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x10);
          lVar16 = L_Words(uVar12,lVar14,lVar13);
          if (lVar9 == 0) goto LAB_0790afc4;
          func_0x05f7dbc8(lVar9,uVar12,lVar16,*(undefined8 *)PTR_DAT_07e69ff0);
        }
        return lVar16;
      }
    }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar14 = *(long *)PTR_DAT_07e63c38;
  lVar13 = *(long *)(lVar14 + 0x38);
  if (*(char *)(param_1 + 0x48) == '\0') {
    if (lVar13 == 0) {
      func_0x034d6de8(lVar14);
      lVar13 = *(long *)(lVar14 + 0x38);
    }
    lVar13 = *(long *)(lVar13 + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar13 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c(lVar13);
    }
    iVar1 = *(int *)(*(long *)puVar8 + 0xe4);
    uVar12 = **(undefined8 **)(lVar13 + 0xb8);
    puVar2 = (undefined8 *)PTR_DAT_07f2f110;
    puVar3 = (undefined8 *)PTR_DAT_07f2f120;
  }
  else {
    if (lVar13 == 0) {
      func_0x034d6de8(lVar14);
      lVar13 = *(long *)(lVar14 + 0x38);
    }
    lVar13 = *(long *)(lVar13 + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c();
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar13 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
    if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = func_0x034d6d8c(lVar13);
    }
    iVar1 = *(int *)(*(long *)puVar8 + 0xe4);
    uVar12 = **(undefined8 **)(lVar13 + 0xb8);
    puVar2 = (undefined8 *)PTR_DAT_07f2f100;
    puVar3 = (undefined8 *)PTR_DAT_07f2f128;
  }
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  uVar12 = L_T(*puVar3,*puVar2,uVar12,0);
  plVar11 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
  puVar4 = PTR_DAT_07e63a58;
  lVar13 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),(long)register0x00000008 + -0x34
                          );
  if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((lVar13 != 0) &&
     (lVar14 = func_0x0349d818(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar14 == 0)) {
LAB_079878f0:
    uVar12 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar12,0);
  }
  if ((int)plVar11[3] != 0) {
    plVar11[4] = lVar13;
    func_0x0349d638(plVar11 + 4,lVar13);
    lVar13 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x48),(long)register0x00000008 + -0x38);
    if ((lVar13 != 0) &&
       (lVar14 = func_0x0349d818(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar14 == 0))
    goto LAB_079878f0;
    if ((*(uint *)(plVar11 + 3) & 0xfffffffe) != 0) {
      plVar11[5] = lVar13;
      func_0x0349d638(plVar11 + 5,lVar13);
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar15 = L_T(*(undefined8 *)PTR_DAT_07f2f108,*(undefined8 *)PTR_DAT_07f2f0f0,plVar11,
                            0);
      lVar13 = String+ProbabilisticMap_Concat(uVar12,*(undefined8 *)PTR_DAT_07e647a8,uVar15,0);
      return lVar13;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## SimonGame+BoardDef.244 :: get { } //Length: 244
long SimonGame+BoardDef_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  long lVar13;
  
  puVar2 = PTR_DAT_07e63c38;
  if ((bRam0000000008323cca & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2f0d0);
    func_0x0349d694(PTR_DAT_07f2f0d8);
    bRam0000000008323cca = 1;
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
  puVar1 = PTR_DAT_07f2f0d8;
  puVar3 = PTR_DAT_07f2f0d0;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar9 = *(undefined8 *)puVar1;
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
    lVar6 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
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
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar7 & 1) == 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar12,1,0);
      }
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar5 = PTR_DAT_07e7a788;
      puVar4 = PTR_DAT_07e7a780;
      puVar1 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar7 & 1) == 0) {
        lVar11 = lVar13;
      }
      if (0 < *(int *)(lVar10 + 0x18)) {
        do {
          uVar9 = Int32+int_ToString(&uStack_44,0);
          uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar9,*(undefined8 *)puVar5,0);
          if (*(uint *)(lVar10 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar8 = *(long **)(lVar10 + (long)(int)uStack_44 * 8 + 0x20);
          lVar13 = 0;
          if (plVar8 != (long *)0x0) {
            lVar13 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
          }
          if (lVar11 == 0) goto LAB_0790b22c;
          lVar6 = *(long *)puVar1;
          if (lVar13 != 0) {
            lVar6 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar9,lVar6,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar7 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar2;
    }
    uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar6 + 0xb8))[3],**(undefined8 **)(lVar6 + 0xb8),0);
    if ((uVar7 & 1) != 0) {
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar2;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
      if (lVar6 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar6,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      func_0x0349d638();
    }
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar2;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 != 0) {
      uVar7 = func_0x05f7f744(lVar6,uVar9,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar7 & 1) == 0) {
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar2;
        }
        lVar6 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        lVar13 = L_Words(uVar9,lVar11,lVar10);
        if (lVar6 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar6,uVar9,lVar13,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar13;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.8 :: get { } //Length: 8
undefined1 SimonGame+BoardDef_8(long param_1)

{
  return *(undefined1 *)(param_1 + 0xba);
}
//## SimonGame+BoardDef.64 :: get { } //Length: 64
undefined8 SimonGame+BoardDef_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a180;
  if ((bRam0000000008323cc8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a180);
    bRam0000000008323cc8 = 1;
  }
  return *(undefined8 *)puVar1;
}
//## SimonGame+BoardDef.244 :: get { } //Length: 244
long SimonGame+BoardDef_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  long lVar13;
  
  puVar2 = PTR_DAT_07e63c38;
  if ((bRam0000000008323cc9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2f0c0);
    func_0x0349d694(PTR_DAT_07f2f0c8);
    bRam0000000008323cc9 = 1;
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
  puVar1 = PTR_DAT_07f2f0c8;
  puVar3 = PTR_DAT_07f2f0c0;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar9 = *(undefined8 *)puVar1;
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
    lVar6 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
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
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar7 & 1) == 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar12,1,0);
      }
      uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar5 = PTR_DAT_07e7a788;
      puVar4 = PTR_DAT_07e7a780;
      puVar1 = PTR_DAT_07e63b58;
      uStack_44 = 0;
      if (lVar10 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((uVar7 & 1) == 0) {
        lVar11 = lVar13;
      }
      if (0 < *(int *)(lVar10 + 0x18)) {
        do {
          uVar9 = Int32+int_ToString(&uStack_44,0);
          uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar9,*(undefined8 *)puVar5,0);
          if (*(uint *)(lVar10 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar8 = *(long **)(lVar10 + (long)(int)uStack_44 * 8 + 0x20);
          lVar13 = 0;
          if (plVar8 != (long *)0x0) {
            lVar13 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
          }
          if (lVar11 == 0) goto LAB_0790b22c;
          lVar6 = *(long *)puVar1;
          if (lVar13 != 0) {
            lVar6 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar9,lVar6,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar10 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar7 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar11,0);
      }
      return lVar11;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar2;
    }
    uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar6 + 0xb8))[3],**(undefined8 **)(lVar6 + 0xb8),0);
    if ((uVar7 & 1) != 0) {
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar2;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
      if (lVar6 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar6,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar2 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      func_0x0349d638();
    }
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar2;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 != 0) {
      uVar7 = func_0x05f7f744(lVar6,uVar9,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar7 & 1) == 0) {
        lVar13 = *(long *)puVar2;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar2;
        }
        lVar6 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
        lVar13 = L_Words(uVar9,lVar11,lVar10);
        if (lVar6 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar6,uVar9,lVar13,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar13;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.SimonGame :: public SimonGame() { }
undefined1  [16] SimonGame+BoardDef_SimonGame(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  puVar4 = PTR_DAT_07e68350;
  puVar3 = PTR_DAT_07e68348;
  puVar2 = PTR_DAT_07e66850;
  puVar1 = PTR_DAT_07e66848;
  if ((bRam0000000008323cea & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e68348);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68350);
    bRam0000000008323cea = 1;
  }
  uVar7 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(uVar7,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x38) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x38),uVar7);
  uVar7 = *(undefined8 *)puVar4;
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  uVar7 = func_0x0349d930(uVar7);
  func_0x04bc44ec(uVar7,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x88) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x88),uVar7);
  uVar7 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(uVar7,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x90) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0x90),uVar7);
  uVar7 = *(undefined8 *)puVar4;
  *(undefined4 *)(param_1 + 0xa0) = 3;
  uVar7 = func_0x0349d930(uVar7);
  func_0x04bc44ec(uVar7,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0xa8) = uVar7;
  func_0x0349d638((undefined8 *)(param_1 + 0xa8),uVar7);
  *(undefined4 *)(param_1 + 0xb0) = 0xbf800000;
  puVar1 = PTR_DAT_07f27c80;
  if ((bRam0000000008323b44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7bb38,0);
    func_0x0349d694(PTR_DAT_07f27c88);
    func_0x0349d694(PTR_DAT_07f27c80);
    bRam0000000008323b44 = 1;
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  puVar8 = *(undefined8 **)(lVar5 + 0xb8);
  lVar9 = puVar8[1];
  if (lVar9 == 0) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar7 = *puVar8;
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar9,uVar7,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar6 = lVar9;
    func_0x0349d638(plVar6,lVar9);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(param_1 + 0x18) = lVar9;
  func_0x0349d638((long *)(param_1 + 0x18),lVar9);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_1;
  return auVar10;
}
//## SimonGame+BoardDef.<DrawCard>g__Widest|106_1 :: internal static float <DrawCard>g__Widest|106_1(ref <>c__DisplayClass106_0 unnamed_param_0) { }
float SimonGame+BoardDef_<DrawCard>g__Widest|106_1(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008323ced & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f2e8);
    func_0x0349d694(PTR_DAT_07f2f2f0);
    func_0x0349d694(PTR_DAT_07f2f2f8);
    func_0x0349d694(PTR_DAT_07f2f300);
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323ced = 1;
  }
  puVar3 = PTR_DAT_07f2f2f0;
  puVar2 = PTR_DAT_07f2f2e8;
  puVar1 = PTR_DAT_07e6bf00;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_58,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_07f2f300);
  fVar7 = 0.0;
  while (uVar5 = func_0x0612bba4(&uStack_58,*(undefined8 *)puVar3), uVar4 = uStack_48,
        (uVar5 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar6 = (float)SimonGame+BoardDef_<DrawCard>g__Width|106_0(uVar4,param_1);
    if (fVar7 <= fVar6) {
      fVar7 = fVar6;
    }
  }
  func_0x0612bba0(&uStack_58,*(undefined8 *)puVar2);
  return fVar7;
}
//## SimonGame+BoardDef.<DrawCard>g__Width|106_0 :: internal static float <DrawCard>g__Width|106_0(List<ValueTuple`2<String, Boolean>> p, ref <>c__DisplayClass106_0 unnamed_param_1) { }
float SimonGame+BoardDef_<DrawCard>g__Width|106_0(long param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008323cec & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ae68);
    func_0x0349d694(PTR_DAT_07f1ae70);
    func_0x0349d694(PTR_DAT_07f1ae78);
    func_0x0349d694(PTR_DAT_07f1ae80);
    bRam0000000008323cec = 1;
  }
  lVar4 = *param_2;
  uStack_60 = 0;
  puStack_58 = (undefined8 *)0x0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  FontSpec_FontSpec((float)(int)param_2[1],&uStack_60,3,400,0,0);
  if ((lVar4 == 0) ||
     (VCanvas+Sub_12(lVar4,uStack_60,puStack_58,0), puVar2 = PTR_DAT_07f1ae70,
     puVar1 = PTR_DAT_07f1ae68, param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04b5aa18(&uStack_50,param_1,*(undefined8 *)PTR_DAT_07f1ae80);
  fVar6 = 0.0;
  uStack_60 = 0;
  puStack_58 = &uStack_50;
  while( true ) {
    uVar3 = func_0x06101bd0(&uStack_50,*(undefined8 *)puVar2);
    if ((uVar3 & 1) == 0) {
      func_0x06101bcc(&uStack_50,*(undefined8 *)puVar1);
      return fVar6;
    }
    if (*param_2 == 0) break;
    fVar5 = (float)VCanvas+Sub_MeasureText(*param_2,uStack_40,0);
    fVar6 = fVar6 + fVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.<DrawPanel>g__Shape|110_0 :: private void <DrawPanel>g__Shape|110_0(ref <>c__DisplayClass110_0 unnamed_param_0, ref <>c__DisplayClass110_1 unnamed_param_1) { }
/* WARNING: Removing unreachable block (ram,0x077a0298) */
/* WARNING: Removing unreachable block (ram,0x077a02a4) */
/* WARNING: Removing unreachable block (ram,0x077a02a8) */
/* WARNING: Removing unreachable block (ram,0x077a030c) */
/* WARNING: Removing unreachable block (ram,0x077a02ac) */
/* WARNING: Removing unreachable block (ram,0x077a02b8) */
/* WARNING: Removing unreachable block (ram,0x077a02bc) */
/* WARNING: Removing unreachable block (ram,0x077a02c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_<DrawPanel>g__Shape|110_0(long param_1,long param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 unaff_x30;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_e0 [128];
  
  if ((bRam0000000008323cee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323cee = 1;
  }
  lVar3 = *(long *)(param_2 + 8);
  if (*(char *)(param_1 + 0x98) != '\0') {
    if (lVar3 != 0) {
      VCanvas+Sub_BeginPath(lVar3,0);
      fVar9 = _UNK_0159c860;
      lVar3 = *(long *)(param_2 + 8);
      if (lVar3 != 0) {
        fVar8 = *param_3;
        fVar7 = param_3[1] * 0.5;
        fVar6 = param_3[2];
        if ((bRam00000000083235c0 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f18898,0,0);
          bRam00000000083235c0 = 1;
        }
        fVar10 = _UNK_0159c860;
        if (*(long *)(lVar3 + 0x138) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(int *)(*(long *)(lVar3 + 0x138) + 0x18) == 0) {
          bVar1 = *(char *)(lVar3 + 0x158) != '\0';
        }
        else {
          bVar1 = true;
        }
        fVar5 = _UNK_0159c860;
        if ((fVar9 - 0.0 < _UNK_0159c860) &&
           (fVar5 = (float)func_0x07a3c3c0(fVar9 - 0.0,_UNK_0159c860), fVar5 < 0.0)) {
          fVar5 = fVar5 + fVar10;
        }
        iVar2 = VCanvas+Sub_ArcSteps(fVar7,fVar5,lVar3);
        if (-1 < iVar2) {
          iVar4 = 0;
          do {
            func_0x07a3c330((fVar5 * (float)iVar4) / (float)iVar2 + 0.0,auStack_e0 + 0xbc,
                            auStack_e0 + 0xb8);
            if ((iVar4 == 0) && (*(char *)(lVar3 + 0x158) == '\0')) {
              VCanvas+Sub_MoveTo((float)unaff_x30 * fVar7 + fVar8 + fVar7,
                              (float)((ulong)unaff_x30 >> 0x20) * fVar7 + fVar6 + fVar7,lVar3);
            }
            else {
              VCanvas+Sub_AddPoint(lVar3);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 <= iVar2);
        }
        if (ABS(fVar5) < _UNK_0159cb40) {
          bVar1 = true;
        }
        if (!bVar1) {
          *(float *)(lVar3 + 0x160) = fVar8 + fVar7;
          *(float *)(lVar3 + 0x164) = fVar6 + fVar7;
          *(float *)(lVar3 + 0x170) = fVar7;
        }
        *(uint *)(lVar3 + 0x15c) = (uint)!bVar1;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar6 = param_3[1];
  fVar9 = param_3[2];
  fVar7 = *param_3;
  if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,1,0);
  }
  if ((bRam00000000083235c3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18898,1,0);
    bRam00000000083235c3 = 1;
  }
  VCanvas+Sub_BeginPath(lVar3);
  if (*(long *)(lVar3 + 0x138) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar2 = *(int *)(*(long *)(lVar3 + 0x138) + 0x18);
  VCanvas+Sub_MoveTo(fVar7 + 8.0,fVar9,lVar3);
  fVar8 = fVar7 + fVar6;
  fVar10 = fVar9 + fVar6;
  VCanvas+Sub_ArcTo(fVar8,fVar9,fVar8,fVar10,0x41000000,lVar3);
  VCanvas+Sub_ArcTo(fVar8,fVar10,fVar7,fVar10,0x41000000,lVar3);
  VCanvas+Sub_ArcTo(fVar7,fVar10,fVar7,fVar9,0x41000000,lVar3);
  VCanvas+Sub_ArcTo(fVar7,fVar9,fVar8,fVar9,0x41000000,lVar3);
  VCanvas+Sub_ClosePath(lVar3);
  if (iVar2 == 0) {
    *(undefined4 *)(lVar3 + 0x15c) = 2;
    fVar8 = ABS(fVar6) * 0.5;
    fVar10 = ABS(fVar6) * 0.5;
    *(float *)(lVar3 + 0x168) = fVar8;
    *(float *)(lVar3 + 0x16c) = fVar10;
    if (fVar10 <= fVar8) {
      fVar8 = fVar10;
    }
    *(float *)(lVar3 + 0x160) = fVar6 * 0.5 + fVar7;
    *(float *)(lVar3 + 0x164) = fVar6 * 0.5 + fVar9;
    fVar9 = 8.0;
    if (fVar8 <= 8.0) {
      fVar9 = fVar8;
    }
    *(float *)(lVar3 + 0x170) = fVar9;
  }
  return;
}
//## SimonGame+BoardDef.BeginShow :: private void BeginShow(float delay) { }
void SimonGame+BoardDef_BeginShow(float param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined1 *)(param_2 + 0x48) = 1;
  *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
  *(float *)(param_2 + 0x4c) = -param_1;
  return;
}
//## SimonGame+BoardDef.BoardOf :: public static BoardDef BoardOf(int b) { }
undefined8 SimonGame+BoardDef_BoardOf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cd8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cd8 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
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
//## SimonGame+BoardDef.BoardsOfTier :: public static Int32[] BoardsOfTier(int playTier) { }
void SimonGame+BoardDef_BoardsOfTier(undefined4 param_1)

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
  
  puVar1 = PTR_DAT_07f2f148;
  if ((bRam0000000008323cd9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f2f150);
    func_0x0349d694(PTR_DAT_07f2f148);
    bRam0000000008323cd9 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar5,0);
  puVar1 = PTR_DAT_07e6bf00;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f2f150;
    puVar3 = PTR_DAT_07e693d0;
    puVar2 = PTR_DAT_07e691a8;
    puVar1 = PTR_DAT_07e68290;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x38);
    if (lVar6 != 0) {
      uVar7 = Enumerable+WhereSelectListIterator_Range(1,*(undefined4 *)(lVar6 + 0x18),0);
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
//## SimonGame+BoardDef.CellOf :: public static float CellOf(int rows, int cols) { }
float SimonGame+BoardDef_CellOf(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x32;
  if (param_2 != 5) {
    uVar1 = 0x2e;
  }
  uVar2 = 0x38;
  if (param_2 != 4) {
    uVar2 = uVar1;
  }
  uVar1 = 0x3e;
  if (3 < param_2) {
    uVar1 = uVar2;
  }
  uVar2 = 0x2e;
  if (param_1 < 4) {
    uVar2 = 0x3e;
  }
  if (uVar2 <= uVar1) {
    uVar1 = uVar2;
  }
  return (float)uVar1;
}
//## SimonGame+BoardDef.Demo :: public virtual void Demo(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_Demo(float param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  float fVar6;
  
  if ((bRam0000000008323cd5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65148);
    bRam0000000008323cd5 = 1;
  }
  fVar6 = _UNK_0159dc40;
  iVar2 = *(int *)(param_2 + 0x20);
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar6 = (float)iVar2 * param_1 * fVar6;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07e65148;
  iVar3 = *(int *)(param_2 + 0x84);
  iVar1 = -0x80000000;
  if ((float)(int)fVar6 != INFINITY) {
    iVar1 = (int)fVar6;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1;
  }
  while ((iVar3 < iVar2 && (*(char *)(param_2 + 0x10) == '\0'))) {
    *(int *)(param_2 + 0x84) = iVar3 + 1;
    if (*(long *)(param_2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar5 = func_0x04cbebcc(*(long *)(param_2 + 0x38),iVar3,*(undefined8 *)puVar4);
    SimonGame+BoardDef_Press(param_2,uVar5);
    iVar3 = *(int *)(param_2 + 0x84);
  }
  return;
}
//## SimonGame+BoardDef.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float SimonGame+BoardDef_DemoStart(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = _UNK_0159d78c;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0xb9) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x28) = 0;
  fVar1 = (float)*(int *)(param_1 + 0x20) * fVar1;
  fVar3 = 2.5;
  if (fVar1 <= 2.5) {
    fVar3 = fVar1;
  }
  fVar2 = 1.0;
  if (1.0 <= fVar1) {
    fVar2 = fVar3;
  }
  return fVar2;
}
//## SimonGame+BoardDef.Describe :: public static string Describe(int job, int meeting = 2) { }
void SimonGame+BoardDef_Describe(undefined4 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int iStack_34;
  
  puVar3 = PTR_DAT_07f1a0a8;
  if ((bRam0000000008323cc7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f2f090);
    func_0x0349d694(PTR_DAT_07f2f098);
    func_0x0349d694(PTR_DAT_07f2f0a0);
    func_0x0349d694(PTR_DAT_07f2f0a8);
    func_0x0349d694(PTR_DAT_07f2f0b0);
    func_0x0349d694(PTR_DAT_07f2f0b8);
    bRam0000000008323cc7 = 1;
  }
  puVar2 = PTR_DAT_07e6bf00;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = Tiers_PuzzleJob(param_1,0,0);
  iVar4 = Tiers_TierOf(uVar6,0);
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814(lVar8);
  }
  iVar5 = SimonGame+BoardDef_SpreadCols(uVar6 & 0xffffffff,iVar4);
  puVar3 = PTR_DAT_07f2f090;
  if (iVar5 == 4) {
    puVar9 = (undefined8 *)PTR_DAT_07f2f0b0;
  }
  else if (iVar5 == 5) {
    puVar9 = (undefined8 *)PTR_DAT_07f2f0b8;
  }
  else {
    puVar1 = (undefined8 *)PTR_DAT_07f2f0a8;
    if (iVar4 != 2) {
      puVar1 = (undefined8 *)PTR_DAT_07f2f0a0;
    }
    puVar9 = (undefined8 *)PTR_DAT_07f2f098;
    if (iVar4 != 3) {
      puVar9 = puVar1;
    }
  }
  uVar10 = *puVar9;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iStack_34 = 3;
  if ((int)uVar6 != 3 || 1 < param_2) {
    iStack_34 = iVar4 + 5;
  }
  uVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_34);
  String+ProbabilisticMap_Format(*(undefined8 *)puVar3,uVar10,uVar7,0);
  return;
}
//## SimonGame+BoardDef.Down :: public virtual void Down(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_Down(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  long *plStack_70;
  long lStack_68;
  undefined8 *puStack_60;
  long *plStack_48;
  long lStack_40;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xba) != '\0') {
    if (*(float *)(param_1 + 0xbc) <= _UNK_0159da3c) {
      return;
    }
    *(undefined1 *)(param_1 + 0xba) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    return;
  }
  iVar4 = SimonGame+BoardDef_KeyAt(param_1);
  puVar1 = PTR_DAT_07e6bf00;
  if (iVar4 < 0) {
    return;
  }
  if ((bRam0000000008323cd4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07ecf2f0);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008323cd4 = 1;
  }
  lVar10 = *(long *)puVar1;
  uVar13 = *(undefined8 *)(param_1 + 0x38);
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  iVar5 = *(int *)(lVar10 + 0xe4);
  *(int *)(param_1 + 0x54) = iVar4;
  *(undefined4 *)(param_1 + 0x58) = 0x3e3851ec;
  if (iVar5 == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e7b570;
  puVar2 = PTR_DAT_07e78ec8;
  iVar5 = SimonGame+BoardDef_PressRule(uVar13,uVar6,param_1 + 0x24,param_1 + 0x28,iVar4);
  if (iVar5 - 2U < 2) {
    *(undefined1 *)(param_1 + 0xb9) = 0;
  }
  else if (iVar5 == 0) {
    iVar4 = *(int *)(*(long *)puVar3 + 0xe4);
    *(undefined4 *)(param_1 + 0x5c) = 0x3f19999a;
    if (iVar4 == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e63c00,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniHaptics_Vibrate(0x1e,0);
    uVar13 = 0xffffffffbf800000;
    goto LAB_079890ec;
  }
  if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar6 = func_0x04cbebcc(*(long *)(param_1 + 0x90),iVar4,*(undefined8 *)PTR_DAT_07e65148);
  lVar10 = *(long *)puVar1;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814(lVar10);
  }
  puVar1 = PTR_DAT_07e6b0a0;
  uVar6 = SimonGame+BoardDef_Note(uVar6);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniAudio+LoopState_Play(0x3f800000,uVar6,*(undefined8 *)puVar1,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniHaptics_Vibrate(8,0);
  if (iVar5 == 1) {
    return;
  }
  *(undefined4 *)(param_1 + 0x60) = 0x3ecccccd;
  if (iVar5 != 3) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6ae30,0);
    uVar13 = 0xffffffffbf333333;
LAB_079890ec:
    *(undefined1 *)(param_1 + 0x48) = 1;
    *(undefined8 *)(param_1 + 0x4c) = uVar13;
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  lVar10 = *(long *)puVar3;
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07ecf2f0,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e78ec8;
  uVar13 = 0;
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
    uVar13 = extraout_x1;
  }
  lVar10 = *(long *)puVar1;
  lStack_40 = 0;
  plStack_48 = (long *)0x0;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar1;
    uVar13 = extraout_x1_00;
  }
  puVar2 = PTR_DAT_07e64458;
  if (**(char **)(lVar10 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar13 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar13);
      cRam00000000083235de = '\x01';
    }
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar2;
    }
    if (*(char *)(*(long *)(lVar10 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar7 & 1) != 0) {
        lVar10 = *(long *)puVar1;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar1;
        }
        lVar11 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
        if (lVar11 != 0) {
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
            if (lVar11 == 0) goto LAB_0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar11 + 0x18))
                    (*(undefined8 *)(lVar11 + 0x40),0x14,*(undefined8 *)(lVar11 + 0x28));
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
        puVar1 = PTR_DAT_07e63b48;
        plStack_70 = &lStack_40;
        lStack_78 = 0;
        lStack_40 = lVar10;
        plVar8 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar2 = PTR_DAT_07f18788;
        if (plVar8 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar11 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar8 + 0x40)),
             lVar11 == 0)) {
            uVar13 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar13,0);
          }
          if ((int)plVar8[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar8[4] = *(long *)puVar2;
          func_0x0349d638();
          if (lVar10 != 0) {
            plVar8 = (long *)func_0x0478b970(lVar10,*(undefined8 *)PTR_DAT_07e671b8,plVar8,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            uStack_88 = 0;
            plStack_48 = plVar8;
            if (plVar8 != (long *)0x0) {
              lVar10 = func_0x0349d784(*(undefined8 *)puVar1,1);
              uStack_90 = 0x14;
              uVar13 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar10,uVar13);
              func_0x030447d0(lVar10,0,uVar13);
              AndroidJavaObject_Call(plVar8,*(undefined8 *)PTR_DAT_07e7b4f8,lVar10,0);
            }
            plVar8 = plStack_48;
            if (plStack_48 != (long *)0x0) {
              lVar10 = *plStack_48;
              uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar7 != 0) {
                piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                    goto LAB_0779c6f0;
                  }
                  uVar7 = uVar7 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar7 != 0);
              }
              puVar9 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
              (*(code *)*puVar9)(plVar8,puVar9[1]);
            }
            plVar8 = (long *)*plStack_70;
            if (plVar8 != (long *)0x0) {
              lVar10 = *plVar8;
              uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar7 != 0) {
                piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                    goto LAB_0779c760;
                  }
                  uVar7 = uVar7 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar7 != 0);
              }
              puVar9 = (undefined8 *)func_0x034d70c8(plVar8,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
              (*(code *)*puVar9)(plVar8,puVar9[1]);
            }
            if (lStack_78 == 0) {
              plVar8 = (long *)*puStack_60;
              if (plVar8 != (long *)0x0) {
                lVar10 = *plVar8;
                uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
                if (uVar7 != 0) {
                  piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                      goto LAB_0779c7d4;
                    }
                    uVar7 = uVar7 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar7 != 0);
                }
                puVar9 = (undefined8 *)func_0x034d70c8(plVar8,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
                (*(code *)*puVar9)(plVar8,puVar9[1]);
              }
              if (lStack_68 == 0) {
                return;
              }
              func_0x0349d938();
            }
            func_0x0349d938();
            func_0x0349d938(plVar8);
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
//## SimonGame+BoardDef.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong SimonGame+BoardDef_Draw(undefined4 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined4 uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  int iVar23;
  long lVar24;
  float fVar25;
  float extraout_s0;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  ulong uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 *puStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 *puStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  ulong uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  ulong uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  ulong uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulong uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  ulong uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulong uStack_c8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_68;
  
  if ((bRam0000000008323ce2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f2f268);
    bRam0000000008323ce2 = 1;
  }
  puVar4 = PTR_DAT_07e7b8e0;
  *(undefined4 *)(param_2 + 0xb4) = param_1;
  if (*(char *)(param_2 + 0x10) == '\0') {
    param_1 = 0xbf800000;
LAB_0798c2b4:
    *(undefined4 *)(param_2 + 0xb0) = param_1;
  }
  else if (*(float *)(param_2 + 0xb0) < 0.0) goto LAB_0798c2b4;
  puVar3 = PTR_DAT_07f2f268;
  lVar16 = *(long *)puVar4;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814();
    lVar16 = *(long *)puVar4;
  }
  lVar16 = *(long *)(lVar16 + 0xb8);
  Board+Grid_DrawPCB(*(undefined4 *)(lVar16 + 0xe0),*(undefined4 *)(lVar16 + 0xe4),
               *(undefined4 *)(lVar16 + 0xe8),*(undefined4 *)(lVar16 + 0xec),param_3,
               *(undefined8 *)puVar3,0);
  SimonGame+BoardDef_DrawPanel(*(undefined4 *)(param_2 + 100),*(undefined4 *)(param_2 + 0x68),
               *(undefined4 *)(param_2 + 0x6c),*(undefined4 *)(param_2 + 0x70),param_2,param_3,0);
  SimonGame+BoardDef_DrawPanel(*(undefined4 *)(param_2 + 0x74),*(undefined4 *)(param_2 + 0x78),
               *(undefined4 *)(param_2 + 0x7c),*(undefined4 *)(param_2 + 0x80),param_2,param_3,1);
  SimonGame+BoardDef_DrawStageLights(*(undefined4 *)(param_2 + 100),*(undefined4 *)(param_2 + 0x68),
               *(undefined4 *)(param_2 + 0x6c),*(undefined4 *)(param_2 + 0x70),param_2,param_3,
               *(int *)(param_2 + 0x24) + -1);
  uVar17 = SimonGame+BoardDef_DrawStageLights(*(undefined4 *)(param_2 + 0x74),*(undefined4 *)(param_2 + 0x78),
                        *(undefined4 *)(param_2 + 0x7c),*(undefined4 *)(param_2 + 0x80),param_2,
                        param_3,*(int *)(param_2 + 0x24) + -1);
  if (*(char *)(param_2 + 0x10) != '\0') {
    return uVar17;
  }
  if (*(char *)(param_2 + 0xba) != '\0') {
    if ((bRam0000000008323ce6 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e63c38);
      func_0x0349d694(PTR_DAT_07e7b8e0);
      func_0x0349d694(PTR_DAT_07f18398);
      func_0x0349d694(PTR_DAT_07f2f2a8);
      func_0x0349d694(PTR_DAT_07f2f2b0);
      func_0x0349d694(PTR_DAT_07f1ae68);
      func_0x0349d694(PTR_DAT_07f1ae70);
      func_0x0349d694(PTR_DAT_07f1ae78);
      func_0x0349d694(PTR_DAT_07f2f2b8);
      func_0x0349d694(PTR_DAT_07f19d40);
      func_0x0349d694(PTR_DAT_07f1ae80);
      func_0x0349d694(PTR_DAT_07f2f2c0);
      func_0x0349d694(PTR_DAT_07f2f2c8);
      func_0x0349d694(PTR_DAT_07f2f2d0);
      func_0x0349d694(PTR_DAT_07e6bf00);
      func_0x0349d694(PTR_DAT_07f1a338);
      func_0x0349d694(PTR_DAT_07e6d7c8);
      func_0x0349d694(PTR_DAT_07f1a538);
      func_0x0349d694(PTR_DAT_07f1a348);
      func_0x0349d694(PTR_DAT_07f1a688);
      func_0x0349d694(PTR_DAT_07f1a690);
      bRam0000000008323ce6 = 1;
    }
    uStack_a0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    lStack_98 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    lStack_a8 = param_3;
    func_0x0349d638(&lStack_a8,param_3);
    fVar25 = *(float *)(param_2 + 0xbc) * 4.0;
    fVar31 = 1.0;
    if (fVar25 <= 1.0) {
      fVar31 = fVar25;
    }
    Box_Box(*(float *)(param_2 + 0xc4) + -8.0,*(float *)(param_2 + 200) + -8.0,
                 *(float *)(param_2 + 0xcc) + 16.0,*(float *)(param_2 + 0xd0) + 16.0,&uStack_b8,0);
    if (lStack_a8 != 0) {
      VCanvas+Sub_Save(lStack_a8,0);
      lVar16 = lStack_a8;
      Paint_op_Implicit(&uStack_100,_UNK_0159d440,_UNK_0159d9dc,_UNK_0159d534,fVar31 * _UNK_0159d0a0,0);
      if (lVar16 != 0) {
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        uStack_108 = uStack_e8;
        uStack_110 = uStack_f0;
        VCanvas+Sub_32(lVar16,&uStack_120,0);
        uVar2 = _UNK_0159d8b4;
        if (lStack_a8 != 0) {
          VCanvas+Sub_FillRect(0xc3fa0000,0xc3480000,_UNK_0159d8b4,uStack_b8._4_4_ + 200.0,lStack_a8,0);
          if (lStack_a8 != 0) {
            VCanvas+Sub_FillRect(0xc3fa0000,uStack_b0._4_4_ + uStack_b8._4_4_,uVar2,
                            (_UNK_0159cd44 - uStack_b8._4_4_) - uStack_b0._4_4_,lStack_a8,0);
            if (lStack_a8 != 0) {
              VCanvas+Sub_FillRect(0xc3fa0000,uStack_b8._4_4_,(float)uStack_b8 + 500.0,uStack_b0._4_4_,
                              lStack_a8,0);
              if (lStack_a8 != 0) {
                VCanvas+Sub_FillRect((float)uStack_b0 + (float)uStack_b8,uStack_b8._4_4_,
                                (_UNK_0159d39c - (float)uStack_b8) - (float)uStack_b0,
                                uStack_b0._4_4_,lStack_a8,0);
                lVar16 = lStack_a8;
                Paint_op_Implicit(&uStack_140,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,
                             fVar31 * _UNK_0159c990,0);
                if (lVar16 != 0) {
                  uStack_158 = uStack_138;
                  uStack_160 = uStack_140;
                  uStack_148 = uStack_128;
                  uStack_150 = uStack_130;
                  VCanvas+Sub_32(lVar16,&uStack_160,0);
                  puVar4 = PTR_DAT_07e7b8e0;
                  if (lStack_a8 != 0) {
                    VCanvas+Sub_8(0x40400000,lStack_a8,0);
                    lVar16 = lStack_a8;
                    uVar17 = uStack_b8 & 0xffffffff;
                    uVar2 = uStack_b8._4_4_;
                    uVar20 = uStack_b0 & 0xffffffff;
                    uVar14 = uStack_b0._4_4_;
                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Board+Grid_RR(uVar17,uVar2,uVar20,uVar14,0x41600000,lVar16,1,0);
                    puVar3 = PTR_DAT_07e6bf00;
                    if (lStack_a8 != 0) {
                      VCanvas+Sub_Stroke(lStack_a8,0);
                      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar16 = SimonGame+BoardDef_GoalText();
                      puVar13 = PTR_DAT_07f2f2d0;
                      puVar12 = PTR_DAT_07f2f2c8;
                      puVar11 = PTR_DAT_07f2f2b8;
                      puVar10 = PTR_DAT_07f2f2b0;
                      puVar9 = PTR_DAT_07f2f2a8;
                      puVar8 = PTR_DAT_07f1ae70;
                      puVar7 = PTR_DAT_07f1a690;
                      puVar6 = PTR_DAT_07f1a538;
                      puVar5 = PTR_DAT_07f18398;
                      puVar3 = PTR_DAT_07e6d7c8;
                      if (lVar16 != 0) {
                        uVar18 = String+ProbabilisticMap_Split(lVar16,10,0,0);
                        uVar19 = func_0x0349d930(*(undefined8 *)puVar11);
                        func_0x048357ec(uVar19,0,*(undefined8 *)puVar13,0);
                        uVar18 = func_0x0447dfac(uVar18,uVar19,*(undefined8 *)puVar9);
                        lStack_98 = func_0x04494e5c(uVar18,*(undefined8 *)puVar10);
                        func_0x0349d638(&lStack_98,lStack_98);
                        uStack_a0 = CONCAT44(uStack_a0._4_4_,0x17);
                        do {
                          if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          fVar25 = (float)SimonGame+BoardDef_<DrawCard>g__Widest|106_1(&lStack_a8);
                          if (fVar25 <= 330.0) break;
                          iVar23 = (int)uStack_a0 + -1;
                          uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar23);
                        } while (0xd < iVar23);
                        if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        fVar25 = (float)SimonGame+BoardDef_<DrawCard>g__Widest|106_1(&lStack_a8);
                        if ((lStack_98 != 0) && (lStack_a8 != 0)) {
                          iVar15 = (int)uStack_a0;
                          iVar23 = *(int *)(lStack_98 + 0x18);
                          fVar30 = uStack_b8._4_4_;
                          fVar26 = uStack_b0._4_4_;
                          VCanvas+Sub_32(fVar31,lStack_a8,0);
                          lVar16 = lStack_a8;
                          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                          Paint_op_Implicit(&uStack_100,0);
                          if (lVar16 != 0) {
                            fVar31 = (float)(iVar15 + 8) * (float)(iVar23 + -1) + 66.0;
                            fVar25 = fVar25 + 40.0;
                            if (fVar25 <= 150.0) {
                              fVar25 = 150.0;
                            }
                            fVar30 = (fVar30 + fVar26 * 0.5) - fVar31 * 0.5;
                            uStack_178 = uStack_f8;
                            uStack_180 = uStack_100;
                            uStack_168 = uStack_e8;
                            uStack_170 = uStack_f0;
                            VCanvas+Sub_32(lVar16,&uStack_180,0);
                            lVar16 = lStack_a8;
                            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Board+Grid_RR(fVar25 * -0.5 + 195.0,fVar30,fVar25,fVar31,0x41800000,
                                         lVar16,1,0);
                            if (lStack_a8 != 0) {
                              VCanvas+Sub_Fill(lStack_a8,0);
                              lVar16 = lStack_a8;
                              Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a688,0);
                              Paint_op_Implicit(&uStack_140,0);
                              if (lVar16 != 0) {
                                uStack_198 = uStack_138;
                                uStack_1a0 = uStack_140;
                                uStack_188 = uStack_128;
                                uStack_190 = uStack_130;
                                VCanvas+Sub_32(lVar16,&uStack_1a0,0);
                                if ((((lStack_a8 != 0) &&
                                     (VCanvas+Sub_8(0x3fc00000,lStack_a8,0), lStack_a8 != 0)) &&
                                    (VCanvas+Sub_Stroke(lStack_a8,0), lStack_a8 != 0)) &&
                                   (VCanvas+Sub_8(lStack_a8,1,0), lStack_a8 != 0)) {
                                  VCanvas+Sub_8(lStack_a8,1,0);
                                  lVar16 = lStack_a8;
                                  uStack_1b0 = 0;
                                  uStack_1a8 = 0;
                                  FontSpec_FontSpec(0x41400000,&uStack_1b0,0,800,0,0);
                                  if (lVar16 != 0) {
                                    VCanvas+Sub_12(lVar16,uStack_1b0,uStack_1a8,0);
                                    lVar16 = lStack_a8;
                                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
                                    Paint_op_Implicit(&uStack_1d0,0);
                                    if (lVar16 != 0) {
                                      puStack_1e8 = puStack_1c8;
                                      uStack_1f0 = uStack_1d0;
                                      uStack_1d8 = uStack_1b8;
                                      uStack_1e0 = uStack_1c0;
                                      VCanvas+Sub_32(lVar16,&uStack_1f0,0);
                                      lVar16 = lStack_a8;
                                      lVar24 = *(long *)PTR_DAT_07e63c38;
                                      lVar22 = *(long *)(lVar24 + 0x38);
                                      if (lVar22 == 0) {
                                        func_0x034d6de8(lVar24);
                                        lVar22 = *(long *)(lVar24 + 0x38);
                                      }
                                      lVar22 = *(long *)(lVar22 + 0x10);
                                      if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
                                        lVar22 = func_0x034d6d8c();
                                      }
                                      if (*(int *)(lVar22 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      lVar22 = *(long *)(*(long *)(lVar24 + 0x38) + 0x10);
                                      if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
                                        lVar22 = func_0x034d6d8c();
                                      }
                                      uVar18 = **(undefined8 **)(lVar22 + 0xb8);
                                      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                                        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                                      }
                                      uVar18 = L_Tr(*(undefined8 *)PTR_DAT_07f1a338,
                                                            *(undefined8 *)PTR_DAT_07f1a348,uVar18,0
                                                           );
                                      if (((lVar16 != 0) &&
                                          (VCanvas+Sub_FillText(0x43430000,fVar30 + 19.0,0,0,lVar16,
                                                           uVar18,0), lStack_a8 != 0)) &&
                                         (VCanvas+Sub_8(lStack_a8,0,0), lStack_98 != 0)) {
                                        iVar23 = 0;
                                        while (iVar23 < *(int *)(lStack_98 + 0x18)) {
                                          uVar18 = func_0x04d02c1c(lStack_98,iVar23,
                                                                   *(undefined8 *)puVar12);
                                          if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) == 0) {
                                            func_0x0349d814(*(long *)PTR_DAT_07e6bf00);
                                          }
                                          fVar31 = (float)SimonGame+BoardDef_<DrawCard>g__Width|106_0(uVar18,&lStack_a8);
                                          if ((lStack_98 == 0) ||
                                             (lVar16 = func_0x04d02c1c(lStack_98,iVar23,
                                                                       *(undefined8 *)puVar12),
                                             lVar16 == 0)) goto LAB_0798dc2c;
                                          fVar31 = fVar31 * -0.5 + 195.0;
                                          func_0x04b5aa18(&uStack_100,lVar16,
                                                          *(undefined8 *)PTR_DAT_07f1ae80);
                                          uStack_1d0 = 0;
                                          uStack_d8 = uStack_f8;
                                          uStack_e0 = uStack_100;
                                          uStack_c8 = uStack_e8;
                                          uStack_d0 = uStack_f0;
                                          puStack_1c8 = &uStack_e0;
                                          while (uVar20 = func_0x06101bd0(&uStack_e0,
                                                                          *(undefined8 *)puVar8),
                                                lVar16 = lStack_a8, uVar17 = uStack_c8,
                                                uVar18 = uStack_d0, (uVar20 & 1) != 0) {
                                            uStack_100 = 0;
                                            uStack_f8 = 0;
                                            FontSpec_FontSpec((float)(int)uStack_a0,&uStack_100,3,400,0,0
                                                        );
                                            if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_0349d940();
                                            }
                                            VCanvas+Sub_12(lVar16,uStack_100,uStack_f8,0);
                                            lVar16 = lStack_a8;
                                            iVar1 = *(int *)(*(long *)puVar5 + 0xe4);
                                            if ((uVar17 & 1) == 0) {
                                              if (iVar1 == 0) {
                                                func_0x0349d814();
                                              }
                                              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                                            }
                                            else {
                                              if (iVar1 == 0) {
                                                func_0x0349d814();
                                              }
                                              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
                                            }
                                            Paint_op_Implicit(&uStack_140,0);
                                            uStack_f8 = uStack_138;
                                            uStack_100 = uStack_140;
                                            uStack_e8 = uStack_128;
                                            uStack_f0 = uStack_130;
                                            if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_0349d940();
                                            }
                                            uStack_208 = uStack_138;
                                            uStack_210 = uStack_140;
                                            uStack_1f8 = uStack_128;
                                            uStack_200 = uStack_130;
                                            VCanvas+Sub_32(lVar16,&uStack_210,0);
                                            if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_0349d940();
                                            }
                                            VCanvas+Sub_FillText(fVar31,fVar30 + 44.0 +
                                                                   (float)(iVar15 + 8) *
                                                                   (float)iVar23,0,0,lStack_a8,
                                                            uVar18,0);
                                            if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_0349d940();
                                            }
                                            fVar25 = (float)VCanvas+Sub_MeasureText(lStack_a8,uVar18,0);
                                            fVar31 = fVar31 + fVar25;
                                          }
                                          func_0x06101bcc(&uStack_e0,*(undefined8 *)PTR_DAT_07f1ae68
                                                         );
                                          iVar23 = iVar23 + 1;
                                          if (lStack_98 == 0) goto LAB_0798dc2c;
                                        }
                                        if ((lStack_a8 != 0) &&
                                           (VCanvas+Sub_32(0x3f800000,lStack_a8,0), lStack_a8 != 0)
                                           ) {
                                          uVar17 = VCanvas+Sub_Restore(lStack_a8,0);
                                          return uVar17;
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
LAB_0798dc2c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar17 = SimonGame+BoardDef_HandKey(param_2);
  if ((int)uVar17 < 0) {
    return uVar17;
  }
  if ((bRam0000000008323ce7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6cba0);
    bRam0000000008323ce7 = 1;
  }
  uVar20 = func_0x07a3c3c0(*(undefined4 *)(param_2 + 0xc0),_UNK_0159ca00);
  puVar4 = PTR_DAT_07e6cba0;
  if (_UNK_0159d468 <= extraout_s0) {
    if (extraout_s0 < _UNK_0159c974) {
      fVar25 = 1.0;
      fVar30 = (extraout_s0 + _UNK_0159c8fc) / _UNK_0159dc30;
      fVar31 = _UNK_0159dc30;
      goto LAB_0798dd3c;
    }
    fVar30 = 1.0;
    fVar25 = 1.0;
    fVar31 = _UNK_0159c854;
    if (extraout_s0 < _UNK_0159c854) goto LAB_0798dd3c;
    if (extraout_s0 < _UNK_0159d828) {
      fVar30 = (extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38 + _UNK_0159d660) / _UNK_0159cff4 + 1.0;
      fVar31 = _UNK_0159cff4;
      goto LAB_0798dd3c;
    }
    if (_UNK_0159d3c0 <= extraout_s0) {
      return uVar20;
    }
    fVar31 = 1.0;
    fVar25 = (extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38 + _UNK_0159d660 + _UNK_0159cff4) /
             _UNK_0159d83c + 1.0;
  }
  else {
    fVar25 = extraout_s0 / _UNK_0159d468;
    fVar31 = _UNK_0159d468;
  }
  fVar30 = 0.0;
LAB_0798dd3c:
  if (*(long *)(param_2 + 0x88) != 0) {
    fVar32 = *(float *)(param_2 + 0x74);
    fVar26 = (float)func_0x04bc4a84(*(long *)(param_2 + 0x88),uVar17 & 0xffffffff,
                                    *(undefined8 *)PTR_DAT_07e6cba0);
    if (*(long *)(param_2 + 0x88) != 0) {
      fVar33 = *(float *)(param_2 + 0x78);
      fVar34 = *(float *)(param_2 + 0x7c);
      func_0x04bc4a84(*(long *)(param_2 + 0x88),uVar17 & 0xffffffff,*(undefined8 *)puVar4);
      fVar27 = *(float *)(param_2 + 0x80);
      uVar17 = 0;
      if ((bRam0000000008323b43 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f277c8);
        func_0x0349d694(PTR_DAT_07f25488);
        uVar17 = func_0x0349d694(PTR_DAT_07f25490);
        bRam0000000008323b43 = 1;
      }
      puVar3 = PTR_DAT_07f277c8;
      puVar4 = PTR_DAT_07f25488;
      if (_UNK_0159d278 < fVar25) {
        fVar28 = 1.0;
        if (fVar30 <= 1.0) {
          fVar28 = fVar30;
        }
        fVar29 = 0.0;
        if (0.0 <= fVar30) {
          fVar29 = fVar28;
        }
        fVar30 = 1.0;
        if (fVar25 <= 1.0) {
          fVar30 = fVar25;
        }
        fVar28 = 0.0;
        if (0.0 <= fVar25) {
          fVar28 = fVar30;
        }
        func_0x057f4c2c(fVar32 + fVar26 * fVar34,fVar33 + fVar31 * fVar27,fVar29,fVar28,
                        (long)register0x00000008 + -0x50,*(undefined8 *)PTR_DAT_07f25490);
        uStack_68 = 0;
        uVar17 = func_0x0508e7e0(0,0,0,0,&uStack_68,*(undefined8 *)puVar4);
        puVar21 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        *(undefined4 *)(puVar21 + 2) = 0;
        puVar21[1] = 0;
        *puVar21 = uStack_68;
      }
      return uVar17;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.DrawCard :: private void DrawCard(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_DrawCard(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined4 uVar14;
  float fVar15;
  int iVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  ulong uVar26;
  float fVar27;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  ulong uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 *puStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 *puStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  ulong uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  ulong uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  ulong uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulong uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  ulong uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulong uStack_c8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  
  if ((bRam0000000008323ce6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f2f2a8);
    func_0x0349d694(PTR_DAT_07f2f2b0);
    func_0x0349d694(PTR_DAT_07f1ae68);
    func_0x0349d694(PTR_DAT_07f1ae70);
    func_0x0349d694(PTR_DAT_07f1ae78);
    func_0x0349d694(PTR_DAT_07f2f2b8);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1ae80);
    func_0x0349d694(PTR_DAT_07f2f2c0);
    func_0x0349d694(PTR_DAT_07f2f2c8);
    func_0x0349d694(PTR_DAT_07f2f2d0);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f1a338);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1a348);
    func_0x0349d694(PTR_DAT_07f1a688);
    func_0x0349d694(PTR_DAT_07f1a690);
    bRam0000000008323ce6 = 1;
  }
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  lStack_98 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  lStack_a8 = param_2;
  func_0x0349d638(&lStack_a8,param_2);
  fVar24 = *(float *)(param_1 + 0xbc) * 4.0;
  fVar27 = 1.0;
  if (fVar24 <= 1.0) {
    fVar27 = fVar24;
  }
  Box_Box(*(float *)(param_1 + 0xc4) + -8.0,*(float *)(param_1 + 200) + -8.0,
               *(float *)(param_1 + 0xcc) + 16.0,*(float *)(param_1 + 0xd0) + 16.0,&uStack_b8,0);
  if (lStack_a8 != 0) {
    VCanvas+Sub_Save(lStack_a8,0);
    lVar17 = lStack_a8;
    Paint_op_Implicit(&uStack_100,_UNK_0159d440,_UNK_0159d9dc,_UNK_0159d534,fVar27 * _UNK_0159d0a0,0);
    if (lVar17 != 0) {
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(lVar17,&uStack_120,0);
      uVar2 = _UNK_0159d8b4;
      if (lStack_a8 != 0) {
        VCanvas+Sub_FillRect(0xc3fa0000,0xc3480000,_UNK_0159d8b4,uStack_b8._4_4_ + 200.0,lStack_a8,0);
        if (lStack_a8 != 0) {
          VCanvas+Sub_FillRect(0xc3fa0000,uStack_b0._4_4_ + uStack_b8._4_4_,uVar2,
                          (_UNK_0159cd44 - uStack_b8._4_4_) - uStack_b0._4_4_,lStack_a8,0);
          if (lStack_a8 != 0) {
            VCanvas+Sub_FillRect(0xc3fa0000,uStack_b8._4_4_,(float)uStack_b8 + 500.0,uStack_b0._4_4_,
                            lStack_a8,0);
            if (lStack_a8 != 0) {
              VCanvas+Sub_FillRect((float)uStack_b0 + (float)uStack_b8,uStack_b8._4_4_,
                              (_UNK_0159d39c - (float)uStack_b8) - (float)uStack_b0,uStack_b0._4_4_,
                              lStack_a8,0);
              lVar17 = lStack_a8;
              Paint_op_Implicit(&uStack_140,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,fVar27 * _UNK_0159c990
                           ,0);
              if (lVar17 != 0) {
                uStack_158 = uStack_138;
                uStack_160 = uStack_140;
                uStack_148 = uStack_128;
                uStack_150 = uStack_130;
                VCanvas+Sub_32(lVar17,&uStack_160,0);
                puVar4 = PTR_DAT_07e7b8e0;
                if (lStack_a8 != 0) {
                  VCanvas+Sub_8(0x40400000,lStack_a8,0);
                  lVar17 = lStack_a8;
                  uVar26 = uStack_b8 & 0xffffffff;
                  uVar2 = uStack_b8._4_4_;
                  uVar20 = uStack_b0 & 0xffffffff;
                  uVar14 = uStack_b0._4_4_;
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Board+Grid_RR(uVar26,uVar2,uVar20,uVar14,0x41600000,lVar17,1,0);
                  puVar3 = PTR_DAT_07e6bf00;
                  if (lStack_a8 != 0) {
                    VCanvas+Sub_Stroke(lStack_a8,0);
                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar17 = SimonGame+BoardDef_GoalText();
                    puVar13 = PTR_DAT_07f2f2d0;
                    puVar12 = PTR_DAT_07f2f2c8;
                    puVar11 = PTR_DAT_07f2f2b8;
                    puVar10 = PTR_DAT_07f2f2b0;
                    puVar9 = PTR_DAT_07f2f2a8;
                    puVar8 = PTR_DAT_07f1ae70;
                    puVar7 = PTR_DAT_07f1a690;
                    puVar6 = PTR_DAT_07f1a538;
                    puVar5 = PTR_DAT_07f18398;
                    puVar3 = PTR_DAT_07e6d7c8;
                    if (lVar17 != 0) {
                      uVar18 = String+ProbabilisticMap_Split(lVar17,10,0,0);
                      uVar19 = func_0x0349d930(*(undefined8 *)puVar11);
                      func_0x048357ec(uVar19,0,*(undefined8 *)puVar13,0);
                      uVar18 = func_0x0447dfac(uVar18,uVar19,*(undefined8 *)puVar9);
                      lStack_98 = func_0x04494e5c(uVar18,*(undefined8 *)puVar10);
                      func_0x0349d638(&lStack_98,lStack_98);
                      uStack_a0 = CONCAT44(uStack_a0._4_4_,0x17);
                      do {
                        if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        fVar24 = (float)SimonGame+BoardDef_<DrawCard>g__Widest|106_1(&lStack_a8);
                        if (fVar24 <= 330.0) break;
                        iVar22 = (int)uStack_a0 + -1;
                        uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar22);
                      } while (0xd < iVar22);
                      if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      fVar24 = (float)SimonGame+BoardDef_<DrawCard>g__Widest|106_1(&lStack_a8);
                      if ((lStack_98 != 0) && (lStack_a8 != 0)) {
                        iVar16 = (int)uStack_a0;
                        iVar22 = *(int *)(lStack_98 + 0x18);
                        fVar25 = uStack_b8._4_4_;
                        fVar15 = uStack_b0._4_4_;
                        VCanvas+Sub_32(fVar27,lStack_a8,0);
                        lVar17 = lStack_a8;
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                        Paint_op_Implicit(&uStack_100,0);
                        if (lVar17 != 0) {
                          fVar27 = (float)(iVar16 + 8) * (float)(iVar22 + -1) + 66.0;
                          fVar24 = fVar24 + 40.0;
                          if (fVar24 <= 150.0) {
                            fVar24 = 150.0;
                          }
                          fVar25 = (fVar25 + fVar15 * 0.5) - fVar27 * 0.5;
                          uStack_178 = uStack_f8;
                          uStack_180 = uStack_100;
                          uStack_168 = uStack_e8;
                          uStack_170 = uStack_f0;
                          VCanvas+Sub_32(lVar17,&uStack_180,0);
                          lVar17 = lStack_a8;
                          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          Board+Grid_RR(fVar24 * -0.5 + 195.0,fVar25,fVar24,fVar27,0x41800000,lVar17,
                                       1,0);
                          if (lStack_a8 != 0) {
                            VCanvas+Sub_Fill(lStack_a8,0);
                            lVar17 = lStack_a8;
                            Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a688,0);
                            Paint_op_Implicit(&uStack_140,0);
                            if (lVar17 != 0) {
                              uStack_198 = uStack_138;
                              uStack_1a0 = uStack_140;
                              uStack_188 = uStack_128;
                              uStack_190 = uStack_130;
                              VCanvas+Sub_32(lVar17,&uStack_1a0,0);
                              if ((((lStack_a8 != 0) &&
                                   (VCanvas+Sub_8(0x3fc00000,lStack_a8,0), lStack_a8 != 0)) &&
                                  (VCanvas+Sub_Stroke(lStack_a8,0), lStack_a8 != 0)) &&
                                 (VCanvas+Sub_8(lStack_a8,1,0), lStack_a8 != 0)) {
                                VCanvas+Sub_8(lStack_a8,1,0);
                                lVar17 = lStack_a8;
                                uStack_1b0 = 0;
                                uStack_1a8 = 0;
                                FontSpec_FontSpec(0x41400000,&uStack_1b0,0,800,0,0);
                                if (lVar17 != 0) {
                                  VCanvas+Sub_12(lVar17,uStack_1b0,uStack_1a8,0);
                                  lVar17 = lStack_a8;
                                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
                                  Paint_op_Implicit(&uStack_1d0,0);
                                  if (lVar17 != 0) {
                                    puStack_1e8 = puStack_1c8;
                                    uStack_1f0 = uStack_1d0;
                                    uStack_1d8 = uStack_1b8;
                                    uStack_1e0 = uStack_1c0;
                                    VCanvas+Sub_32(lVar17,&uStack_1f0,0);
                                    lVar17 = lStack_a8;
                                    lVar23 = *(long *)PTR_DAT_07e63c38;
                                    lVar21 = *(long *)(lVar23 + 0x38);
                                    if (lVar21 == 0) {
                                      func_0x034d6de8(lVar23);
                                      lVar21 = *(long *)(lVar23 + 0x38);
                                    }
                                    lVar21 = *(long *)(lVar21 + 0x10);
                                    if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                                      lVar21 = func_0x034d6d8c();
                                    }
                                    if (*(int *)(lVar21 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    lVar21 = *(long *)(*(long *)(lVar23 + 0x38) + 0x10);
                                    if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
                                      lVar21 = func_0x034d6d8c();
                                    }
                                    uVar18 = **(undefined8 **)(lVar21 + 0xb8);
                                    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                                      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                                    }
                                    uVar18 = L_Tr(*(undefined8 *)PTR_DAT_07f1a338,
                                                          *(undefined8 *)PTR_DAT_07f1a348,uVar18,0);
                                    if (((lVar17 != 0) &&
                                        (VCanvas+Sub_FillText(0x43430000,fVar25 + 19.0,0,0,lVar17,uVar18,
                                                         0), lStack_a8 != 0)) &&
                                       (VCanvas+Sub_8(lStack_a8,0,0), lStack_98 != 0)) {
                                      iVar22 = 0;
                                      while (iVar22 < *(int *)(lStack_98 + 0x18)) {
                                        uVar18 = func_0x04d02c1c(lStack_98,iVar22,
                                                                 *(undefined8 *)puVar12);
                                        if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) == 0) {
                                          func_0x0349d814(*(long *)PTR_DAT_07e6bf00);
                                        }
                                        fVar27 = (float)SimonGame+BoardDef_<DrawCard>g__Width|106_0(uVar18,&lStack_a8);
                                        if ((lStack_98 == 0) ||
                                           (lVar17 = func_0x04d02c1c(lStack_98,iVar22,
                                                                     *(undefined8 *)puVar12),
                                           lVar17 == 0)) goto LAB_0798dc2c;
                                        fVar27 = fVar27 * -0.5 + 195.0;
                                        func_0x04b5aa18(&uStack_100,lVar17,
                                                        *(undefined8 *)PTR_DAT_07f1ae80);
                                        uStack_1d0 = 0;
                                        uStack_d8 = uStack_f8;
                                        uStack_e0 = uStack_100;
                                        uStack_c8 = uStack_e8;
                                        uStack_d0 = uStack_f0;
                                        puStack_1c8 = &uStack_e0;
                                        while (uVar20 = func_0x06101bd0(&uStack_e0,
                                                                        *(undefined8 *)puVar8),
                                              lVar17 = lStack_a8, uVar26 = uStack_c8,
                                              uVar18 = uStack_d0, (uVar20 & 1) != 0) {
                                          uStack_100 = 0;
                                          uStack_f8 = 0;
                                          FontSpec_FontSpec((float)(int)uStack_a0,&uStack_100,3,400,0,0);
                                          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_0349d940();
                                          }
                                          VCanvas+Sub_12(lVar17,uStack_100,uStack_f8,0);
                                          lVar17 = lStack_a8;
                                          iVar1 = *(int *)(*(long *)puVar5 + 0xe4);
                                          if ((uVar26 & 1) == 0) {
                                            if (iVar1 == 0) {
                                              func_0x0349d814();
                                            }
                                            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                                          }
                                          else {
                                            if (iVar1 == 0) {
                                              func_0x0349d814();
                                            }
                                            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
                                          }
                                          Paint_op_Implicit(&uStack_140,0);
                                          uStack_f8 = uStack_138;
                                          uStack_100 = uStack_140;
                                          uStack_e8 = uStack_128;
                                          uStack_f0 = uStack_130;
                                          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_0349d940();
                                          }
                                          uStack_208 = uStack_138;
                                          uStack_210 = uStack_140;
                                          uStack_1f8 = uStack_128;
                                          uStack_200 = uStack_130;
                                          VCanvas+Sub_32(lVar17,&uStack_210,0);
                                          if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_0349d940();
                                          }
                                          VCanvas+Sub_FillText(fVar27,fVar25 + 44.0 +
                                                                 (float)(iVar16 + 8) * (float)iVar22
                                                          ,0,0,lStack_a8,uVar18,0);
                                          if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_0349d940();
                                          }
                                          fVar24 = (float)VCanvas+Sub_MeasureText(lStack_a8,uVar18,0);
                                          fVar27 = fVar27 + fVar24;
                                        }
                                        func_0x06101bcc(&uStack_e0,*(undefined8 *)PTR_DAT_07f1ae68);
                                        iVar22 = iVar22 + 1;
                                        if (lStack_98 == 0) goto LAB_0798dc2c;
                                      }
                                      if ((lStack_a8 != 0) &&
                                         (VCanvas+Sub_32(0x3f800000,lStack_a8,0), lStack_a8 != 0))
                                      {
                                        VCanvas+Sub_Restore(lStack_a8,0);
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
LAB_0798dc2c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.DrawHand :: private void DrawHand(int k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 SimonGame+BoardDef_DrawHand(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float extraout_s0;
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
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  
  if ((bRam0000000008323ce7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6cba0);
    bRam0000000008323ce7 = 1;
  }
  uVar3 = func_0x07a3c3c0(*(undefined4 *)(param_1 + 0xc0),_UNK_0159ca00);
  puVar1 = PTR_DAT_07e6cba0;
  if (_UNK_0159d468 <= extraout_s0) {
    if (extraout_s0 < _UNK_0159c974) {
      fVar10 = 1.0;
      fVar11 = (extraout_s0 + _UNK_0159c8fc) / _UNK_0159dc30;
      fVar8 = _UNK_0159dc30;
      goto LAB_0798dd3c;
    }
    fVar11 = 1.0;
    fVar10 = 1.0;
    fVar8 = _UNK_0159c854;
    if (extraout_s0 < _UNK_0159c854) goto LAB_0798dd3c;
    if (extraout_s0 < _UNK_0159d828) {
      fVar11 = (extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38 + _UNK_0159d660) / _UNK_0159cff4 + 1.0;
      fVar8 = _UNK_0159cff4;
      goto LAB_0798dd3c;
    }
    if (_UNK_0159d3c0 <= extraout_s0) {
      return uVar3;
    }
    fVar8 = 1.0;
    fVar10 = (extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38 + _UNK_0159d660 + _UNK_0159cff4) /
             _UNK_0159d83c + 1.0;
  }
  else {
    fVar10 = extraout_s0 / _UNK_0159d468;
    fVar8 = _UNK_0159d468;
  }
  fVar11 = 0.0;
LAB_0798dd3c:
  if (*(long *)(param_1 + 0x88) != 0) {
    fVar12 = *(float *)(param_1 + 0x74);
    fVar5 = (float)func_0x04bc4a84(*(long *)(param_1 + 0x88),param_2,*(undefined8 *)PTR_DAT_07e6cba0
                                  );
    if (*(long *)(param_1 + 0x88) != 0) {
      fVar13 = *(float *)(param_1 + 0x78);
      fVar14 = *(float *)(param_1 + 0x7c);
      func_0x04bc4a84(*(long *)(param_1 + 0x88),param_2,*(undefined8 *)puVar1);
      fVar6 = *(float *)(param_1 + 0x80);
      uVar3 = 0;
      if ((bRam0000000008323b43 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07f277c8);
        func_0x0349d694(PTR_DAT_07f25488);
        uVar3 = func_0x0349d694(PTR_DAT_07f25490);
        bRam0000000008323b43 = 1;
      }
      puVar2 = PTR_DAT_07f277c8;
      puVar1 = PTR_DAT_07f25488;
      if (_UNK_0159d278 < fVar10) {
        fVar7 = 1.0;
        if (fVar11 <= 1.0) {
          fVar7 = fVar11;
        }
        fVar9 = 0.0;
        if (0.0 <= fVar11) {
          fVar9 = fVar7;
        }
        fVar11 = 1.0;
        if (fVar10 <= 1.0) {
          fVar11 = fVar10;
        }
        fVar7 = 0.0;
        if (0.0 <= fVar10) {
          fVar7 = fVar11;
        }
        func_0x057f4c2c(fVar12 + fVar5 * fVar14,fVar13 + fVar8 * fVar6,fVar9,fVar7,auStack_54 + 4,
                        *(undefined8 *)PTR_DAT_07f25490);
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        uVar3 = func_0x0508e7e0(0,0,0,0,&uStack_68,*(undefined8 *)puVar1);
        puVar4 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
        *(undefined4 *)(puVar4 + 2) = uStack_58;
        puVar4[1] = uStack_60;
        *puVar4 = uStack_68;
      }
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.DrawPanel :: private void DrawPanel(VCanvas ctx, Box b, bool keypad) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_DrawPanel(float param_1,float param_2,float param_3,float param_4,long param_5,long param_6,
                 ulong param_7)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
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
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 *puStack_1c8;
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
  float fStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  long lStack_a8;
  
  puVar10 = PTR_DAT_07f18398;
  if ((bRam0000000008323ce9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6c9d0);
    func_0x0349d694(PTR_DAT_07e6c9d8);
    func_0x0349d694(PTR_DAT_07e6c9e0);
    func_0x0349d694(PTR_DAT_07e6c9e8);
    func_0x0349d694(PTR_DAT_07e6cb98);
    func_0x0349d694(PTR_DAT_07e6cba0);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f2f270);
    func_0x0349d694(PTR_DAT_07f2f278);
    func_0x0349d694(PTR_DAT_07f22798);
    func_0x0349d694(PTR_DAT_07f2f280);
    func_0x0349d694(PTR_DAT_07f2f288);
    func_0x0349d694(PTR_DAT_07f1a668);
    func_0x0349d694(PTR_DAT_07f2f290);
    func_0x0349d694(PTR_DAT_07f1a628);
    func_0x0349d694(PTR_DAT_07f2f298);
    bRam0000000008323ce9 = 1;
  }
  puVar9 = PTR_DAT_07f1a510;
  lStack_a8 = 0;
  fStack_d8 = 0.0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_e0 = 0;
  lStack_b0 = param_5;
  func_0x0349d638(&lStack_b0,param_5);
  lStack_a8 = param_6;
  func_0x0349d638(&lStack_a8,param_6);
  lVar18 = lStack_a8;
  if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
  Paint_op_Implicit(&uStack_100,0);
  puVar9 = PTR_DAT_07e7b8e0;
  if (lVar18 != 0) {
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    uStack_108 = uStack_e8;
    uStack_110 = uStack_f0;
    VCanvas+Sub_32(lVar18,&uStack_120,0);
    lVar18 = lStack_a8;
    if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(param_1 + 2.0,param_2 + 4.0,param_3,param_4,0x41400000,lVar18,1,0);
    puVar7 = PTR_DAT_07f2f298;
    if (lStack_a8 != 0) {
      VCanvas+Sub_Fill(lStack_a8,0);
      lVar18 = lStack_a8;
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
      Paint_op_Implicit(&uStack_140,0);
      if (lVar18 != 0) {
        uStack_158 = uStack_138;
        uStack_160 = uStack_140;
        uStack_148 = uStack_128;
        uStack_150 = uStack_130;
        VCanvas+Sub_32(lVar18,&uStack_160,0);
        Board+Grid_RR(param_1,param_2,param_3,param_4,0x41400000,lStack_a8,1,0);
        puVar7 = PTR_DAT_07e6bf00;
        if (lStack_a8 != 0) {
          VCanvas+Sub_Fill(lStack_a8,0);
          lVar18 = lStack_a8;
          lVar16 = *(long *)puVar7;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar7;
          }
          lVar16 = *(long *)(lVar16 + 0xb8);
          fVar25 = *(float *)(lVar16 + 0x58);
          fVar28 = *(float *)(lVar16 + 0x5c);
          Paint_op_Implicit(&uStack_180,*(undefined4 *)(lVar16 + 0x50),*(undefined4 *)(lVar16 + 0x54),
                       fVar25,fVar28,0);
          if (lVar18 != 0) {
            uStack_198 = uStack_178;
            uStack_1a0 = uStack_180;
            uStack_188 = uStack_168;
            uStack_190 = uStack_170;
            VCanvas+Sub_32(lVar18,&uStack_1a0,0);
            if ((lStack_a8 != 0) && (VCanvas+Sub_8(0x40000000,lStack_a8,0), lStack_a8 != 0)) {
              VCanvas+Sub_Stroke(lStack_a8,0);
              puVar13 = PTR_DAT_07f2f280;
              puVar12 = PTR_DAT_07f22798;
              puVar11 = PTR_DAT_07f1a628;
              puVar8 = PTR_DAT_07e6cba0;
              puVar6 = PTR_DAT_07e6c9d8;
              if (*(long *)(param_5 + 0xa8) != 0) {
                func_0x04bc5a50(&uStack_1c0,*(long *)(param_5 + 0xa8),
                                *(undefined8 *)PTR_DAT_07e6c9e8);
                fVar3 = _UNK_0159d468;
                puStack_1c8 = &uStack_d0;
                uStack_1d0 = 0;
                uStack_c8 = uStack_1b8;
                uStack_d0 = uStack_1c0;
                uStack_b8 = uStack_1a8;
                uStack_c0 = uStack_1b0;
                while (uVar17 = func_0x06107af4(&uStack_d0,*(undefined8 *)puVar6),
                      lVar18 = lStack_a8, (uVar17 & 1) != 0) {
                  fVar28 = (float)uStack_c0;
                  fVar33 = uStack_c0._4_4_;
                  fVar25 = (float)uStack_b8;
                  if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar13,0);
                  Paint_op_Implicit(&uStack_140,0);
                  uStack_f8 = uStack_138;
                  uStack_100 = uStack_140;
                  uStack_e8 = uStack_128;
                  uStack_f0 = uStack_130;
                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uStack_1e8 = uStack_138;
                  uStack_1f0 = uStack_140;
                  uStack_1d8 = uStack_128;
                  uStack_1e0 = uStack_130;
                  VCanvas+Sub_32(lVar18,&uStack_1f0,0);
                  lVar18 = lStack_a8;
                  if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  fVar29 = param_3 * fVar25 * 0.5;
                  fVar25 = param_3 * fVar25 + -14.0;
                  fVar32 = ((param_1 + param_3 * fVar28) - fVar29) + 7.0;
                  fVar33 = ((param_2 + param_4 * fVar33) - fVar29) + 7.0;
                  Board+Grid_RR(fVar32,fVar33,fVar25,fVar25,0x40e00000,lVar18,1,0);
                  if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  VCanvas+Sub_Fill(lStack_a8,0);
                  lVar18 = lStack_a8;
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar11,0);
                  Paint_op_Implicit(&uStack_180,0);
                  uStack_138 = uStack_178;
                  uStack_140 = uStack_180;
                  uStack_128 = uStack_168;
                  uStack_130 = uStack_170;
                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uStack_208 = uStack_178;
                  uStack_210 = uStack_180;
                  uStack_1f8 = uStack_168;
                  uStack_200 = uStack_170;
                  VCanvas+Sub_32(lVar18,&uStack_210,0);
                  Board+Grid_RR(fVar32,fVar33,fVar25,fVar25 * fVar3,0x40e00000,lStack_a8,1,0);
                  if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  VCanvas+Sub_Fill(lStack_a8,0);
                  lVar18 = lStack_a8;
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar12,0);
                  Paint_op_Implicit(&uStack_1c0,0);
                  uStack_178 = uStack_1b8;
                  uStack_180 = uStack_1c0;
                  uStack_168 = uStack_1a8;
                  uStack_170 = uStack_1b0;
                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uStack_228 = uStack_1b8;
                  uStack_230 = uStack_1c0;
                  uStack_218 = uStack_1a8;
                  uStack_220 = uStack_1b0;
                  VCanvas+Sub_32(lVar18,&uStack_230,0);
                  if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  VCanvas+Sub_8(0x3f800000,lStack_a8,0);
                  fVar28 = fVar25;
                  Board+Grid_RR(fVar32,fVar33,fVar25,fVar25,0x40e00000,lStack_a8,1,0);
                  if (lStack_a8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  VCanvas+Sub_Stroke(lStack_a8,0);
                }
                func_0x06107af0(&uStack_d0,*(undefined8 *)PTR_DAT_07e6c9d0);
                puVar11 = PTR_DAT_07f2f278;
                puVar6 = PTR_DAT_07e65148;
                fVar29 = _UNK_0159d78c;
                uVar5 = _UNK_0159d220;
                fVar33 = _UNK_0159d1dc;
                uVar4 = _UNK_0159d14c;
                fVar3 = _UNK_0159d098;
                uVar2 = _UNK_0159cb70;
                lVar18 = *(long *)(param_5 + 0x88);
                if (lVar18 != 0) {
                  iVar20 = 0;
                  while( true ) {
                    if (*(int *)(lVar18 + 0x18) <= iVar20) {
                      return;
                    }
                    func_0x04bc4a84(lVar18,iVar20,*(undefined8 *)puVar8);
                    if (*(long *)(param_5 + 0x88) == 0) break;
                    fVar32 = (float)func_0x04bc4a84(*(long *)(param_5 + 0x88),iVar20,
                                                    *(undefined8 *)puVar8);
                    fVar31 = param_3 * fVar25 * 0.5;
                    fVar32 = ((param_1 + param_3 * fVar32) - fVar31) + 5.0;
                    uStack_e0 = CONCAT44(uStack_e0._4_4_,fVar32);
                    if (*(long *)(param_5 + 0x88) == 0) break;
                    fVar30 = param_1;
                    func_0x04bc4a84(*(long *)(param_5 + 0x88),iVar20,*(undefined8 *)puVar8);
                    fVar26 = param_3 * fVar25 + -10.0;
                    uStack_e0 = CONCAT44(fVar26,(undefined4)uStack_e0);
                    fVar30 = ((param_2 + param_4 * fVar30) - fVar31) + 5.0;
                    fVar25 = fVar26;
                    fVar31 = param_2;
                    fStack_d8 = fVar30;
                    if ((param_7 & 1) == 0) {
                      iVar19 = *(int *)(param_5 + 0x50);
LAB_0798ca5c:
                      if (iVar20 != iVar19) goto LAB_0798ca6c;
                      uVar14 = 1;
                    }
                    else {
                      if (0.0 < *(float *)(param_5 + 0x58)) {
                        iVar19 = *(int *)(param_5 + 0x54);
                        goto LAB_0798ca5c;
                      }
LAB_0798ca6c:
                      uVar14 = SimonGame+BoardDef_WinLit(*(undefined4 *)(param_5 + 0xb4),param_5,iVar20);
                      uVar14 = uVar14 & 1;
                    }
                    lVar18 = *(long *)puVar7;
                    if (*(int *)(lVar18 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar18 = *(long *)puVar7;
                    }
                    if (*(long *)(param_5 + 0x90) == 0) break;
                    lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0x60);
                    uVar15 = func_0x04cbebcc(*(long *)(param_5 + 0x90),iVar20,*(undefined8 *)puVar6)
                    ;
                    if (lVar18 == 0) break;
                    if (*(uint *)(lVar18 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d948();
                    }
                    uVar21 = *(undefined8 *)(lVar18 + (long)(int)uVar15 * 8 + 0x20);
                    if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                      func_0x0349d814(*(long *)puVar10);
                    }
                    uVar22 = Css+<>c__DisplayClass4_0_C(uVar21,0);
                    fVar27 = fVar25;
                    fVar24 = fVar31;
                    if (*(float *)(param_5 + 0x5c) <= 0.0) {
                      if (uVar14 != 0) {
                        uVar23 = uVar22;
                        goto LAB_0798cb64;
                      }
                      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      puVar1 = (undefined8 *)PTR_DAT_07f2f270;
                      if ((param_7 & 1) == 0) {
                        puVar1 = (undefined8 *)PTR_DAT_07f2f288;
                      }
                      uVar23 = Css+<>c__DisplayClass4_0_C(*puVar1,0);
                      fVar27 = fVar25;
                      fVar24 = fVar31;
                    }
                    else {
                      puVar1 = (undefined8 *)puVar11;
                      if ((param_7 & 1) == 0) {
                        puVar1 = (undefined8 *)PTR_DAT_07f2f290;
                      }
                      uVar21 = *puVar1;
                      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar23 = Css+<>c__DisplayClass4_0_C(uVar21,0);
                      if (uVar14 != 0) {
LAB_0798cb64:
                        if (((lStack_a8 == 0) || (VCanvas+Sub_Save(lStack_a8,0), lStack_a8 == 0)) ||
                           (VCanvas+Sub_20(uVar22,fVar31,fVar25,uVar4,lStack_a8,0), lStack_a8 == 0)
                           ) break;
                        VCanvas+Sub_8(0x41b00000,lStack_a8,0);
                      }
                    }
                    lVar18 = lStack_a8;
                    Paint_op_Implicit(&uStack_100,uVar23,fVar24,fVar27,fVar28,0);
                    if (lVar18 == 0) break;
                    uStack_248 = uStack_f8;
                    uStack_250 = uStack_100;
                    uStack_238 = uStack_e8;
                    uStack_240 = uStack_f0;
                    VCanvas+Sub_32(lVar18,&uStack_250,0);
                    SimonGame+BoardDef_<DrawPanel>g__Shape|110_0(param_5,&lStack_b0,&uStack_e0);
                    if (lStack_a8 == 0) break;
                    VCanvas+Sub_Fill(lStack_a8,0);
                    if (uVar14 != 0) {
                      if (lStack_a8 == 0) break;
                      VCanvas+Sub_Restore(lStack_a8,0);
                    }
                    lVar18 = lStack_a8;
                    if ((param_7 & 1) != 0) {
                      if (*(int *)(*(long *)puVar10 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a668,0);
                      Paint_op_Implicit(&uStack_100,0);
                      if (lVar18 == 0) break;
                      uStack_268 = uStack_f8;
                      uStack_270 = uStack_100;
                      uStack_258 = uStack_e8;
                      uStack_260 = uStack_f0;
                      VCanvas+Sub_32(lVar18,&uStack_270,0);
                      lVar18 = lStack_a8;
                      if (*(char *)(param_5 + 0x98) == '\0') {
                        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        Board+Grid_RR(fVar32 + 3.0,fVar30 + 3.0,fVar26 + -6.0,fVar26 * fVar29,
                                     0x40c00000,lVar18,1,0);
                      }
                      else {
                        if ((lStack_a8 == 0) || (VCanvas+Sub_BeginPath(lStack_a8,0), lStack_a8 == 0))
                        break;
                        VCanvas+Sub_Arc(fVar26 * 0.5 + fVar32,fVar26 * fVar33 + fVar30,
                                        fVar26 * fVar3,uVar5,uVar2,lStack_a8,0,0);
                      }
                      if (lStack_a8 == 0) break;
                      VCanvas+Sub_Fill(lStack_a8,0);
                    }
                    lVar18 = lStack_a8;
                    lVar16 = *(long *)puVar7;
                    if (*(int *)(lVar16 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar16 = *(long *)puVar7;
                    }
                    lVar16 = *(long *)(lVar16 + 0xb8);
                    fVar25 = *(float *)(lVar16 + 0x58);
                    fVar28 = *(float *)(lVar16 + 0x5c);
                    Paint_op_Implicit(&uStack_100,*(undefined4 *)(lVar16 + 0x50),
                                 *(undefined4 *)(lVar16 + 0x54),fVar25,fVar28,0);
                    if (lVar18 == 0) break;
                    uStack_288 = uStack_f8;
                    uStack_290 = uStack_100;
                    uStack_278 = uStack_e8;
                    uStack_280 = uStack_f0;
                    VCanvas+Sub_32(lVar18,&uStack_290,0);
                    if (lStack_a8 == 0) break;
                    VCanvas+Sub_8(0x3fc00000,lStack_a8,0);
                    SimonGame+BoardDef_<DrawPanel>g__Shape|110_0(param_5,&lStack_b0,&uStack_e0);
                    if (lStack_a8 == 0) break;
                    VCanvas+Sub_Stroke(lStack_a8,0);
                    lVar18 = *(long *)(param_5 + 0x88);
                    iVar20 = iVar20 + 1;
                    if (lVar18 == 0) break;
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
//## SimonGame+BoardDef.DrawStageLights :: private void DrawStageLights(VCanvas ctx, Box b, int done) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_DrawStageLights(float param_1,float param_2,float param_3,long param_4,long param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  int iVar9;
  undefined8 *puVar10;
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
  
  if ((bRam0000000008323ce8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f2f2a0);
    func_0x0349d694(PTR_DAT_07f20558);
    bRam0000000008323ce8 = 1;
  }
  puVar7 = PTR_DAT_07f2f2a0;
  puVar6 = PTR_DAT_07f20558;
  puVar5 = PTR_DAT_07f1a510;
  puVar4 = PTR_DAT_07f18398;
  puVar3 = PTR_DAT_07e6bf00;
  uVar2 = _UNK_0159c860;
  iVar1 = *(int *)(param_4 + 0x20);
  if (0 < iVar1) {
    iVar9 = 0;
    do {
      if (iVar9 < param_6) {
        if (0.0 < *(float *)(param_4 + 0x5c)) goto LAB_0798d01c;
LAB_0798d038:
        puVar10 = (undefined8 *)puVar6;
        if (*(int *)(*(long *)puVar4 + 0xe4) != 0) goto LAB_0798d05c;
LAB_0798d058:
        func_0x0349d814();
      }
      else if (0.0 < *(float *)(param_4 + 0x5c)) {
LAB_0798d01c:
        puVar10 = (undefined8 *)puVar7;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) goto LAB_0798d058;
      }
      else {
        if (*(char *)(param_4 + 0x10) != '\0') goto LAB_0798d038;
        puVar10 = (undefined8 *)puVar5;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) goto LAB_0798d058;
      }
LAB_0798d05c:
      Css+<>c__DisplayClass4_0_C(*puVar10,0);
      Paint_op_Implicit(&uStack_b0,0);
      if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      VCanvas+Sub_32(param_5,&uStack_d0,0);
      VCanvas+Sub_BeginPath(param_5,0);
      VCanvas+Sub_Arc(param_1 + (param_3 / (float)iVar1) * ((float)iVar9 + 0.5),param_2 + -14.0,
                      0x40e00000,0,uVar2,param_5,0,0);
      VCanvas+Sub_Fill(param_5,0);
      lVar8 = *(long *)puVar3;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar3;
      }
      lVar8 = *(long *)(lVar8 + 0xb8);
      Paint_op_Implicit(&uStack_f0,*(undefined4 *)(lVar8 + 0x50),*(undefined4 *)(lVar8 + 0x54),
                   *(undefined4 *)(lVar8 + 0x58),*(undefined4 *)(lVar8 + 0x5c),0);
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      uStack_f8 = uStack_d8;
      uStack_100 = uStack_e0;
      VCanvas+Sub_32(param_5,&uStack_110,0);
      VCanvas+Sub_8(0x3fc00000,param_5,0);
      VCanvas+Sub_Stroke(param_5,0);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_4 + 0x20));
  }
  return;
}
//## SimonGame+BoardDef.GoalText :: private static string GoalText() { }
long SimonGame+BoardDef_GoalText(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uStack_44;
  uint uVar14;
  
  puVar1 = PTR_DAT_07e63c38;
  if ((bRam0000000008323ce4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2f2d8);
    func_0x0349d694(PTR_DAT_07f2f2e0);
    bRam0000000008323ce4 = 1;
  }
  lVar12 = *(long *)puVar1;
  lVar11 = *(long *)(lVar12 + 0x38);
  if (lVar11 == 0) {
    func_0x034d6de8(lVar12);
    lVar11 = *(long *)(lVar12 + 0x38);
  }
  lVar11 = *(long *)(lVar11 + 0x10);
  if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = func_0x034d6d8c();
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar11 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
  if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = func_0x034d6d8c();
  }
  puVar2 = PTR_DAT_07f2f2e0;
  puVar3 = PTR_DAT_07f2f2d8;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar10 = *(long *)puVar2;
  lVar12 = *(long *)puVar3;
  if ((bRam0000000008323b3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40,lVar12,lVar11,0);
    func_0x0349d694(PTR_DAT_07e71328);
    bRam0000000008323b3d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = L_116();
  puVar3 = PTR_DAT_07e71328;
  if ((uVar6 & 1) == 0) {
    lVar10 = *(long *)puVar1;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar1;
    }
    uVar6 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar10 + 0xb8),*(undefined8 *)puVar3,0);
    if (((uVar6 & 1) == 0) && (uVar6 = String+ProbabilisticMap_IsNullOrEmpty(lVar12,0), (uVar6 & 1) == 0)) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = L_TrTerm(lVar12);
      if ((bRam0000000008323b40 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e76398);
        func_0x0349d694(PTR_DAT_07e66310);
        func_0x0349d694(PTR_DAT_07e69ff0);
        func_0x0349d694(PTR_DAT_07f19d40);
        bRam0000000008323b40 = 1;
      }
      puVar1 = PTR_DAT_07f19d40;
      lVar10 = 0;
      if (lVar11 != 0) {
        lVar7 = *(long *)PTR_DAT_07f19d40;
        if (*(long *)(lVar11 + 0x18) != 0) {
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar1 = PTR_DAT_07f19d40;
          if ((bRam0000000008323b41 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07f19d40);
            func_0x0349d694(PTR_DAT_07e76a00);
            func_0x0349d694(PTR_DAT_07e7a780);
            func_0x0349d694(PTR_DAT_07e63b58);
            func_0x0349d694(PTR_DAT_07e7a788);
            bRam0000000008323b41 = 1;
          }
          puVar3 = PTR_DAT_07e76a00;
          lVar10 = *(long *)puVar1;
          uStack_44 = 0;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar1;
          }
          uVar13 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar13 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar13,1,0);
          uVar6 = String+ProbabilisticMap_IsNullOrEmpty(uVar13,0);
          lVar10 = 0;
          if ((uVar6 & 1) == 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar10 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar8,0,0,1,0,0,uVar13,1,0);
          }
          uVar6 = String+ProbabilisticMap_IsNullOrEmpty(lVar10,0);
          puVar5 = PTR_DAT_07e7a788;
          puVar4 = PTR_DAT_07e7a780;
          puVar2 = PTR_DAT_07e63b58;
          uStack_44 = 0;
          if (lVar11 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((uVar6 & 1) == 0) {
            lVar12 = lVar10;
          }
          if (0 < *(int *)(lVar11 + 0x18)) {
            do {
              uVar8 = Int32+int_ToString(&uStack_44,0);
              uVar8 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar8,*(undefined8 *)puVar5,0);
              if (*(uint *)(lVar11 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              plVar9 = *(long **)(lVar11 + (long)(int)uStack_44 * 8 + 0x20);
              lVar10 = 0;
              if (plVar9 != (long *)0x0) {
                lVar10 = (**(code **)(*plVar9 + 0x168))(plVar9,*(undefined8 *)(*plVar9 + 0x170));
              }
              if (lVar12 == 0) goto LAB_0790b22c;
              lVar7 = *(long *)puVar2;
              if (lVar10 != 0) {
                lVar7 = lVar10;
              }
              lVar12 = String+ProbabilisticMap_Replace(lVar12,uVar8,lVar7,0);
              uStack_44 = uStack_44 + 1;
            } while ((int)uStack_44 < *(int *)(lVar11 + 0x18));
          }
          lVar11 = *(long *)puVar1;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)puVar1;
          }
          uVar8 = **(undefined8 **)(lVar11 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar6 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar8,0);
          if ((uVar6 & 1) != 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar12 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar12,0);
          }
          return lVar12;
        }
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar1;
        }
        uVar6 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar7 + 0xb8))[3],**(undefined8 **)(lVar7 + 0xb8),
                                0);
        if ((uVar6 & 1) != 0) {
          lVar7 = *(long *)puVar1;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            lVar7 = *(long *)puVar1;
          }
          lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (lVar7 == 0) goto LAB_0790afc4;
          func_0x05f7dd64(lVar7,*(undefined8 *)PTR_DAT_07e76398);
          (*(undefined8 **)(*(long *)puVar1 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar1 + 0xb8);
          func_0x0349d638();
        }
        lVar7 = *(long *)puVar1;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar1;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
        if (lVar7 != 0) {
          uVar6 = func_0x05f7f744(lVar7,uVar8,(long)register0x00000008 + -0x28,
                                  *(undefined8 *)PTR_DAT_07e66310);
          if ((uVar6 & 1) == 0) {
            lVar10 = *(long *)puVar1;
            if (*(int *)(lVar10 + 0xe4) == 0) {
              func_0x0349d814();
              lVar10 = *(long *)puVar1;
            }
            lVar7 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
            lVar10 = L_Words(uVar8,lVar12,lVar11);
            if (lVar7 == 0) goto LAB_0790afc4;
            func_0x05f7dbc8(lVar7,uVar8,lVar10,*(undefined8 *)PTR_DAT_07e69ff0);
          }
          return lVar10;
        }
      }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar7 = *(long *)puVar1;
  }
  else {
    lVar7 = *(long *)puVar1;
    if (lVar10 != 0) {
      lVar12 = lVar10;
    }
  }
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323b3e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7a780);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07e7a788);
    bRam0000000008323b3e = 1;
  }
  puVar2 = PTR_DAT_07e7a788;
  puVar3 = PTR_DAT_07e7a780;
  puVar1 = PTR_DAT_07e63b58;
  if (lVar12 != 0) {
    uVar14 = 0;
    if (lVar11 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < *(int *)(lVar11 + 0x18)) {
      do {
        uVar8 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
        uVar8 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar8,*(undefined8 *)puVar2,0);
        if (*(uint *)(lVar11 + 0x18) <= uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar9 = *(long **)(lVar11 + (long)(int)uVar14 * 8 + 0x20);
        lVar10 = 0;
        if (plVar9 != (long *)0x0) {
          lVar10 = (**(code **)(*plVar9 + 0x168))(plVar9,*(undefined8 *)(*plVar9 + 0x170));
        }
        if (lVar12 == 0) goto LAB_0790a684;
        lVar7 = *(long *)puVar1;
        if (lVar10 != 0) {
          lVar7 = lVar10;
        }
        lVar12 = String+ProbabilisticMap_Replace(lVar12,uVar8,lVar7,0);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < *(int *)(lVar11 + 0x18));
    }
  }
  return lVar12;
}
//## SimonGame+BoardDef.Grid :: private void Grid(int count) { }
void SimonGame+BoardDef_Grid(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  if ((bRam0000000008323cc4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e68638);
    func_0x0349d694(PTR_DAT_07e68610);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e68620);
    bRam0000000008323cc4 = 1;
  }
  lVar8 = *(long *)(param_1 + 0x88);
  if (lVar8 != 0) {
    lVar7 = *(long *)(param_1 + 0x90);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (lVar7 != 0) {
      iVar10 = *(int *)(lVar7 + 0x1c);
      *(undefined1 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(lVar7 + 0x18) = 0;
      *(int *)(lVar7 + 0x1c) = iVar10 + 1;
      *(int *)(param_1 + 0xa0) = param_2 / 3;
      puVar6 = PTR_DAT_07e68638;
      puVar5 = PTR_DAT_07e68620;
      puVar4 = PTR_DAT_07e66708;
      if (0 < param_2) {
        iVar10 = 0;
        fVar11 = 1.0 / (float)(param_2 / 3);
        do {
          iVar1 = *(int *)(param_1 + 0xa0);
          lVar8 = *(long *)(param_1 + 0x88);
          uStack_68 = 0;
          iVar3 = 0;
          if (iVar1 != 0) {
            iVar3 = iVar10 / iVar1;
          }
          uStack_70 = 0;
          func_0x057facb4(fVar11 * ((float)(iVar10 - iVar1 * iVar3) + 0.5),
                          ((float)iVar3 + 0.5) / 3.0,fVar11,&uStack_70,*(undefined8 *)puVar5);
          if (lVar8 == 0) goto LAB_07986c58;
          lVar7 = *(long *)(lVar8 + 0x10);
          lVar9 = *(long *)puVar6;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar7 == 0) goto LAB_07986c58;
          uVar2 = *(uint *)(lVar8 + 0x18);
          if (uVar2 < *(uint *)(lVar7 + 0x18)) {
            lVar7 = lVar7 + (long)(int)uVar2 * 0xc;
            *(uint *)(lVar8 + 0x18) = uVar2 + 1;
            *(undefined4 *)(lVar7 + 0x20) = (undefined4)uStack_70;
            *(undefined4 *)(lVar7 + 0x24) = uStack_70._4_4_;
            *(undefined4 *)(lVar7 + 0x28) = uStack_68;
          }
          else {
            func_0x04bc4db4(lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
            ;
          }
          lVar8 = *(long *)(param_1 + 0x90);
          if (lVar8 == 0) goto LAB_07986c58;
          lVar7 = *(long *)(lVar8 + 0x10);
          lVar9 = *(long *)puVar4;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar7 == 0) goto LAB_07986c58;
          uVar2 = *(uint *)(lVar8 + 0x18);
          if (uVar2 < *(uint *)(lVar7 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar2 + 1;
            *(int *)(lVar7 + (long)(int)uVar2 * 4 + 0x20) = iVar10;
          }
          else {
            func_0x04cbeec4(lVar8,iVar10,
                            *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          iVar10 = iVar10 + 1;
        } while (param_2 != iVar10);
      }
      return;
    }
  }
LAB_07986c58:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.HandKey :: private int HandKey() { }
undefined4 SimonGame+BoardDef_HandKey(long param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam0000000008323ce3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    bRam0000000008323ce3 = 1;
  }
  if ((((*(char *)(param_1 + 0xb8) != '\0') && (*(char *)(param_1 + 0xb9) != '\0')) &&
      (*(char *)(param_1 + 0xba) == '\0')) &&
     (((*(char *)(param_1 + 0x10) == '\0' && (*(char *)(param_1 + 0x48) == '\0')) &&
      (*(int *)(param_1 + 0x24) == 1)))) {
    lVar2 = *(long *)(param_1 + 0x38);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar1 = *(uint *)(param_1 + 0x28);
    if ((int)uVar1 < *(int *)(lVar2 + 0x18)) {
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,uVar1,*(undefined8 *)PTR_DAT_07e65148);
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      return *(undefined4 *)(lVar2 + (long)(int)uVar1 * 4 + 0x20);
    }
  }
  return 0xffffffff;
}
//## SimonGame+BoardDef.KeyAt :: private int KeyAt(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SimonGame+BoardDef_KeyAt(float param_1,float param_2,long param_3)

{
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if ((bRam0000000008323cd3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6cb98);
    func_0x0349d694(PTR_DAT_07e6cba0);
    bRam0000000008323cd3 = 1;
  }
  puVar2 = PTR_DAT_07e6cba0;
  fVar1 = _UNK_0159d654;
  lVar7 = *(long *)(param_3 + 0x88);
  if (lVar7 != 0) {
    fVar12 = *(float *)(param_3 + 0x74);
    fVar10 = *(float *)(param_3 + 0x78);
    fVar19 = *(float *)(param_3 + 0x7c);
    fVar20 = *(float *)(param_3 + 0x80);
    iVar8 = 0;
    iVar9 = -1;
    fVar17 = 3.4028235e+38;
    fVar13 = fVar12;
    do {
      if (*(int *)(lVar7 + 0x18) <= iVar8) {
        return iVar9;
      }
      fVar11 = (float)func_0x04bc4a84(lVar7,iVar8,*(undefined8 *)puVar2);
      if (*(long *)(param_3 + 0x88) == 0) break;
      func_0x04bc4a84(*(long *)(param_3 + 0x88),iVar8,*(undefined8 *)puVar2);
      if (*(long *)(param_3 + 0x88) == 0) break;
      fVar16 = fVar12 + fVar19 * fVar11;
      fVar18 = fVar10 + fVar20 * fVar13;
      fVar11 = fVar12;
      func_0x04bc4a84(*(long *)(param_3 + 0x88),iVar8,*(undefined8 *)puVar2);
      fVar13 = param_1 - fVar16;
      fVar14 = param_2 - fVar18;
      fVar15 = ABS(param_2 - fVar18);
      fVar18 = fVar19 * fVar11 * fVar1;
      fVar13 = fVar13 * fVar13;
      fVar11 = fVar13 + fVar14 * fVar14;
      bVar3 = false;
      bVar5 = false;
      bVar6 = false;
      if (ABS(param_1 - fVar16) <= fVar18) {
        bVar3 = false;
        bVar5 = false;
        bVar6 = true;
        if (!NAN(fVar15) && !NAN(fVar18)) {
          bVar3 = fVar15 < fVar18;
          bVar5 = fVar15 == fVar18;
          bVar6 = false;
        }
      }
      bVar4 = false;
      if ((bVar5 || bVar3 != bVar6) && (bVar4 = false, !NAN(fVar11) && !NAN(fVar17))) {
        bVar4 = fVar11 < fVar17;
      }
      if (bVar4) {
        fVar17 = fVar11;
        iVar9 = iVar8;
      }
      lVar7 = *(long *)(param_3 + 0x88);
      iVar8 = iVar8 + 1;
    } while (lVar7 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.Layout :: private void Layout(int v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_Layout(long param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  int iVar23;
  ulong uVar24;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  
  puVar3 = PTR_DAT_07f2f050;
  if ((bRam0000000008323cc3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f058);
    func_0x0349d694(PTR_DAT_07f2f060);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e68638);
    func_0x0349d694(PTR_DAT_07e68610);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f2f068);
    func_0x0349d694(PTR_DAT_07f2f070);
    func_0x0349d694(PTR_DAT_07f2f078);
    func_0x0349d694(PTR_DAT_07f2f080);
    func_0x0349d694(PTR_DAT_07f2f088);
    func_0x0349d694(PTR_DAT_07f2f050);
    func_0x0349d694(PTR_DAT_07e68620);
    bRam0000000008323cc3 = 1;
  }
  lVar15 = func_0x0349d930(*(undefined8 *)puVar3);
  Object+object_Object(lVar15,0);
  lVar19 = *(long *)(param_1 + 0x88);
  if (lVar19 == 0) goto LAB_07986a24;
  *(undefined4 *)(lVar19 + 0x18) = 0;
  *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
  lVar19 = *(long *)(param_1 + 0x90);
  if (lVar19 == 0) goto LAB_07986a24;
  *(undefined4 *)(lVar19 + 0x18) = 0;
  *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
  *(undefined1 *)(param_1 + 0x98) = 0;
  puVar8 = PTR_DAT_07f2f068;
  puVar7 = PTR_DAT_07e6bf00;
  puVar6 = PTR_DAT_07e68638;
  puVar5 = PTR_DAT_07e68620;
  puVar4 = PTR_DAT_07e66708;
  puVar3 = PTR_DAT_07e65210;
  if (param_2 == 1) {
    lVar15 = 0;
    do {
      uVar24 = 0;
      bVar9 = true;
      do {
        bVar18 = bVar9;
        lVar19 = *(long *)(param_1 + 0x88);
        uStack_98 = 0;
        uStack_a0 = 0;
        func_0x057facb4((float)(int)uVar24 / 2.0 + 0.25,(float)(int)lVar15 / 2.0 + 0.25,0x3f000000,
                        &uStack_a0,*(undefined8 *)puVar5);
        if (lVar19 == 0) goto LAB_07986a24;
        lVar20 = *(long *)(lVar19 + 0x10);
        lVar21 = *(long *)puVar6;
        *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
        if (lVar20 == 0) goto LAB_07986a24;
        uVar2 = *(uint *)(lVar19 + 0x18);
        if (uVar2 < *(uint *)(lVar20 + 0x18)) {
          lVar20 = lVar20 + (long)(int)uVar2 * 0xc;
          *(uint *)(lVar19 + 0x18) = uVar2 + 1;
          *(undefined4 *)(lVar20 + 0x20) = (undefined4)uStack_a0;
          *(undefined4 *)(lVar20 + 0x24) = uStack_a0._4_4_;
          *(undefined4 *)(lVar20 + 0x28) = uStack_98;
        }
        else {
          func_0x04bc4db4(lVar19,*(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70))
          ;
        }
        lVar20 = *(long *)(param_1 + 0x90);
        lVar19 = func_0x0349d784(*(undefined8 *)puVar3,4);
        RuntimeHelpers_InitializeArray(lVar19,*(undefined8 *)puVar8,0);
        if (lVar19 == 0) goto LAB_07986a24;
        uVar24 = uVar24 | lVar15 << 1;
        if (*(uint *)(lVar19 + 0x18) <= uVar24) goto LAB_07986a28;
        if (lVar20 == 0) goto LAB_07986a24;
        lVar21 = *(long *)(lVar20 + 0x10);
        uVar1 = *(undefined4 *)(lVar19 + uVar24 * 4 + 0x20);
        lVar19 = *(long *)puVar4;
        *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
        if (lVar21 == 0) goto LAB_07986a24;
        uVar2 = *(uint *)(lVar20 + 0x18);
        if (uVar2 < *(uint *)(lVar21 + 0x18)) {
          *(uint *)(lVar20 + 0x18) = uVar2 + 1;
          *(undefined4 *)(lVar21 + (long)(int)uVar2 * 4 + 0x20) = uVar1;
        }
        else {
          func_0x04cbeec4(lVar20,uVar1,
                          *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
        }
        uVar24 = 1;
        bVar9 = false;
      } while (bVar18);
      lVar15 = lVar15 + 1;
      if (lVar15 == 2) {
        return;
      }
    } while( true );
  }
  lVar19 = *(long *)PTR_DAT_07e6bf00;
  if ((int)param_2 < 0) {
LAB_079866d4:
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar7;
    }
    lVar20 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x28);
    if (lVar20 == 0) goto LAB_07986a24;
    if (*(int *)(lVar20 + 0x18) == 0) {
LAB_07986a28:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
  else {
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar7;
    }
    lVar20 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x28);
    if (lVar20 == 0) goto LAB_07986a24;
    if (*(int *)(lVar20 + 0x18) <= (int)param_2) goto LAB_079866d4;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar20 = *(long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x28);
      if (lVar20 == 0) goto LAB_07986a24;
    }
    if (*(uint *)(lVar20 + 0x18) <= param_2) goto LAB_07986a28;
    lVar20 = lVar20 + (ulong)param_2 * 8;
  }
  if (lVar15 != 0) {
    plVar22 = (long *)(lVar15 + 0x10);
    *plVar22 = *(long *)(lVar20 + 0x20);
    func_0x0349d638(plVar22);
    uVar16 = Enumerable+WhereSelectListIterator_Range(0,3,0);
    puVar3 = PTR_DAT_07e68290;
    uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
    func_0x0482db24(uVar17,lVar15,*(undefined8 *)PTR_DAT_07f2f070,0);
    puVar4 = PTR_DAT_07f2f058;
    iVar11 = func_0x04464c0c(uVar16,uVar17,*(undefined8 *)PTR_DAT_07f2f058);
    uVar16 = Enumerable+WhereSelectListIterator_Range(0,3,0);
    uVar17 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0482db24(uVar17,lVar15,*(undefined8 *)PTR_DAT_07f2f078,0);
    puVar5 = PTR_DAT_07f2f060;
    iVar12 = Enumerable+WhereSelectListIterator_Last(uVar16,uVar17,*(undefined8 *)PTR_DAT_07f2f060);
    uVar16 = Enumerable+WhereSelectListIterator_Range(0,3,0);
    uVar17 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0482db24(uVar17,lVar15,*(undefined8 *)PTR_DAT_07f2f080,0);
    iVar13 = func_0x04464c0c(uVar16,uVar17,*(undefined8 *)puVar4);
    uVar16 = Enumerable+WhereSelectListIterator_Range(0,3,0);
    uVar17 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x0482db24(uVar17,lVar15,*(undefined8 *)PTR_DAT_07f2f088,0);
    iVar14 = Enumerable+WhereSelectListIterator_Last(uVar16,uVar17,*(undefined8 *)puVar5);
    puVar5 = PTR_DAT_07e68638;
    puVar4 = PTR_DAT_07e68620;
    puVar3 = PTR_DAT_07e66708;
    uVar1 = _UNK_0159ccf4;
    uVar24 = 0;
    while (*plVar22 != 0) {
      sVar10 = String+ProbabilisticMap_60(*plVar22,uVar24,0);
      iVar23 = (int)uVar24;
      if (sVar10 == 0x23) {
        lVar15 = *(long *)(param_1 + 0x88);
        uStack_98 = 0;
        uStack_a0 = 0;
        func_0x057facb4((float)(2 - (iVar11 + iVar12)) / 6.0 +
                        ((float)(iVar23 + (int)(uVar24 / 3) * -3) + 0.5) / 3.0,
                        (float)(2 - (iVar13 + iVar14)) / 6.0 +
                        ((float)(int)(uVar24 / 3) + 0.5) / 3.0,uVar1,&uStack_a0,
                        *(undefined8 *)puVar4);
        if (lVar15 == 0) break;
        lVar19 = *(long *)(lVar15 + 0x10);
        lVar20 = *(long *)puVar5;
        *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
        if (lVar19 == 0) break;
        uVar2 = *(uint *)(lVar15 + 0x18);
        if (uVar2 < *(uint *)(lVar19 + 0x18)) {
          lVar19 = lVar19 + (long)(int)uVar2 * 0xc;
          *(uint *)(lVar15 + 0x18) = uVar2 + 1;
          *(undefined4 *)(lVar19 + 0x20) = (undefined4)uStack_a0;
          *(undefined4 *)(lVar19 + 0x24) = uStack_a0._4_4_;
          *(undefined4 *)(lVar19 + 0x28) = uStack_98;
        }
        else {
          func_0x04bc4db4(lVar15,*(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70))
          ;
        }
        lVar15 = *(long *)(param_1 + 0x90);
        if (lVar15 == 0) break;
        lVar19 = *(long *)(lVar15 + 0x10);
        lVar20 = *(long *)puVar3;
        *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
        if (lVar19 == 0) break;
        uVar2 = *(uint *)(lVar15 + 0x18);
        if (uVar2 < *(uint *)(lVar19 + 0x18)) {
          *(uint *)(lVar15 + 0x18) = uVar2 + 1;
          *(int *)(lVar19 + (long)(int)uVar2 * 4 + 0x20) = iVar23;
        }
        else {
          func_0x04cbeec4(lVar15,uVar24,
                          *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar24 = (ulong)(iVar23 + 1U);
      if (iVar23 + 1U == 9) {
        return;
      }
    }
  }
LAB_07986a24:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.Note :: private static float Note(int k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float SimonGame+BoardDef_Note(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
  puVar4 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cd2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cd2 = 1;
  }
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar4;
  }
  lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x30);
  if (lVar6 == 0) {
LAB_07988c6c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar6 + 0x18);
  iVar3 = 0;
  if (uVar1 != 0) {
    iVar3 = param_1 / (int)uVar1;
  }
  uVar2 = param_1 - iVar3 * uVar1;
  if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  fVar8 = *(float *)(lVar6 + (long)(int)uVar2 * 4 + 0x20);
  if (param_1 < (int)(uVar1 * 2)) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x30);
      if (lVar6 == 0) goto LAB_07988c6c;
    }
    fVar7 = *(float *)(&UNK_015a3558 + (ulong)(param_1 < *(int *)(lVar6 + 0x18)) * 4);
  }
  else {
    fVar7 = _UNK_0159ccd4;
  }
  return fVar8 * fVar7;
}
//## SimonGame+BoardDef.NoteOf :: public static string NoteOf(int b) { }
undefined8 SimonGame+BoardDef_NoteOf(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cdb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cdb = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = SimonGame+BoardDef_BoardOf(param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined8 *)(lVar2 + 0x30);
}
//## SimonGame+BoardDef.PickBoard :: public static int PickBoard(int tier, int job, int variant = 0) { }
undefined4 SimonGame+BoardDef_PickBoard(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  
  puVar4 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cdc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cdc = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = SimonGame+BoardDef_BoardsOfTier(param_1 + 1);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(long *)(lVar6 + 0x18) == 0) {
    uVar5 = 0;
  }
  else {
    if (param_2 < 2) {
      param_2 = 1;
    }
    iVar3 = param_2 + (param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU)) + -1;
    iVar2 = 0;
    uVar7 = (uint)*(long *)(lVar6 + 0x18);
    if (uVar7 != 0) {
      iVar2 = iVar3 / (int)uVar7;
    }
    uVar1 = iVar3 - iVar2 * uVar7;
    if (uVar7 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar5 = *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20);
  }
  return uVar5;
}
//## SimonGame+BoardDef.PlacePanels :: private void PlacePanels(float cell, int rows) { }
void SimonGame+BoardDef_PlacePanels(float param_1,long param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323ccf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323ccf = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(lVar2 + 0xb8);
  uStack_60 = 0;
  uStack_58 = 0;
  fVar4 = (float)param_3 * param_1 + 12.0;
  fVar5 = (float)*(int *)(param_2 + 0xa0) * param_1 + 12.0;
  fVar3 = ((*(float *)(lVar2 + 0xec) + -92.0 + -40.0) - (fVar4 + fVar4 + 46.0)) * 0.5;
  fVar6 = 0.0;
  if (0.0 <= fVar3) {
    fVar6 = fVar3;
  }
  fVar3 = *(float *)(lVar2 + 0xe0) + (*(float *)(lVar2 + 0xe8) - fVar5) * 0.5;
  fVar6 = *(float *)(lVar2 + 0xe4) + 92.0 + fVar6;
  Box_Box(fVar3,fVar6,fVar5,fVar4,&uStack_60,0);
  uStack_70 = 0;
  uStack_68 = 0;
  *(undefined8 *)(param_2 + 0x6c) = uStack_58;
  *(undefined8 *)(param_2 + 100) = uStack_60;
  Box_Box(fVar3,fVar4 + fVar6 + 46.0,fVar5,fVar4,&uStack_70,0);
  *(undefined8 *)(param_2 + 0x7c) = uStack_68;
  *(undefined8 *)(param_2 + 0x74) = uStack_70;
  return;
}
//## SimonGame+BoardDef.PlanRules :: public static HashSet<String> PlanRules(int tier, int board) { }
undefined8 SimonGame+BoardDef_PlanRules(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if ((bRam0000000008323cce & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    bRam0000000008323cce = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(uVar3,*(undefined8 *)puVar2);
  return uVar3;
}
//## SimonGame+BoardDef.PlayOut :: private static ValueTuple<Boolean, Int32> PlayOut(Int32[] run, IEnumerable<Int32> presses, int from) { }
undefined8 SimonGame+BoardDef_PlayOut(long param_1,long *param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long **pplVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  int iVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined1 auVar16 [12];
  undefined8 uStack_70;
  long lStack_68;
  long **pplStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008323cdf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e69270);
    func_0x0349d694(PTR_DAT_07e69278);
    func_0x0349d694(PTR_DAT_07e63b20);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f2f158);
    bRam0000000008323cdf = 1;
  }
  plStack_58 = (long *)0x0;
  uStack_50 = (ulong)param_3 << 0x20;
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar8 = *param_2;
  uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e69270) {
        puVar7 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0798978c;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)func_0x034d70c8(param_2,*(long *)PTR_DAT_07e69270,0);
LAB_0798978c:
  puVar4 = PTR_DAT_07e6bf00;
  puVar3 = PTR_DAT_07e69278;
  puVar2 = PTR_DAT_07e63b20;
  puVar1 = PTR_DAT_07e63a40;
  plStack_58 = (long *)(*(code *)*puVar7)(param_2,puVar7[1]);
  iVar13 = 0;
  pplStack_60 = &plStack_58;
  lStack_68 = 0;
  do {
    plVar14 = plStack_58;
    if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *plStack_58;
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0798981c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)func_0x034d70c8(plStack_58,*(long *)puVar2,0);
LAB_0798981c:
    uVar11 = (*(code *)*puVar7)(plVar14,puVar7[1]);
    plVar14 = plStack_58;
    if ((uVar11 & 1) == 0) {
      uVar15 = 0;
      iVar6 = 5;
      goto LAB_07989904;
    }
    if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *plStack_58;
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_07989880;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)func_0x034d70c8(plStack_58,*(long *)puVar3,0);
LAB_07989880:
    uVar5 = (*(code *)*puVar7)(plVar14,puVar7[1]);
    iVar13 = iVar13 + 1;
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iVar6 = SimonGame+BoardDef_PressRule(param_1,*(undefined4 *)(param_1 + 0x18),(long)&uStack_50 + 4,&uStack_50,
                         uVar5);
  } while (iVar6 != 3);
  uStack_70 = 0;
  func_0x05758dbc(&uStack_70,1,iVar13,*(undefined8 *)PTR_DAT_07f2f158);
  iVar6 = 4;
  uVar15 = uStack_70;
LAB_07989904:
  lVar8 = 0;
  pplVar9 = &plStack_58;
  do {
    plVar14 = *pplVar9;
    if (plVar14 != (long *)0x0) {
      lVar10 = *plVar14;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_0798995c;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar1,0);
LAB_0798995c:
      (*(code *)*puVar7)(plVar14,puVar7[1]);
    }
    if (lVar8 == 0) {
      if (iVar6 != 5) {
        if (iVar6 == 4) {
          return uVar15;
        }
        if (iVar6 != 0) {
          return uStack_48;
        }
      }
      uStack_48 = 0;
      func_0x05758dbc(&uStack_48,0,iVar13,*(undefined8 *)PTR_DAT_07f2f158);
      return uStack_48;
    }
    auVar16 = func_0x0349d938(lVar8);
    if (auVar16._8_4_ != 1) {
      func_0x0304459c(&lStack_68);
      func_0x035bfffc(auVar16._0_8_);
                    /* WARNING: Subroutine does not return */
      FUN_03044590();
    }
    plVar14 = (long *)func_0x07a3c2e0(auVar16._0_8_);
    lVar8 = *plVar14;
    lStack_68 = lVar8;
    func_0x07a3c2f0();
    uVar15 = 0;
    iVar6 = 0;
    pplVar9 = pplStack_60;
  } while( true );
}
//## SimonGame+BoardDef.Press :: private void Press(int k) { }
void SimonGame+BoardDef_Press(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 *puStack_60;
  long *plStack_48;
  
  puVar1 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cd4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07ecf2f0);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008323cd4 = 1;
  }
  lVar9 = *(long *)puVar1;
  uVar12 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  iVar4 = *(int *)(lVar9 + 0xe4);
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x58) = 0x3e3851ec;
  if (iVar4 == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e7b570;
  puVar2 = PTR_DAT_07e78ec8;
  iVar4 = SimonGame+BoardDef_PressRule(uVar12,uVar5,param_1 + 0x24,param_1 + 0x28,param_2);
  if (iVar4 - 2U < 2) {
    *(undefined1 *)(param_1 + 0xb9) = 0;
  }
  else if (iVar4 == 0) {
    iVar4 = *(int *)(*(long *)puVar3 + 0xe4);
    *(undefined4 *)(param_1 + 0x5c) = 0x3f19999a;
    if (iVar4 == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e63c00,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniHaptics_Vibrate(0x1e,0);
    uVar12 = 0xffffffffbf800000;
    goto LAB_079890ec;
  }
  if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar5 = func_0x04cbebcc(*(long *)(param_1 + 0x90),param_2,*(undefined8 *)PTR_DAT_07e65148);
  lVar9 = *(long *)puVar1;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814(lVar9);
  }
  puVar1 = PTR_DAT_07e6b0a0;
  uVar5 = SimonGame+BoardDef_Note(uVar5);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniAudio+LoopState_Play(0x3f800000,uVar5,*(undefined8 *)puVar1,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniHaptics_Vibrate(8,0);
  if (iVar4 == 1) {
    return;
  }
  *(undefined4 *)(param_1 + 0x60) = 0x3ecccccd;
  if (iVar4 != 3) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6ae30,0);
    uVar12 = 0xffffffffbf333333;
LAB_079890ec:
    *(undefined1 *)(param_1 + 0x48) = 1;
    *(undefined8 *)(param_1 + 0x4c) = uVar12;
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  lVar9 = *(long *)puVar3;
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07ecf2f0,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e78ec8;
  uVar12 = 0;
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
    uVar12 = extraout_x1;
  }
  lVar9 = *(long *)puVar1;
  plStack_48 = (long *)0x0;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar1;
    uVar12 = extraout_x1_00;
  }
  puVar2 = PTR_DAT_07e64458;
  if (**(char **)(lVar9 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar12 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar12);
      cRam00000000083235de = '\x01';
    }
    lVar9 = *(long *)puVar2;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar2;
    }
    if (*(char *)(*(long *)(lVar9 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar6 & 1) != 0) {
        lVar9 = *(long *)puVar1;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar1;
        }
        lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
        if (lVar10 != 0) {
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
            if (lVar10 == 0) goto LAB_0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar10 + 0x18))
                    (*(undefined8 *)(lVar10 + 0x40),0x14,*(undefined8 *)(lVar10 + 0x28));
          return;
        }
        lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
        AndroidJavaClass_AndroidJavaClass(lVar9,*(undefined8 *)PTR_DAT_07e646d8,0);
        puStack_60 = (undefined8 *)((long)register0x00000008 + -0x38);
        lStack_68 = 0;
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = func_0x0478db3c(lVar9,*(undefined8 *)PTR_DAT_07e64708,
                                *(undefined8 *)PTR_DAT_07e63d18);
        puVar1 = PTR_DAT_07e63b48;
        puStack_70 = (undefined8 *)((long)register0x00000008 + -0x40);
        lStack_78 = 0;
        plVar7 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar2 = PTR_DAT_07f18788;
        if (plVar7 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar10 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar7 + 0x40)),
             lVar10 == 0)) {
            uVar12 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar12,0);
          }
          if ((int)plVar7[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar7[4] = *(long *)puVar2;
          func_0x0349d638();
          if (lVar9 != 0) {
            plVar7 = (long *)func_0x0478b970(lVar9,*(undefined8 *)PTR_DAT_07e671b8,plVar7,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            uStack_88 = 0;
            plStack_48 = plVar7;
            if (plVar7 != (long *)0x0) {
              lVar9 = func_0x0349d784(*(undefined8 *)puVar1,1);
              uStack_90 = 0x14;
              uVar12 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar9,uVar12);
              func_0x030447d0(lVar9,0,uVar12);
              AndroidJavaObject_Call(plVar7,*(undefined8 *)PTR_DAT_07e7b4f8,lVar9,0);
            }
            plVar7 = plStack_48;
            if (plStack_48 != (long *)0x0) {
              lVar9 = *plStack_48;
              uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar6 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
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
            plVar7 = (long *)*puStack_70;
            if (plVar7 != (long *)0x0) {
              lVar9 = *plVar7;
              uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar6 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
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
              plVar7 = (long *)*puStack_60;
              if (plVar7 != (long *)0x0) {
                lVar9 = *plVar7;
                uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar6 != 0) {
                  piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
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
//## SimonGame+BoardDef.PressRule :: private static int PressRule(IList<Int32> seq, int stages, ref int stage, ref int typed, int k) { }
undefined8 SimonGame+BoardDef_PressRule(long *param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam0000000008323cde & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e8f268);
    bRam0000000008323cde = 1;
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar5 = *param_1;
  iVar2 = *param_4;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_07e8f268) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_079891b4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)func_0x034d70c8(param_1,*(long *)PTR_DAT_07e8f268,0);
LAB_079891b4:
  iVar2 = (*(code *)*puVar3)(param_1,iVar2,puVar3[1]);
  if (iVar2 == param_5) {
    iVar1 = *param_4;
    *param_4 = iVar1 + 1;
    iVar2 = *param_3;
    if (iVar1 + 1 < iVar2) {
      return 1;
    }
    if (param_2 <= iVar2) {
      return 3;
    }
    iVar2 = iVar2 + 1;
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
    iVar2 = 1;
  }
  *param_3 = iVar2;
  *param_4 = 0;
  return uVar4;
}
//## SimonGame+BoardDef.Progress :: public virtual float Progress() { }
float SimonGame+BoardDef_Progress(long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = iVar1 + -1;
  if (iVar2 == 0 || iVar1 < 1) {
    iVar1 = 1;
  }
  return ((float)*(int *)(param_1 + 0x28) / (float)iVar1 + (float)iVar2) /
         (float)*(int *)(param_1 + 0x20);
}
//## SimonGame+BoardDef.Runs :: private static List<ValueTuple`2<String, Boolean>> Runs(string line) { }
long SimonGame+BoardDef_Runs(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_07e778f0;
  puVar2 = PTR_DAT_07e778c8;
  if ((bRam0000000008323ce5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e778b0);
    func_0x0349d694(PTR_DAT_07e778c8);
    func_0x0349d694(PTR_DAT_07e778f0);
    func_0x0349d694(PTR_DAT_07e778f8);
    bRam0000000008323ce5 = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04b59528(lVar6,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_07e778f8;
  puVar2 = PTR_DAT_07e778b0;
  if (param_1 == 0) {
LAB_0798e204:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar5 = 0;
    do {
      uVar4 = String+ProbabilisticMap_IndexOf(param_1,0x5b,iVar5,0);
      if ((int)uVar4 < 0) {
        uVar7 = String+ProbabilisticMap_Substring(param_1,iVar5,0);
        uVar10 = *(undefined8 *)puVar3;
        uVar9 = 0;
LAB_0798e184:
        uStack_48 = 0;
        uStack_50 = 0;
        func_0x0579aabc(&uStack_50,uVar7,uVar9,uVar10);
        if (lVar6 != 0) {
          lVar11 = *(long *)(lVar6 + 0x10);
          lVar12 = *(long *)puVar2;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar11 != 0) {
            uVar4 = *(uint *)(lVar6 + 0x18);
            if (uVar4 < *(uint *)(lVar11 + 0x18)) {
              lVar11 = lVar11 + (long)(int)uVar4 * 0x10;
              *(uint *)(lVar6 + 0x18) = uVar4 + 1;
              puVar8 = (undefined8 *)(lVar11 + 0x20);
              *puVar8 = uStack_50;
              *(undefined8 *)(lVar11 + 0x28) = uStack_48;
              func_0x0349d638(puVar8,0);
              return lVar6;
            }
            func_0x04b59dd4(lVar6,uStack_50,uStack_48,
                            *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            return lVar6;
          }
        }
        goto LAB_0798e204;
      }
      if (uVar4 - iVar5 != 0 && iVar5 <= (int)uVar4) {
        uVar7 = String+ProbabilisticMap_Substring(param_1,iVar5,uVar4 - iVar5,0);
        uStack_50 = 0;
        uStack_48 = 0;
        func_0x0579aabc(&uStack_50,uVar7,0,*(undefined8 *)puVar3);
        if (lVar6 == 0) goto LAB_0798e204;
        lVar11 = *(long *)(lVar6 + 0x10);
        lVar12 = *(long *)puVar2;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar11 == 0) goto LAB_0798e204;
        uVar1 = *(uint *)(lVar6 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          lVar11 = lVar11 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar6 + 0x18) = uVar1 + 1;
          puVar8 = (undefined8 *)(lVar11 + 0x20);
          *puVar8 = uStack_50;
          *(undefined8 *)(lVar11 + 0x28) = uStack_48;
          func_0x0349d638(puVar8,0);
        }
        else {
          func_0x04b59dd4(lVar6,uStack_50,uStack_48,
                          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
      }
      iVar5 = String+ProbabilisticMap_IndexOf(param_1,0x5d,uVar4 + 1,0);
      if (iVar5 < 0) {
        uVar7 = String+ProbabilisticMap_Substring(param_1,uVar4 + 1,0);
        uVar10 = *(undefined8 *)puVar3;
        uVar9 = 1;
        goto LAB_0798e184;
      }
      uVar7 = String+ProbabilisticMap_Substring(param_1,uVar4 + 1,iVar5 + ~uVar4,0);
      uStack_50 = 0;
      uStack_48 = 0;
      func_0x0579aabc(&uStack_50,uVar7,1,*(undefined8 *)puVar3);
      if (lVar6 == 0) goto LAB_0798e204;
      lVar11 = *(long *)(lVar6 + 0x10);
      lVar12 = *(long *)puVar2;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_0798e204;
      uVar4 = *(uint *)(lVar6 + 0x18);
      if (uVar4 < *(uint *)(lVar11 + 0x18)) {
        lVar11 = lVar11 + (long)(int)uVar4 * 0x10;
        *(uint *)(lVar6 + 0x18) = uVar4 + 1;
        puVar8 = (undefined8 *)(lVar11 + 0x20);
        *puVar8 = uStack_50;
        *(undefined8 *)(lVar11 + 0x28) = uStack_48;
        func_0x0349d638(puVar8,0);
      }
      else {
        func_0x04b59dd4(lVar6,uStack_50,uStack_48,
                        *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x10));
  }
  return lVar6;
}
//## SimonGame+BoardDef.S :: private static BoardDef S(int pt, string mask, string seq, int on, int gap, string note) { }
long SimonGame+BoardDef_S(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f2f140;
  if ((bRam0000000008323cd6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f140);
    bRam0000000008323cd6 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  Object+object_Object(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar2 + 0x10) = param_1;
  *(undefined8 *)(lVar2 + 0x20) = param_2;
  func_0x0349d638((undefined8 *)(lVar2 + 0x20),param_2);
  *(undefined8 *)(lVar2 + 0x28) = param_3;
  func_0x0349d638((undefined8 *)(lVar2 + 0x28),param_3);
  *(undefined4 *)(lVar2 + 0x14) = param_4;
  *(undefined4 *)(lVar2 + 0x18) = param_5;
  *(undefined8 *)(lVar2 + 0x30) = param_6;
  func_0x0349d638((undefined8 *)(lVar2 + 0x30),param_6);
  return lVar2;
}
//## SimonGame+BoardDef.SeqOfBoard :: public static Int32[] SeqOfBoard(BoardDef d) { }
void SimonGame+BoardDef_SeqOfBoard(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_c0 [128];
  
  if ((bRam0000000008323cdd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28c48);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07f28c50);
    func_0x0349d694(PTR_DAT_07f2f130);
    func_0x0349d694(PTR_DAT_07f2f138);
    bRam0000000008323cdd = 1;
  }
  puVar3 = PTR_DAT_07f2f138;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  lVar4 = *(long *)PTR_DAT_07f2f138;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_07f28c48;
  puVar1 = PTR_DAT_07e693d0;
  puVar6 = *(undefined8 **)(lVar4 + 0xb8);
  lVar8 = puVar6[1];
  if (lVar8 == 0) {
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      puVar6 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
    }
    uVar9 = *puVar6;
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28c50);
    func_0x0482b500(lVar8,uVar9,*(undefined8 *)PTR_DAT_07f2f130,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar5 = lVar8;
    func_0x0349d638(plVar5,lVar8);
  }
  lVar4 = func_0x044772b4(uVar7,lVar8,*(undefined8 *)puVar2);
  lVar8 = *(long *)puVar1;
  if (*(long *)(lVar8 + 0x38) == 0) {
    func_0x034d6de8(lVar8);
  }
  if (lVar4 == 0) {
    uVar7 = func_0x0349d6a8(&DAT_080f4a20);
    uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar7,lVar8);
  }
  func_0x05bfae50(auStack_c0 + 0x80,lVar4,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
  func_0x05bfb420(auStack_c0 + 0x90,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x18));
  return;
}
//## SimonGame+BoardDef.SkipIntro :: public void SkipIntro() { }
void SimonGame+BoardDef_SkipIntro(long param_1)

{
  *(undefined1 *)(param_1 + 0xba) = 0;
  return;
}
//## SimonGame+BoardDef.SpreadCols :: private static int SpreadCols(int jj, int t) { }
undefined8 SimonGame+BoardDef_SpreadCols(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_07f1a0a8;
  if ((bRam0000000008323cc6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07e6a180);
    bRam0000000008323cc6 = 1;
  }
  puVar1 = PTR_DAT_07e6a180;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar3 = Tiers_Variant(*(undefined8 *)puVar1,param_1,0);
  puVar2 = PTR_DAT_07e6bf00;
  if (param_2 == 2) {
    lVar5 = *(long *)PTR_DAT_07e6bf00;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    iVar4 = func_0x03fe9180(*(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x10),uVar3,
                            *(undefined8 *)PTR_DAT_07e65718);
    if (-1 < iVar4) {
      return 5;
    }
  }
  else if (param_2 == 1) {
    lVar5 = *(long *)PTR_DAT_07e6bf00;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    iVar4 = func_0x03fe9180(*(undefined8 *)(*(long *)(lVar5 + 0xb8) + 8),uVar3,
                            *(undefined8 *)PTR_DAT_07e65718);
    if (-1 < iVar4) {
      return 4;
    }
  }
  return 0;
}
//## SimonGame+BoardDef.SpreadGrid :: private void SpreadGrid(int cols, Int32[] blank) { }
void SimonGame+BoardDef_SpreadGrid(long param_1,int param_2,long param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  
  if ((bRam0000000008323cc5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e68638);
    func_0x0349d694(PTR_DAT_07e68610);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e6cb98);
    func_0x0349d694(PTR_DAT_07e68620);
    bRam0000000008323cc5 = 1;
  }
  lVar6 = *(long *)(param_1 + 0x88);
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  if (lVar6 != 0) {
    lVar7 = *(long *)(param_1 + 0x90);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar7 != 0) {
      lVar6 = *(long *)(param_1 + 0xa8);
      *(undefined4 *)(lVar7 + 0x18) = 0;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      puVar5 = PTR_DAT_07e68638;
      puVar4 = PTR_DAT_07e68620;
      if (lVar6 != 0) {
        *(undefined4 *)(lVar6 + 0x18) = 0;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        puVar3 = PTR_DAT_07e66708;
        uVar10 = 0;
        *(undefined1 *)(param_1 + 0x98) = 0;
        *(int *)(param_1 + 0xa0) = param_2;
        do {
          if (0 < param_2) {
            iVar11 = 0;
            do {
              func_0x057facb4((1.0 / (float)param_2) * ((float)iVar11 + 0.5),
                              ((float)(int)uVar10 + 0.5) / 3.0,1.0 / (float)param_2,&uStack_90,
                              *(undefined8 *)puVar4);
              if (param_3 == 0) goto LAB_07986f20;
              if (*(uint *)(param_3 + 0x18) <= uVar10) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              if (iVar11 == *(int *)(param_3 + uVar10 * 4 + 0x20)) {
                lVar6 = *(long *)(param_1 + 0xa8);
                if (lVar6 == 0) goto LAB_07986f20;
                uVar12 = (ulong)uStack_8c;
                lVar7 = *(long *)(lVar6 + 0x10);
                lVar8 = *(long *)puVar5;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar7 == 0) goto LAB_07986f20;
                uVar2 = *(uint *)(lVar6 + 0x18);
                if (uVar2 < *(uint *)(lVar7 + 0x18)) {
                  lVar7 = lVar7 + (long)(int)uVar2 * 0xc;
                  *(uint *)(lVar6 + 0x18) = uVar2 + 1;
                  *(undefined4 *)(lVar7 + 0x20) = uStack_90;
                  *(uint *)(lVar7 + 0x24) = uStack_8c;
                  *(undefined4 *)(lVar7 + 0x28) = uStack_88;
                }
                else {
                  lVar7 = *(long *)(lVar8 + 0x20);
LAB_07986ed4:
                  func_0x04bc4db4(uStack_90,uVar12,uStack_88,lVar6,
                                  *(undefined8 *)(*(long *)(lVar7 + 0xc0) + 0x70));
                }
              }
              else {
                lVar6 = *(long *)(param_1 + 0x88);
                if ((lVar6 == 0) || (lVar7 = *(long *)(param_1 + 0x90), lVar7 == 0))
                goto LAB_07986f20;
                lVar8 = *(long *)(lVar7 + 0x10);
                uVar1 = *(undefined4 *)(lVar6 + 0x18);
                lVar9 = *(long *)puVar3;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar8 == 0) goto LAB_07986f20;
                uVar2 = *(uint *)(lVar7 + 0x18);
                if (uVar2 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                  *(undefined4 *)(lVar8 + (long)(int)uVar2 * 4 + 0x20) = uVar1;
                }
                else {
                  func_0x04cbeec4(lVar7,uVar1,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
                  ;
                  lVar6 = *(long *)(param_1 + 0x88);
                  if (lVar6 == 0) goto LAB_07986f20;
                }
                uVar12 = CONCAT44(uStack_88,uStack_8c);
                lVar7 = *(long *)(lVar6 + 0x10);
                lVar8 = *(long *)puVar5;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar7 == 0) goto LAB_07986f20;
                uVar2 = *(uint *)(lVar6 + 0x18);
                if (*(uint *)(lVar7 + 0x18) <= uVar2) {
                  lVar7 = *(long *)(lVar8 + 0x20);
                  goto LAB_07986ed4;
                }
                lVar7 = lVar7 + (long)(int)uVar2 * 0xc;
                *(uint *)(lVar6 + 0x18) = uVar2 + 1;
                *(undefined4 *)(lVar7 + 0x20) = uStack_90;
                *(ulong *)(lVar7 + 0x24) = uVar12;
              }
              iVar11 = iVar11 + 1;
            } while (param_2 != iVar11);
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 3) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_07986f20:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.StagesOf :: private static int StagesOf(int jj, int t, int meeting) { }
int SimonGame+BoardDef_StagesOf(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 3;
  if (1 < param_3 || param_1 != 3) {
    iVar1 = param_2 + 5;
  }
  return iVar1;
}
//## SimonGame+BoardDef.Start :: public virtual void Start(int job, int variant = 0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SimonGame+BoardDef_Start(long param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  bool bVar12;
  undefined4 uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  undefined4 uVar19;
  double dVar20;
  undefined1 auStack_68 [8];
  
  puVar4 = PTR_DAT_07e64458;
  if ((bRam0000000008323ccd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e68610);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e6cb98);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    bRam0000000008323ccd = 1;
  }
  lVar10 = *(long *)puVar4;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar4;
  }
  puVar5 = PTR_DAT_07e6bf00;
  lVar14 = *(long *)(lVar10 + 0xb8);
  iVar8 = *(int *)(lVar14 + 0xc);
  if (iVar8 < 1) {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar14 = *(long *)(*(long *)puVar4 + 0xb8);
    }
    if (*(int *)(lVar14 + 0x10) < 4) {
      iVar7 = 0;
    }
    else {
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar7 = SimonGame+BoardDef_PickBoard(4,param_2,param_3);
    }
  }
  else {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      iVar8 = *(int *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xc);
    }
    lVar10 = *(long *)puVar5;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar5;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x38);
    if (lVar10 == 0) goto LAB_07987f40;
    iVar9 = *(int *)(lVar10 + 0x18);
    iVar7 = iVar8;
    if (iVar9 <= iVar8) {
      iVar7 = iVar9;
    }
    if (iVar8 < 1) {
      iVar7 = 1;
    }
  }
  if (param_2 == 3) {
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar4;
    }
    bVar12 = *(int *)(*(long *)(lVar10 + 0xb8) + 8) < 2;
  }
  else {
    bVar12 = false;
  }
  if (param_1 != 0) {
    *(bool *)(param_1 + 0xb8) = bVar12;
    if (0 < iVar7) {
      SimonGame+BoardDef_StartBoard(param_1,iVar7);
LAB_07987f1c:
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined1 *)(param_1 + 0xba) = *(undefined1 *)(param_1 + 0xb8);
      *(undefined1 *)(param_1 + 0xb9) = *(undefined1 *)(param_1 + 0xb8);
      Box_Box(*(undefined4 *)(param_1 + 100),*(float *)(param_1 + 0x68) + -24.0,
                   *(undefined4 *)(param_1 + 0x6c),
                   ((*(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x80)) -
                   *(float *)(param_1 + 0x68)) + 24.0,auStack_68 + 0x48,0);
      *(undefined8 *)(param_1 + 0xcc) = 0;
      *(undefined8 *)(param_1 + 0xc4) = 0;
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar11 = Tiers_PuzzleJob(param_2,param_3,0);
    iVar8 = Tiers_TierOf(uVar11,0);
    puVar6 = PTR_DAT_07f1a908;
    lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a908);
    iVar7 = (int)uVar11;
    Seeded_Seeded(lVar10,(long)(iVar7 * 0x3d1 + 0x29),0);
    plVar17 = (long *)(param_1 + 0x40);
    *plVar17 = lVar10;
    func_0x0349d638(plVar17,lVar10);
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar4;
    }
    iVar9 = *(int *)(*(long *)(lVar10 + 0xb8) + 8);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar5);
    }
    iVar1 = 3;
    if (1 < iVar9 || iVar7 != 3) {
      iVar1 = iVar8 + 5;
    }
    *(int *)(param_1 + 0x20) = iVar1;
    uVar13 = _UNK_0159d790;
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0x3f19999a;
    }
    else {
      uVar19 = _UNK_0159d994;
      if (iVar8 != 1) {
        uVar19 = *(undefined4 *)(&UNK_015a35d8 + (ulong)(iVar8 == 2) * 4);
      }
      uVar13 = _UNK_0159d8d8;
      if (iVar8 != 1) {
        uVar13 = *(undefined4 *)(&UNK_015a3bf0 + (ulong)(iVar8 == 2) * 4);
      }
      *(undefined4 *)(param_1 + 0x2c) = uVar19;
    }
    lVar10 = *(long *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x30) = uVar13;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    if (lVar10 != 0) {
      iVar9 = *(int *)(*(long *)puVar5 + 0xe4);
      *(undefined4 *)(lVar10 + 0x18) = 0;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (iVar9 == 0) {
        func_0x0349d814();
      }
      iVar9 = SimonGame+BoardDef_SpreadCols(uVar11 & 0xffffffff,iVar8);
      if (iVar9 < 1) {
        uVar13 = 0xc;
        if (iVar8 != 2) {
          uVar13 = 9;
        }
        uVar19 = 0xf;
        if (iVar8 != 3) {
          uVar19 = uVar13;
        }
        SimonGame+BoardDef_Grid(param_1,uVar19);
      }
      else {
        lVar10 = func_0x0349d930(*(undefined8 *)puVar6);
        Seeded_Seeded(lVar10,(long)(iVar7 * 0x83 + 7),0);
        lVar14 = *(long *)puVar5;
        if (iVar9 == 4) {
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            lVar14 = *(long *)puVar5;
          }
          plVar15 = (long *)(*(long *)(lVar14 + 0xb8) + 0x18);
        }
        else {
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x0349d814();
            lVar14 = *(long *)puVar5;
          }
          plVar15 = (long *)(*(long *)(lVar14 + 0xb8) + 0x20);
        }
        lVar14 = *plVar15;
        if ((lVar14 == 0) || (lVar10 == 0)) goto LAB_07987f40;
        dVar20 = (double)Seeded_Next(lVar10,0);
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar3 = *(uint *)(lVar14 + 0x18);
        uVar18 = 0x80000000;
        if ((double)(long)(dVar20 * (double)(int)uVar3) != INFINITY) {
          uVar18 = (int)(dVar20 * (double)(int)uVar3);
        }
        uVar2 = uVar3 - 1;
        if ((int)uVar18 <= (int)(uVar3 - 1)) {
          uVar2 = uVar18;
        }
        if (uVar3 <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        SimonGame+BoardDef_SpreadGrid(param_1,iVar9,*(undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20));
      }
      lVar10 = *(long *)(param_1 + 0x38);
      if (lVar10 != 0) {
        iVar8 = *(int *)(param_1 + 0x20);
        *(undefined4 *)(lVar10 + 0x18) = 0;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        puVar6 = PTR_DAT_07e66708;
        puVar5 = PTR_DAT_07e65148;
        puVar4 = PTR_DAT_07e64368;
        if (0 < iVar8) {
          iVar8 = 0;
          do {
            if (*plVar17 == 0) goto LAB_07987f40;
            dVar20 = (double)Seeded_Next(*plVar17,0);
            if (*(long *)(param_1 + 0x88) == 0) goto LAB_07987f40;
            iVar7 = *(int *)(*(long *)(param_1 + 0x88) + 0x18);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            dVar20 = dVar20 * (double)iVar7;
            iVar7 = -0x80000000;
            if ((double)(long)dVar20 != INFINITY) {
              iVar7 = (int)dVar20;
            }
            if (iVar8 != 0) {
              lVar10 = *(long *)(param_1 + 0x38);
              if (lVar10 == 0) goto LAB_07987f40;
              uVar18 = 0;
              while ((iVar9 = func_0x04cbebcc(lVar10,iVar8 + -1,*(undefined8 *)puVar5),
                     uVar18 < 0x14 && (iVar7 == iVar9))) {
                if (*plVar17 == 0) goto LAB_07987f40;
                dVar20 = (double)Seeded_Next(*plVar17,0);
                if (*(long *)(param_1 + 0x88) == 0) goto LAB_07987f40;
                iVar7 = *(int *)(*(long *)(param_1 + 0x88) + 0x18);
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar10 = *(long *)(param_1 + 0x38);
                uVar18 = uVar18 + 1;
                dVar20 = dVar20 * (double)iVar7;
                iVar7 = -0x80000000;
                if ((double)(long)dVar20 != INFINITY) {
                  iVar7 = (int)dVar20;
                }
                if (lVar10 == 0) goto LAB_07987f40;
              }
            }
            lVar10 = *(long *)(param_1 + 0x38);
            if (lVar10 == 0) goto LAB_07987f40;
            lVar14 = *(long *)(lVar10 + 0x10);
            lVar16 = *(long *)puVar6;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar14 == 0) goto LAB_07987f40;
            uVar18 = *(uint *)(lVar10 + 0x18);
            if (uVar18 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar18 + 1;
              *(int *)(lVar14 + (long)(int)uVar18 * 4 + 0x20) = iVar7;
            }
            else {
              func_0x04cbeec4(lVar10,iVar7,
                              *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(param_1 + 0x20));
        }
        uVar13 = 0x42600000;
        if (*(int *)(param_1 + 0xa0) != 4) {
          uVar13 = 0x42480000;
        }
        uVar19 = 0x42780000;
        if (*(int *)(param_1 + 0xa0) != 3) {
          uVar19 = uVar13;
        }
        SimonGame+BoardDef_PlacePanels(uVar19,param_1,3);
        *(undefined1 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x24) = 1;
        *(undefined1 *)(param_1 + 0x48) = 1;
        *(undefined8 *)(param_1 + 0x4c) = 0xffffffffbf4ccccd;
        goto LAB_07987f1c;
      }
    }
  }
LAB_07987f40:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.StartBoard :: private void StartBoard(int b) { }
void SimonGame+BoardDef_StartBoard(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  short sVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  
  puVar3 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cd0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66900);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e68638);
    func_0x0349d694(PTR_DAT_07e68610);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e6cb98);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07e68620);
    bRam0000000008323cd0 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar7 = SimonGame+BoardDef_BoardOf(param_2);
  if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) &&
     (lVar8 = String+ProbabilisticMap_Split(*(long *)(lVar7 + 0x20),0x2f,0,0), lVar8 != 0)) {
    uVar17 = *(ulong *)(lVar8 + 0x18);
    iVar16 = (int)uVar17;
    if (iVar16 == 0) {
LAB_0798843c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if ((*(long *)(lVar8 + 0x20) != 0) && (lVar14 = *(long *)(param_1 + 0x88), lVar14 != 0)) {
      lVar12 = *(long *)(param_1 + 0x90);
      iVar1 = *(int *)(*(long *)(lVar8 + 0x20) + 0x10);
      *(undefined4 *)(lVar14 + 0x18) = 0;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar12 != 0) {
        lVar14 = *(long *)(param_1 + 0xa8);
        *(undefined4 *)(lVar12 + 0x18) = 0;
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        if (lVar14 != 0) {
          iVar18 = *(int *)(lVar14 + 0x1c);
          *(undefined1 *)(param_1 + 0x98) = 0;
          *(undefined4 *)(param_1 + 0x9c) = 0;
          *(int *)(param_1 + 0xa0) = iVar1;
          *(undefined4 *)(lVar14 + 0x18) = 0;
          *(int *)(lVar14 + 0x1c) = iVar18 + 1;
          puVar5 = PTR_DAT_07e68638;
          puVar4 = PTR_DAT_07e68620;
          puVar3 = PTR_DAT_07e66708;
          if (0 < iVar16) {
            uVar19 = 0;
            do {
              if (0 < iVar1) {
                iVar18 = 0;
                do {
                  func_0x057facb4((1.0 / (float)iVar1) * ((float)iVar18 + 0.5),
                                  ((float)(int)uVar19 + 0.5) / (float)iVar16,1.0 / (float)iVar1,
                                  &uStack_90,*(undefined8 *)puVar4);
                  if (*(uint *)(lVar8 + 0x18) <= uVar19) goto LAB_0798843c;
                  lVar14 = *(long *)(lVar8 + uVar19 * 8 + 0x20);
                  if (lVar14 == 0) goto LAB_07988438;
                  sVar6 = String+ProbabilisticMap_60(lVar14,iVar18,0);
                  if (sVar6 == 0x23) {
                    lVar14 = *(long *)(param_1 + 0x88);
                    if ((lVar14 == 0) || (lVar12 = *(long *)(param_1 + 0x90), lVar12 == 0))
                    goto LAB_07988438;
                    lVar13 = *(long *)(lVar12 + 0x10);
                    uVar2 = *(undefined4 *)(lVar14 + 0x18);
                    lVar15 = *(long *)puVar3;
                    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                    if (lVar13 == 0) goto LAB_07988438;
                    uVar10 = *(uint *)(lVar12 + 0x18);
                    if (uVar10 < *(uint *)(lVar13 + 0x18)) {
                      *(uint *)(lVar12 + 0x18) = uVar10 + 1;
                      *(undefined4 *)(lVar13 + (long)(int)uVar10 * 4 + 0x20) = uVar2;
                    }
                    else {
                      func_0x04cbeec4(lVar12,uVar2,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                      lVar14 = *(long *)(param_1 + 0x88);
                      if (lVar14 == 0) goto LAB_07988438;
                    }
                    uVar20 = CONCAT44(uStack_88,uStack_8c);
                    lVar12 = *(long *)(lVar14 + 0x10);
                    lVar13 = *(long *)puVar5;
                    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                    if (lVar12 == 0) goto LAB_07988438;
                    uVar10 = *(uint *)(lVar14 + 0x18);
                    if (uVar10 < *(uint *)(lVar12 + 0x18)) {
                      lVar12 = lVar12 + (long)(int)uVar10 * 0xc;
                      *(uint *)(lVar14 + 0x18) = uVar10 + 1;
                      *(undefined4 *)(lVar12 + 0x20) = uStack_90;
                      *(ulong *)(lVar12 + 0x24) = uVar20;
                    }
                    else {
                      lVar12 = *(long *)(lVar13 + 0x20);
LAB_07988314:
                      func_0x04bc4db4(uStack_90,uVar20,uStack_88,lVar14,
                                      *(undefined8 *)(*(long *)(lVar12 + 0xc0) + 0x70));
                    }
                  }
                  else {
                    lVar14 = *(long *)(param_1 + 0xa8);
                    if (lVar14 == 0) goto LAB_07988438;
                    uVar20 = (ulong)uStack_8c;
                    lVar12 = *(long *)(lVar14 + 0x10);
                    lVar13 = *(long *)puVar5;
                    *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                    if (lVar12 == 0) goto LAB_07988438;
                    uVar10 = *(uint *)(lVar14 + 0x18);
                    if (*(uint *)(lVar12 + 0x18) <= uVar10) {
                      lVar12 = *(long *)(lVar13 + 0x20);
                      goto LAB_07988314;
                    }
                    lVar12 = lVar12 + (long)(int)uVar10 * 0xc;
                    *(uint *)(lVar14 + 0x18) = uVar10 + 1;
                    *(undefined4 *)(lVar12 + 0x20) = uStack_90;
                    *(uint *)(lVar12 + 0x24) = uStack_8c;
                    *(undefined4 *)(lVar12 + 0x28) = uStack_88;
                  }
                  iVar18 = iVar18 + 1;
                } while (iVar1 != iVar18);
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 != (uVar17 & 0xffffffff));
          }
          puVar3 = PTR_DAT_07e66900;
          lVar8 = *(long *)(param_1 + 0x38);
          if (lVar8 != 0) {
            iVar18 = *(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4);
            *(undefined4 *)(lVar8 + 0x18) = 0;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (iVar18 == 0) {
              func_0x0349d814();
            }
            uVar9 = SimonGame+BoardDef_SeqOfBoard(lVar7);
            func_0x04cbf0d0(lVar8,uVar9,*(undefined8 *)puVar3);
            if (*(long *)(param_1 + 0x38) != 0) {
              *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x18);
              uVar10 = 0x32;
              if (iVar1 != 5) {
                uVar10 = 0x2e;
              }
              uVar9 = NEON_scvtf(*(undefined8 *)(lVar7 + 0x14),4);
              uVar11 = 0x38;
              if (iVar1 != 4) {
                uVar11 = uVar10;
              }
              uVar10 = 0x3e;
              if (3 < iVar1) {
                uVar10 = uVar11;
              }
              uVar11 = 0x2e;
              if (iVar16 < 4) {
                uVar11 = 0x3e;
              }
              if (uVar11 <= uVar10) {
                uVar10 = uVar11;
              }
              *(ulong *)(param_1 + 0x2c) =
                   CONCAT44((float)((ulong)uVar9 >> 0x20) / 1000.0,(float)uVar9 / 1000.0);
              SimonGame+BoardDef_PlacePanels((float)uVar10,param_1);
              *(undefined1 *)(param_1 + 0x10) = 0;
              *(undefined8 *)(param_1 + 0x24) = 1;
              *(undefined1 *)(param_1 + 0x48) = 1;
              *(undefined8 *)(param_1 + 0x4c) = 0xffffffffbf4ccccd;
              return;
            }
          }
        }
      }
    }
  }
LAB_07988438:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.TeachStart :: private void TeachStart() { }
void SimonGame+BoardDef_TeachStart(long param_1)

{
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xba) = *(undefined1 *)(param_1 + 0xb8);
  *(undefined1 *)(param_1 + 0xb9) = *(undefined1 *)(param_1 + 0xb8);
  uStack_20 = 0;
  uStack_18 = 0;
  Box_Box(*(undefined4 *)(param_1 + 100),*(float *)(param_1 + 0x68) + -24.0,
               *(undefined4 *)(param_1 + 0x6c),
               ((*(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x80)) -
               *(float *)(param_1 + 0x68)) + 24.0,&uStack_20,0);
  *(undefined8 *)(param_1 + 0xcc) = uStack_18;
  *(undefined8 *)(param_1 + 0xc4) = uStack_20;
  return;
}
//## SimonGame+BoardDef.Tick :: public virtual void Tick(float dt, float t) { }
void SimonGame+BoardDef_Tick(float param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((bRam0000000008323cd1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    bRam0000000008323cd1 = 1;
  }
  fVar8 = 0.0;
  fVar6 = (float)*(undefined8 *)(param_2 + 0x58) - param_1;
  fVar7 = (float)((ulong)*(undefined8 *)(param_2 + 0x58) >> 0x20) - param_1;
  fVar5 = *(float *)(param_2 + 0x60) - param_1;
  iVar3 = -(uint)(fVar6 < 0.0);
  iVar1 = -(uint)(fVar7 < 0.0);
  fVar9 = 0.0;
  if (0.0 <= fVar5) {
    fVar9 = fVar5;
  }
  *(ulong *)(param_2 + 0x58) =
       CONCAT17((byte)((uint)fVar7 >> 0x18) & ~(byte)((uint)iVar1 >> 0x18),
                CONCAT16((byte)((uint)fVar7 >> 0x10) & ~(byte)((uint)iVar1 >> 0x10),
                         CONCAT15((byte)((uint)fVar7 >> 8) & ~(byte)((uint)iVar1 >> 8),
                                  CONCAT14(SUB41(fVar7,0) & ~(byte)iVar1,
                                           CONCAT13((byte)((uint)fVar6 >> 0x18) &
                                                    ~(byte)((uint)iVar3 >> 0x18),
                                                    CONCAT12((byte)((uint)fVar6 >> 0x10) &
                                                             ~(byte)((uint)iVar3 >> 0x10),
                                                             CONCAT11((byte)((uint)fVar6 >> 8) &
                                                                      ~(byte)((uint)iVar3 >> 8),
                                                                      SUB41(fVar6,0) & ~(byte)iVar3)
                                                            ))))));
  *(float *)(param_2 + 0x60) = fVar9;
  if (*(char *)(param_2 + 0xba) != '\0') {
    *(float *)(param_2 + 0xbc) = *(float *)(param_2 + 0xbc) + param_1;
    return;
  }
  iVar3 = SimonGame+BoardDef_HandKey(param_2);
  if (-1 < iVar3) {
    fVar8 = *(float *)(param_2 + 0xc0) + param_1;
  }
  *(float *)(param_2 + 0xc0) = fVar8;
  if (*(char *)(param_2 + 0x48) == '\0') {
    return;
  }
  param_1 = *(float *)(param_2 + 0x4c) + param_1;
  *(float *)(param_2 + 0x4c) = param_1;
  if (0.0 <= param_1) {
    fVar9 = *(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x30);
    if (cRam00000000083074f2 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    param_1 = param_1 / fVar9;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07e65148;
    iVar3 = -0x80000000;
    if ((float)(int)param_1 != INFINITY) {
      iVar3 = (int)param_1;
    }
    if (*(int *)(param_2 + 0x24) <= iVar3) goto LAB_07988ad8;
    if ((-1 < iVar3) &&
       (*(float *)(param_2 + 0x4c) - fVar9 * (float)iVar3 < *(float *)(param_2 + 0x2c))) {
      if (*(long *)(param_2 + 0x38) == 0) {
LAB_07988ae8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar3 = func_0x04cbebcc(*(long *)(param_2 + 0x38),iVar3,*(undefined8 *)PTR_DAT_07e65148);
      if ((-1 < iVar3) && (iVar3 != *(int *)(param_2 + 0x50))) {
        if (*(long *)(param_2 + 0x90) == 0) goto LAB_07988ae8;
        uVar4 = func_0x04cbebcc(*(long *)(param_2 + 0x90),iVar3,*(undefined8 *)puVar2);
        if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07e6bf00);
        }
        uVar4 = SimonGame+BoardDef_Note(uVar4);
        if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Play(0x3f800000,uVar4,*(undefined8 *)PTR_DAT_07e6b0a0,0);
      }
      goto LAB_07988ad0;
    }
  }
  else if (*(int *)(param_2 + 0x24) < 0) {
LAB_07988ad8:
    *(undefined1 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
    return;
  }
  iVar3 = -1;
LAB_07988ad0:
  *(int *)(param_2 + 0x50) = iVar3;
  return;
}
//## SimonGame+BoardDef.TierOfBoard :: public static int TierOfBoard(int b) { }
int SimonGame+BoardDef_TierOfBoard(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf00;
  if ((bRam0000000008323cda & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf00);
    bRam0000000008323cda = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = SimonGame+BoardDef_BoardOf(param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(lVar2 + 0x10) + -1;
}
//## SimonGame+BoardDef.VerifyBoards :: public static List<String> VerifyBoards() { }
long SimonGame+BoardDef_VerifyBoards(void)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined2 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long *plVar24;
  long *plVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  undefined8 *puVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  int iVar35;
  int *piVar36;
  long lVar37;
  long *plVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  int iStack_94;
  int iStack_88;
  int iStack_84;
  
  puVar7 = PTR_DAT_07e68fc0;
  puVar3 = PTR_DAT_07e65210;
  puVar5 = PTR_DAT_07e640b8;
  puVar4 = PTR_DAT_07e640b0;
  if ((bRam0000000008323ce0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e86428);
    func_0x0349d694(PTR_DAT_07e693b0);
    func_0x0349d694(PTR_DAT_07e6c6a8);
    func_0x0349d694(PTR_DAT_07f2f038);
    func_0x0349d694(PTR_DAT_07ea7280);
    func_0x0349d694(PTR_DAT_07e76180);
    func_0x0349d694(PTR_DAT_07f2f160);
    func_0x0349d694(PTR_DAT_07e69258);
    func_0x0349d694(PTR_DAT_07f1ad08);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07f2f168);
    func_0x0349d694(PTR_DAT_07e720c0);
    func_0x0349d694(PTR_DAT_07e68fc0);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66900);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e6bf00);
    func_0x0349d694(PTR_DAT_07e696f0);
    func_0x0349d694(PTR_DAT_07f2f170);
    func_0x0349d694(PTR_DAT_07f2f178);
    func_0x0349d694(PTR_DAT_07f2f180);
    func_0x0349d694(PTR_DAT_07f2f188);
    func_0x0349d694(PTR_DAT_07f2f190);
    func_0x0349d694(PTR_DAT_07f2f198);
    func_0x0349d694(PTR_DAT_07f2f1a0);
    func_0x0349d694(PTR_DAT_07f2f1a8);
    func_0x0349d694(PTR_DAT_07f2f1b0);
    func_0x0349d694(PTR_DAT_07f2f1b8);
    func_0x0349d694(PTR_DAT_07f2f1c0);
    func_0x0349d694(PTR_DAT_07f2f138);
    func_0x0349d694(PTR_DAT_07f2f1c8);
    func_0x0349d694(PTR_DAT_07f2f1d0);
    func_0x0349d694(PTR_DAT_07f2f1d8);
    func_0x0349d694(PTR_DAT_07f2f1e0);
    func_0x0349d694(PTR_DAT_07f2f1e8);
    func_0x0349d694(PTR_DAT_07f2f1f0);
    func_0x0349d694(PTR_DAT_07f2f1f8);
    func_0x0349d694(PTR_DAT_07f2f200);
    func_0x0349d694(PTR_DAT_07f2f208);
    func_0x0349d694(PTR_DAT_07f2f210);
    func_0x0349d694(PTR_DAT_07f2f218);
    func_0x0349d694(PTR_DAT_07f2f220);
    func_0x0349d694(PTR_DAT_07f2f228);
    func_0x0349d694(PTR_DAT_07f2f230);
    func_0x0349d694(PTR_DAT_07e661c8);
    func_0x0349d694(PTR_DAT_07f2f238);
    func_0x0349d694(PTR_DAT_07f2f240);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07f2f248);
    func_0x0349d694(PTR_DAT_07f2f250);
    func_0x0349d694(PTR_DAT_07f2f258);
    func_0x0349d694(PTR_DAT_07f2f260);
    bRam0000000008323ce0 = 1;
  }
  lVar11 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04d02684(lVar11,*(undefined8 *)puVar5);
  lVar12 = func_0x0349d784(*(undefined8 *)puVar7,5);
  lVar13 = func_0x0349d784(*(undefined8 *)puVar3,2);
  if (lVar13 != 0) {
    if ((*(int *)(lVar13 + 0x18) == 0) ||
       (*(undefined4 *)(lVar13 + 0x20) = 6, *(int *)(lVar13 + 0x18) == 1)) {
LAB_0798c020:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *(undefined4 *)(lVar13 + 0x24) = 9;
    if (lVar12 != 0) {
      if (*(int *)(lVar12 + 0x18) == 0) goto LAB_0798c020;
      *(long *)(lVar12 + 0x20) = lVar13;
      func_0x0349d638();
      lVar13 = func_0x0349d784(*(undefined8 *)puVar3,2);
      if (lVar13 != 0) {
        if (((*(int *)(lVar13 + 0x18) == 0) ||
            (*(undefined4 *)(lVar13 + 0x20) = 9, *(int *)(lVar13 + 0x18) == 1)) ||
           (*(undefined4 *)(lVar13 + 0x24) = 0xb, (*(uint *)(lVar12 + 0x18) & 0xfffffffe) == 0))
        goto LAB_0798c020;
        *(long *)(lVar12 + 0x28) = lVar13;
        func_0x0349d638();
        lVar13 = func_0x0349d784(*(undefined8 *)puVar3,2);
        if (lVar13 != 0) {
          if (((*(int *)(lVar13 + 0x18) == 0) ||
              (*(undefined4 *)(lVar13 + 0x20) = 0xc, *(int *)(lVar13 + 0x18) == 1)) ||
             (*(undefined4 *)(lVar13 + 0x24) = 0xd, *(uint *)(lVar12 + 0x18) < 3))
          goto LAB_0798c020;
          *(long *)(lVar12 + 0x30) = lVar13;
          func_0x0349d638();
          lVar13 = func_0x0349d784(*(undefined8 *)puVar3,2);
          if (lVar13 != 0) {
            if (((*(int *)(lVar13 + 0x18) == 0) ||
                (*(undefined4 *)(lVar13 + 0x20) = 0xe, *(int *)(lVar13 + 0x18) == 1)) ||
               (*(undefined4 *)(lVar13 + 0x24) = 0x10, (*(uint *)(lVar12 + 0x18) & 0xfffffffc) == 0)
               ) goto LAB_0798c020;
            *(long *)(lVar12 + 0x38) = lVar13;
            func_0x0349d638();
            lVar13 = func_0x0349d784(*(undefined8 *)puVar3,2);
            if (lVar13 != 0) {
              if (((*(int *)(lVar13 + 0x18) == 0) ||
                  (*(undefined4 *)(lVar13 + 0x20) = 0x11, *(int *)(lVar13 + 0x18) == 1)) ||
                 (*(undefined4 *)(lVar13 + 0x24) = 0x14, *(uint *)(lVar12 + 0x18) < 5))
              goto LAB_0798c020;
              *(long *)(lVar12 + 0x40) = lVar13;
              func_0x0349d638();
              lVar13 = func_0x0349d784(*(undefined8 *)puVar7,5);
              lVar14 = func_0x0349d784(*(undefined8 *)puVar3,2);
              if (lVar14 != 0) {
                if ((*(int *)(lVar14 + 0x18) == 0) ||
                   (*(undefined4 *)(lVar14 + 0x20) = 5, *(int *)(lVar14 + 0x18) == 1))
                goto LAB_0798c020;
                *(undefined4 *)(lVar14 + 0x24) = 5;
                if (lVar13 != 0) {
                  if (*(int *)(lVar13 + 0x18) == 0) goto LAB_0798c020;
                  *(long *)(lVar13 + 0x20) = lVar14;
                  func_0x0349d638();
                  lVar14 = func_0x0349d784(*(undefined8 *)puVar3,2);
                  if (lVar14 != 0) {
                    if (((*(int *)(lVar14 + 0x18) == 0) ||
                        (*(undefined4 *)(lVar14 + 0x20) = 6, *(int *)(lVar14 + 0x18) == 1)) ||
                       (*(undefined4 *)(lVar14 + 0x24) = 6,
                       (*(uint *)(lVar13 + 0x18) & 0xfffffffe) == 0)) goto LAB_0798c020;
                    *(long *)(lVar13 + 0x28) = lVar14;
                    func_0x0349d638();
                    lVar14 = func_0x0349d784(*(undefined8 *)puVar3,2);
                    if (lVar14 != 0) {
                      if (((*(int *)(lVar14 + 0x18) == 0) ||
                          (*(undefined4 *)(lVar14 + 0x20) = 7, *(int *)(lVar14 + 0x18) == 1)) ||
                         (*(undefined4 *)(lVar14 + 0x24) = 8, *(uint *)(lVar13 + 0x18) < 3))
                      goto LAB_0798c020;
                      *(long *)(lVar13 + 0x30) = lVar14;
                      func_0x0349d638();
                      lVar14 = func_0x0349d784(*(undefined8 *)puVar3,2);
                      if (lVar14 != 0) {
                        if (((*(int *)(lVar14 + 0x18) == 0) ||
                            (*(undefined4 *)(lVar14 + 0x20) = 9, *(int *)(lVar14 + 0x18) == 1)) ||
                           (*(undefined4 *)(lVar14 + 0x24) = 10,
                           (*(uint *)(lVar13 + 0x18) & 0xfffffffc) == 0)) goto LAB_0798c020;
                        *(long *)(lVar13 + 0x38) = lVar14;
                        func_0x0349d638();
                        lVar14 = func_0x0349d784(*(undefined8 *)puVar3,2);
                        if (lVar14 != 0) {
                          if (((*(int *)(lVar14 + 0x18) == 0) ||
                              (*(undefined4 *)(lVar14 + 0x20) = 0xb, *(int *)(lVar14 + 0x18) == 1))
                             || (*(undefined4 *)(lVar14 + 0x24) = 0xc, *(uint *)(lVar13 + 0x18) < 5)
                             ) goto LAB_0798c020;
                          *(long *)(lVar13 + 0x40) = lVar14;
                          func_0x0349d638();
                          lVar14 = func_0x0349d784(*(undefined8 *)puVar7,5);
                          lVar15 = func_0x0349d784(*(undefined8 *)puVar3,2);
                          if (lVar15 != 0) {
                            if ((*(int *)(lVar15 + 0x18) == 0) ||
                               (*(undefined4 *)(lVar15 + 0x20) = 0x208, *(int *)(lVar15 + 0x18) == 1
                               )) goto LAB_0798c020;
                            *(undefined4 *)(lVar15 + 0x24) = 600;
                            if (lVar14 != 0) {
                              if (*(int *)(lVar14 + 0x18) == 0) goto LAB_0798c020;
                              *(long *)(lVar14 + 0x20) = lVar15;
                              func_0x0349d638();
                              lVar15 = func_0x0349d784(*(undefined8 *)puVar3,2);
                              if (lVar15 != 0) {
                                if (((*(int *)(lVar15 + 0x18) == 0) ||
                                    (*(undefined4 *)(lVar15 + 0x20) = 0x1a4,
                                    *(int *)(lVar15 + 0x18) == 1)) ||
                                   (*(undefined4 *)(lVar15 + 0x24) = 0x1e0,
                                   (*(uint *)(lVar14 + 0x18) & 0xfffffffe) == 0)) goto LAB_0798c020;
                                *(long *)(lVar14 + 0x28) = lVar15;
                                func_0x0349d638();
                                lVar15 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                if (lVar15 != 0) {
                                  if (((*(int *)(lVar15 + 0x18) == 0) ||
                                      (*(undefined4 *)(lVar15 + 0x20) = 0x154,
                                      *(int *)(lVar15 + 0x18) == 1)) ||
                                     (*(undefined4 *)(lVar15 + 0x24) = 0x17c,
                                     *(uint *)(lVar14 + 0x18) < 3)) goto LAB_0798c020;
                                  *(long *)(lVar14 + 0x30) = lVar15;
                                  func_0x0349d638();
                                  lVar15 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                  if (lVar15 != 0) {
                                    if (((*(int *)(lVar15 + 0x18) == 0) ||
                                        (*(undefined4 *)(lVar15 + 0x20) = 0x122,
                                        *(int *)(lVar15 + 0x18) == 1)) ||
                                       (*(undefined4 *)(lVar15 + 0x24) = 0x140,
                                       (*(uint *)(lVar14 + 0x18) & 0xfffffffc) == 0))
                                    goto LAB_0798c020;
                                    *(long *)(lVar14 + 0x38) = lVar15;
                                    func_0x0349d638();
                                    lVar15 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                    if (lVar15 != 0) {
                                      if (((*(int *)(lVar15 + 0x18) == 0) ||
                                          (*(undefined4 *)(lVar15 + 0x20) = 0xfa,
                                          *(int *)(lVar15 + 0x18) == 1)) ||
                                         (*(undefined4 *)(lVar15 + 0x24) = 0x118,
                                         *(uint *)(lVar14 + 0x18) < 5)) goto LAB_0798c020;
                                      *(long *)(lVar14 + 0x40) = lVar15;
                                      func_0x0349d638();
                                      lVar15 = func_0x0349d784(*(undefined8 *)puVar7,5);
                                      lVar16 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                      if (lVar16 != 0) {
                                        if ((*(int *)(lVar16 + 0x18) == 0) ||
                                           (*(undefined4 *)(lVar16 + 0x20) = 200,
                                           *(int *)(lVar16 + 0x18) == 1)) goto LAB_0798c020;
                                        *(undefined4 *)(lVar16 + 0x24) = 0xf0;
                                        if (lVar15 != 0) {
                                          if (*(int *)(lVar15 + 0x18) == 0) goto LAB_0798c020;
                                          *(long *)(lVar15 + 0x20) = lVar16;
                                          func_0x0349d638();
                                          lVar16 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                          if (lVar16 != 0) {
                                            if (((*(int *)(lVar16 + 0x18) == 0) ||
                                                (*(undefined4 *)(lVar16 + 0x20) = 0xaa,
                                                *(int *)(lVar16 + 0x18) == 1)) ||
                                               (*(undefined4 *)(lVar16 + 0x24) = 200,
                                               (*(uint *)(lVar15 + 0x18) & 0xfffffffe) == 0))
                                            goto LAB_0798c020;
                                            *(long *)(lVar15 + 0x28) = lVar16;
                                            func_0x0349d638();
                                            lVar16 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                            if (lVar16 != 0) {
                                              if (((*(int *)(lVar16 + 0x18) == 0) ||
                                                  (*(undefined4 *)(lVar16 + 0x20) = 0x8c,
                                                  *(int *)(lVar16 + 0x18) == 1)) ||
                                                 (*(undefined4 *)(lVar16 + 0x24) = 0x96,
                                                 *(uint *)(lVar15 + 0x18) < 3)) goto LAB_0798c020;
                                              *(long *)(lVar15 + 0x30) = lVar16;
                                              func_0x0349d638();
                                              lVar16 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                              if (lVar16 != 0) {
                                                if (((*(int *)(lVar16 + 0x18) == 0) ||
                                                    (*(undefined4 *)(lVar16 + 0x20) = 0x6e,
                                                    *(int *)(lVar16 + 0x18) == 1)) ||
                                                   (*(undefined4 *)(lVar16 + 0x24) = 0x78,
                                                   (*(uint *)(lVar15 + 0x18) & 0xfffffffc) == 0))
                                                goto LAB_0798c020;
                                                *(long *)(lVar15 + 0x38) = lVar16;
                                                func_0x0349d638();
                                                lVar16 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                                if (lVar16 != 0) {
                                                  if (((*(int *)(lVar16 + 0x18) == 0) ||
                                                      (*(undefined4 *)(lVar16 + 0x20) = 100,
                                                      *(int *)(lVar16 + 0x18) == 1)) ||
                                                     (*(undefined4 *)(lVar16 + 0x24) = 0x6e,
                                                     *(uint *)(lVar15 + 0x18) < 5))
                                                  goto LAB_0798c020;
                                                  *(long *)(lVar15 + 0x40) = lVar16;
                                                  func_0x0349d638();
                                                  lVar16 = func_0x0349d784(*(undefined8 *)puVar7,5);
                                                  lVar17 = func_0x0349d784(*(undefined8 *)puVar3,2);
                                                  if (lVar17 != 0) {
                                                    if ((*(int *)(lVar17 + 0x18) == 0) ||
                                                       (*(undefined4 *)(lVar17 + 0x20) = 2,
                                                       *(int *)(lVar17 + 0x18) == 1))
                                                    goto LAB_0798c020;
                                                    *(undefined4 *)(lVar17 + 0x24) = 3;
                                                    if (lVar16 != 0) {
                                                      if (*(int *)(lVar16 + 0x18) == 0)
                                                      goto LAB_0798c020;
                                                      *(long *)(lVar16 + 0x20) = lVar17;
                                                      func_0x0349d638();
                                                      lVar17 = func_0x0349d784(*(undefined8 *)puVar3
                                                                               ,2);
                                                      if (lVar17 != 0) {
                                                        if (((*(int *)(lVar17 + 0x18) == 0) ||
                                                            (*(undefined4 *)(lVar17 + 0x20) = 3,
                                                            *(int *)(lVar17 + 0x18) == 1)) ||
                                                           (*(undefined4 *)(lVar17 + 0x24) = 4,
                                                           (*(uint *)(lVar16 + 0x18) & 0xfffffffe)
                                                           == 0)) goto LAB_0798c020;
                                                        *(long *)(lVar16 + 0x28) = lVar17;
                                                        func_0x0349d638();
                                                        lVar17 = func_0x0349d784(*(undefined8 *)
                                                                                  puVar3,2);
                                                        if (lVar17 != 0) {
                                                          if (((*(int *)(lVar17 + 0x18) == 0) ||
                                                              (*(undefined4 *)(lVar17 + 0x20) = 3,
                                                              *(int *)(lVar17 + 0x18) == 1)) ||
                                                             (*(undefined4 *)(lVar17 + 0x24) = 4,
                                                             *(uint *)(lVar16 + 0x18) < 3))
                                                          goto LAB_0798c020;
                                                          *(long *)(lVar16 + 0x30) = lVar17;
                                                          func_0x0349d638();
                                                          lVar17 = func_0x0349d784(*(undefined8 *)
                                                                                    puVar3,2);
                                                          if (lVar17 != 0) {
                                                            if (((*(int *)(lVar17 + 0x18) == 0) ||
                                                                (*(undefined4 *)(lVar17 + 0x20) = 3,
                                                                *(int *)(lVar17 + 0x18) == 1)) ||
                                                               (*(undefined4 *)(lVar17 + 0x24) = 4,
                                                               (*(uint *)(lVar16 + 0x18) &
                                                               0xfffffffc) == 0)) goto LAB_0798c020;
                                                            *(long *)(lVar16 + 0x38) = lVar17;
                                                            func_0x0349d638();
                                                            lVar17 = func_0x0349d784(*(undefined8 *)
                                                                                      puVar3,2);
                                                            if (lVar17 != 0) {
                                                              if (((*(int *)(lVar17 + 0x18) == 0) ||
                                                                  (*(undefined4 *)(lVar17 + 0x20) =
                                                                        3, *(int *)(lVar17 + 0x18)
                                                                           == 1)) ||
                                                                 (*(undefined4 *)(lVar17 + 0x24) = 4
                                                                 , *(uint *)(lVar16 + 0x18) < 5))
                                                              goto LAB_0798c020;
                                                              *(long *)(lVar16 + 0x40) = lVar17;
                                                              func_0x0349d638();
                                                              lVar17 = func_0x0349d784(*(undefined8
                                                                                         *)puVar7,5)
                                                              ;
                                                              lVar18 = func_0x0349d784(*(undefined8
                                                                                         *)puVar3,2)
                                                              ;
                                                              if (lVar18 != 0) {
                                                                if ((*(int *)(lVar18 + 0x18) == 0)
                                                                   || (*(undefined4 *)
                                                                        (lVar18 + 0x20) = 3,
                                                                      *(int *)(lVar18 + 0x18) == 1))
                                                                goto LAB_0798c020;
                                                                *(undefined4 *)(lVar18 + 0x24) = 4;
                                                                if (lVar17 != 0) {
                                                                  if (*(int *)(lVar17 + 0x18) == 0)
                                                                  goto LAB_0798c020;
                                                                  *(long *)(lVar17 + 0x20) = lVar18;
                                                                  func_0x0349d638();
                                                                  lVar18 = func_0x0349d784(*(
                                                  undefined8 *)puVar3,2);
                                                  if (lVar18 != 0) {
                                                    if (((*(int *)(lVar18 + 0x18) == 0) ||
                                                        (*(undefined4 *)(lVar18 + 0x20) = 3,
                                                        *(int *)(lVar18 + 0x18) == 1)) ||
                                                       (*(undefined4 *)(lVar18 + 0x24) = 4,
                                                       (*(uint *)(lVar17 + 0x18) & 0xfffffffe) == 0)
                                                       ) goto LAB_0798c020;
                                                    *(long *)(lVar17 + 0x28) = lVar18;
                                                    func_0x0349d638();
                                                    lVar18 = func_0x0349d784(*(undefined8 *)puVar3,2
                                                                            );
                                                    if (lVar18 != 0) {
                                                      if (((*(int *)(lVar18 + 0x18) == 0) ||
                                                          (*(undefined4 *)(lVar18 + 0x20) = 4,
                                                          *(int *)(lVar18 + 0x18) == 1)) ||
                                                         (*(undefined4 *)(lVar18 + 0x24) = 5,
                                                         *(uint *)(lVar17 + 0x18) < 3))
                                                      goto LAB_0798c020;
                                                      *(long *)(lVar17 + 0x30) = lVar18;
                                                      func_0x0349d638();
                                                      lVar18 = func_0x0349d784(*(undefined8 *)puVar3
                                                                               ,2);
                                                      if (lVar18 != 0) {
                                                        if (((*(int *)(lVar18 + 0x18) == 0) ||
                                                            (*(undefined4 *)(lVar18 + 0x20) = 4,
                                                            *(int *)(lVar18 + 0x18) == 1)) ||
                                                           (*(undefined4 *)(lVar18 + 0x24) = 6,
                                                           (*(uint *)(lVar17 + 0x18) & 0xfffffffc)
                                                           == 0)) goto LAB_0798c020;
                                                        *(long *)(lVar17 + 0x38) = lVar18;
                                                        func_0x0349d638();
                                                        lVar18 = func_0x0349d784(*(undefined8 *)
                                                                                  puVar3,2);
                                                        if (lVar18 != 0) {
                                                          if (((*(int *)(lVar18 + 0x18) == 0) ||
                                                              (*(undefined4 *)(lVar18 + 0x20) = 5,
                                                              *(int *)(lVar18 + 0x18) == 1)) ||
                                                             (*(undefined4 *)(lVar18 + 0x24) = 6,
                                                             *(uint *)(lVar17 + 0x18) < 5))
                                                          goto LAB_0798c020;
                                                          *(long *)(lVar17 + 0x40) = lVar18;
                                                          func_0x0349d638();
                                                          lVar18 = func_0x0349d784(*(undefined8 *)
                                                                                    puVar3,5);
                                                          if (lVar18 != 0) {
                                                            if ((*(uint *)(lVar18 + 0x18) < 4) ||
                                                               (*(undefined4 *)(lVar18 + 0x2c) = 1,
                                                               puVar8 = PTR_DAT_07f2f200,
                                                               puVar6 = PTR_DAT_07f2f170,
                                                               puVar7 = PTR_DAT_07f1ad08,
                                                               plVar24 = (long *)PTR_DAT_07e6bf00,
                                                               puVar5 = PTR_DAT_07e693d0,
                                                               puVar4 = PTR_DAT_07e69258,
                                                               *(uint *)(lVar18 + 0x18) == 4))
                                                            goto LAB_0798c020;
                                                            *(undefined4 *)(lVar18 + 0x30) = 2;
                                                            lVar19 = func_0x0349d784(*(undefined8 *)
                                                                                      puVar3,5);
                                                            RuntimeHelpers_InitializeArray(lVar19,*(undefined8 *)
                                                                                    puVar6,0);
                                                            puVar3 = PTR_DAT_07e63a58;
                                                            lVar32 = 8;
                                                            do {
                                                              if (*(int *)(*plVar24 + 0xe4) == 0) {
                                                                func_0x0349d814();
                                                              }
                                                              uVar33 = lVar32 - 7;
                                                              lVar20 = SimonGame+BoardDef_BoardsOfTier(uVar33 & 
                                                  0xffffffff);
                                                  if (lVar20 == 0) goto LAB_0798bfec;
                                                  lVar28 = *(long *)(*(long *)(*plVar24 + 0xb8) +
                                                                    0x48);
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  if ((ulong)*(uint *)(lVar28 + 0x18) <= lVar32 - 8U
                                                     ) goto LAB_0798c020;
                                                  if (*(int *)(lVar28 + lVar32 * 4) !=
                                                      *(int *)(lVar20 + 0x18)) {
                                                    if (*(int *)(*plVar24 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                    }
                                                    lVar20 = SimonGame+BoardDef_BoardsOfTier(uVar33 & 0xffffffff);
                                                    if (lVar20 == 0) goto LAB_0798bfec;
                                                    iStack_84 = (int)*(undefined8 *)(lVar20 + 0x18);
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    iStack_88 = (int)uVar33;
                                                    uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_88);
                                                    lVar20 = *(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e6bf00 + 0xb8) + 0x48);
                                                  if (lVar20 == 0) goto LAB_0798bfec;
                                                  if ((ulong)*(uint *)(lVar20 + 0x18) <= lVar32 - 8U
                                                     ) goto LAB_0798c020;
                                                  iStack_94 = *(int *)(lVar20 + lVar32 * 4);
                                                  uVar23 = func_0x0349d81c(*(undefined8 *)
                                                                            (puVar3 + 0x48),
                                                                           &iStack_94);
                                                  uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)puVar8,
                                                                           uVar21,uVar22,uVar23,0);
                                                  puVar6 = PTR_DAT_07e64680;
                                                  if (lVar11 == 0) goto LAB_0798bfec;
                                                  lVar20 = *(long *)(lVar11 + 0x10);
                                                  *(int *)(lVar11 + 0x1c) =
                                                       *(int *)(lVar11 + 0x1c) + 1;
                                                  plVar24 = (long *)PTR_DAT_07e6bf00;
                                                  if (lVar20 == 0) goto LAB_0798bfec;
                                                  uVar1 = *(uint *)(lVar11 + 0x18);
                                                  if (uVar1 < *(uint *)(lVar20 + 0x18)) {
                                                    *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                                    *(undefined8 *)
                                                     (lVar20 + (long)(int)uVar1 * 8 + 0x20) = uVar21
                                                    ;
                                                    func_0x0349d638();
                                                  }
                                                  else {
                                                    func_0x04d02eec(lVar11,uVar21,
                                                                    *(undefined8 *)
                                                                     (*(long *)(*(long *)(*(long *)
                                                  puVar6 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  }
                                                  lVar32 = lVar32 + 1;
                                                  } while (lVar32 != 0xd);
                                                  lVar32 = *plVar24;
                                                  if (*(int *)(lVar32 + 0xe4) == 0) {
                                                    func_0x0349d814();
                                                    lVar32 = *plVar24;
                                                  }
                                                  lVar32 = *(long *)(*(long *)(lVar32 + 0xb8) + 0x38
                                                                    );
                                                  if (lVar32 != 0) {
                                                    uVar21 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)
                                                                                (lVar32 + 0x18),0);
                                                    puVar6 = PTR_DAT_07f2f138;
                                                    lVar32 = *(long *)PTR_DAT_07f2f138;
                                                    if (*(int *)(lVar32 + 0xe4) == 0) {
                                                      func_0x0349d814(lVar32);
                                                      lVar32 = *(long *)puVar6;
                                                    }
                                                    puVar29 = *(undefined8 **)(lVar32 + 0xb8);
                                                    lVar20 = puVar29[2];
                                                    if (lVar20 == 0) {
                                                      if (*(int *)(lVar32 + 0xe4) == 0) {
                                                        func_0x0349d814(lVar32);
                                                        puVar29 = *(undefined8 **)
                                                                   (*(long *)PTR_DAT_07f2f138 + 0xb8
                                                                   );
                                                      }
                                                      uVar22 = *puVar29;
                                                      lVar20 = func_0x0349d930(*(undefined8 *)
                                                                                PTR_DAT_07e68290);
                                                      func_0x0482db24(lVar20,uVar22,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_07f2f178,0);
                                                      plVar24 = (long *)(*(long *)(*(long *)
                                                  PTR_DAT_07f2f138 + 0xb8) + 0x10);
                                                  *plVar24 = lVar20;
                                                  func_0x0349d638(plVar24,lVar20);
                                                  }
                                                  uVar21 = func_0x04499790(uVar21,lVar20,
                                                                           *(undefined8 *)
                                                                            PTR_DAT_07e691a8);
                                                  plVar24 = (long *)PTR_DAT_07f2f138;
                                                  lVar32 = *(long *)PTR_DAT_07f2f138;
                                                  if (*(int *)(lVar32 + 0xe4) == 0) {
                                                    func_0x0349d814(lVar32);
                                                    lVar32 = *plVar24;
                                                  }
                                                  puVar29 = *(undefined8 **)(lVar32 + 0xb8);
                                                  lVar20 = puVar29[3];
                                                  if (lVar20 == 0) {
                                                    if (*(int *)(lVar32 + 0xe4) == 0) {
                                                      func_0x0349d814(lVar32);
                                                      puVar29 = *(undefined8 **)(*plVar24 + 0xb8);
                                                    }
                                                    uVar22 = *puVar29;
                                                    lVar20 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e691b0);
                                                    func_0x0482dea8(lVar20,uVar22,
                                                                    *(undefined8 *)PTR_DAT_07f2f180,
                                                                    0);
                                                    plVar25 = (long *)(*(long *)(*plVar24 + 0xb8) +
                                                                      0x18);
                                                    *plVar25 = lVar20;
                                                    func_0x0349d638(plVar25,lVar20);
                                                  }
                                                  uVar21 = func_0x044785fc(uVar21,lVar20,
                                                                           *(undefined8 *)puVar4);
                                                  uVar21 = func_0x0449083c(uVar21,*(undefined8 *)
                                                                                   puVar5);
                                                  plVar25 = (long *)PTR_DAT_07e6bf00;
                                                  lVar32 = *(long *)PTR_DAT_07e6bf00;
                                                  if (*(int *)(lVar32 + 0xe4) == 0) {
                                                    func_0x0349d814(lVar32);
                                                    lVar32 = *plVar25;
                                                  }
                                                  uVar33 = func_0x04487838(uVar21,*(undefined8 *)
                                                                                   (*(long *)(lVar32
                                                                                             + 0xb8)
                                                                                   + 0x40),
                                                                           *(undefined8 *)puVar7);
                                                  puVar5 = PTR_DAT_07e696f0;
                                                  puVar4 = PTR_DAT_07e661c8;
                                                  if ((uVar33 & 1) != 0) {
LAB_0798abb8:
                                                    puVar4 = PTR_DAT_07e7b8e0;
                                                    lVar32 = *(long *)PTR_DAT_07e7b8e0;
                                                    if (*(int *)(lVar32 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                      lVar32 = *(long *)puVar4;
                                                    }
                                                    iVar35 = 1;
                                                    fVar39 = *(float *)(*(long *)(lVar32 + 0xb8) +
                                                                       0xec);
                                                    fVar41 = *(float *)(*(long *)(lVar32 + 0xb8) +
                                                                       0xe8);
                                                    do {
                                                      lVar32 = *plVar25;
                                                      if (*(int *)(lVar32 + 0xe4) == 0) {
                                                        func_0x0349d814();
                                                        lVar32 = *plVar25;
                                                      }
                                                      lVar32 = *(long *)(*(long *)(lVar32 + 0xb8) +
                                                                        0x38);
                                                      if (lVar32 == 0) goto LAB_0798bfec;
                                                      if (*(int *)(lVar32 + 0x18) < iVar35) {
                                                        return lVar11;
                                                      }
                                                      lVar32 = func_0x0349d930(*(undefined8 *)
                                                                                PTR_DAT_07f2f1c0);
                                                      Object+object_Object(lVar32,0);
                                                      lVar20 = *plVar25;
                                                      if (*(int *)(lVar20 + 0xe4) == 0) {
                                                        func_0x0349d814();
                                                        lVar20 = *plVar25;
                                                      }
                                                      lVar20 = *(long *)(*(long *)(lVar20 + 0xb8) +
                                                                        0x38);
                                                      if (lVar20 == 0) goto LAB_0798bfec;
                                                      if (*(uint *)(lVar20 + 0x18) <= iVar35 - 1U)
                                                      goto LAB_0798c020;
                                                      lVar20 = *(long *)(lVar20 + (long)(int)(iVar35
                                                                                             - 1U) *
                                                                                  8 + 0x20);
                                                      if (lVar20 == 0) goto LAB_0798bfec;
                                                      uVar1 = *(int *)(lVar20 + 0x10) - 1;
                                                      uVar33 = (ulong)uVar1;
                                                      if (uVar1 < 5) {
                                                        lVar28 = *(long *)PTR_DAT_07e63b58;
                                                        if (*(long *)(lVar20 + 0x20) != 0) {
                                                          lVar28 = *(long *)(lVar20 + 0x20);
                                                        }
                                                        if ((lVar28 == 0) ||
                                                           (lVar28 = String+ProbabilisticMap_Split(lVar28,0x2f,0,0
                                                                                    ), lVar32 == 0))
                                                        goto LAB_0798bfec;
                                                        plVar38 = (long *)(lVar32 + 0x18);
                                                        *plVar38 = lVar28;
                                                        func_0x0349d638(plVar38,lVar28);
                                                        puVar4 = PTR_DAT_07e6b598;
                                                        lVar28 = *plVar38;
                                                        if (lVar28 == 0) goto LAB_0798bfec;
                                                        if (*(int *)(lVar28 + 0x18) == 0)
                                                        goto LAB_0798c020;
                                                        if (*(long *)(lVar28 + 0x20) == 0)
                                                        goto LAB_0798bfec;
                                                        *(undefined4 *)(lVar32 + 0x10) =
                                                             *(undefined4 *)
                                                              (*(long *)(lVar28 + 0x20) + 0x10);
                                                        uVar21 = func_0x0349d930(*(undefined8 *)
                                                                                  puVar4);
                                                        func_0x04834748(uVar21,lVar32,
                                                                        *(undefined8 *)
                                                                         PTR_DAT_07f2f1a0,0);
                                                        uVar26 = func_0x0441e228(lVar28,uVar21,
                                                                                 *(undefined8 *)
                                                                                  PTR_DAT_07e6c6a8);
                                                        if ((uVar26 & 1) != 0) {
LAB_0798adec:
                                                          iStack_84 = iVar35;
                                                          uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                                    (puVar3 + 0x48),
                                                                                   &iStack_84);
                                                          uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                                    PTR_DAT_07f2f250
                                                                                   ,uVar21,0);
                                                          puVar4 = PTR_DAT_07e64680;
                                                          if (lVar11 != 0) {
                                                            lVar32 = *(long *)(lVar11 + 0x10);
                                                            *(int *)(lVar11 + 0x1c) =
                                                                 *(int *)(lVar11 + 0x1c) + 1;
                                                            lVar20 = *(long *)puVar4;
                                                            plVar25 = (long *)PTR_DAT_07e6bf00;
                                                            if (lVar32 != 0) goto LAB_0798aeb4;
                                                          }
                                                          goto LAB_0798bfec;
                                                        }
                                                        lVar28 = *plVar24;
                                                        uVar21 = *(undefined8 *)(lVar20 + 0x20);
                                                        if (*(int *)(lVar28 + 0xe4) == 0) {
                                                          func_0x0349d814();
                                                          lVar28 = *plVar24;
                                                        }
                                                        puVar29 = *(undefined8 **)(lVar28 + 0xb8);
                                                        lVar37 = puVar29[4];
                                                        if (lVar37 == 0) {
                                                          if (*(int *)(lVar28 + 0xe4) == 0) {
                                                            func_0x0349d814();
                                                            puVar29 = *(undefined8 **)
                                                                       (*plVar24 + 0xb8);
                                                          }
                                                          uVar22 = *puVar29;
                                                          lVar37 = func_0x0349d930(*(undefined8 *)
                                                                                    PTR_DAT_07e720c0
                                                                                  );
                                                          plVar24 = (long *)PTR_DAT_07f2f138;
                                                          func_0x0482b398(lVar37,uVar22,
                                                                          *(undefined8 *)
                                                                           PTR_DAT_07f2f188,0);
                                                          plVar25 = (long *)(*(long *)(*plVar24 +
                                                                                      0xb8) + 0x20);
                                                          *plVar25 = lVar37;
                                                          func_0x0349d638(plVar25,lVar37);
                                                        }
                                                        uVar26 = func_0x0441dc28(uVar21,lVar37,
                                                                                 *(undefined8 *)
                                                                                  PTR_DAT_07e86428);
                                                        if ((uVar26 & 1) != 0) goto LAB_0798adec;
                                                        lVar28 = *plVar38;
                                                        if (lVar28 == 0) goto LAB_0798bfec;
                                                        if (*(uint *)(lVar16 + 0x18) <= uVar1)
                                                        goto LAB_0798c020;
                                                        lVar37 = *(long *)(lVar16 + uVar33 * 8 +
                                                                          0x20);
                                                        if (lVar37 == 0) goto LAB_0798bfec;
                                                        if (*(int *)(lVar37 + 0x18) == 0)
                                                        goto LAB_0798c020;
                                                        if (*(int *)(lVar28 + 0x18) <
                                                            *(int *)(lVar37 + 0x20)) {
LAB_0798af94:
                                                          iStack_84 = iVar35;
                                                          uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                                    (puVar3 + 0x48),
                                                                                   &iStack_84);
                                                          if (*plVar38 == 0) goto LAB_0798bfec;
                                                          iStack_88 = (int)*(undefined8 *)
                                                                            (*plVar38 + 0x18);
                                                          uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                                    (puVar3 + 0x48),
                                                                                   &iStack_88);
                                                          iStack_94 = *(int *)(lVar32 + 0x10);
                                                          uVar23 = func_0x0349d81c(*(undefined8 *)
                                                                                    (puVar3 + 0x48),
                                                                                   &iStack_94);
                                                          uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                                    PTR_DAT_07f2f220
                                                                                   ,uVar21,uVar22,
                                                                                   uVar23,0);
                                                          if (lVar11 == 0) goto LAB_0798bfec;
                                                          lVar28 = *(long *)(lVar11 + 0x10);
                                                          lVar37 = *(long *)PTR_DAT_07e64680;
                                                          *(int *)(lVar11 + 0x1c) =
                                                               *(int *)(lVar11 + 0x1c) + 1;
                                                          plVar24 = (long *)PTR_DAT_07f2f138;
                                                          if (lVar28 == 0) goto LAB_0798bfec;
                                                          uVar30 = *(uint *)(lVar11 + 0x18);
                                                          if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                            *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                            *(undefined8 *)
                                                             (lVar28 + (long)(int)uVar30 * 8 + 0x20)
                                                                 = uVar21;
                                                            func_0x0349d638();
                                                          }
                                                          else {
                                                            func_0x04d02eec(lVar11,uVar21,
                                                                            *(undefined8 *)
                                                                             (*(long *)(*(long *)(
                                                  lVar37 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar28 = *plVar38;
                                                  }
                                                  else {
                                                    if (*(int *)(lVar37 + 0x18) == 1)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar37 + 0x24) <
                                                        *(int *)(lVar28 + 0x18)) goto LAB_0798af94;
                                                    if (*(uint *)(lVar17 + 0x18) <= uVar1)
                                                    goto LAB_0798c020;
                                                    lVar37 = *(long *)(lVar17 + uVar33 * 8 + 0x20);
                                                    if (lVar37 == 0) goto LAB_0798bfec;
                                                    if (*(int *)(lVar37 + 0x18) == 0)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar32 + 0x10) <
                                                        *(int *)(lVar37 + 0x20)) goto LAB_0798af94;
                                                    if (*(int *)(lVar37 + 0x18) == 1)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar37 + 0x24) <
                                                        *(int *)(lVar32 + 0x10)) goto LAB_0798af94;
                                                  }
                                                  lVar37 = *plVar24;
                                                  if (*(int *)(lVar37 + 0xe4) == 0) {
                                                    func_0x0349d814();
                                                    lVar37 = *plVar24;
                                                  }
                                                  puVar29 = *(undefined8 **)(lVar37 + 0xb8);
                                                  lVar34 = puVar29[5];
                                                  if (lVar34 == 0) {
                                                    if (*(int *)(lVar37 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                      puVar29 = *(undefined8 **)(*plVar24 + 0xb8);
                                                    }
                                                    uVar21 = *puVar29;
                                                    lVar34 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e6b598);
                                                    plVar24 = (long *)PTR_DAT_07f2f138;
                                                    func_0x04834748(lVar34,uVar21,
                                                                    *(undefined8 *)PTR_DAT_07f2f190,
                                                                    0);
                                                    plVar25 = (long *)(*(long *)(*plVar24 + 0xb8) +
                                                                      0x28);
                                                    *plVar25 = lVar34;
                                                    func_0x0349d638(plVar25,lVar34);
                                                  }
                                                  uVar26 = func_0x0441e228(lVar28,lVar34,
                                                                           *(undefined8 *)
                                                                            PTR_DAT_07e6c6a8);
                                                  if ((uVar26 & 1) == 0) {
                                                    uVar21 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)
                                                                                (lVar32 + 0x10),0);
                                                    uVar22 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e68290);
                                                    func_0x0482db24(uVar22,lVar32,
                                                                    *(undefined8 *)PTR_DAT_07f2f1a8,
                                                                    0);
                                                    plVar24 = (long *)PTR_DAT_07f2f138;
                                                    uVar26 = func_0x0441df28(uVar21,uVar22,
                                                                             *(undefined8 *)
                                                                              PTR_DAT_07e693b0);
                                                    if ((uVar26 & 1) != 0) goto LAB_0798b174;
                                                  }
                                                  else {
LAB_0798b174:
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f240,
                                                                             uVar21,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    lVar37 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar30 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar37 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  lVar28 = *plVar24;
                                                  uVar21 = *(undefined8 *)(lVar20 + 0x20);
                                                  if (*(int *)(lVar28 + 0xe4) == 0) {
                                                    func_0x0349d814();
                                                    lVar28 = *plVar24;
                                                  }
                                                  puVar29 = *(undefined8 **)(lVar28 + 0xb8);
                                                  lVar37 = puVar29[6];
                                                  if (lVar37 == 0) {
                                                    if (*(int *)(lVar28 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                      puVar29 = *(undefined8 **)(*plVar24 + 0xb8);
                                                    }
                                                    uVar22 = *puVar29;
                                                    lVar37 = func_0x0349d930(*(undefined8 *)
                                                                              PTR_DAT_07e720c0);
                                                    func_0x0482b398(lVar37,uVar22,
                                                                    *(undefined8 *)PTR_DAT_07f2f198,
                                                                    0);
                                                    plVar24 = (long *)(*(long *)(*(long *)
                                                  PTR_DAT_07f2f138 + 0xb8) + 0x30);
                                                  *plVar24 = lVar37;
                                                  func_0x0349d638(plVar24,lVar37);
                                                  }
                                                  iVar10 = func_0x0445d190(uVar21,lVar37,
                                                                           *(undefined8 *)
                                                                            PTR_DAT_07f2f038);
                                                  *(int *)(lVar32 + 0x20) = iVar10;
                                                  plVar25 = (long *)PTR_DAT_07e6bf00;
                                                  if (*(uint *)(lVar12 + 0x18) <= uVar1)
                                                  goto LAB_0798c020;
                                                  lVar28 = *(long *)(lVar12 + uVar33 * 8 + 0x20);
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  if (*(int *)(lVar28 + 0x18) == 0)
                                                  goto LAB_0798c020;
                                                  if (iVar10 < *(int *)(lVar28 + 0x20)) {
LAB_0798b328:
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    iStack_88 = *(int *)(lVar32 + 0x20);
                                                    uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_88);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f210,
                                                                             uVar21,uVar22,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    lVar37 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar30 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar37 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  else {
                                                    if (*(int *)(lVar28 + 0x18) == 1)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar28 + 0x24) < iVar10)
                                                    goto LAB_0798b328;
                                                    lVar28 = *(long *)PTR_DAT_07e6bf00;
                                                    if (*(int *)(lVar28 + 0xe4) == 0) {
                                                      func_0x0349d814();
                                                      lVar28 = *plVar25;
                                                    }
                                                    lVar28 = *(long *)(*(long *)(lVar28 + 0xb8) +
                                                                      0x60);
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    if ((*(int *)(lVar28 + 0x18) < iVar10) ||
                                                       (0x18 < *(int *)(lVar32 + 0x20)))
                                                    goto LAB_0798b328;
                                                  }
                                                  lVar28 = *plVar38;
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  iVar10 = *(int *)(lVar32 + 0x10);
                                                  lVar37 = lVar28;
                                                  iVar27 = iVar10;
                                                  if (*(int *)(*plVar25 + 0xe4) == 0) {
                                                    func_0x0349d814();
                                                    iVar27 = *(int *)(lVar32 + 0x10);
                                                    lVar37 = *(long *)(lVar32 + 0x18);
                                                  }
                                                  uVar30 = 0x32;
                                                  if (iVar10 != 5) {
                                                    uVar30 = 0x2e;
                                                  }
                                                  uVar31 = 0x38;
                                                  if (iVar10 != 4) {
                                                    uVar31 = uVar30;
                                                  }
                                                  uVar30 = 0x3e;
                                                  if (3 < iVar10) {
                                                    uVar30 = uVar31;
                                                  }
                                                  uVar31 = 0x2e;
                                                  if (*(int *)(lVar28 + 0x18) < 4) {
                                                    uVar31 = 0x3e;
                                                  }
                                                  if (uVar31 <= uVar30) {
                                                    uVar30 = uVar31;
                                                  }
                                                  if (lVar37 == 0) goto LAB_0798bfec;
                                                  fVar42 = (float)iVar27 * (float)uVar30 + 12.0;
                                                  if ((fVar41 + -40.0 < fVar42) ||
                                                     (fVar40 = (float)uVar30 *
                                                               (float)*(int *)(lVar37 + 0x18) + 12.0
                                                     , fVar39 + -92.0 + -40.0 <
                                                       fVar40 + fVar40 + 46.0)) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f1d8,
                                                                             uVar21,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    lVar37 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar30 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar37 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  if (*(int *)(*plVar25 + 0xe4) == 0) {
                                                    func_0x0349d814();
                                                  }
                                                  lVar28 = SimonGame+BoardDef_SeqOfBoard(lVar20);
                                                  plVar38 = (long *)(lVar32 + 0x28);
                                                  *plVar38 = lVar28;
                                                  func_0x0349d638(plVar38,lVar28);
                                                  lVar28 = *plVar38;
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  if (*(uint *)(lVar13 + 0x18) <= uVar1)
                                                  goto LAB_0798c020;
                                                  lVar37 = *(long *)(lVar13 + uVar33 * 8 + 0x20);
                                                  if (lVar37 == 0) goto LAB_0798bfec;
                                                  if (*(int *)(lVar37 + 0x18) == 0)
                                                  goto LAB_0798c020;
                                                  if (*(int *)(lVar28 + 0x18) <
                                                      *(int *)(lVar37 + 0x20)) {
LAB_0798b588:
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    if (*plVar38 == 0) goto LAB_0798bfec;
                                                    iStack_88 = (int)*(undefined8 *)
                                                                      (*plVar38 + 0x18);
                                                    uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_88);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f1f0,
                                                                             uVar21,uVar22,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    lVar37 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar30 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar37 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                    lVar28 = *plVar38;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                  }
                                                  else {
                                                    if (*(int *)(lVar37 + 0x18) == 1)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar37 + 0x24) <
                                                        *(int *)(lVar28 + 0x18)) goto LAB_0798b588;
                                                  }
                                                  iVar10 = *(int *)(lVar28 + 0x18);
                                                  if (iVar10 < 2) {
                                                    iVar10 = 1;
                                                  }
                                                  if (fVar42 / (float)iVar10 < 18.0) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f1d0,
                                                                             uVar21,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    lVar37 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar30 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar37 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                    lVar28 = *plVar38;
                                                  }
                                                  uVar21 = func_0x0349d930(*(undefined8 *)
                                                                            PTR_DAT_07e68290);
                                                  func_0x0482db24(uVar21,lVar32,
                                                                  *(undefined8 *)PTR_DAT_07f2f1b0,0)
                                                  ;
                                                  uVar26 = func_0x0441df28(lVar28,uVar21,
                                                                           *(undefined8 *)
                                                                            PTR_DAT_07e693b0);
                                                  if ((uVar26 & 1) != 0) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f260,
                                                                             uVar21,0);
                                                    plVar24 = (long *)PTR_DAT_07f2f138;
joined_r0x0798b770:
                                                    if (lVar11 != 0) goto LAB_0798ae94;
                                                    goto LAB_0798bfec;
                                                  }
                                                  lVar28 = *plVar38;
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  lVar37 = 0;
                                                  while( true ) {
                                                    if ((long)(int)*(uint *)(lVar28 + 0x18) <=
                                                        (long)(lVar37 + 1U)) break;
                                                    if ((ulong)*(uint *)(lVar28 + 0x18) <=
                                                        lVar37 + 1U) goto LAB_0798c020;
                                                    lVar34 = lVar28 + lVar37 * 4;
                                                    if (*(int *)(lVar34 + 0x24) ==
                                                        *(int *)(lVar34 + 0x20)) {
                                                      iStack_84 = iVar35;
                                                      uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                                (puVar3 + 0x48),
                                                                               &iStack_84);
                                                      if (*(long *)(lVar20 + 0x28) == 0)
                                                      goto LAB_0798bfec;
                                                      uVar9 = String+ProbabilisticMap_60(*(long *)(lVar20 + 
                                                  0x28),(int)lVar37 + 1,0);
                                                  iStack_88 = CONCAT22(iStack_88._2_2_,uVar9);
                                                  uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                            (puVar3 + 0x88),
                                                                           &iStack_88);
                                                  uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                            PTR_DAT_07f2f230,uVar21,
                                                                           uVar22,0);
                                                  if (lVar11 == 0) goto LAB_0798bfec;
                                                  lVar28 = *(long *)(lVar11 + 0x10);
                                                  lVar34 = *(long *)PTR_DAT_07e64680;
                                                  *(int *)(lVar11 + 0x1c) =
                                                       *(int *)(lVar11 + 0x1c) + 1;
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  uVar30 = *(uint *)(lVar11 + 0x18);
                                                  if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                    *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                    *(undefined8 *)
                                                     (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                         uVar21;
                                                    func_0x0349d638();
                                                  }
                                                  else {
                                                    func_0x04d02eec(lVar11,uVar21,
                                                                    *(undefined8 *)
                                                                     (*(long *)(*(long *)(lVar34 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar28 = *plVar38;
                                                  }
                                                  lVar37 = lVar37 + 1;
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  }
                                                  uVar21 = func_0x0445f378(lVar28,*(undefined8 *)
                                                                                   PTR_DAT_07e76180)
                                                  ;
                                                  iVar10 = func_0x0445b66c(uVar21,*(undefined8 *)
                                                                                   PTR_DAT_07ea7280)
                                                  ;
                                                  if (*(uint *)(lVar18 + 0x18) <= uVar1)
                                                  goto LAB_0798c020;
                                                  piVar36 = (int *)(lVar18 + uVar33 * 4 + 0x20);
                                                  iVar10 = *(int *)(lVar28 + 0x18) - iVar10;
                                                  if (iVar10 < *piVar36) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    iStack_88 = iVar10;
                                                    uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_88);
                                                    if (*(uint *)(lVar18 + 0x18) <= uVar1)
                                                    goto LAB_0798c020;
                                                    iStack_94 = *piVar36;
                                                    uVar23 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_94);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f238,
                                                                             uVar21,uVar22,uVar23,0)
                                                    ;
                                                    puVar4 = PTR_DAT_07e64680;
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    plVar25 = (long *)PTR_DAT_07e6bf00;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar30 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(*(long *
                                                  )puVar4 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  }
                                                  if (lVar19 == 0) goto LAB_0798bfec;
                                                  if (*(uint *)(lVar19 + 0x18) <= uVar1)
                                                  goto LAB_0798c020;
                                                  piVar36 = (int *)(lVar19 + uVar33 * 4 + 0x20);
                                                  if (*piVar36 < iVar10) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    iStack_88 = iVar10;
                                                    uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_88);
                                                    if (*(uint *)(lVar19 + 0x18) <= uVar1)
                                                    goto LAB_0798c020;
                                                    iStack_94 = *piVar36;
                                                    uVar23 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_94);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f228,
                                                                             uVar21,uVar22,uVar23,0)
                                                    ;
                                                    puVar4 = PTR_DAT_07e64680;
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    plVar25 = (long *)PTR_DAT_07e6bf00;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar30 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar30 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar30 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar30 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(*(long *
                                                  )puVar4 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  }
                                                  if (*(uint *)(lVar14 + 0x18) <= uVar1)
                                                  goto LAB_0798c020;
                                                  lVar28 = *(long *)(lVar14 + uVar33 * 8 + 0x20);
                                                  if (lVar28 == 0) goto LAB_0798bfec;
                                                  if (*(int *)(lVar28 + 0x18) == 0)
                                                  goto LAB_0798c020;
                                                  if (*(int *)(lVar20 + 0x14) <
                                                      *(int *)(lVar28 + 0x20)) {
LAB_0798bb3c:
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    iStack_88 = *(int *)(lVar20 + 0x14);
                                                    uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_88);
                                                    iStack_94 = *(int *)(lVar20 + 0x18);
                                                    uVar23 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_94);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f1e8,
                                                                             uVar21,uVar22,uVar23,0)
                                                    ;
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar28 = *(long *)(lVar11 + 0x10);
                                                    lVar37 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    uVar1 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar28 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar28 + (long)(int)uVar1 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar37 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  else {
                                                    if (*(int *)(lVar28 + 0x18) == 1)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar28 + 0x24) <
                                                        *(int *)(lVar20 + 0x14)) goto LAB_0798bb3c;
                                                    if (*(uint *)(lVar15 + 0x18) <= uVar1)
                                                    goto LAB_0798c020;
                                                    lVar28 = *(long *)(lVar15 + uVar33 * 8 + 0x20);
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    if (*(int *)(lVar28 + 0x18) == 0)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar20 + 0x18) <
                                                        *(int *)(lVar28 + 0x20)) goto LAB_0798bb3c;
                                                    if (*(int *)(lVar28 + 0x18) == 1)
                                                    goto LAB_0798c020;
                                                    if (*(int *)(lVar28 + 0x24) <
                                                        *(int *)(lVar20 + 0x18)) goto LAB_0798bb3c;
                                                  }
                                                  if (*plVar38 == 0) goto LAB_0798bfec;
                                                  uVar21 = Enumerable+WhereSelectListIterator_Range(1,*(undefined4 *)
                                                                              (*plVar38 + 0x18),0);
                                                  uVar22 = func_0x0349d930(*(undefined8 *)
                                                                            PTR_DAT_07f2f168);
                                                  func_0x0482e0c4(uVar22,lVar32,
                                                                  *(undefined8 *)PTR_DAT_07f2f1b8,0)
                                                  ;
                                                  uVar21 = func_0x04486cd4(uVar21,uVar22,
                                                                           *(undefined8 *)
                                                                            PTR_DAT_07f2f160);
                                                  lVar28 = func_0x04494adc(uVar21,*(undefined8 *)
                                                                                   PTR_DAT_07e691a0)
                                                  ;
                                                  uVar21 = *(undefined8 *)(lVar32 + 0x28);
                                                  if (*(int *)(*plVar25 + 0xe4) == 0) {
                                                    func_0x0349d814(*plVar25);
                                                  }
                                                  uVar33 = SimonGame+BoardDef_PlayOut(uVar21,lVar28,1);
                                                  plVar24 = (long *)PTR_DAT_07f2f138;
                                                  if ((uVar33 & 1) == 0) {
LAB_0798bcc4:
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f1e0,
                                                                             uVar21,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar37 = *(long *)(lVar11 + 0x10);
                                                    lVar34 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar37 == 0) goto LAB_0798bfec;
                                                    uVar1 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar37 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar37 + (long)(int)uVar1 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar34 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  else {
                                                    if (lVar28 == 0) goto LAB_0798bfec;
                                                    if (*(int *)(lVar28 + 0x18) !=
                                                        (int)(uVar33 >> 0x20)) goto LAB_0798bcc4;
                                                  }
                                                  lVar37 = *plVar38;
                                                  if (lVar37 == 0) goto LAB_0798bfec;
                                                  if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) ==
                                                      0) {
                                                    func_0x0349d814();
                                                  }
                                                  uVar33 = SimonGame+BoardDef_PlayOut(lVar37,lVar37,
                                                                        *(undefined4 *)
                                                                         (lVar37 + 0x18));
                                                  if ((uVar33 & 1) == 0) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f218,
                                                                             uVar21,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar37 = *(long *)(lVar11 + 0x10);
                                                    lVar34 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar37 == 0) goto LAB_0798bfec;
                                                    uVar1 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar37 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar37 + (long)(int)uVar1 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar34 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  lVar37 = func_0x0349d930(*(undefined8 *)
                                                                            PTR_DAT_07e66848);
                                                  func_0x04cbe634(lVar37,*(undefined8 *)
                                                                          PTR_DAT_07e66850);
                                                  lVar34 = *plVar38;
                                                  if (lVar34 == 0) goto LAB_0798bfec;
                                                  if (*(int *)(lVar34 + 0x18) == 0)
                                                  goto LAB_0798c020;
                                                  if (lVar37 == 0) goto LAB_0798bfec;
                                                  iVar10 = *(int *)(lVar34 + 0x20);
                                                  iVar27 = *(int *)(lVar32 + 0x20);
                                                  lVar32 = *(long *)(lVar37 + 0x10);
                                                  lVar34 = *(long *)PTR_DAT_07e66708;
                                                  *(int *)(lVar37 + 0x1c) =
                                                       *(int *)(lVar37 + 0x1c) + 1;
                                                  if (lVar32 == 0) goto LAB_0798bfec;
                                                  iVar10 = iVar10 + 1;
                                                  uVar1 = *(uint *)(lVar37 + 0x18);
                                                  iVar2 = 0;
                                                  if (iVar27 != 0) {
                                                    iVar2 = iVar10 / iVar27;
                                                  }
                                                  iVar10 = iVar10 - iVar2 * iVar27;
                                                  if (uVar1 < *(uint *)(lVar32 + 0x18)) {
                                                    *(uint *)(lVar37 + 0x18) = uVar1 + 1;
                                                    *(int *)(lVar32 + (long)(int)uVar1 * 4 + 0x20) =
                                                         iVar10;
                                                  }
                                                  else {
                                                    func_0x04cbeec4(lVar37,iVar10,
                                                                    *(undefined8 *)
                                                                     (*(long *)(*(long *)(lVar34 + 
                                                  0x20) + 0xc0) + 0x70));
                                                  }
                                                  func_0x04cbf0d0(lVar37,lVar28,
                                                                  *(undefined8 *)PTR_DAT_07e66900);
                                                  lVar32 = *plVar38;
                                                  if (*(int *)(*(long *)PTR_DAT_07e6bf00 + 0xe4) ==
                                                      0) {
                                                    func_0x0349d814();
                                                  }
                                                  uVar33 = SimonGame+BoardDef_PlayOut(lVar32,lVar37,1);
                                                  plVar25 = (long *)PTR_DAT_07e6bf00;
                                                  if (((uVar33 & 1) == 0) ||
                                                     (*(int *)(lVar37 + 0x18) !=
                                                      (int)(uVar33 >> 0x20))) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f208,
                                                                             uVar21,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
                                                    lVar32 = *(long *)(lVar11 + 0x10);
                                                    lVar28 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar32 == 0) goto LAB_0798bfec;
                                                    uVar1 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar32 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar32 + (long)(int)uVar1 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar28 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  uVar33 = String+ProbabilisticMap_IsNullOrEmpty(*(undefined8 *)
                                                                            (lVar20 + 0x30),0);
                                                  if ((uVar33 & 1) != 0) {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f1f8,
                                                                             uVar21,0);
                                                    goto joined_r0x0798b770;
                                                  }
                                                  }
                                                  else {
                                                    iStack_84 = iVar35;
                                                    uVar21 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_84);
                                                    iStack_88 = *(int *)(lVar20 + 0x10);
                                                    uVar22 = func_0x0349d81c(*(undefined8 *)
                                                                              (puVar3 + 0x48),
                                                                             &iStack_88);
                                                    uVar21 = String+ProbabilisticMap_Format(*(undefined8 *)
                                                                              PTR_DAT_07f2f258,
                                                                             uVar21,uVar22,0);
                                                    if (lVar11 == 0) goto LAB_0798bfec;
LAB_0798ae94:
                                                    lVar32 = *(long *)(lVar11 + 0x10);
                                                    lVar20 = *(long *)PTR_DAT_07e64680;
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    if (lVar32 == 0) goto LAB_0798bfec;
LAB_0798aeb4:
                                                    uVar1 = *(uint *)(lVar11 + 0x18);
                                                    if (uVar1 < *(uint *)(lVar32 + 0x18)) {
                                                      *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                                      *(undefined8 *)
                                                       (lVar32 + (long)(int)uVar1 * 8 + 0x20) =
                                                           uVar21;
                                                      func_0x0349d638();
                                                    }
                                                    else {
                                                      func_0x04d02eec(lVar11,uVar21,
                                                                      *(undefined8 *)
                                                                       (*(long *)(*(long *)(lVar20 +
                                                                                           0x20) +
                                                                                 0xc0) + 0x70));
                                                    }
                                                  }
                                                  iVar35 = iVar35 + 1;
                                                  } while( true );
                                                  }
                                                  uVar21 = func_0x04668d7c(*(undefined8 *)
                                                                            PTR_DAT_07e661c8,uVar21,
                                                                           *(undefined8 *)
                                                                            PTR_DAT_07e696f0);
                                                  lVar32 = *plVar25;
                                                  if (*(int *)(lVar32 + 0xe4) == 0) {
                                                    func_0x0349d814(lVar32);
                                                    lVar32 = *plVar25;
                                                  }
                                                  uVar22 = func_0x04668d7c(*(undefined8 *)puVar4,
                                                                           *(undefined8 *)
                                                                            (*(long *)(lVar32 + 0xb8
                                                                                      ) + 0x40),
                                                                           *(undefined8 *)puVar5);
                                                  uVar21 = String+ProbabilisticMap_Concat(*(undefined8 *)
                                                                            PTR_DAT_07f2f1c8,uVar21,
                                                                           *(undefined8 *)
                                                                            PTR_DAT_07f2f248,uVar22,
                                                                           0);
                                                  puVar4 = PTR_DAT_07e64680;
                                                  if (lVar11 != 0) {
                                                    lVar32 = *(long *)(lVar11 + 0x10);
                                                    *(int *)(lVar11 + 0x1c) =
                                                         *(int *)(lVar11 + 0x1c) + 1;
                                                    plVar24 = (long *)PTR_DAT_07f2f138;
                                                    if (lVar32 != 0) {
                                                      uVar1 = *(uint *)(lVar11 + 0x18);
                                                      if (uVar1 < *(uint *)(lVar32 + 0x18)) {
                                                        *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                                                        *(undefined8 *)
                                                         (lVar32 + (long)(int)uVar1 * 8 + 0x20) =
                                                             uVar21;
                                                        func_0x0349d638();
                                                      }
                                                      else {
                                                        func_0x04d02eec(lVar11,uVar21,
                                                                        *(undefined8 *)
                                                                         (*(long *)(*(long *)(*(long
                                                                                                *)
                                                  puVar4 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  goto LAB_0798abb8;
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
LAB_0798bfec:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## SimonGame+BoardDef.WinLit :: private bool WinLit(int i, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SimonGame+BoardDef_WinLit(float param_1,long param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  
  if ((bRam0000000008323ce1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e65138);
    bRam0000000008323ce1 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if ((*(char *)(param_2 + 0x10) == '\0') || (*(float *)(param_2 + 0xb0) < 0.0)) {
    bVar4 = false;
  }
  else {
    lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
    func_0x048b67b8(lVar5,*(undefined8 *)PTR_DAT_07e685c0);
    if (*(long *)(param_2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04cbfa90(&uStack_68,*(long *)(param_2 + 0x38),*(undefined8 *)PTR_DAT_07e65138);
    puVar2 = PTR_DAT_07e68508;
    puVar1 = PTR_DAT_07e65128;
    iVar7 = 0;
    while (uVar6 = func_0x06120ef4(&uStack_68,*(undefined8 *)puVar1), (uVar6 & 1) != 0) {
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iVar3 = (int)uStack_58;
      uVar6 = func_0x048b7a00(lVar5,uStack_58 & 0xffffffff,*(undefined8 *)puVar2);
      if ((uVar6 & 1) != 0) {
        if (iVar3 == param_3) {
          bVar4 = (float)iVar7 * _UNK_0159d598 + _UNK_0159ceb8 <=
                  param_1 - *(float *)(param_2 + 0xb0);
          goto LAB_0798c178;
        }
        iVar7 = iVar7 + 1;
      }
    }
    bVar4 = false;
LAB_0798c178:
    func_0x06120ef0(&uStack_68,*(undefined8 *)PTR_DAT_07e65120);
  }
  return bVar4;
}
