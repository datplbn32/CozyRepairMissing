//## ManifoldGame+<>c.<>c :: private static <>c() { }
void ManifoldGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f253b8;
  if ((bRam0000000008323b54 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f253b8);
    bRam0000000008323b54 = 1;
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
//## ManifoldGame+<>c.<>c :: public <>c() { }
void ManifoldGame+<>c_<>c(void)

{
  return;
}
//## ManifoldGame+<>c.<BoardsOf>b__9_1 :: internal int <BoardsOf>b__9_1(Def b) { }
undefined4 ManifoldGame+<>c_<BoardsOf>b__9_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x10);
}
//## ManifoldGame+<>c.<Down>b__203_1 :: internal bool <Down>b__203_1(bool ok) { }
uint ManifoldGame+<>c_<Down>b__203_1(undefined8 param_1,uint param_2)

{
  return param_2 & 1;
}
//## ManifoldGame+<>c.<Enter>b__194_1 :: internal bool <Enter>b__194_1(bool ok) { }
uint ManifoldGame+<>c_<Enter>b__194_1(undefined8 param_1,uint param_2)

{
  return param_2 & 1;
}
//## ManifoldGame+<>c.<LessonStart>b__142_0 :: internal string <LessonStart>b__142_0(string s) { }
void ManifoldGame+<>c_<LessonStart>b__142_0(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  
  if ((param_2 == 0) || (lVar3 = String+ProbabilisticMap_Trim(param_2,0), puVar1 = PTR_DAT_07e673d0, lVar3 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam0000000008311721 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d0,0);
    bRam0000000008311721 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar2 = (long *)CultureInfo+OnCultureInfoChangedDelegate_96(0);
  if (plVar2 != (long *)0x0) {
    plVar2 = (long *)(**(code **)(*plVar2 + 0x1d8))(plVar2,*(undefined8 *)(*plVar2 + 0x1e0));
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x065d0fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x1b8))(plVar2,lVar3,*(undefined8 *)(*plVar2 + 0x1c0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+<>c.<LessonStart>b__142_1 :: internal bool <LessonStart>b__142_1(string s) { }
bool ManifoldGame+<>c_<LessonStart>b__142_1(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return 0 < *(int *)(param_2 + 0x10);
}
//## ManifoldGame+<>c.<LockKey>b__196_1 :: internal bool <LockKey>b__196_1(bool ok) { }
uint ManifoldGame+<>c_<LockKey>b__196_1(undefined8 param_1,uint param_2)

{
  return param_2 & 1;
}
//## ManifoldGame+<>c.<SafeHand>b__151_0 :: internal float <SafeHand>b__151_0(ValueTuple<Single, Single> s) { }
undefined4 ManifoldGame+<>c_<SafeHand>b__151_0(undefined1 param_1 [16],undefined4 param_2)

{
  return param_2;
}
//## ManifoldGame+<>c__DisplayClass131_0.<>c__DisplayClass131_0 :: public <>c__DisplayClass131_0() { }
void ManifoldGame+<>c__DisplayClass131_0_<>c__DisplayClass131_0(void)

{
  return;
}
//## ManifoldGame+<>c__DisplayClass131_0.<LessonLine>b__0 :: internal bool <LessonLine>b__0(Def b) { }
bool ManifoldGame+<>c__DisplayClass131_0_<LessonLine>b__0(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((bRam0000000008323b55 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam0000000008323b55 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(char *)(param_2 + 0x20) == '\0') || (*(long *)(param_2 + 0x88) == 0)) {
    return false;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = ManifoldGame+Step_NewKey(param_2,0);
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar6 == lVar7) {
    return true;
  }
  if (lVar6 == 0) {
    return false;
  }
  if (lVar7 == 0) {
    return false;
  }
  if (*(int *)(lVar6 + 0x10) != *(int *)(lVar7 + 0x10)) {
    return false;
  }
  lVar8 = (long)*(int *)(lVar6 + 0x10) << 1;
  lVar6 = lVar6 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (lVar6 != lVar7) {
    lVar2 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar3 = IntPtr_op_Explicit(lVar8,0);
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    if (7 < uVar4) {
      lVar8 = IntPtr_op_Subtraction(uVar3,8,0);
      while( true ) {
        uVar4 = IntPtr_op_Explicit(lVar8,0);
        uVar5 = IntPtr_op_Explicit(lVar2,0);
        if (uVar4 <= uVar5) {
          return *(long *)(lVar6 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar4 = UIntPtr_op_Inequality(*(undefined8 *)(lVar6 + lVar2),*(undefined8 *)(lVar7 + lVar2),0);
        if ((uVar4 & 1) != 0) break;
        lVar2 = IntPtr_op_Addition(lVar2,8,0);
      }
      return false;
    }
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    uVar5 = IntPtr_op_Explicit(lVar2,0);
    if (uVar5 < uVar4) {
      do {
        bVar1 = *(char *)(lVar6 + lVar2) == *(char *)(lVar7 + lVar2);
        if (!bVar1) {
          return bVar1;
        }
        lVar2 = IntPtr_op_Addition(lVar2,1,0);
        uVar4 = IntPtr_op_Explicit(uVar3,0);
        uVar5 = IntPtr_op_Explicit(lVar2,0);
      } while (uVar5 < uVar4);
      return bVar1;
    }
  }
  return true;
}
//## ManifoldGame+<>c__DisplayClass196_0.<>c__DisplayClass196_0 :: public <>c__DisplayClass196_0() { }
void ManifoldGame+<>c__DisplayClass196_0_<>c__DisplayClass196_0(void)

{
  return;
}
//## ManifoldGame+<>c__DisplayClass196_0.<LockKey>b__0 :: internal bool <LockKey>b__0(int x, int j) { }
bool ManifoldGame+<>c__DisplayClass196_0_<LockKey>b__0(long param_1,int param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(int *)(lVar1 + (long)(int)param_3 * 4 + 0x20) == param_2;
}
//## ManifoldGame+<>c__DisplayClass9_0.<>c__DisplayClass9_0 :: public <>c__DisplayClass9_0() { }
void ManifoldGame+<>c__DisplayClass9_0_<>c__DisplayClass9_0(void)

{
  return;
}
//## ManifoldGame+<>c__DisplayClass9_0.<BoardsOf>b__0 :: internal bool <BoardsOf>b__0(Def b) { }
bool ManifoldGame+<>c__DisplayClass9_0_<BoardsOf>b__0(long param_1,long param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x14) + -1 == *(int *)(param_1 + 0x10);
}
//## ManifoldGame+Def.36 :: get { } //Length: 36
uint ManifoldGame+Def_36(long param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  if (2 < uVar1 - 2) {
    uVar1 = (uint)(*(int *)(param_1 + 0x1c) == 3);
  }
  return uVar1;
}
//## ManifoldGame+Def.Def :: public Def() { }
void ManifoldGame+Def_Def(void)

{
  return;
}
//## ManifoldGame+Step.100 :: get { } //Length: 100
undefined4 ManifoldGame+Step_100(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam0000000008323969 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam0000000008323969 = 1;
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
//## ManifoldGame+Step.444 :: get { } //Length: 444
long ManifoldGame+Step_444(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uStack_44;
  uint uVar14;
  
  if ((bRam0000000008323973 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f253e0);
    func_0x0349d694(PTR_DAT_07f253e8);
    bRam0000000008323973 = 1;
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar10 = *(long *)(param_1 + 0x20);
  if (lVar10 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x2c) == 0)) {
    lVar9 = *(long *)PTR_DAT_07e63c38;
    lVar10 = *(long *)(lVar9 + 0x38);
    if (lVar10 == 0) {
      func_0x034d6de8(lVar9);
      lVar10 = *(long *)(lVar9 + 0x38);
    }
    lVar10 = *(long *)(lVar10 + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    lVar9 = *(long *)puVar1;
    lVar11 = **(long **)(lVar10 + 0xb8);
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814(lVar9);
    }
    uVar7 = *(undefined8 *)PTR_DAT_07f253e8;
    lVar10 = *(long *)PTR_DAT_07f253e0;
  }
  else {
    lVar12 = *(long *)PTR_DAT_07e63c38;
    lVar9 = *(long *)(lVar10 + 0x78);
    lVar10 = *(long *)(lVar10 + 0x80);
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
    lVar11 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
    if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = func_0x034d6d8c();
    }
    lVar12 = *(long *)puVar1;
    lVar11 = **(long **)(lVar11 + 0xb8);
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814(lVar12);
    }
    puVar1 = PTR_DAT_07f19d40;
    if ((bRam0000000008323b3d & 1) == 0) {
      func_0x0349d694(PTR_DAT_07f19d40,lVar10,lVar11,0);
      func_0x0349d694(PTR_DAT_07e71328);
      bRam0000000008323b3d = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar6 = L_116();
    puVar3 = PTR_DAT_07e71328;
    if ((uVar6 & 1) != 0) {
      lVar12 = *(long *)puVar1;
      if (lVar9 != 0) {
        lVar10 = lVar9;
      }
LAB_0790a508:
      if (*(int *)(lVar12 + 0xe4) == 0) {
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
      if (lVar10 != 0) {
        uVar14 = 0;
        if (lVar11 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (0 < *(int *)(lVar11 + 0x18)) {
          do {
            uVar7 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
            uVar7 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar7,*(undefined8 *)puVar2,0);
            if (*(uint *)(lVar11 + 0x18) <= uVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar8 = *(long **)(lVar11 + (long)(int)uVar14 * 8 + 0x20);
            lVar9 = 0;
            if (plVar8 != (long *)0x0) {
              lVar9 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
            }
            if (lVar10 == 0) goto LAB_0790a684;
            lVar12 = *(long *)puVar1;
            if (lVar9 != 0) {
              lVar12 = lVar9;
            }
            lVar10 = String+ProbabilisticMap_Replace(lVar10,uVar7,lVar12,0);
            uVar14 = uVar14 + 1;
          } while ((int)uVar14 < *(int *)(lVar11 + 0x18));
        }
      }
      return lVar10;
    }
    lVar9 = *(long *)puVar1;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar1;
    }
    uVar6 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar9 + 0xb8),*(undefined8 *)puVar3,0);
    if (((uVar6 & 1) != 0) || (uVar6 = String+ProbabilisticMap_IsNullOrEmpty(lVar10,0), (uVar6 & 1) != 0)) {
      lVar12 = *(long *)puVar1;
      goto LAB_0790a508;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar7 = L_TrTerm(lVar10);
  }
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar9 = 0;
  if (lVar11 != 0) {
    lVar12 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar11 + 0x18) != 0) {
      if (*(int *)(lVar12 + 0xe4) == 0) {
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
      lVar9 = *(long *)puVar1;
      uStack_44 = 0;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar1;
      }
      uVar13 = **(undefined8 **)(lVar9 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar13 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar13,1,0);
      uVar6 = String+ProbabilisticMap_IsNullOrEmpty(uVar13,0);
      lVar9 = 0;
      if ((uVar6 & 1) == 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar9 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar7,0,0,1,0,0,uVar13,1,0);
      }
      uVar6 = String+ProbabilisticMap_IsNullOrEmpty(lVar9,0);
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
        lVar10 = lVar9;
      }
      if (0 < *(int *)(lVar11 + 0x18)) {
        do {
          uVar7 = Int32+int_ToString(&uStack_44,0);
          uVar7 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar7,*(undefined8 *)puVar5,0);
          if (*(uint *)(lVar11 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar8 = *(long **)(lVar11 + (long)(int)uStack_44 * 8 + 0x20);
          lVar9 = 0;
          if (plVar8 != (long *)0x0) {
            lVar9 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
          }
          if (lVar10 == 0) goto LAB_0790b22c;
          lVar12 = *(long *)puVar2;
          if (lVar9 != 0) {
            lVar12 = lVar9;
          }
          lVar10 = String+ProbabilisticMap_Replace(lVar10,uVar7,lVar12,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar11 + 0x18));
      }
      lVar9 = *(long *)puVar1;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar1;
      }
      uVar7 = **(undefined8 **)(lVar9 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar3);
      }
      uVar6 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar7,0);
      if ((uVar6 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar10 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar10,0);
      }
      return lVar10;
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar1;
    }
    uVar6 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar12 + 0xb8))[3],**(undefined8 **)(lVar12 + 0xb8),0)
    ;
    if ((uVar6 & 1) != 0) {
      lVar12 = *(long *)puVar1;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x0349d814();
        lVar12 = *(long *)puVar1;
      }
      lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
      if (lVar12 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar12,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar1 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar1 + 0xb8);
      func_0x0349d638();
    }
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar1;
    }
    lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
    if (lVar12 != 0) {
      uVar6 = func_0x05f7f744(lVar12,uVar7,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar6 & 1) == 0) {
        lVar9 = *(long *)puVar1;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar1;
        }
        lVar12 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
        lVar9 = L_Words(uVar7,lVar10,lVar11);
        if (lVar12 == 0) goto LAB_0790afc4;
        func_0x05f7dbc8(lVar12,uVar7,lVar9,*(undefined8 *)PTR_DAT_07e69ff0);
      }
      return lVar9;
    }
  }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.24 :: get { } //Length: 24
undefined4 ManifoldGame+Step_24(long param_1)

{
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
}
//## ManifoldGame+Step.1340 :: get { } //Length: 1340
undefined8 ManifoldGame+Step_1340(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((bRam0000000008323974 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f253f0);
    func_0x0349d694(PTR_DAT_07f253f8);
    func_0x0349d694(PTR_DAT_07f25400);
    func_0x0349d694(PTR_DAT_07f25408);
    func_0x0349d694(PTR_DAT_07f25410);
    func_0x0349d694(PTR_DAT_07f25418);
    func_0x0349d694(PTR_DAT_07f25420);
    func_0x0349d694(PTR_DAT_07f25428);
    func_0x0349d694(PTR_DAT_07f25430);
    func_0x0349d694(PTR_DAT_07f25438);
    bRam0000000008323974 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x28);
      plVar3 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
      puVar2 = PTR_DAT_07e63a58;
      iStack_24 = *(int *)(param_1 + 0x44);
      if (iVar1 == 0) {
        lVar4 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_24);
        if (plVar3 != (long *)0x0) {
          if ((lVar4 == 0) ||
             (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 != 0)) {
            if ((int)plVar3[3] != 0) {
              plVar3[4] = lVar4;
              func_0x0349d638(plVar3 + 4,lVar4);
              uStack_28 = *(undefined4 *)(param_1 + 0x40);
              lVar4 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_28);
              if ((lVar4 != 0) &&
                 (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
              goto LAB_078a81f4;
              if ((*(uint *)(plVar3 + 3) & 0xfffffffe) != 0) {
                plVar3[5] = lVar4;
                func_0x0349d638(plVar3 + 5,lVar4);
                if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar6 = L_T(*(undefined8 *)PTR_DAT_07f25408,*(undefined8 *)PTR_DAT_07f253f8
                                     ,plVar3,0);
                return uVar6;
              }
            }
LAB_078a81f0:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          goto LAB_078a81f4;
        }
        goto LAB_078a81ec;
      }
      lVar4 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_24);
      if (plVar3 == (long *)0x0) goto LAB_078a81ec;
      if ((lVar4 != 0) &&
         (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_078a81f4;
      if ((int)plVar3[3] == 0) goto LAB_078a81f0;
      plVar3[4] = lVar4;
      func_0x0349d638(plVar3 + 4,lVar4);
      uStack_28 = *(undefined4 *)(param_1 + 0x40);
      lVar4 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_28);
      if ((lVar4 != 0) &&
         (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_078a81f4;
      if ((*(uint *)(plVar3 + 3) & 0xfffffffe) == 0) goto LAB_078a81f0;
      plVar3[5] = lVar4;
      func_0x0349d638(plVar3 + 5,lVar4);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar8 = (undefined8 *)PTR_DAT_07f25418;
      puVar9 = (undefined8 *)PTR_DAT_07f25430;
    }
    else {
      if (iVar1 != 1) {
        return 0;
      }
      plVar3 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
      puVar2 = PTR_DAT_07e63a58;
      if (*(long *)(param_1 + 0x90) == 0) {
LAB_078a81ec:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      iStack_24 = *(int *)(*(long *)(param_1 + 0x90) + 0x18);
      lVar4 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_24);
      if (plVar3 == (long *)0x0) goto LAB_078a81ec;
      if ((lVar4 != 0) &&
         (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_078a81f4:
        uVar6 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar6,0);
      }
      if ((int)plVar3[3] == 0) goto LAB_078a81f0;
      plVar3[4] = lVar4;
      func_0x0349d638(plVar3 + 4,lVar4);
      uStack_28 = *(undefined4 *)(param_1 + 0x40);
      lVar4 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_28);
      if ((lVar4 != 0) &&
         (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_078a81f4;
      if ((*(uint *)(plVar3 + 3) & 0xfffffffe) == 0) goto LAB_078a81f0;
      plVar3[5] = lVar4;
      func_0x0349d638(plVar3 + 5,lVar4);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar8 = (undefined8 *)PTR_DAT_07f25410;
      puVar9 = (undefined8 *)PTR_DAT_07f253f0;
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 4) {
        return 0;
      }
      plVar3 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
      if (*(long *)(param_1 + 0x120) == 0) goto LAB_078a81ec;
      iStack_24 = *(int *)(*(long *)(param_1 + 0x120) + 0x18);
      lVar4 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_24);
      if (plVar3 == (long *)0x0) goto LAB_078a81ec;
      if ((lVar4 != 0) &&
         (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_078a81f4;
      if ((int)plVar3[3] == 0) goto LAB_078a81f0;
      plVar3[4] = lVar4;
      func_0x0349d638(plVar3 + 4,lVar4);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = *(undefined8 *)PTR_DAT_07f25420;
      uVar7 = *(undefined8 *)PTR_DAT_07f25428;
      goto LAB_078a8100;
    }
    plVar3 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    iStack_24 = 3;
    if (*(int *)(param_1 + 0x160) + 1 < 3) {
      iStack_24 = *(int *)(param_1 + 0x160) + 1;
    }
    lVar4 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_24);
    if (plVar3 == (long *)0x0) goto LAB_078a81ec;
    if ((lVar4 != 0) && (lVar5 = func_0x0349d818(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)
       ) goto LAB_078a81f4;
    if ((int)plVar3[3] == 0) goto LAB_078a81f0;
    plVar3[4] = lVar4;
    func_0x0349d638(plVar3 + 4,lVar4);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar8 = (undefined8 *)PTR_DAT_07f25438;
    puVar9 = (undefined8 *)PTR_DAT_07f25400;
  }
  uVar6 = *puVar8;
  uVar7 = *puVar9;
LAB_078a8100:
  uVar6 = L_Tr(uVar6,uVar7,plVar3,0);
  return uVar6;
}
//## ManifoldGame+Step.48 :: private get { } //Length: 48
bool ManifoldGame+Step_48(long param_1)

{
  if (((*(int *)(param_1 + 0xf4) < 0) && (*(char *)(param_1 + 0x114) == '\0')) &&
     (*(int *)(param_1 + 0xb8) < 0)) {
    return *(char *)(param_1 + 0xf0) != '\0';
  }
  return true;
}
//## ManifoldGame+Step.116 :: private get { } //Length: 116
bool ManifoldGame+Step_116(long param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((bRam00000000083239b4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19a48);
    bRam00000000083239b4 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(char *)(*(long *)(param_1 + 0x20) + 0x21) != '\0') {
    return true;
  }
  lVar6 = ManifoldGame+Step_124(param_1);
  lVar7 = *(long *)PTR_DAT_07f19a48;
  if (lVar6 == lVar7) {
    return true;
  }
  if (lVar6 == 0) {
    return false;
  }
  if (lVar7 == 0) {
    return false;
  }
  if (*(int *)(lVar6 + 0x10) != *(int *)(lVar7 + 0x10)) {
    return false;
  }
  lVar8 = (long)*(int *)(lVar6 + 0x10) << 1;
  lVar6 = lVar6 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (lVar6 != lVar7) {
    lVar2 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar3 = IntPtr_op_Explicit(lVar8,0);
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    if (7 < uVar4) {
      lVar8 = IntPtr_op_Subtraction(uVar3,8,0);
      while( true ) {
        uVar4 = IntPtr_op_Explicit(lVar8,0);
        uVar5 = IntPtr_op_Explicit(lVar2,0);
        if (uVar4 <= uVar5) {
          return *(long *)(lVar6 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar4 = UIntPtr_op_Inequality(*(undefined8 *)(lVar6 + lVar2),*(undefined8 *)(lVar7 + lVar2),0);
        if ((uVar4 & 1) != 0) break;
        lVar2 = IntPtr_op_Addition(lVar2,8,0);
      }
      return false;
    }
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    uVar5 = IntPtr_op_Explicit(lVar2,0);
    if (uVar5 < uVar4) {
      do {
        bVar1 = *(char *)(lVar6 + lVar2) == *(char *)(lVar7 + lVar2);
        if (!bVar1) {
          return bVar1;
        }
        lVar2 = IntPtr_op_Addition(lVar2,1,0);
        uVar4 = IntPtr_op_Explicit(uVar3,0);
        uVar5 = IntPtr_op_Explicit(lVar2,0);
      } while (uVar5 < uVar4);
      return bVar1;
    }
  }
  return true;
}
//## ManifoldGame+Step.548 :: get { } //Length: 548
/* WARNING: Possible PIC construction at 0x078a7a28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x065cef08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0790b18c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x065cef0c) */
/* WARNING: Removing unreachable block (ram,0x078a7a2c) */
/* WARNING: Removing unreachable block (ram,0x078a7a30) */
/* WARNING: Removing unreachable block (ram,0x0790b190) */

long ManifoldGame+Step_548(long param_1)

{
  uint uVar1;
  undefined1 auVar2 [12];
  undefined8 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  long *plVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 in_x4;
  uint uVar9;
  short *psVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  short *psVar15;
  int *piVar16;
  long lVar17;
  undefined *puVar18;
  undefined *puVar19;
  ulong uVar20;
  undefined *puVar21;
  undefined *unaff_x24;
  int iVar22;
  undefined *unaff_x25;
  undefined *unaff_x26;
  short *unaff_x27;
  uint uVar23;
  long unaff_x28;
  undefined8 unaff_x29;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 auStack_60 [3];
  uint uStack_44;
  
  puVar3 = auStack_60 + 6;
  if ((bRam0000000008323972 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f253d0);
    func_0x0349d694(PTR_DAT_07e6c6d0);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07e67548);
    func_0x0349d694(PTR_DAT_07f253d8);
    bRam0000000008323972 = 1;
  }
  puVar19 = PTR_DAT_07f19d40;
  puVar21 = PTR_DAT_07e63b58;
  lVar11 = *(long *)(param_1 + 0x20);
  if (lVar11 == 0) {
    return *(long *)PTR_DAT_07e63b58;
  }
  if ((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x2c) == 0)) {
    lVar5 = *(long *)PTR_DAT_07e63c38;
    lVar11 = *(long *)(lVar5 + 0x38);
    if (lVar11 == 0) {
      func_0x034d6de8(lVar5);
      lVar11 = *(long *)(lVar5 + 0x38);
    }
    lVar11 = *(long *)(lVar11 + 0x10);
    if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = func_0x034d6d8c();
    }
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar11 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
    if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = func_0x034d6d8c();
    }
    lVar5 = **(long **)(lVar11 + 0xb8);
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar19);
    }
    uVar24 = *(undefined8 *)PTR_DAT_07f253d0;
    lVar14 = *(long *)PTR_DAT_07f253d8;
    if ((bRam0000000008323b40 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e76398,lVar14,lVar5,0);
      func_0x0349d694(PTR_DAT_07e66310);
      func_0x0349d694(PTR_DAT_07e69ff0);
      func_0x0349d694(PTR_DAT_07f19d40);
      bRam0000000008323b40 = 1;
    }
    puVar21 = PTR_DAT_07f19d40;
    lVar11 = 0;
    if (lVar5 == 0) {
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar17 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar5 + 0x18) == 0) {
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
        lVar17 = *(long *)puVar21;
      }
      uVar20 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar17 + 0xb8))[3],**(undefined8 **)(lVar17 + 0xb8)
                               ,0);
      if ((uVar20 & 1) != 0) {
        lVar17 = *(long *)puVar21;
        if (*(int *)(lVar17 + 0xe4) == 0) {
          func_0x0349d814();
          lVar17 = *(long *)puVar21;
        }
        lVar17 = *(long *)(*(long *)(lVar17 + 0xb8) + 0x10);
        if (lVar17 == 0) goto LAB_0790afc4;
        func_0x05f7dd64(lVar17,*(undefined8 *)PTR_DAT_07e76398);
        (*(undefined8 **)(*(long *)puVar21 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar21 + 0xb8);
        func_0x0349d638();
      }
      lVar17 = *(long *)puVar21;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x0349d814();
        lVar17 = *(long *)puVar21;
      }
      lVar17 = *(long *)(*(long *)(lVar17 + 0xb8) + 0x10);
      if (lVar17 != 0) {
        uVar20 = func_0x05f7f744(lVar17,uVar24,auStack_60 + 7,*(undefined8 *)PTR_DAT_07e66310);
        if ((uVar20 & 1) == 0) {
          lVar11 = *(long *)puVar21;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)puVar21;
          }
          lVar17 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
          lVar11 = L_Words(uVar24,lVar14,lVar5);
          if (lVar17 == 0) goto LAB_0790afc4;
          func_0x05f7dbc8(lVar17,uVar24,lVar11,*(undefined8 *)PTR_DAT_07e69ff0);
        }
        return lVar11;
      }
      goto LAB_0790afc4;
    }
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x0349d814();
    }
    unaff_x24 = PTR_DAT_07f19d40;
    puVar3 = auStack_60;
    if ((bRam0000000008323b41 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07f19d40);
      func_0x0349d694(PTR_DAT_07e76a00);
      func_0x0349d694(PTR_DAT_07e7a780);
      func_0x0349d694(PTR_DAT_07e63b58);
      func_0x0349d694(PTR_DAT_07e7a788);
      bRam0000000008323b41 = 1;
    }
    unaff_x25 = PTR_DAT_07e76a00;
    lVar11 = *(long *)unaff_x24;
    uStack_44 = 0;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      lVar11 = *(long *)unaff_x24;
    }
    uVar8 = **(undefined8 **)(lVar11 + 0xb8);
    if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
      func_0x0349d814(*(long *)unaff_x25);
    }
    uVar8 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar8,1,0);
    uVar20 = String+ProbabilisticMap_IsNullOrEmpty(uVar8,0);
    lVar11 = 0;
    if ((uVar20 & 1) == 0) {
      if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
        func_0x0349d814();
      }
      in_x4 = 0;
      auStack_60[0] = 0;
      lVar11 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar24,0,0,1,0,0,uVar8,1);
    }
    uVar20 = String+ProbabilisticMap_IsNullOrEmpty(lVar11,0);
    puVar21 = PTR_DAT_07e7a788;
    puVar19 = PTR_DAT_07e7a780;
    unaff_x26 = PTR_DAT_07e63b58;
    uStack_44 = 0;
    if (lVar5 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((uVar20 & 1) == 0) {
      lVar14 = lVar11;
    }
    if (*(int *)(lVar5 + 0x18) < 1) {
      lVar11 = *(long *)unaff_x24;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)unaff_x24;
      }
      uVar24 = **(undefined8 **)(lVar11 + 0xb8);
      if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
        func_0x0349d814(*(long *)unaff_x25);
      }
      uVar20 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar24,0);
      if ((uVar20 & 1) != 0) {
        if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar14 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar14,0);
      }
      return lVar14;
    }
    uVar24 = Int32+int_ToString(&uStack_44,0);
    puVar7 = (undefined *)String+ProbabilisticMap_Concat(*(undefined8 *)puVar19,uVar24,*(undefined8 *)puVar21,0);
    if (*(uint *)(lVar5 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar6 = *(long **)(lVar5 + (long)(int)uStack_44 * 8 + 0x20);
    lVar11 = 0;
    if (plVar6 != (long *)0x0) {
      lVar11 = (**(code **)(*plVar6 + 0x168))(plVar6,*(undefined8 *)(*plVar6 + 0x170));
    }
    if (lVar14 == 0) goto LAB_0790b22c;
    lVar17 = *(long *)unaff_x26;
    if (lVar11 != 0) {
      lVar17 = lVar11;
    }
    uVar24 = 0x790b190;
    lVar11 = lVar14;
    puVar18 = puVar7;
  }
  else {
    lVar17 = *(long *)PTR_DAT_07e63c38;
    lVar5 = *(long *)(lVar11 + 0x78);
    lVar11 = *(long *)(lVar11 + 0x80);
    lVar14 = *(long *)(lVar17 + 0x38);
    if (lVar14 == 0) {
      func_0x034d6de8(lVar17);
      lVar14 = *(long *)(lVar17 + 0x38);
    }
    lVar14 = *(long *)(lVar14 + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar14 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    puVar18 = (undefined *)**(undefined8 **)(lVar14 + 0xb8);
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar19);
    }
    lVar14 = L_Tr(lVar5,lVar11,puVar18,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar17 = *(long *)puVar21;
    puVar7 = *(undefined **)PTR_DAT_07e6c6d0;
    uVar24 = 0x78a7a2c;
  }
  uVar8 = 0;
  *(undefined8 *)((long)puVar3 + -0x60) = unaff_x29;
  *(undefined8 *)((long)puVar3 + -0x58) = uVar24;
  *(long *)((long)puVar3 + -0x50) = unaff_x28;
  *(short **)((long)puVar3 + -0x48) = unaff_x27;
  *(undefined **)((long)puVar3 + -0x40) = unaff_x26;
  *(undefined **)((long)puVar3 + -0x38) = unaff_x25;
  *(undefined **)((long)puVar3 + -0x30) = unaff_x24;
  *(undefined **)((long)puVar3 + -0x28) = puVar21;
  *(undefined **)((long)puVar3 + -0x20) = puVar19;
  *(undefined **)((long)puVar3 + -0x18) = puVar18;
  *(long *)((long)puVar3 + -0x10) = lVar11;
  *(long *)((long)puVar3 + -8) = lVar5;
  puVar4 = (undefined1 *)((long)puVar3 + -0xa0);
  puVar21 = (undefined *)tpidr_el0;
  uVar20 = 0x8311000;
  *(undefined8 *)((long)puVar3 + -0x68) = *(undefined8 *)(puVar21 + 0x28);
  if ((bRam0000000008311712 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e87970);
    func_0x0349d694(PTR_DAT_07eb5c38);
    func_0x0349d694(PTR_DAT_07eb5c40);
    func_0x0349d694(PTR_DAT_07eb5c48);
    func_0x0349d694(PTR_DAT_07eb5c50);
    func_0x0349d694(PTR_DAT_07eb5c58);
    bRam0000000008311712 = 1;
  }
  puVar19 = PTR_DAT_07eb5c50;
  *(undefined8 *)((long)puVar3 + -0x88) = 0;
  *(undefined8 *)((long)puVar3 + -0x90) = 0;
  *(undefined8 *)((long)puVar3 + -0x78) = 0;
  *(undefined8 *)((long)puVar3 + -0x80) = 0;
  if (puVar7 == (undefined *)0x0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    lVar14 = func_0x0349d930();
    uVar24 = func_0x0349d6a8(PTR_DAT_07eb5c60);
    lVar11 = 0;
    ArgumentNullException_ArgumentNullException(lVar14,uVar24);
code_r0x065cefe4:
    if (*(long *)(puVar21 + 0x28) == *(long *)((long)puVar3 + -0x68)) {
      uVar24 = func_0x0349d6a8(PTR_DAT_07eb5c70);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(lVar14,uVar24);
    }
  }
  else {
    if (*(int *)(puVar7 + 0x10) == 0) {
      func_0x0349d6a8(PTR_DAT_07e7b090);
      lVar14 = func_0x0349d930();
      lVar17 = func_0x0349d6a8(PTR_DAT_07eb5c68);
      lVar11 = func_0x0349d6a8(PTR_DAT_07eb5c60);
      uVar8 = 0;
      ArgumentException_ArgumentException(lVar14,lVar17);
      goto code_r0x065cefe4;
    }
    *(undefined **)((long)puVar3 + -0x98) = puVar21;
    if (lVar17 == 0) {
      lVar17 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
    puVar4 = (undefined1 *)((long)puVar3 + -0x2a0);
    func_0x07a3c480(puVar4,0,0x200);
    uVar8 = *(undefined8 *)puVar19;
    lVar11 = 0x80;
    ValueListBuilder`1+ValueListBuilder_1((undefined1 *)((long)puVar3 + -0x90),puVar4);
    puVar18 = PTR_DAT_07eb5c38;
    uVar20 = (ulong)*(uint *)(puVar7 + 0x10);
    uVar1 = *(int *)(lVar14 + 0x10) - *(uint *)(puVar7 + 0x10);
    unaff_x24 = (undefined *)(ulong)uVar1;
    puVar21 = puVar19;
    if (-1 < (int)uVar1) {
      unaff_x25 = (undefined *)0x0;
      unaff_x27 = (short *)(puVar7 + 0x14);
      unaff_x28 = lVar14 + 0x14;
      do {
        iVar22 = (int)unaff_x25;
        unaff_x26 = puVar18;
        if (0 < (int)uVar20) {
          psVar10 = (short *)(unaff_x28 + (long)iVar22 * 2);
          uVar13 = uVar20;
          psVar15 = unaff_x27;
          do {
            if (*psVar10 != *psVar15) {
              uVar9 = iVar22 + 1;
              goto code_r0x065ceec8;
            }
            uVar13 = uVar13 - 1;
            psVar10 = psVar10 + 1;
            psVar15 = psVar15 + 1;
          } while (uVar13 != 0);
        }
        uVar20 = *(ulong *)puVar18;
        uVar23 = *(uint *)((long)puVar3 + -0x78);
        puVar21 = (undefined *)(long)(int)uVar23;
        if ((*(ushort *)(*(long *)(uVar20 + 0x20) + 0x135) & 1) == 0) {
          func_0x034d6d8c();
        }
        uVar9 = *(uint *)((long)puVar3 + -0x88);
        if ((int)uVar9 <= (int)uVar23) {
          lVar5 = *(long *)(uVar20 + 0x20);
          if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = func_0x034d6d8c();
          }
          ValueListBuilder`1+ValueListBuilder_Grow((undefined1 *)((long)puVar3 + -0x90),
                          *(undefined8 *)(*(long *)(lVar5 + 0xc0) + 0x28));
          uVar9 = *(uint *)((long)puVar3 + -0x88);
        }
        if (uVar9 <= uVar23) {
          if (*(long *)(*(long *)((long)puVar3 + -0x98) + 0x28) == *(long *)((long)puVar3 + -0x68))
          {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          goto code_r0x065cf00c;
        }
        *(int *)(*(long *)((long)puVar3 + -0x90) + (long)puVar21 * 4) = iVar22;
        uVar9 = *(uint *)(puVar7 + 0x10);
        uVar20 = (ulong)uVar9;
        *(uint *)((long)puVar3 + -0x78) = uVar23 + 1;
        uVar9 = uVar9 + iVar22;
code_r0x065ceec8:
        unaff_x25 = (undefined *)(ulong)uVar9;
      } while ((int)uVar9 <= (int)uVar1);
    }
    puVar19 = PTR_DAT_07eb5c48;
    auVar26._8_8_ = uVar20;
    auVar26._0_8_ = lVar14;
    auVar2 = auVar26._0_12_;
    if (*(int *)((long)puVar3 + -0x78) != 0) {
      auVar25 = ValueListBuilder`1+ValueListBuilder_AsSpan((undefined1 *)((long)puVar3 + -0x90),*(undefined8 *)PTR_DAT_07eb5c40
                               );
      puVar18 = &UNK_065cef0c;
      lVar11 = lVar17;
      puVar7 = puVar19;
      goto code_r0x065cf010;
    }
    if (*(long *)(*(long *)((long)puVar3 + -0x98) + 0x28) == *(long *)((long)puVar3 + -0x68)) {
      return lVar14;
    }
  }
code_r0x065cf00c:
  puVar18 = &UNK_065cf010;
  auVar26 = func_0x07a3c3f0();
  auVar2 = auVar26._0_12_;
  auVar25._8_8_ = in_x4;
  auVar25._0_8_ = uVar8;
code_r0x065cf010:
  lVar5 = auVar2._0_8_;
  *(undefined1 **)(puVar4 + -0x60) = (undefined1 *)((long)puVar3 + -0x60);
  *(undefined **)(puVar4 + -0x58) = puVar18;
  *(long *)(puVar4 + -0x50) = unaff_x28;
  *(short **)(puVar4 + -0x48) = unaff_x27;
  *(undefined **)(puVar4 + -0x40) = unaff_x26;
  *(undefined **)(puVar4 + -0x38) = unaff_x25;
  *(undefined **)(puVar4 + -0x30) = unaff_x24;
  *(undefined **)(puVar4 + -0x28) = puVar21;
  *(ulong *)(puVar4 + -0x20) = uVar20;
  *(undefined **)(puVar4 + -0x18) = puVar7;
  *(long *)(puVar4 + -0x10) = lVar17;
  *(long *)(puVar4 + -8) = lVar14;
  *(int *)(puVar4 + -0x74) = auVar2._8_4_;
  if ((bRam0000000008311713 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e8d850);
    func_0x0349d694(PTR_DAT_07e87ea0);
    func_0x0349d694(PTR_DAT_07eb5c78);
    func_0x0349d694(PTR_DAT_07ea3ec8);
    bRam0000000008311713 = 1;
  }
  *(undefined8 *)(puVar4 + -0x70) = 0;
  *(undefined8 *)(puVar4 + -0x68) = 0;
  if (lVar11 != 0) {
    if (0x7fffffff <
        (long)*(int *)(lVar5 + 0x10) +
        (long)auVar25._8_4_ * (long)(*(int *)(lVar11 + 0x10) - *(int *)(puVar4 + -0x74))) {
      func_0x0349d6a8(PTR_DAT_07ea1b60);
      uVar24 = func_0x0349d930();
      OutOfMemoryException_OutOfMemoryException(uVar24,0);
      uVar8 = func_0x0349d6a8(PTR_DAT_07eb5c80);
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar24,uVar8);
    }
    lVar14 = func_0x034b4760();
    if (lVar14 != 0) {
      uVar1 = *(uint *)(lVar14 + 0x10);
      lVar17 = lVar14 + 0x14;
      *(long *)(puVar4 + -0x90) = lVar14;
      *(long *)(puVar4 + -0x80) = lVar5;
      if (auVar25._8_4_ < 1) {
        uVar23 = 0;
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        uVar23 = 0;
        uVar20 = auVar25._8_8_ & 0xffffffff;
        *(long *)(puVar4 + -0x88) = lVar5 + 0x14;
        piVar16 = auVar25._0_8_;
        do {
          iVar22 = *piVar16;
          uVar12 = iVar22 - uVar9;
          if (uVar12 != 0) {
            if (cRam000000000831045e == '\0') {
              func_0x0349d694(PTR_DAT_07e86b18);
              cRam000000000831045e = '\x01';
            }
            if ((*(uint *)(*(long *)(puVar4 + -0x80) + 0x10) < uVar9) ||
               (*(uint *)(*(long *)(puVar4 + -0x80) + 0x10) - uVar9 < uVar12)) {
              ThrowHelper_ThrowArgumentOutOfRangeException(0x18,0);
            }
            lVar5 = *(long *)PTR_DAT_07eb5c78;
            *(long *)(puVar4 + -0x70) = *(long *)(puVar4 + -0x88) + (long)(int)uVar9 * 2;
            *(ulong *)(puVar4 + -0x68) = (ulong)uVar12;
            if (uVar1 < uVar23) {
              ThrowHelper_ThrowArgumentOutOfRangeException(0);
            }
            if ((*(ushort *)(*(long *)(lVar5 + 0x20) + 0x135) & 1) == 0) {
              func_0x034d6d8c();
            }
            func_0x0542ecfc(puVar4 + -0x70,lVar17 + (long)(int)uVar23 * 2,uVar1 - uVar23,
                            *(undefined8 *)PTR_DAT_07e8d850);
            uVar23 = uVar12 + uVar23;
          }
          if (cRam000000000830a17d == '\0') {
            func_0x0349d694(PTR_DAT_07e86b18);
            cRam000000000830a17d = '\x01';
          }
          uVar9 = *(uint *)(lVar11 + 0x10);
          *(long *)(puVar4 + -0x70) = lVar11 + 0x14;
          *(ulong *)(puVar4 + -0x68) = (ulong)uVar9;
          lVar5 = *(long *)PTR_DAT_07eb5c78;
          if (uVar1 < uVar23) {
            ThrowHelper_ThrowArgumentOutOfRangeException(0);
          }
          if ((*(ushort *)(*(long *)(lVar5 + 0x20) + 0x135) & 1) == 0) {
            func_0x034d6d8c();
          }
          uVar9 = iVar22 + *(int *)(puVar4 + -0x74);
          func_0x0542ecfc(puVar4 + -0x70,lVar17 + (long)(int)uVar23 * 2,uVar1 - uVar23,
                          *(undefined8 *)PTR_DAT_07e8d850);
          uVar20 = uVar20 - 1;
          uVar23 = *(int *)(lVar11 + 0x10) + uVar23;
          piVar16 = piVar16 + 1;
        } while (uVar20 != 0);
      }
      if (cRam000000000831045f == '\0') {
        func_0x0349d694(PTR_DAT_07e86b18);
        cRam000000000831045f = '\x01';
      }
      lVar11 = *(long *)(puVar4 + -0x80);
      if (lVar11 == 0) {
        if (uVar9 != 0) {
          ThrowHelper_ThrowArgumentOutOfRangeException(0x18,0);
        }
        lVar11 = 0;
        uVar20 = 0;
      }
      else {
        uVar12 = *(uint *)(lVar11 + 0x10);
        if (uVar12 < uVar9) {
          ThrowHelper_ThrowArgumentOutOfRangeException(0x18,0);
          uVar12 = *(uint *)(lVar11 + 0x10);
        }
        uVar20 = (ulong)(uVar12 - uVar9);
        lVar11 = lVar11 + (long)(int)uVar9 * 2 + 0x14;
      }
      *(long *)(puVar4 + -0x70) = lVar11;
      *(ulong *)(puVar4 + -0x68) = uVar20;
      lVar11 = *(long *)PTR_DAT_07eb5c78;
      if (uVar1 < uVar23) {
        ThrowHelper_ThrowArgumentOutOfRangeException(0);
      }
      if ((*(ushort *)(*(long *)(lVar11 + 0x20) + 0x135) & 1) == 0) {
        func_0x034d6d8c();
      }
      func_0x0542ecfc(puVar4 + -0x70,lVar17 + (long)(int)uVar23 * 2,uVar1 - uVar23,
                      *(undefined8 *)PTR_DAT_07e8d850);
      return *(long *)(puVar4 + -0x90);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.64 :: get { } //Length: 64
undefined8 ManifoldGame+Step_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a160;
  if ((bRam0000000008323970 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a160);
    bRam0000000008323970 = 1;
  }
  return *(undefined8 *)puVar1;
}
//## ManifoldGame+Step.124 :: private get { } //Length: 124
undefined8 ManifoldGame+Step_124(long param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000832397e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e6b5f0);
    bRam000000000832397e = 1;
  }
  lVar2 = *(long *)(param_1 + 0x1b0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(param_1 + 0x1b8);
  if (*(int *)(lVar2 + 0x18) <= (int)uVar1) {
    return 0;
  }
  if (*(uint *)(lVar2 + 0x18) <= uVar1) {
    ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,uVar1,*(undefined8 *)PTR_DAT_07e6b5f0);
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
  return *(undefined8 *)(lVar2 + (long)(int)uVar1 * 8 + 0x20);
}
//## ManifoldGame+Step.40 :: private get { } //Length: 40
bool ManifoldGame+Step_40(long param_1)

{
  if ((*(long *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x28) != 0)) {
    return false;
  }
  return *(int *)(param_1 + 0x2c) == 0;
}
//## ManifoldGame+Step.244 :: private get { } //Length: 244
long ManifoldGame+Step_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined4 uStack_44;
  uint uVar14;
  
  puVar1 = PTR_DAT_07e63c38;
  if ((bRam00000000083239ae & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f25a90);
    func_0x0349d694(PTR_DAT_07f25a98);
    bRam00000000083239ae = 1;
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
  puVar2 = PTR_DAT_07f25a98;
  puVar3 = PTR_DAT_07f25a90;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar2;
  lVar12 = *(long *)puVar3;
  if ((bRam0000000008323b3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40,lVar12,lVar11,0);
    func_0x0349d694(PTR_DAT_07e71328);
    bRam0000000008323b3d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = L_116();
  puVar3 = PTR_DAT_07e71328;
  if ((uVar7 & 1) == 0) {
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    uVar7 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar6 + 0xb8),*(undefined8 *)puVar3,0);
    if (((uVar7 & 1) == 0) && (uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar12,0), (uVar7 & 1) == 0)) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = L_TrTerm(lVar12);
      if ((bRam0000000008323b40 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e76398);
        func_0x0349d694(PTR_DAT_07e66310);
        func_0x0349d694(PTR_DAT_07e69ff0);
        func_0x0349d694(PTR_DAT_07f19d40);
        bRam0000000008323b40 = 1;
      }
      puVar1 = PTR_DAT_07f19d40;
      lVar6 = 0;
      if (lVar11 != 0) {
        lVar8 = *(long *)PTR_DAT_07f19d40;
        if (*(long *)(lVar11 + 0x18) != 0) {
          if (*(int *)(lVar8 + 0xe4) == 0) {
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
          lVar6 = *(long *)puVar1;
          uStack_44 = 0;
          if (*(int *)(lVar6 + 0xe4) == 0) {
            func_0x0349d814();
            lVar6 = *(long *)puVar1;
          }
          uVar13 = **(undefined8 **)(lVar6 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar13 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar13,1,0);
          uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar13,0);
          lVar6 = 0;
          if ((uVar7 & 1) == 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar6 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar13,1,0);
          }
          uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar6,0);
          puVar5 = PTR_DAT_07e7a788;
          puVar4 = PTR_DAT_07e7a780;
          puVar2 = PTR_DAT_07e63b58;
          uStack_44 = 0;
          if (lVar11 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((uVar7 & 1) == 0) {
            lVar12 = lVar6;
          }
          if (0 < *(int *)(lVar11 + 0x18)) {
            do {
              uVar9 = Int32+int_ToString(&uStack_44,0);
              uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar9,*(undefined8 *)puVar5,0);
              if (*(uint *)(lVar11 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              plVar10 = *(long **)(lVar11 + (long)(int)uStack_44 * 8 + 0x20);
              lVar6 = 0;
              if (plVar10 != (long *)0x0) {
                lVar6 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
              }
              if (lVar12 == 0) goto LAB_0790b22c;
              lVar8 = *(long *)puVar2;
              if (lVar6 != 0) {
                lVar8 = lVar6;
              }
              lVar12 = String+ProbabilisticMap_Replace(lVar12,uVar9,lVar8,0);
              uStack_44 = uStack_44 + 1;
            } while ((int)uStack_44 < *(int *)(lVar11 + 0x18));
          }
          lVar11 = *(long *)puVar1;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)puVar1;
          }
          uVar9 = **(undefined8 **)(lVar11 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar7 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar9,0);
          if ((uVar7 & 1) != 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar12 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar12,0);
          }
          return lVar12;
        }
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar1;
        }
        uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar8 + 0xb8))[3],**(undefined8 **)(lVar8 + 0xb8),
                                0);
        if ((uVar7 & 1) != 0) {
          lVar8 = *(long *)puVar1;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar1;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
          if (lVar8 == 0) goto LAB_0790afc4;
          func_0x05f7dd64(lVar8,*(undefined8 *)PTR_DAT_07e76398);
          (*(undefined8 **)(*(long *)puVar1 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar1 + 0xb8);
          func_0x0349d638();
        }
        lVar8 = *(long *)puVar1;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar1;
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
        if (lVar8 != 0) {
          uVar7 = func_0x05f7f744(lVar8,uVar9,(long)register0x00000008 + -0x28,
                                  *(undefined8 *)PTR_DAT_07e66310);
          if ((uVar7 & 1) == 0) {
            lVar6 = *(long *)puVar1;
            if (*(int *)(lVar6 + 0xe4) == 0) {
              func_0x0349d814();
              lVar6 = *(long *)puVar1;
            }
            lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
            lVar6 = L_Words(uVar9,lVar12,lVar11);
            if (lVar8 == 0) goto LAB_0790afc4;
            func_0x05f7dbc8(lVar8,uVar9,lVar6,*(undefined8 *)PTR_DAT_07e69ff0);
          }
          return lVar6;
        }
      }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)puVar1;
  }
  else {
    lVar8 = *(long *)puVar1;
    if (lVar6 != 0) {
      lVar12 = lVar6;
    }
  }
  if (*(int *)(lVar8 + 0xe4) == 0) {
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
        uVar9 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
        uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar9,*(undefined8 *)puVar2,0);
        if (*(uint *)(lVar11 + 0x18) <= uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar10 = *(long **)(lVar11 + (long)(int)uVar14 * 8 + 0x20);
        lVar6 = 0;
        if (plVar10 != (long *)0x0) {
          lVar6 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
        }
        if (lVar12 == 0) goto LAB_0790a684;
        lVar8 = *(long *)puVar1;
        if (lVar6 != 0) {
          lVar8 = lVar6;
        }
        lVar12 = String+ProbabilisticMap_Replace(lVar12,uVar9,lVar8,0);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < *(int *)(lVar11 + 0x18));
    }
  }
  return lVar12;
}
//## ManifoldGame+Step.244 :: get { } //Length: 244
long ManifoldGame+Step_244(void)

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
  if ((bRam0000000008323971 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f253c0);
    func_0x0349d694(PTR_DAT_07f253c8);
    bRam0000000008323971 = 1;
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
  puVar1 = PTR_DAT_07f253c8;
  puVar3 = PTR_DAT_07f253c0;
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
//## ManifoldGame+Step.12 :: get { } //Length: 12
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ManifoldGame+Step_12(void)

{
  return _UNK_0159d974;
}
//## ManifoldGame+Step.ManifoldGame :: public ManifoldGame() { }
undefined1  [16] ManifoldGame+Step_ManifoldGame(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  
  puVar8 = PTR_DAT_07e68060;
  puVar7 = PTR_DAT_07e68050;
  puVar6 = PTR_DAT_07e66a28;
  puVar5 = PTR_DAT_07e66850;
  puVar4 = PTR_DAT_07e66848;
  puVar3 = PTR_DAT_07e65220;
  puVar2 = PTR_DAT_07e65210;
  puVar1 = PTR_DAT_07e640b0;
  if ((bRam00000000083239bc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66e08);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e66e70);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e66a28);
    bRam00000000083239bc = 1;
  }
  uVar9 = func_0x0349d784(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_1 + 0x38) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_1 + 0x48) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar6,0);
  *(undefined8 *)(param_1 + 0x50) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar3,0);
  *(undefined8 *)(param_1 + 0x58) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar3,0);
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar3,0);
  *(undefined8 *)(param_1 + 0x68) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar3,0);
  *(undefined8 *)(param_1 + 0x70) = uVar9;
  func_0x0349d638();
  uVar9 = *(undefined8 *)puVar4;
  *(undefined8 *)(param_1 + 0x84) = 0xffffffffffffffff;
  uVar9 = func_0x0349d930(uVar9);
  func_0x04cbe634(uVar9,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x90) = uVar9;
  func_0x0349d638((undefined8 *)(param_1 + 0x90),uVar9);
  uVar9 = *(undefined8 *)puVar2;
  *(undefined4 *)(param_1 + 0xa0) = 0xbf800000;
  uVar9 = func_0x0349d784(uVar9,0);
  *(undefined8 *)(param_1 + 0xa8) = uVar9;
  func_0x0349d638();
  uVar9 = func_0x0349d784(*(undefined8 *)puVar3,0);
  *(undefined8 *)(param_1 + 0xb0) = uVar9;
  func_0x0349d638();
  uVar9 = *(undefined8 *)puVar3;
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xec) = 0x40400000;
  *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
  uVar9 = func_0x0349d784(uVar9,10);
  *(undefined8 *)(param_1 + 0x100) = uVar9;
  func_0x0349d638(param_1 + 0x100,uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x04b43ecc(uVar9,*(undefined8 *)puVar7);
  *(undefined8 *)(param_1 + 0x120) = uVar9;
  func_0x0349d638(param_1 + 0x120,uVar9);
  uVar9 = *(undefined8 *)puVar3;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  uVar9 = func_0x0349d784(uVar9,6);
  *(undefined8 *)(param_1 + 0x148) = uVar9;
  func_0x0349d638(param_1 + 0x148,uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04cbe634(uVar9,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x158) = uVar9;
  func_0x0349d638(param_1 + 0x158,uVar9);
  uVar9 = *(undefined8 *)puVar2;
  *(undefined4 *)(param_1 + 0x170) = 0xbf800000;
  uVar9 = func_0x0349d784(uVar9,0);
  *(undefined8 *)(param_1 + 0x178) = uVar9;
  func_0x0349d638(param_1 + 0x178,uVar9);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(uVar9,*(undefined8 *)PTR_DAT_07e640b8);
  *(undefined8 *)(param_1 + 0x1b0) = uVar9;
  func_0x0349d638(param_1 + 0x1b0,uVar9);
  puVar1 = PTR_DAT_07e66e70;
  *(undefined8 *)(param_1 + 0x1c4) = 0x4260000042880000;
  uVar9 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04dc5e58(uVar9,*(undefined8 *)PTR_DAT_07e66e08);
  *(undefined8 *)(param_1 + 0x1e0) = uVar9;
  func_0x0349d638(param_1 + 0x1e0,uVar9);
  puVar1 = PTR_DAT_07f27c80;
  if ((bRam0000000008323b44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7bb38,0);
    func_0x0349d694(PTR_DAT_07f27c88);
    func_0x0349d694(PTR_DAT_07f27c80);
    bRam0000000008323b44 = 1;
  }
  lVar10 = *(long *)puVar1;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar1;
  }
  puVar12 = *(undefined8 **)(lVar10 + 0xb8);
  lVar13 = puVar12[1];
  if (lVar13 == 0) {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      puVar12 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar9 = *puVar12;
    lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar13,uVar9,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar11 = lVar13;
    func_0x0349d638(plVar11,lVar13);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(param_1 + 0x18) = lVar13;
  func_0x0349d638((long *)(param_1 + 0x18),lVar13);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = param_1;
  return auVar14;
}
//## ManifoldGame+Step.<DemoNow>g__At|245_0 :: internal static Pt <DemoNow>g__At|245_0(float th, ref <>c__DisplayClass245_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ManifoldGame+Step_<DemoNow>g__At|245_0(float param_1,float *param_2)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239c1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239c1 = 1;
  }
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar2 = param_2[2];
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)ManifoldGame+Step_HoleAng(fVar2);
  func_0x07a3c330((fVar2 + param_1) * _UNK_0159db90,&fStack_44,&fStack_48);
  uStack_38 = 0;
  Pt_Pt(fVar3 + fStack_48 * 66.0,fVar4 + fStack_44 * 66.0,&uStack_38,0);
  return (undefined4)uStack_38;
}
//## ManifoldGame+Step.<Down>b__203_0 :: private bool <Down>b__203_0(int v, int j) { }
bool ManifoldGame+Step_<Down>b__203_0(long param_1,int param_2,uint param_3)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(int *)(lVar1 + (long)(int)param_3 * 4 + 0x20) == param_2;
}
//## ManifoldGame+Step.<DrawHollow>g__Quad|228_0 :: internal static void <DrawHollow>g__Quad|228_0(float ax, float ay, float bx, float by, float qx, float qy, float dx, float dy, Gradient g, ref <>c__DisplayClass228_0 unnamed_param_9) { }
void ManifoldGame+Step_<DrawHollow>g__Quad|228_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined8 param_9,long *param_10)

{
  long lVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  lVar1 = *param_10;
  Paint_op_Implicit(&uStack_80,param_9,0);
  if (lVar1 != 0) {
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    VCanvas+Sub_32(lVar1,&uStack_a0,0);
    if (*param_10 != 0) {
      VCanvas+Sub_BeginPath(*param_10,0);
      if (*param_10 != 0) {
        VCanvas+Sub_MoveTo(param_1,param_2,*param_10,0);
        if (*param_10 != 0) {
          VCanvas+Sub_LineTo(param_3,param_4,*param_10,0);
          if (*param_10 != 0) {
            VCanvas+Sub_LineTo(param_5,param_6,*param_10,0);
            if (*param_10 != 0) {
              VCanvas+Sub_LineTo(param_7,param_8,*param_10,0);
              if (*param_10 != 0) {
                VCanvas+Sub_ClosePath(*param_10,0);
                if (*param_10 != 0) {
                  VCanvas+Sub_Fill(*param_10,0);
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
  FUN_0349d940();
}
//## ManifoldGame+Step.<DrawPhone>g__HoleAt|257_0 :: internal static Pt <DrawPhone>g__HoleAt|257_0(int d, ref <>c__DisplayClass257_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ManifoldGame+Step_<DrawPhone>g__HoleAt|257_0(undefined4 param_1,float *param_2)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239c2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239c2 = 1;
  }
  fVar3 = *param_2;
  fVar4 = param_2[1];
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)ManifoldGame+Step_HoleAng(param_1);
  func_0x07a3c330((fVar2 + param_2[2]) * _UNK_0159db90,&fStack_44,&fStack_48);
  uStack_28 = 0;
  Pt_Pt(fVar3 + fStack_48 * 66.0,fVar4 + fStack_44 * 66.0,&uStack_28,0);
  return (undefined4)uStack_28;
}
//## ManifoldGame+Step.<Enter>b__194_0 :: private bool <Enter>b__194_0(int x, int j) { }
bool ManifoldGame+Step_<Enter>b__194_0(long param_1,int param_2,uint param_3)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(int *)(lVar1 + (long)(int)param_3 * 4 + 0x20) == param_2;
}
//## ManifoldGame+Step.<SafeHand>g__At|151_2 :: internal static Pt <SafeHand>g__At|151_2(float off, ref <>c__DisplayClass151_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ManifoldGame+Step_<SafeHand>g__At|151_2(float param_1,float *param_2)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239bd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239bd = 1;
  }
  fVar2 = *param_2;
  fVar3 = param_2[1];
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  func_0x07a3c330((param_1 + -60.0) * _UNK_0159db90,&fStack_44,&fStack_48);
  uStack_38 = 0;
  Pt_Pt(fStack_48 * 70.0 + fVar2,fStack_44 * 70.0 + fVar3,&uStack_38,0);
  return (undefined4)uStack_38;
}
//## ManifoldGame+Step.<SafeHand>g__Tag|151_3 :: internal static string <SafeHand>g__Tag|151_3(float deg, ref <>c__DisplayClass151_0 unnamed_param_1) { }
long ManifoldGame+Step_<SafeHand>g__Tag|151_3(float param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uStack_44;
  uint uVar16;
  
  if ((bRam00000000083239be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6f668);
    func_0x0349d694(PTR_DAT_07e6f670);
    func_0x0349d694(PTR_DAT_07e64780);
    func_0x0349d694(PTR_DAT_07e7e828);
    func_0x0349d694(PTR_DAT_07f254d0);
    func_0x0349d694(PTR_DAT_07f254d8);
    bRam00000000083239be = 1;
  }
  puVar3 = PTR_DAT_07f19d40;
  if (*(char *)(param_2 + 8) == '\0') {
    lVar14 = *(long *)PTR_DAT_07e63c38;
    lVar13 = *(long *)(lVar14 + 0x38);
    if (param_1 <= 0.0) {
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
      iVar1 = *(int *)(*(long *)puVar3 + 0xe4);
      lVar13 = **(long **)(lVar13 + 0xb8);
      plVar12 = (long *)PTR_DAT_07e6f670;
      plVar2 = (long *)PTR_DAT_07e64780;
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
      iVar1 = *(int *)(*(long *)puVar3 + 0xe4);
      lVar13 = **(long **)(lVar13 + 0xb8);
      plVar12 = (long *)PTR_DAT_07e6f668;
      plVar2 = (long *)PTR_DAT_07e7e828;
    }
  }
  else {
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
      lVar13 = func_0x034d6d8c(lVar13);
    }
    iVar1 = *(int *)(*(long *)puVar3 + 0xe4);
    lVar13 = **(long **)(lVar13 + 0xb8);
    plVar12 = (long *)PTR_DAT_07f254d0;
    plVar2 = (long *)PTR_DAT_07f254d8;
  }
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07f19d40;
  lVar8 = *plVar12;
  lVar14 = *plVar2;
  if ((bRam0000000008323b3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40,lVar14,lVar13,0);
    func_0x0349d694(PTR_DAT_07e71328);
    bRam0000000008323b3d = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = L_116();
  puVar5 = PTR_DAT_07e71328;
  if ((uVar9 & 1) == 0) {
    lVar8 = *(long *)puVar3;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar3;
    }
    uVar9 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar8 + 0xb8),*(undefined8 *)puVar5,0);
    if (((uVar9 & 1) == 0) && (uVar9 = String+ProbabilisticMap_IsNullOrEmpty(lVar14,0), (uVar9 & 1) == 0)) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar11 = L_TrTerm(lVar14);
      if ((bRam0000000008323b40 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e76398);
        func_0x0349d694(PTR_DAT_07e66310);
        func_0x0349d694(PTR_DAT_07e69ff0);
        func_0x0349d694(PTR_DAT_07f19d40);
        bRam0000000008323b40 = 1;
      }
      puVar3 = PTR_DAT_07f19d40;
      lVar8 = 0;
      if (lVar13 != 0) {
        lVar10 = *(long *)PTR_DAT_07f19d40;
        if (*(long *)(lVar13 + 0x18) != 0) {
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar3 = PTR_DAT_07f19d40;
          if ((bRam0000000008323b41 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07f19d40);
            func_0x0349d694(PTR_DAT_07e76a00);
            func_0x0349d694(PTR_DAT_07e7a780);
            func_0x0349d694(PTR_DAT_07e63b58);
            func_0x0349d694(PTR_DAT_07e7a788);
            bRam0000000008323b41 = 1;
          }
          puVar5 = PTR_DAT_07e76a00;
          lVar8 = *(long *)puVar3;
          uStack_44 = 0;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar3;
          }
          uVar15 = **(undefined8 **)(lVar8 + 0xb8);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar5);
          }
          uVar15 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar15,1,0);
          uVar9 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
          lVar8 = 0;
          if ((uVar9 & 1) == 0) {
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar8 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar11,0,0,1,0,0,uVar15,1,0);
          }
          uVar9 = String+ProbabilisticMap_IsNullOrEmpty(lVar8,0);
          puVar7 = PTR_DAT_07e7a788;
          puVar6 = PTR_DAT_07e7a780;
          puVar4 = PTR_DAT_07e63b58;
          uStack_44 = 0;
          if (lVar13 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((uVar9 & 1) == 0) {
            lVar14 = lVar8;
          }
          if (0 < *(int *)(lVar13 + 0x18)) {
            do {
              uVar11 = Int32+int_ToString(&uStack_44,0);
              uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar6,uVar11,*(undefined8 *)puVar7,0);
              if (*(uint *)(lVar13 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              plVar12 = *(long **)(lVar13 + (long)(int)uStack_44 * 8 + 0x20);
              lVar8 = 0;
              if (plVar12 != (long *)0x0) {
                lVar8 = (**(code **)(*plVar12 + 0x168))(plVar12,*(undefined8 *)(*plVar12 + 0x170));
              }
              if (lVar14 == 0) goto LAB_0790b22c;
              lVar10 = *(long *)puVar4;
              if (lVar8 != 0) {
                lVar10 = lVar8;
              }
              lVar14 = String+ProbabilisticMap_Replace(lVar14,uVar11,lVar10,0);
              uStack_44 = uStack_44 + 1;
            } while ((int)uStack_44 < *(int *)(lVar13 + 0x18));
          }
          lVar13 = *(long *)puVar3;
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x0349d814();
            lVar13 = *(long *)puVar3;
          }
          uVar11 = **(undefined8 **)(lVar13 + 0xb8);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar5);
          }
          uVar9 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar11,0);
          if ((uVar9 & 1) != 0) {
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar14 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar14,0);
          }
          return lVar14;
        }
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar3;
        }
        uVar9 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar10 + 0xb8))[3],
                                **(undefined8 **)(lVar10 + 0xb8),0);
        if ((uVar9 & 1) != 0) {
          lVar10 = *(long *)puVar3;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar3;
          }
          lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (lVar10 == 0) goto LAB_0790afc4;
          func_0x05f7dd64(lVar10,*(undefined8 *)PTR_DAT_07e76398);
          (*(undefined8 **)(*(long *)puVar3 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar3 + 0xb8);
          func_0x0349d638();
        }
        lVar10 = *(long *)puVar3;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar3;
        }
        lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
        if (lVar10 != 0) {
          uVar9 = func_0x05f7f744(lVar10,uVar11,(long)register0x00000008 + -0x28,
                                  *(undefined8 *)PTR_DAT_07e66310);
          if ((uVar9 & 1) == 0) {
            lVar8 = *(long *)puVar3;
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814();
              lVar8 = *(long *)puVar3;
            }
            lVar10 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
            lVar8 = L_Words(uVar11,lVar14,lVar13);
            if (lVar10 == 0) goto LAB_0790afc4;
            func_0x05f7dbc8(lVar10,uVar11,lVar8,*(undefined8 *)PTR_DAT_07e69ff0);
          }
          return lVar8;
        }
      }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar10 = *(long *)puVar3;
  }
  else {
    lVar10 = *(long *)puVar3;
    if (lVar8 != 0) {
      lVar14 = lVar8;
    }
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323b3e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7a780);
    func_0x0349d694(PTR_DAT_07e63b58);
    func_0x0349d694(PTR_DAT_07e7a788);
    bRam0000000008323b3e = 1;
  }
  puVar4 = PTR_DAT_07e7a788;
  puVar5 = PTR_DAT_07e7a780;
  puVar3 = PTR_DAT_07e63b58;
  if (lVar14 != 0) {
    uVar16 = 0;
    if (lVar13 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < *(int *)(lVar13 + 0x18)) {
      do {
        uVar11 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
        uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar5,uVar11,*(undefined8 *)puVar4,0);
        if (*(uint *)(lVar13 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar12 = *(long **)(lVar13 + (long)(int)uVar16 * 8 + 0x20);
        lVar8 = 0;
        if (plVar12 != (long *)0x0) {
          lVar8 = (**(code **)(*plVar12 + 0x168))(plVar12,*(undefined8 *)(*plVar12 + 0x170));
        }
        if (lVar14 == 0) goto LAB_0790a684;
        lVar10 = *(long *)puVar3;
        if (lVar8 != 0) {
          lVar10 = lVar8;
        }
        lVar14 = String+ProbabilisticMap_Replace(lVar14,uVar11,lVar10,0);
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < *(int *)(lVar13 + 0x18));
    }
  }
  return lVar14;
}
//## ManifoldGame+Step.<Solution>g__Add|210_0 :: internal static void <Solution>g__Add|210_0(char t, Pt p, float dtime, ref <>c__DisplayClass210_0 unnamed_param_3) { }
void ManifoldGame+Step_<Solution>g__Add|210_0(uint param_1,undefined4 param_2,float param_3,ulong param_4,float *param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  
  if ((bRam00000000083239bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f25620);
    bRam00000000083239bf = 1;
  }
  fVar7 = *param_5;
  lVar2 = *(long *)(param_5 + 2);
  *param_5 = fVar7 + param_3;
  if (lVar2 != 0) {
    lVar5 = *(long *)(lVar2 + 0x10);
    lVar6 = *(long *)PTR_DAT_07f25620;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (lVar5 != 0) {
      uVar1 = *(uint *)(lVar2 + 0x18);
      uVar3 = param_4 & 0xffff | (ulong)param_1 << 0x20;
      uVar4 = CONCAT44(fVar7 + param_3,param_2);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        lVar5 = lVar5 + (long)(int)uVar1 * 0x10;
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        *(ulong *)(lVar5 + 0x20) = uVar3;
        *(undefined8 *)(lVar5 + 0x28) = uVar4;
        return;
      }
      uVar1 = *(uint *)(lVar2 + 0x18);
      func_0x04e5fc40(lVar2,uVar1 + 1,
                      *(undefined8 *)
                       (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) +
                                                     0x70) + 0x20) + 0xc0) + 0x78));
      lVar5 = *(long *)(lVar2 + 0x10);
      *(uint *)(lVar2 + 0x18) = uVar1 + 1;
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar5 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar5 = lVar5 + (long)(int)uVar1 * 0x10;
      *(ulong *)(lVar5 + 0x20) = uVar3;
      *(undefined8 *)(lVar5 + 0x28) = uVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.<Solution>g__Tap|210_1 :: internal static void <Solution>g__Tap|210_1(Pt q, ref <>c__DisplayClass210_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_<Solution>g__Tap|210_1(uint param_1,undefined4 param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  
  puVar3 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239c0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239c0 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  ManifoldGame+Step_<Solution>g__Add|210_0(param_1,param_2,_UNK_0159d6fc,100,param_3);
  fVar2 = _UNK_0159d270;
  if ((bRam00000000083239bf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f25620);
    bRam00000000083239bf = 1;
  }
  fVar9 = *param_3;
  lVar4 = *(long *)(param_3 + 2);
  *param_3 = fVar9 + fVar2;
  if (lVar4 != 0) {
    lVar7 = *(long *)(lVar4 + 0x10);
    lVar8 = *(long *)PTR_DAT_07f25620;
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar1 = *(uint *)(lVar4 + 0x18);
      uVar5 = (ulong)param_1 << 0x20 | 0x75;
      uVar6 = CONCAT44(fVar9 + fVar2,param_2);
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        lVar7 = lVar7 + (long)(int)uVar1 * 0x10;
        *(uint *)(lVar4 + 0x18) = uVar1 + 1;
        *(ulong *)(lVar7 + 0x20) = uVar5;
        *(undefined8 *)(lVar7 + 0x28) = uVar6;
        return;
      }
      uVar1 = *(uint *)(lVar4 + 0x18);
      func_0x04e5fc40(lVar4,uVar1 + 1,
                      *(undefined8 *)
                       (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) +
                                                     0x70) + 0x20) + 0xc0) + 0x78));
      lVar7 = *(long *)(lVar4 + 0x10);
      *(uint *)(lVar4 + 0x18) = uVar1 + 1;
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar7 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar7 = lVar7 + (long)(int)uVar1 * 0x10;
      *(ulong *)(lVar7 + 0x20) = uVar5;
      *(undefined8 *)(lVar7 + 0x28) = uVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.<ValiHand>g__At|150_0 :: internal static Pt <ValiHand>g__At|150_0(float s, ref <>c__DisplayClass150_0 unnamed_param_1) { }
undefined4 ManifoldGame+Step_<ValiHand>g__At|150_0(float param_1,undefined4 *param_2)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  Pt_Pt(*param_2,(float)param_2[1] + param_1 * -30.0,&uStack_8,0);
  return (undefined4)uStack_8;
}
//## ManifoldGame+Step.AngOf :: private static float AngOf(Pt p, Pt c) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float ManifoldGame+Step_AngOf(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = (float)func_0x07a3c400(param_2 - param_4,param_1 - param_3);
  return fVar1 * _UNK_0159d1e4;
}
//## ManifoldGame+Step.BackspaceKey :: private static void BackspaceKey(VCanvas ctx, float x, float y, Color col) { }
void ManifoldGame+Step_BackspaceKey(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,long param_7)

{
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  Paint_op_Implicit(&uStack_60,param_3,param_4,param_5,param_6,0);
  if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
  VCanvas+Sub_32(param_7,&uStack_80,0);
  VCanvas+Sub_8(0x40000000,param_7,0);
  VCanvas+Sub_8(param_7,1,0);
  VCanvas+Sub_8(param_7,1,0);
  VCanvas+Sub_BeginPath(param_7,0);
  VCanvas+Sub_MoveTo(param_1 + -10.0,param_2,param_7,0);
  VCanvas+Sub_LineTo(param_1 + -4.0,param_2 + -7.0,param_7,0);
  VCanvas+Sub_LineTo(param_1 + 10.0,param_2 + -7.0,param_7,0);
  VCanvas+Sub_LineTo(param_1 + 10.0,param_2 + 7.0,param_7,0);
  VCanvas+Sub_LineTo(param_1 + -4.0,param_2 + 7.0,param_7,0);
  VCanvas+Sub_ClosePath(param_7,0);
  VCanvas+Sub_MoveTo(param_1 + -1.0,param_2 + -3.5,param_7,0);
  VCanvas+Sub_LineTo(param_1 + 6.0,param_2 + 3.5,param_7,0);
  VCanvas+Sub_MoveTo(param_1 + 6.0,param_2 + -3.5,param_7,0);
  VCanvas+Sub_LineTo(param_1 + -1.0,param_2 + 3.5,param_7,0);
  VCanvas+Sub_Stroke(param_7,0);
  return;
}
//## ManifoldGame+Step.BoardsOf :: public static Int32[] BoardsOf(int tier) { }
void ManifoldGame+Step_BoardsOf(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_c0 [128];
  
  puVar2 = PTR_DAT_07f25380;
  if ((bRam000000000832396c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f25388);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07f25390);
    func_0x0349d694(PTR_DAT_07f25398);
    func_0x0349d694(PTR_DAT_07f253a0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f253a8);
    func_0x0349d694(PTR_DAT_07f253b0);
    func_0x0349d694(PTR_DAT_07f25380);
    func_0x0349d694(PTR_DAT_07f253b8);
    bRam000000000832396c = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  ManifoldGame+<>c__DisplayClass9_0_<>c__DisplayClass9_0(lVar7,0);
  puVar6 = PTR_DAT_07f253b8;
  puVar5 = PTR_DAT_07f253b0;
  puVar4 = PTR_DAT_07f25398;
  puVar3 = PTR_DAT_07f25390;
  puVar2 = PTR_DAT_07e6bee0;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar8 = *(long *)PTR_DAT_07e6bee0;
  iVar1 = *(int *)(lVar8 + 0xe4);
  *(undefined4 *)(lVar7 + 0x10) = param_1;
  if (iVar1 == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar2;
  }
  uVar12 = **(undefined8 **)(lVar8 + 0xb8);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04834748(uVar9,lVar7,*(undefined8 *)puVar5,0);
  uVar9 = func_0x04499d98(uVar12,uVar9,*(undefined8 *)puVar3);
  lVar7 = *(long *)puVar6;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814(lVar7);
    lVar7 = *(long *)puVar6;
  }
  puVar3 = PTR_DAT_07f25388;
  puVar2 = PTR_DAT_07e693d0;
  puVar11 = *(undefined8 **)(lVar7 + 0xb8);
  lVar8 = puVar11[1];
  if (lVar8 == 0) {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814(lVar7);
      puVar11 = *(undefined8 **)(*(long *)puVar6 + 0xb8);
    }
    uVar12 = *puVar11;
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f253a0);
    func_0x04835260(lVar8,uVar12,*(undefined8 *)PTR_DAT_07f253a8,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
    *plVar10 = lVar8;
    func_0x0349d638(plVar10,lVar8);
  }
  lVar7 = func_0x0447d5d0(uVar9,lVar8,*(undefined8 *)puVar3);
  lVar8 = *(long *)puVar2;
  if (*(long *)(lVar8 + 0x38) == 0) {
    func_0x034d6de8(lVar8);
  }
  if (lVar7 == 0) {
    uVar9 = func_0x0349d6a8(&DAT_080f4a20);
    uVar9 = Error_ArgumentNull(uVar9,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar9,lVar8);
  }
  func_0x05bfae50(auStack_c0 + 0x80,lVar7,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
  func_0x05bfb420(auStack_c0 + 0x90,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x18));
  return;
}
//## ManifoldGame+Step.BoardsOfTier :: public static Int32[] BoardsOfTier(int tier) { }
void ManifoldGame+Step_BoardsOfTier(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uStack_40;
  
  puVar2 = PTR_DAT_07e6bee0;
  if ((bRam000000000832396d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam000000000832396d = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07f25380;
  if ((bRam000000000832396c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f25388);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07f25390);
    func_0x0349d694(PTR_DAT_07f25398);
    func_0x0349d694(PTR_DAT_07f253a0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f253a8);
    func_0x0349d694(PTR_DAT_07f253b0);
    func_0x0349d694(PTR_DAT_07f25380);
    func_0x0349d694(PTR_DAT_07f253b8);
    bRam000000000832396c = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  ManifoldGame+<>c__DisplayClass9_0_<>c__DisplayClass9_0(lVar7,0);
  puVar6 = PTR_DAT_07f253b8;
  puVar5 = PTR_DAT_07f253b0;
  puVar4 = PTR_DAT_07f25398;
  puVar3 = PTR_DAT_07f25390;
  puVar2 = PTR_DAT_07e6bee0;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar8 = *(long *)PTR_DAT_07e6bee0;
  iVar1 = *(int *)(lVar8 + 0xe4);
  *(undefined4 *)(lVar7 + 0x10) = param_1;
  if (iVar1 == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar2;
  }
  uVar12 = **(undefined8 **)(lVar8 + 0xb8);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04834748(uVar9,lVar7,*(undefined8 *)puVar5,0);
  uVar9 = func_0x04499d98(uVar12,uVar9,*(undefined8 *)puVar3);
  lVar7 = *(long *)puVar6;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814(lVar7);
    lVar7 = *(long *)puVar6;
  }
  puVar3 = PTR_DAT_07f25388;
  puVar2 = PTR_DAT_07e693d0;
  puVar11 = *(undefined8 **)(lVar7 + 0xb8);
  lVar8 = puVar11[1];
  if (lVar8 == 0) {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814(lVar7);
      puVar11 = *(undefined8 **)(*(long *)puVar6 + 0xb8);
    }
    uVar12 = *puVar11;
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f253a0);
    func_0x04835260(lVar8,uVar12,*(undefined8 *)PTR_DAT_07f253a8,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar6 + 0xb8) + 8);
    *plVar10 = lVar8;
    func_0x0349d638(plVar10,lVar8);
  }
  lVar7 = func_0x0447d5d0(uVar9,lVar8,*(undefined8 *)puVar3);
  lVar8 = *(long *)puVar2;
  if (*(long *)(lVar8 + 0x38) == 0) {
    func_0x034d6de8(lVar8);
  }
  if (lVar7 == 0) {
    uVar9 = func_0x0349d6a8(&DAT_080f4a20);
    uVar9 = Error_ArgumentNull(uVar9,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar9,lVar8);
  }
  uStack_40 = 0;
  func_0x05bfae50(&uStack_40,lVar7,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x10));
  func_0x05bfb420((long)register0x00000008 + -0x30,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x18));
  return;
}
//## ManifoldGame+Step.BoltW :: private float BoltW(Box Cb) { }
float ManifoldGame+Step_BoltW(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = ((param_3 + -44.0) / (float)*(int *)(param_4 + 0x40)) * 0.5;
  fVar2 = 14.0;
  if (fVar1 <= 14.0) {
    fVar2 = fVar1;
  }
  return fVar2;
}
//## ManifoldGame+Step.BoltX :: private float BoltX(Box Cb, int k) { }
float ManifoldGame+Step_BoltX(float param_1,undefined1 param_2 [16],float param_3,long param_4,int param_5)

{
  return param_1 + 22.0 +
         ((float)param_5 + 0.5) * ((param_3 + -44.0) / (float)*(int *)(param_4 + 0x40));
}
//## ManifoldGame+Step.Buzz :: private static void Buzz(int ms) { }
void ManifoldGame+Step_Buzz(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  long alStack_90 [2];
  long **pplStack_80;
  long lStack_78;
  long *plStack_70;
  long lStack_68;
  long *plStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  long lStack_40;
  long alStack_38 [2];
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam000000000832398e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e78ec8);
    bRam000000000832398e = 1;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x38) != '\0') {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e78ec8;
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
  lVar6 = *(long *)puVar1;
  lStack_40 = 0;
  alStack_38[0] = 0;
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
    uVar7 = extraout_x1_00;
  }
  puVar2 = PTR_DAT_07e64458;
  if (**(char **)(lVar6 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar7 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar7);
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
      uVar3 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar3 & 1) != 0) {
        lVar6 = *(long *)puVar1;
        if (*(int *)(lVar6 + 0xe4) == 0) {
          func_0x0349d814();
          lVar6 = *(long *)puVar1;
        }
        lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
        if (lVar8 != 0) {
          if (*(int *)(lVar6 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
            if (lVar8 == 0) goto code_r0x0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar8 + 0x18))
                    (*(undefined8 *)(lVar8 + 0x40),param_1,*(undefined8 *)(lVar8 + 0x28));
          return;
        }
        lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
        AndroidJavaClass_AndroidJavaClass(lVar6,*(undefined8 *)PTR_DAT_07e646d8,0);
        plStack_60 = alStack_38;
        lStack_68 = 0;
        alStack_38[0] = lVar6;
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar6 = func_0x0478db3c(lVar6,*(undefined8 *)PTR_DAT_07e64708,
                                *(undefined8 *)PTR_DAT_07e63d18);
        puVar1 = PTR_DAT_07e63b48;
        plStack_70 = &lStack_40;
        lStack_78 = 0;
        lStack_40 = lVar6;
        plVar4 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar2 = PTR_DAT_07f18788;
        if (plVar4 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar8 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar4 + 0x40)),
             lVar8 == 0)) {
            uVar7 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar7,0);
          }
          if ((int)plVar4[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar4[4] = *(long *)puVar2;
          func_0x0349d638();
          if (lVar6 != 0) {
            plVar4 = (long *)func_0x0478b970(lVar6,*(undefined8 *)PTR_DAT_07e671b8,plVar4,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            alStack_90[1] = 0;
            plStack_48 = plVar4;
            if (plVar4 != (long *)0x0) {
              lVar6 = func_0x0349d784(*(undefined8 *)puVar1,1);
              alStack_90[0] = (long)param_1;
              uVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),alStack_90);
              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar6,uVar7);
              func_0x030447d0(lVar6,0,uVar7);
              AndroidJavaObject_Call(plVar4,*(undefined8 *)PTR_DAT_07e7b4f8,lVar6,0);
            }
            plVar4 = plStack_48;
            if (plStack_48 != (long *)0x0) {
              lVar6 = *plStack_48;
              uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar3 != 0) {
                piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                    goto code_r0x0779c6f0;
                  }
                  uVar3 = uVar3 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar3 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
              (*(code *)*puVar5)(plVar4,puVar5[1]);
            }
            plVar4 = (long *)*plStack_70;
            if (plVar4 != (long *)0x0) {
              lVar6 = *plVar4;
              uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar3 != 0) {
                piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                    goto code_r0x0779c760;
                  }
                  uVar3 = uVar3 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar3 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plVar4,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
              (*(code *)*puVar5)(plVar4,puVar5[1]);
            }
            if (lStack_78 == 0) {
              plVar4 = (long *)*plStack_60;
              if (plVar4 != (long *)0x0) {
                lVar6 = *plVar4;
                uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar3 != 0) {
                  piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                      goto code_r0x0779c7d4;
                    }
                    uVar3 = uVar3 - 1;
                    piVar9 = piVar9 + 4;
                  } while (uVar3 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar4,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                (*(code *)*puVar5)(plVar4,puVar5[1]);
              }
              if (lStack_68 == 0) {
                return;
              }
              func_0x0349d938();
            }
            func_0x0349d938();
            func_0x0349d938(plVar4);
code_r0x0779c818:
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
//## ManifoldGame+Step.C :: private static Color C(string css) { }
undefined4
ManifoldGame+Step_C(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07f18398;
  if ((bRam00000000083239a3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    bRam00000000083239a3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07f18398;
  if ((bRam0000000008323562 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398,0);
    func_0x0349d694(PTR_DAT_07f183a0);
    func_0x0349d694(PTR_DAT_07f183a8);
    bRam0000000008323562 = 1;
  }
  lVar2 = *(long *)puVar1;
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  if (**(long **)(lVar2 + 0xb8) == 0) {
LAB_07790b8c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = func_0x05f5c0f8(**(long **)(lVar2 + 0xb8),param_5,&uStack_30,
                          *(undefined8 *)PTR_DAT_07f183a0);
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar4 = Css+<>c__DisplayClass4_0_Parse(param_5);
    uStack_30 = CONCAT44(param_2,uVar4);
    uStack_28 = CONCAT44(param_4,param_3);
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_07790b8c;
    func_0x05f5a610(**(long **)(*(long *)puVar1 + 0xb8),param_5,*(undefined8 *)PTR_DAT_07f183a8);
  }
  return (undefined4)uStack_30;
}
//## ManifoldGame+Step.CardBox :: private Box CardBox() { }
undefined4 ManifoldGame+Step_CardBox(undefined1 param_1 [16],float param_2)

{
  float fVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  fVar1 = (float)ManifoldGame+Step_DevBox();
  uStack_20 = 0;
  uStack_18 = 0;
  Box_Box(fVar1 + 196.0,param_2 + 34.0 + 10.0,0x42b80000,0x42d00000,&uStack_20,0);
  return (undefined4)uStack_20;
}
//## ManifoldGame+Step.Check :: private void Check(bool right) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Check(long param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  double dVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  int *piVar14;
  double dVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  double *pdStack_70;
  long lStack_68;
  double *pdStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  double dStack_40;
  double dStack_38;
  
  if ((bRam0000000008323995 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f25548);
    func_0x0349d694(PTR_DAT_07f25550);
    func_0x0349d694(PTR_DAT_07f25558);
    func_0x0349d694(PTR_DAT_07f25560);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008323995 = 1;
  }
  puVar2 = PTR_DAT_07e6bee0;
  if ((param_2 & 1) != 0) {
    if ((bRam0000000008323991 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e6bee0);
      func_0x0349d694(PTR_DAT_07ecf2f0);
      bRam0000000008323991 = 1;
    }
    puVar3 = PTR_DAT_07ecf2f0;
    iVar12 = *(int *)(*(long *)puVar2 + 0xe4);
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x80) = 0;
    if (iVar12 == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar3);
    puVar2 = PTR_DAT_07e6bee0;
    if ((bRam000000000832398e & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e6bee0);
      func_0x0349d694(PTR_DAT_07e78ec8);
      bRam000000000832398e = 1;
    }
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar2;
    }
    if (*(char *)(*(long *)(lVar8 + 0xb8) + 0x38) != '\0') {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07e78ec8;
    uVar10 = 0;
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
      uVar10 = extraout_x1;
    }
    lVar8 = *(long *)puVar2;
    dStack_40 = 0.0;
    dStack_38 = 0.0;
    plStack_48 = (long *)0x0;
    uStack_50 = 0;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar2;
      uVar10 = extraout_x1_00;
    }
    puVar3 = PTR_DAT_07e64458;
    if (**(char **)(lVar8 + 0xb8) != '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
        func_0x0349d814();
        uVar10 = extraout_x1_01;
      }
      if (cRam00000000083235de == '\0') {
        func_0x0349d694(PTR_DAT_07e64458,uVar10);
        cRam00000000083235de = '\x01';
      }
      lVar8 = *(long *)puVar3;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = *(long *)puVar3;
      }
      if (*(char *)(*(long *)(lVar8 + 0xb8) + 0x48) == '\0') {
        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = Application+MemoryUsageChangedCallback_40(0);
        if ((uVar4 & 1) != 0) {
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar2;
          }
          lVar11 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
          if (lVar11 != 0) {
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x0349d814();
              lVar11 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
              if (lVar11 == 0) goto code_r0x0779c818;
            }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(lVar11 + 0x18))
                      (*(undefined8 *)(lVar11 + 0x40),0x14,*(undefined8 *)(lVar11 + 0x28));
            return;
          }
          dVar5 = (double)func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
          AndroidJavaClass_AndroidJavaClass(dVar5,*(undefined8 *)PTR_DAT_07e646d8,0);
          pdStack_60 = &dStack_38;
          lStack_68 = 0;
          dStack_38 = dVar5;
          if (dVar5 == 0.0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          dVar5 = (double)func_0x0478db3c(dVar5,*(undefined8 *)PTR_DAT_07e64708,
                                          *(undefined8 *)PTR_DAT_07e63d18);
          puVar2 = PTR_DAT_07e63b48;
          pdStack_70 = &dStack_40;
          lStack_78 = 0;
          dStack_40 = dVar5;
          plVar6 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
          puVar3 = PTR_DAT_07f18788;
          if (plVar6 != (long *)0x0) {
            if ((*(long *)PTR_DAT_07f18788 != 0) &&
               (lVar8 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar6 + 0x40)),
               lVar8 == 0)) {
              uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar10,0);
            }
            if ((int)plVar6[3] == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar6[4] = *(long *)puVar3;
            func_0x0349d638();
            if (dVar5 != 0.0) {
              plVar6 = (long *)func_0x0478b970(dVar5,*(undefined8 *)PTR_DAT_07e671b8,plVar6,
                                               *(undefined8 *)PTR_DAT_07e646d0);
              pplStack_80 = &plStack_48;
              uStack_88 = 0;
              plStack_48 = plVar6;
              if (plVar6 != (long *)0x0) {
                lVar8 = func_0x0349d784(*(undefined8 *)puVar2,1);
                uStack_90 = 0x14;
                uVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x03045150(lVar8,uVar10);
                func_0x030447d0(lVar8,0,uVar10);
                AndroidJavaObject_Call(plVar6,*(undefined8 *)PTR_DAT_07e7b4f8,lVar8,0);
              }
              plVar6 = plStack_48;
              if (plStack_48 != (long *)0x0) {
                lVar8 = *plStack_48;
                uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar4 != 0) {
                  piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar7 = (undefined8 *)(lVar8 + (long)*piVar14 * 0x10 + 0x138);
                      goto code_r0x0779c6f0;
                    }
                    uVar4 = uVar4 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar4 != 0);
                }
                puVar7 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
                (*(code *)*puVar7)(plVar6,puVar7[1]);
              }
              plVar6 = (long *)*pdStack_70;
              if (plVar6 != (long *)0x0) {
                lVar8 = *plVar6;
                uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar4 != 0) {
                  piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar7 = (undefined8 *)(lVar8 + (long)*piVar14 * 0x10 + 0x138);
                      goto code_r0x0779c760;
                    }
                    uVar4 = uVar4 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar4 != 0);
                }
                puVar7 = (undefined8 *)func_0x034d70c8(plVar6,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
                (*(code *)*puVar7)(plVar6,puVar7[1]);
              }
              if (lStack_78 == 0) {
                plVar6 = (long *)*pdStack_60;
                if (plVar6 != (long *)0x0) {
                  lVar8 = *plVar6;
                  uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
                  if (uVar4 != 0) {
                    piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar7 = (undefined8 *)(lVar8 + (long)*piVar14 * 0x10 + 0x138);
                        goto code_r0x0779c7d4;
                      }
                      uVar4 = uVar4 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar4 != 0);
                  }
                  puVar7 = (undefined8 *)func_0x034d70c8(plVar6,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                  (*(code *)*puVar7)(plVar6,puVar7[1]);
                }
                if (lStack_68 == 0) {
                  return;
                }
                func_0x0349d938();
              }
              func_0x0349d938();
              func_0x0349d938(plVar6);
code_r0x0779c818:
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
  iVar1 = *(int *)(param_1 + 0xa4);
  iVar12 = iVar1;
  if (2 < iVar1) {
    iVar12 = 3;
  }
  *(int *)(param_1 + 0xa4) = iVar1 + 1;
  lVar8 = *(long *)puVar2;
  *(undefined8 *)(param_1 + 0x9c) = _UNK_015a4158;
  *(float *)(param_1 + 0x98) = (float)iVar12 / 2.0 + 2.0;
  puVar2 = PTR_DAT_07e63c00;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar2);
  ManifoldGame+Step_Buzz(0x28);
  fVar16 = *(float *)(param_1 + 0x98);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e63b48;
  dVar15 = (double)fVar16;
  dVar5 = (double)func_0x07a3c350(dVar15,&dStack_38);
  if (0.0 <= fVar16) {
    if (dVar5 == 0.5) {
      dVar5 = 1.0;
      goto LAB_078ad584;
    }
    dVar15 = (double)(long)(dVar15 + 0.5);
  }
  else if (dVar5 == -0.5) {
    dVar5 = -1.0;
LAB_078ad584:
    dVar15 = dStack_38;
    if (((long)dStack_38 & 1U) != 0) {
      dVar15 = dStack_38 + dVar5;
    }
  }
  else {
    dVar15 = (double)(long)(dVar15 + -0.5);
  }
  lVar8 = *(long *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x28);
  iVar12 = -0x80000000;
  if (dVar15 != INFINITY) {
    iVar12 = (int)dVar15;
  }
  plVar6 = (long *)func_0x0349d784(*(undefined8 *)puVar2,1);
  if (iVar1 == 1) {
    dStack_38 = (double)CONCAT44(dStack_38._4_4_,iVar12);
    auVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&dStack_38);
    lVar11 = auVar17._0_8_;
    if (plVar6 == (long *)0x0) goto LAB_078ad714;
    if ((lVar11 != 0) &&
       (lVar9 = func_0x0349d818(lVar11,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
LAB_078ad71c:
      uVar10 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar10,0);
    }
    if ((int)plVar6[3] == 0) {
LAB_078ad718:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar6[4] = lVar11;
    func_0x0349d638(plVar6 + 4,lVar11);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar7 = (undefined8 *)PTR_DAT_07f25548;
    puVar13 = (undefined8 *)PTR_DAT_07f25560;
  }
  else {
    dStack_38 = (double)CONCAT44(dStack_38._4_4_,iVar12);
    auVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&dStack_38);
    lVar11 = auVar17._0_8_;
    if (plVar6 == (long *)0x0) goto LAB_078ad714;
    if ((lVar11 != 0) &&
       (lVar9 = func_0x0349d818(lVar11,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0))
    goto LAB_078ad71c;
    if ((int)plVar6[3] == 0) goto LAB_078ad718;
    plVar6[4] = lVar11;
    func_0x0349d638(plVar6 + 4,lVar11);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar7 = (undefined8 *)PTR_DAT_07f25550;
    puVar13 = (undefined8 *)PTR_DAT_07f25558;
  }
  uVar10 = L_Tr(*puVar7,*puVar13,plVar6,0);
  auVar17._8_8_ = uVar10;
  auVar17._0_8_ = uVar10;
  if (lVar8 != 0) {
    (**(code **)(lVar8 + 0x18))
              (*(undefined8 *)(lVar8 + 0x40),uVar10,1,*(undefined8 *)(lVar8 + 0x28));
    return;
  }
LAB_078ad714:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940(auVar17._0_8_,auVar17._8_8_);
}
//## ManifoldGame+Step.CheckMark :: private static void CheckMark(VCanvas ctx, float x, float y, float s, Color col) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_CheckMark(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,long param_8)

{
  float fVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  Paint_op_Implicit(&uStack_50,param_4,param_5,param_6,param_7,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
  uStack_58 = uStack_38;
  uStack_60 = uStack_40;
  VCanvas+Sub_32(param_8,&uStack_70,0);
  fVar1 = _UNK_0159d4f0;
  if (_UNK_0159d4f0 <= param_3 * _UNK_0159d5a0) {
    fVar1 = param_3 * _UNK_0159d5a0;
  }
  VCanvas+Sub_8(fVar1,param_8,0);
  VCanvas+Sub_8(param_8,1,0);
  VCanvas+Sub_8(param_8,1,0);
  VCanvas+Sub_BeginPath(param_8,0);
  VCanvas+Sub_MoveTo(param_1 + param_3 * _UNK_0159d04c,param_3 * _UNK_0159d844 + param_2,param_8,0);
  VCanvas+Sub_LineTo(param_1 + param_3 * _UNK_0159d7a8,param_3 * _UNK_0159d8d4 + param_2,param_8,0);
  VCanvas+Sub_LineTo(param_3 * _UNK_0159cd6c + param_1,param_2 + param_3 * _UNK_0159d748,param_8,0);
  VCanvas+Sub_Stroke(param_8,0);
  return;
}
//## ManifoldGame+Step.CompBox :: private static Box CompBox(Box D) { }
undefined4 ManifoldGame+Step_CompBox(float param_1,float param_2,float param_3)

{
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  uStack_20 = 0;
  Box_Box(param_1 + 12.0,param_2 + 12.0,param_3 + -24.0,0x42b80000,&uStack_20,0);
  return (undefined4)uStack_20;
}
//## ManifoldGame+Step.CoverBox :: private Box CoverBox() { }
undefined4 ManifoldGame+Step_CoverBox(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  float fVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  fVar1 = (float)ManifoldGame+Step_DevBox();
  ManifoldGame+Step_DevBox(param_4);
  uStack_30 = 0;
  uStack_28 = 0;
  Box_Box(fVar1 + 198.0,*(float *)(param_4 + 0x1d0) + param_2 + 34.0 + 10.0 + 10.0,
               param_3 + -198.0,0x42c80000,&uStack_30,0);
  return (undefined4)uStack_30;
}
//## ManifoldGame+Step.CrossMark :: private static void CrossMark(VCanvas ctx, float x, float y, float s, Color col) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_CrossMark(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,long param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  Paint_op_Implicit(&uStack_60,param_4,param_5,param_6,param_7,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
  VCanvas+Sub_32(param_8,&uStack_80,0);
  fVar3 = _UNK_0159d4f0;
  if (_UNK_0159d4f0 <= param_3 * _UNK_0159d08c) {
    fVar3 = param_3 * _UNK_0159d08c;
  }
  VCanvas+Sub_8(fVar3,param_8,0);
  VCanvas+Sub_8(param_8,1,0);
  VCanvas+Sub_BeginPath(param_8,0);
  fVar3 = param_3 * _UNK_0159d78c;
  param_3 = param_3 * _UNK_0159d668;
  fVar1 = param_1 - fVar3;
  fVar2 = param_2 - param_3;
  VCanvas+Sub_MoveTo(fVar1,fVar2,param_8,0);
  fVar3 = fVar3 + param_1;
  param_3 = param_3 + param_2;
  VCanvas+Sub_LineTo(fVar3,param_3,param_8,0);
  VCanvas+Sub_MoveTo(fVar3,fVar2,param_8,0);
  VCanvas+Sub_LineTo(fVar1,param_3,param_8,0);
  VCanvas+Sub_Stroke(param_8,0);
  return;
}
//## ManifoldGame+Step.Demo :: public virtual void Demo(float k) { }
void ManifoldGame+Step_Demo(float param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  float extraout_var;
  undefined8 uVar4;
  code *pcVar5;
  float fVar6;
  undefined1 auVar7 [12];
  
  if ((bRam00000000083239a2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f25628);
    func_0x0349d694(PTR_DAT_07f25630);
    bRam00000000083239a2 = 1;
  }
  puVar2 = PTR_DAT_07f25630;
  lVar3 = param_2[0x3d];
  if (lVar3 == 0) {
    return;
  }
  fVar6 = 1.0;
  if (1.0 <= param_1) {
    param_1 = 3.4028235e+38;
  }
  else {
    fVar6 = *(float *)((long)param_2 + 500);
    param_1 = fVar6 * param_1;
  }
  do {
    if (*(int *)(lVar3 + 0x18) <= (int)param_2[0x3e]) {
      return;
    }
    func_0x04e5f304(fVar6,lVar3,(int)param_2[0x3e],*(undefined8 *)puVar2);
    if (param_1 < extraout_var) {
      return;
    }
    if ((char)param_2[2] != '\0') {
      return;
    }
    lVar3 = param_2[0x3e];
    *(int *)(param_2 + 0x3e) = (int)lVar3 + 1;
    if (param_2[0x3d] == 0) break;
    auVar7 = func_0x04e5f304(param_2[0x3d],(int)lVar3,*(undefined8 *)puVar2);
    uVar1 = auVar7._0_4_ & 0xffff;
    fVar6 = auVar7._4_4_;
    if (uVar1 == 0x75) {
      pcVar5 = *(code **)(*param_2 + 0x208);
      uVar4 = *(undefined8 *)(*param_2 + 0x210);
LAB_078b1770:
      fVar6 = (float)(*pcVar5)(fVar6,auVar7._8_4_,param_2,uVar4);
    }
    else {
      if (uVar1 == 0x6d) {
        pcVar5 = *(code **)(*param_2 + 0x1f8);
        uVar4 = *(undefined8 *)(*param_2 + 0x200);
        goto LAB_078b1770;
      }
      if (uVar1 == 100) {
        if ((int)param_2[5] == 1) {
          *(undefined1 *)(param_2 + 0x1e) = 0;
          *(undefined4 *)(param_2 + 0x1a) = 0;
        }
        pcVar5 = *(code **)(*param_2 + 0x1e8);
        uVar4 = *(undefined8 *)(*param_2 + 0x1f0);
        goto LAB_078b1770;
      }
      if ((int)param_2[5] == 2) {
        *(undefined4 *)(param_2 + 0x14) = 0xbf800000;
      }
    }
    lVar3 = param_2[0x3d];
  } while (lVar3 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DemoDigit :: private int DemoDigit() { }
undefined4 ManifoldGame+Step_DemoDigit(long param_1)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    lVar1 = *(long *)(param_1 + 0x38);
  }
  else {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_078bdf7c;
    lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x40);
  }
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    return *(undefined4 *)(lVar1 + 0x20);
  }
LAB_078bdf7c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DemoNow :: private Nullable<ValueTuple`6<Single, Nullable`1<Pt>, Single, Single, Single, Boolean>> DemoNow() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DemoNow(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam00000000083239b5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25aa0);
    func_0x0349d694(PTR_DAT_07f1aea8);
    func_0x0349d694(PTR_DAT_07f25aa8);
    bRam00000000083239b5 = 1;
  }
  puVar1 = PTR_DAT_07e6bee0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (*(float *)(param_2 + 0xd8) < *(float *)(param_2 + 0xec)) {
LAB_078be160:
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    return;
  }
  uVar2 = ManifoldGame+Step_DemoDigit(param_2);
  uStack_78 = uVar2;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  fVar6 = (float)ManifoldGame+Step_HoleMax(uVar2);
  uVar2 = 0x3f000000;
  fVar9 = 0.5;
  if (0.5 <= fVar6 / 330.0) {
    fVar9 = fVar6 / 330.0;
  }
  uVar7 = ManifoldGame+Step_DialC(param_2);
  fVar10 = _UNK_0159d468;
  uStack_80 = CONCAT44(uVar2,uVar7);
  fVar11 = *(float *)(param_2 + 0xd8) - *(float *)(param_2 + 0xec);
  if (fVar9 + 2.5 <= fVar11) goto LAB_078be160;
  if (_UNK_0159d468 <= fVar11) {
    if (fVar11 < _UNK_0159ccd4) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_<DemoNow>g__At|245_0(0,&uStack_80);
      uStack_88 = 0;
      uStack_90 = 0;
      func_0x0509dcc4(&uStack_90,*(undefined8 *)PTR_DAT_07f1aea8);
      uVar5 = *(undefined8 *)PTR_DAT_07f25aa8;
      fVar10 = 1.0;
      fVar9 = (fVar11 + _UNK_0159c8fc) * 4.0;
      goto LAB_078be1f0;
    }
    if (fVar11 < _UNK_0159d900) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar9 = (fVar11 + _UNK_0159cec4) / 1.5;
      fVar6 = fVar6 * fVar9 * fVar9 * (3.0 - (fVar9 + fVar9));
      ManifoldGame+Step_<DemoNow>g__At|245_0(fVar6,&uStack_80);
      uStack_88 = 0;
      uStack_90 = 0;
      func_0x0509dcc4(&uStack_90,*(undefined8 *)PTR_DAT_07f1aea8);
      fVar8 = 0.0;
LAB_078be338:
      fVar9 = 1.0;
      uVar5 = *(undefined8 *)PTR_DAT_07f25aa8;
    }
    else {
      if (fVar11 < _UNK_0159c998) {
        fVar8 = (float)func_0x07a3c340(((fVar11 + _UNK_0159cea4) / _UNK_0159d148) * _UNK_0159d834);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_<DemoNow>g__At|245_0(fVar6 + fVar8 * 3.0,&uStack_80);
        uStack_88 = 0;
        uStack_90 = 0;
        func_0x0509dcc4(&uStack_90,*(undefined8 *)PTR_DAT_07f1aea8);
        goto LAB_078be338;
      }
      if (2.5 <= fVar11) {
        fVar10 = fVar6 + (fVar11 + -2.5) * -330.0;
        fVar12 = 0.0;
        if (0.0 <= fVar10) {
          fVar12 = fVar10;
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_<DemoNow>g__At|245_0(fVar6,&uStack_80);
        uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
        uStack_70 = 0;
        func_0x0509dcc4(&uStack_70,*(undefined8 *)PTR_DAT_07f1aea8);
        uVar3 = uStack_70;
        uVar2 = (undefined4)uStack_68;
        bVar4 = false;
        if (0.0 < fVar12) {
          fVar6 = (float)func_0x07a3c3c0(fVar12,0x41d80000);
          bVar4 = 21.0 < fVar6;
        }
        fVar8 = 0.0;
        uVar5 = *(undefined8 *)PTR_DAT_07f25aa8;
        fVar10 = 1.0 - (fVar11 + -2.5) / fVar9;
        fVar9 = 0.0;
        goto LAB_078be348;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_<DemoNow>g__At|245_0(fVar6,&uStack_80);
      uStack_88 = 0;
      uStack_90 = 0;
      func_0x0509dcc4(&uStack_90,*(undefined8 *)PTR_DAT_07f1aea8);
      fVar8 = 0.0;
      uVar5 = *(undefined8 *)PTR_DAT_07f25aa8;
      fVar9 = (fVar11 + _UNK_0159cac8) / _UNK_0159cff4 + 1.0;
    }
    fVar10 = 1.0;
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_<DemoNow>g__At|245_0(0,&uStack_80);
    uStack_88 = 0;
    uStack_90 = 0;
    func_0x0509dcc4(&uStack_90,*(undefined8 *)PTR_DAT_07f1aea8);
    fVar10 = fVar11 / fVar10;
    fVar9 = 0.0;
    uVar5 = *(undefined8 *)PTR_DAT_07f25aa8;
LAB_078be1f0:
    fVar8 = 0.0;
    fVar6 = 0.0;
  }
  bVar4 = false;
  uVar3 = uStack_90;
  uVar2 = uStack_88;
  fVar12 = fVar6;
LAB_078be348:
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  func_0x0586a594(fVar12,fVar9,fVar10,fVar8,&uStack_b0,uVar3,uVar2,bVar4,uVar5);
  *(undefined4 *)(param_1 + 4) = 0;
  uVar5 = *(undefined8 *)PTR_DAT_07f25aa0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uStack_68 = uStack_a8;
  uStack_70 = uStack_b0;
  uStack_58 = uStack_98;
  uStack_60 = uStack_a0;
  func_0x05091234(param_1,&uStack_70,uVar5);
  return;
}
//## ManifoldGame+Step.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DemoStart(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  float extraout_var;
  float fVar3;
  
  if ((bRam00000000083239a1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f25628);
    func_0x0349d694(PTR_DAT_07f25630);
    bRam00000000083239a1 = 1;
  }
  ManifoldGame+Step_Reset(param_1);
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  uVar1 = ManifoldGame+Step_Solution(param_1);
  *(undefined8 *)(param_1 + 0x1e8) = uVar1;
  func_0x0349d638(param_1 + 0x1e8,uVar1);
  lVar2 = *(long *)(param_1 + 0x1e8);
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar2 + 0x18) == 0) {
    fVar3 = 1.0;
  }
  else {
    func_0x04e5f304(lVar2,*(int *)(lVar2 + 0x18) + -1,*(undefined8 *)PTR_DAT_07f25630);
    fVar3 = extraout_var + _UNK_0159d148;
  }
  *(float *)(param_1 + 500) = fVar3;
  return;
}
//## ManifoldGame+Step.Describe :: public static string Describe(int job) { }
long ManifoldGame+Step_Describe(undefined4 param_1)

{
  long *plVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_07e6bee0;
  if ((bRam000000000832396f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e647a8);
    func_0x0349d694(PTR_DAT_07f1dd48);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam000000000832396f = 1;
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = **(long **)(lVar5 + 0xb8);
  iVar3 = ManifoldGame+Step_PickBoard(param_1,0);
  if (lVar5 == 0) {
LAB_078a7768:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar5 + 0x18) <= iVar3 - 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar5 = *(long *)(lVar5 + (long)(int)(iVar3 - 1U) * 8 + 0x20);
  if (lVar5 == 0) goto LAB_078a7768;
  plVar1 = (long *)PTR_DAT_07e63b58;
  if (*(char *)(lVar5 + 0x20) != '\0') {
    plVar1 = (long *)PTR_DAT_07f1dd48;
  }
  lVar7 = *(long *)(lVar5 + 0xa8);
  lVar6 = *plVar1;
  lVar5 = *(long *)(lVar5 + 0x68);
  lVar8 = *(long *)PTR_DAT_07e647a8;
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) == 0)) {
    lVar6 = lVar7;
  }
  else {
    if ((lVar7 != 0) && (*(int *)(lVar7 + 0x10) != 0)) {
      if ((lVar8 == 0) || (*(int *)(lVar8 + 0x10) == 0)) {
      }
      else {
        if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
          lVar4 = func_0x034b4760(*(int *)(lVar7 + 0x10) + *(int *)(lVar6 + 0x10) +
                                  *(int *)(lVar8 + 0x10) + *(int *)(lVar5 + 0x10));
          String+ProbabilisticMap_FillStringChecked(lVar4,0,lVar6);
          String+ProbabilisticMap_FillStringChecked(lVar4,*(undefined4 *)(lVar6 + 0x10),lVar7);
          String+ProbabilisticMap_FillStringChecked(lVar4,*(int *)(lVar7 + 0x10) + *(int *)(lVar6 + 0x10),lVar8);
          String+ProbabilisticMap_FillStringChecked(lVar4,*(int *)(lVar7 + 0x10) + *(int *)(lVar6 + 0x10) +
                                *(int *)(lVar8 + 0x10),lVar5);
          return lVar4;
        }
        lVar5 = lVar8;
      }
      goto code_r0x065cd1f0;
    }
  }
  lVar7 = lVar8;
code_r0x065cd1f0:
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) == 0)) {
    lVar6 = lVar7;
  }
  else if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) == 0)) {
  }
  else {
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
      lVar8 = func_0x034b4760(*(int *)(lVar7 + 0x10) + *(int *)(lVar6 + 0x10) +
                              *(int *)(lVar5 + 0x10));
      String+ProbabilisticMap_FillStringChecked(lVar8,0,lVar6);
      String+ProbabilisticMap_FillStringChecked(lVar8,*(undefined4 *)(lVar6 + 0x10),lVar7);
      String+ProbabilisticMap_FillStringChecked(lVar8,*(int *)(lVar7 + 0x10) + *(int *)(lVar6 + 0x10),lVar5);
      return lVar8;
    }
    lVar5 = lVar7;
  }
  if ((lVar6 == 0) || (iVar3 = *(int *)(lVar6 + 0x10), iVar3 == 0)) {
    if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) == 0)) {
      lVar5 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else {
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
      lVar7 = func_0x034b4760(*(int *)(lVar5 + 0x10) + iVar3);
      String+ProbabilisticMap_FillStringChecked(lVar7,0,lVar6);
      String+ProbabilisticMap_FillStringChecked(lVar7,iVar3,lVar5);
      return lVar7;
    }
    lVar5 = lVar6;
  }
  return lVar5;
}
//## ManifoldGame+Step.DevBox :: private Box DevBox() { }
undefined4 ManifoldGame+Step_DevBox(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  float fVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  fVar1 = (float)ManifoldGame+Step_Door();
  uStack_20 = 0;
  uStack_18 = 0;
  Box_Box(fVar1 + (param_3 - *(float *)(param_4 + 0x1d4)) * 0.5,param_2 + 12.0 + 92.0 + 32.0,
               *(float *)(param_4 + 0x1d4),*(undefined4 *)(param_4 + 0x1d8),&uStack_20,0);
  return (undefined4)uStack_20;
}
//## ManifoldGame+Step.DialC :: private Pt DialC() { }
undefined4 ManifoldGame+Step_DialC(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uStack_18;
  
  fVar1 = (float)ManifoldGame+Step_DevBox();
  if (*(int *)(param_4 + 0x28) == 4) {
    fVar1 = fVar1 + 92.0;
  }
  else {
    if (*(long *)(param_4 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    param_3 = param_3 * 0.5;
    if (*(int *)(*(long *)(param_4 + 0x20) + 0x1c) != 2) {
      param_3 = 92.0;
    }
    fVar1 = fVar1 + param_3;
    if (*(int *)(param_4 + 0x28) == 1) {
      fVar2 = 10.0;
      if (*(int *)(param_4 + 0x2c) != 0) {
        fVar2 = 44.0;
      }
      goto LAB_078ab560;
    }
  }
  fVar2 = 44.0;
LAB_078ab560:
  uStack_18 = 0;
  Pt_Pt(fVar1,param_2 + fVar2 + 90.0,&uStack_18,0);
  return (undefined4)uStack_18;
}
//## ManifoldGame+Step.DispBox :: private Box DispBox() { }
undefined4 ManifoldGame+Step_DispBox(void)

{
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  ManifoldGame+Step_DevBox();
  uStack_20 = 0;
  uStack_18 = 0;
  Box_Box(&uStack_20,0);
  return (undefined4)uStack_20;
}
//## ManifoldGame+Step.Dist :: private static float Dist(Pt a, Pt b) { }
float ManifoldGame+Step_Dist(float param_1,float param_2,float param_3,float param_4)

{
  return SQRT((param_1 - param_3) * (param_1 - param_3) + (param_2 - param_4) * (param_2 - param_4))
  ;
}
//## ManifoldGame+Step.Done :: private bool Done(int i) { }
bool ManifoldGame+Step_Done(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_07e65718;
  if ((bRam0000000008323990 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    bRam0000000008323990 = 1;
  }
  iVar3 = func_0x03fe9180(*(undefined8 *)(param_1 + 0x38),param_2,*(undefined8 *)puVar1);
  bVar2 = false;
  if ((-1 < iVar3) && (*(int *)(param_1 + 0x2c) == 0)) {
    bVar2 = iVar3 < *(int *)(param_1 + 0x44);
  }
  return bVar2;
}
//## ManifoldGame+Step.Door :: private Box Door() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ManifoldGame+Step_Door(long param_1)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam000000000832398b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam000000000832398b = 1;
  }
  lVar2 = *(long *)puVar1;
  fVar5 = *(float *)(param_1 + 0x1d4);
  fVar6 = *(float *)(param_1 + 0x1d8);
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  fVar3 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4) + 62.0 + 6.0 + 8.0;
  fVar4 = 242.0;
  if (242.0 <= fVar5) {
    fVar4 = fVar5;
  }
  fVar6 = ((_UNK_0159dabc - fVar3) - (fVar6 + 136.0 + 18.0)) * 0.5;
  fVar5 = 0.0;
  if (0.0 <= fVar6) {
    fVar5 = fVar6;
  }
  Box_Box(195.0 - (fVar4 + 36.0) * 0.5,fVar3 + fVar5,&uStack_40,0);
  return (undefined4)uStack_40;
}
//## ManifoldGame+Step.Down :: public virtual void Down(Pt p) { }
/* WARNING: Removing unreachable block (ram,0x0779c808) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void ManifoldGame+Step_Down(float param_1,float param_2,float param_3,float param_4,long param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined4 uVar10;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar18;
  undefined8 *puVar19;
  int *piVar20;
  uint uVar21;
  float *pfVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  fVar30 = param_2;
  if ((bRam000000000832399d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eee0b0);
    func_0x0349d694(PTR_DAT_07f25530);
    func_0x0349d694(PTR_DAT_07e98868);
    func_0x0349d694(PTR_DAT_07f0bd08);
    func_0x0349d694(PTR_DAT_07e69440);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07f255f0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f255f8);
    func_0x0349d694(PTR_DAT_07f253b8);
    func_0x0349d694(PTR_DAT_07f19850);
    func_0x0349d694(PTR_DAT_07f19880);
    func_0x0349d694(PTR_DAT_07e65728);
    func_0x0349d694(PTR_DAT_07e6b128);
    bRam000000000832399d = 1;
  }
  if (*(long *)(param_5 + 0x20) == 0) {
    return;
  }
  *(undefined4 *)(param_5 + 0x194) = 0;
  *(undefined8 *)(param_5 + 0x18c) = 0;
  *(undefined8 *)(param_5 + 0x184) = 0;
  if (*(char *)(param_5 + 0x10) != '\0') {
    return;
  }
  *(undefined4 *)(param_5 + 0x1c0) = 0;
  fVar29 = param_3;
  fVar28 = param_4;
  fVar32 = fVar30;
  if (*(int *)(param_5 + 0x2c) == 1) {
    fVar27 = (float)ManifoldGame+Step_DispBox(param_5);
    fVar29 = param_3;
    fVar28 = param_4;
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar32 = fVar27 + -4.0;
    if ((((param_1 < fVar32) || (param_2 < fVar30 + -4.0)) ||
        (fVar32 = fVar27 + param_3 + 4.0, fVar32 < param_1)) ||
       (fVar32 = fVar30 + param_4, fVar32 + 4.0 < param_2)) goto LAB_078af6ec;
    uVar15 = ManifoldGame+Step_Locked(param_5);
    if ((uVar15 & 1) != 0) {
      return;
    }
    if (0.0 <= *(float *)(param_5 + 0xa0)) {
      return;
    }
LAB_078afc90:
    lVar16 = *(long *)(param_5 + 0x90);
    if (lVar16 == 0) {
LAB_078afbb0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar8 = *(int *)(lVar16 + 0x18);
    uVar9 = iVar8 - 1;
    if (0 < iVar8) {
      uVar21 = *(uint *)(lVar16 + 0x18);
      if (uVar21 <= uVar9) {
        ThrowHelper_ThrowArgumentOutOfRange_IndexException(0,uVar9,*(undefined8 *)PTR_DAT_07e69440);
        uVar21 = *(uint *)(lVar16 + 0x18);
      }
      iVar25 = uVar21 - 1;
      *(int *)(lVar16 + 0x18) = iVar25;
      if (iVar25 - uVar9 != 0 && (int)uVar9 <= iVar25) {
        Array+SorterObjectArray_Copy(*(undefined8 *)(lVar16 + 0x10),iVar8,*(undefined8 *)(lVar16 + 0x10),uVar9,
                        iVar25 - uVar9,0);
      }
      *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
      return;
    }
  }
  else {
LAB_078af6ec:
    iVar8 = *(int *)(param_5 + 0x28);
    if (iVar8 < 2) {
      if (iVar8 == 0) {
        lVar16 = *(long *)(param_5 + 0x30);
        if (lVar16 != 0) {
          uVar9 = *(uint *)(lVar16 + 0x18);
          uVar21 = uVar9 - 1;
          uVar15 = (ulong)uVar21;
          if ((int)uVar21 < 0) {
            return;
          }
          lVar18 = *(long *)(param_5 + 0x50);
          if (lVar18 != 0) {
            lVar24 = uVar15 + 8;
            pfVar22 = (float *)(lVar18 + uVar15 * 8 + 0x24);
            while (uVar15 < *(uint *)(lVar18 + 0x18)) {
              if ((((pfVar22[-1] <= param_1) && (*pfVar22 <= param_2)) &&
                  (param_1 <= pfVar22[-1] + *(float *)(param_5 + 0x1c4))) &&
                 (param_2 <= *pfVar22 + *(float *)(param_5 + 0x1c8))) {
                uVar21 = (uint)(lVar24 - 8U);
                if (*(int *)(param_5 + 0x2c) == 0) {
                  if ((bRam000000000832398f & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07e63c38);
                    func_0x0349d694(PTR_DAT_07f19d40);
                    func_0x0349d694(PTR_DAT_07e6bee0);
                    func_0x0349d694(PTR_DAT_07f254e0);
                    func_0x0349d694(PTR_DAT_07f254e8);
                    func_0x0349d694(PTR_DAT_07f254f0);
                    func_0x0349d694(PTR_DAT_07e6b0a0);
                    func_0x0349d694(PTR_DAT_07e65728);
                    func_0x0349d694(PTR_DAT_07f254f8);
                    func_0x0349d694(PTR_DAT_07e63c00);
                    bRam000000000832398f = 1;
                  }
                  if ((*(char *)(param_5 + 0x10) != '\0') ||
                     (uVar15 = ManifoldGame+Step_Done(param_5,lVar24 - 8U & 0xffffffff), (uVar15 & 1) != 0)) {
                    return;
                  }
                  lVar16 = *(long *)(param_5 + 0x70);
                  if (lVar16 != 0) {
                    if (*(uint *)(lVar16 + 0x18) <= uVar21) {
LAB_078accec:
                    /* WARNING: Subroutine does not return */
                      FUN_0349d948();
                    }
                    lVar18 = *(long *)(param_5 + 0x38);
                    *(undefined4 *)(lVar16 + (long)(int)uVar21 * 4 + 0x20) = 0x3e0f5c29;
                    puVar2 = PTR_DAT_07e6bee0;
                    if (lVar18 != 0) {
                      uVar9 = *(uint *)(param_5 + 0x44);
                      if (*(uint *)(lVar18 + 0x18) <= uVar9) goto LAB_078accec;
                      if (*(uint *)(lVar18 + (long)(int)uVar9 * 4 + 0x20) == uVar21) {
                        *(uint *)(param_5 + 0x44) = uVar9 + 1;
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e65728);
                        iVar8 = *(int *)(param_5 + 0x40) + -1;
                        if (iVar8 < 2) {
                          iVar8 = 1;
                        }
                        ManifoldGame+Step_Snd(0x3f800000,
                                     ((float)(*(int *)(param_5 + 0x44) + -1) * _UNK_0159ce08) /
                                     (float)iVar8 + _UNK_0159cd68,*(undefined8 *)PTR_DAT_07e6b0a0);
                        ManifoldGame+Step_Buzz(8);
                        if (*(int *)(param_5 + 0x44) < *(int *)(param_5 + 0x40)) {
                          return;
                        }
                        goto ManifoldGame+Step_Win;
                      }
                      *(uint *)(param_5 + 0x84) = uVar21;
                      lVar16 = *(long *)puVar2;
                      *(undefined4 *)(param_5 + 0x78) = 0x3f000000;
                      if (*(int *)(lVar16 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e63c00);
                      ManifoldGame+Step_Buzz(0x1e);
                      if (*(int *)(param_5 + 0x44) == 0) {
                        lVar24 = *(long *)(param_5 + 0x18);
                        lVar18 = *(long *)PTR_DAT_07e63c38;
                        lVar16 = *(long *)(lVar18 + 0x38);
                        if (lVar16 == 0) {
                          func_0x034d6de8(lVar18);
                          lVar16 = *(long *)(lVar18 + 0x38);
                        }
                        lVar16 = *(long *)(lVar16 + 0x10);
                        if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
                          lVar16 = func_0x034d6d8c();
                        }
                        if (*(int *)(lVar16 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        lVar16 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
                        if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
                          lVar16 = func_0x034d6d8c();
                        }
                        uVar17 = **(undefined8 **)(lVar16 + 0xb8);
                        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                        }
                        puVar14 = (undefined8 *)PTR_DAT_07f254e8;
                        puVar19 = (undefined8 *)PTR_DAT_07f254f0;
                      }
                      else {
                        lVar16 = *(long *)(param_5 + 0x38);
                        uVar9 = *(int *)(param_5 + 0x44) - 1;
                        *(uint *)(param_5 + 0x44) = uVar9;
                        if (lVar16 == 0) goto LAB_078acce8;
                        if (*(uint *)(lVar16 + 0x18) <= uVar9) goto LAB_078accec;
                        *(undefined4 *)(param_5 + 0x7c) = 0x3f19999a;
                        lVar18 = *(long *)(param_5 + 0x68);
                        *(undefined4 *)(param_5 + 0x88) =
                             *(undefined4 *)(lVar16 + (long)(int)uVar9 * 4 + 0x20);
                        puVar2 = PTR_DAT_07e63c38;
                        if (lVar18 == 0) goto LAB_078acce8;
                        if (*(uint *)(lVar18 + 0x18) <= uVar9) goto LAB_078accec;
                        lVar24 = *(long *)(param_5 + 0x18);
                        *(undefined4 *)(lVar18 + (long)(int)uVar9 * 4 + 0x20) = 0x3f19999a;
                        lVar18 = *(long *)puVar2;
                        lVar16 = *(long *)(lVar18 + 0x38);
                        if (lVar16 == 0) {
                          func_0x034d6de8(lVar18);
                          lVar16 = *(long *)(lVar18 + 0x38);
                        }
                        lVar16 = *(long *)(lVar16 + 0x10);
                        if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
                          lVar16 = func_0x034d6d8c();
                        }
                        if (*(int *)(lVar16 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        lVar16 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
                        if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
                          lVar16 = func_0x034d6d8c();
                        }
                        uVar17 = **(undefined8 **)(lVar16 + 0xb8);
                        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                        }
                        puVar14 = (undefined8 *)PTR_DAT_07f254e0;
                        puVar19 = (undefined8 *)PTR_DAT_07f254f8;
                      }
                      uVar17 = L_T(*puVar14,*puVar19,uVar17,0);
                      if (lVar24 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078acce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (**(code **)(lVar24 + 0x18))
                                  (*(undefined8 *)(lVar24 + 0x40),uVar17,1,
                                   *(undefined8 *)(lVar24 + 0x28));
                        return;
                      }
                    }
                  }
LAB_078acce8:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar18 = *(long *)(param_5 + 0x70);
                if (lVar18 == 0) goto LAB_078afbb0;
                if ((*(uint *)(lVar18 + 0x18) <= uVar21) ||
                   (*(undefined4 *)(lVar18 + lVar24 * 4) = 0x3e0f5c29, uVar9 <= uVar21)) break;
                uVar10 = *(undefined4 *)(lVar16 + lVar24 * 4);
                if ((bRam0000000008323994 & 1) == 0) {
                  func_0x0349d694(PTR_DAT_07eee0b0);
                  func_0x0349d694(PTR_DAT_07f25530);
                  func_0x0349d694(PTR_DAT_07e98868);
                  func_0x0349d694(PTR_DAT_07f0bd08);
                  func_0x0349d694(PTR_DAT_07e66708);
                  func_0x0349d694(PTR_DAT_07e65140);
                  func_0x0349d694(PTR_DAT_07f25538);
                  func_0x0349d694(PTR_DAT_07f25540);
                  func_0x0349d694(PTR_DAT_07f253b8);
                  bRam0000000008323994 = 1;
                }
                if (((*(char *)(param_5 + 0x10) != '\0') ||
                    (uVar15 = ManifoldGame+Step_Locked(param_5), (uVar15 & 1) != 0)) ||
                   (0.0 <= *(float *)(param_5 + 0xa0))) {
                  return;
                }
                lVar16 = *(long *)(param_5 + 0x90);
                if (lVar16 == 0) {
LAB_078ad3e4:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar18 = *(long *)(lVar16 + 0x10);
                lVar24 = *(long *)PTR_DAT_07e66708;
                *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                if (lVar18 == 0) goto LAB_078ad3e4;
                uVar9 = *(uint *)(lVar16 + 0x18);
                if (uVar9 < *(uint *)(lVar18 + 0x18)) {
                  *(uint *)(lVar16 + 0x18) = uVar9 + 1;
                  *(undefined4 *)(lVar18 + (long)(int)uVar9 * 4 + 0x20) = uVar10;
                }
                else {
                  func_0x04cbeec4(lVar16,uVar10,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70)
                                 );
                  lVar16 = *(long *)(param_5 + 0x90);
                  if (lVar16 == 0) goto LAB_078ad3e4;
                }
                if (*(int *)(lVar16 + 0x18) != *(int *)(param_5 + 0x40)) {
                  return;
                }
                uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f0bd08);
                func_0x0484a148(uVar17,param_5,*(undefined8 *)PTR_DAT_07f25538,0);
                uVar17 = func_0x0447858c(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f25530);
                puVar2 = PTR_DAT_07f253b8;
                lVar16 = *(long *)PTR_DAT_07f253b8;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x0349d814(lVar16);
                  lVar16 = *(long *)puVar2;
                }
                puVar14 = *(undefined8 **)(lVar16 + 0xb8);
                lVar18 = puVar14[6];
                if (lVar18 == 0) {
                  if (*(int *)(lVar16 + 0xe4) == 0) {
                    func_0x0349d814(lVar16);
                    puVar14 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
                  }
                  uVar26 = *puVar14;
                  lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e98868);
                  func_0x04829c84(lVar18,uVar26,*(undefined8 *)PTR_DAT_07f25540,0);
                  plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
                  *plVar11 = lVar18;
                  func_0x0349d638(plVar11,lVar18);
                }
                uVar9 = func_0x0441a0a8(uVar17,lVar18,*(undefined8 *)PTR_DAT_07eee0b0);
                if ((bRam0000000008323995 & 1) == 0) {
                  func_0x0349d694(PTR_DAT_07f19d40);
                  func_0x0349d694(PTR_DAT_07e6bee0);
                  func_0x0349d694(PTR_DAT_07e63b48);
                  func_0x0349d694(PTR_DAT_07f25548);
                  func_0x0349d694(PTR_DAT_07f25550);
                  func_0x0349d694(PTR_DAT_07f25558);
                  func_0x0349d694(PTR_DAT_07f25560);
                  func_0x0349d694(PTR_DAT_07e63c00);
                  bRam0000000008323995 = 1;
                }
                puVar2 = PTR_DAT_07e6bee0;
                if ((uVar9 & 1) == 0) {
                  iVar25 = *(int *)(param_5 + 0xa4);
                  iVar8 = iVar25;
                  if (2 < iVar25) {
                    iVar8 = 3;
                  }
                  *(int *)(param_5 + 0xa4) = iVar25 + 1;
                  lVar16 = *(long *)puVar2;
                  *(undefined8 *)(param_5 + 0x9c) = _UNK_015a4158;
                  *(float *)(param_5 + 0x98) = (float)iVar8 / 2.0 + 2.0;
                  puVar2 = PTR_DAT_07e63c00;
                  if (*(int *)(lVar16 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar2);
                  ManifoldGame+Step_Buzz(0x28);
                  fVar30 = *(float *)(param_5 + 0x98);
                  if (cRam0000000008307403 == '\0') {
                    func_0x0349d694(PTR_DAT_07e64368);
                    cRam0000000008307403 = '\x01';
                  }
                  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  puVar2 = PTR_DAT_07e63b48;
                  func_0x07a3c350((double)fVar30,(long)register0x00000008 + -0x38);
                  lVar16 = *(long *)(param_5 + 0x18);
                  iVar8 = *(int *)(param_5 + 0x28);
                  plVar11 = (long *)func_0x0349d784(*(undefined8 *)puVar2,1);
                  if (iVar8 == 1) {
                    auVar34 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                              (long)register0x00000008 + -0x38);
                    lVar18 = auVar34._0_8_;
                    if (plVar11 == (long *)0x0) goto LAB_078ad714;
                    if ((lVar18 != 0) &&
                       (lVar24 = func_0x0349d818(lVar18,*(undefined8 *)(*plVar11 + 0x40)),
                       lVar24 == 0)) {
LAB_078ad71c:
                      uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                      FUN_0349d804(uVar17,0);
                    }
                    if ((int)plVar11[3] == 0) {
LAB_078ad718:
                    /* WARNING: Subroutine does not return */
                      FUN_0349d948();
                    }
                    plVar11[4] = lVar18;
                    func_0x0349d638(plVar11 + 4,lVar18);
                    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    puVar14 = (undefined8 *)PTR_DAT_07f25548;
                    puVar19 = (undefined8 *)PTR_DAT_07f25560;
                  }
                  else {
                    auVar34 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                              (long)register0x00000008 + -0x38);
                    lVar18 = auVar34._0_8_;
                    if (plVar11 == (long *)0x0) goto LAB_078ad714;
                    if ((lVar18 != 0) &&
                       (lVar24 = func_0x0349d818(lVar18,*(undefined8 *)(*plVar11 + 0x40)),
                       lVar24 == 0)) goto LAB_078ad71c;
                    if ((int)plVar11[3] == 0) goto LAB_078ad718;
                    plVar11[4] = lVar18;
                    func_0x0349d638(plVar11 + 4,lVar18);
                    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    puVar14 = (undefined8 *)PTR_DAT_07f25550;
                    puVar19 = (undefined8 *)PTR_DAT_07f25558;
                  }
                  uVar17 = L_Tr(*puVar14,*puVar19,plVar11,0);
                  auVar34._8_8_ = uVar17;
                  auVar34._0_8_ = uVar17;
                  if (lVar16 != 0) {
                    (**(code **)(lVar16 + 0x18))
                              (*(undefined8 *)(lVar16 + 0x40),uVar17,1,
                               *(undefined8 *)(lVar16 + 0x28));
                    return;
                  }
LAB_078ad714:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940(auVar34._0_8_,auVar34._8_8_);
                }
                goto ManifoldGame+Step_Win;
              }
              lVar23 = lVar24 + -8;
              lVar24 = lVar24 + -1;
              pfVar22 = pfVar22 + -2;
              if (lVar23 < 1) {
                return;
              }
            }
LAB_078aff84:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
        }
        goto LAB_078afbb0;
      }
      if (iVar8 == 1) {
        if (*(char *)(param_5 + 0xf0) != '\0') {
          return;
        }
        uVar15 = ManifoldGame+Step_Locked(param_5);
        if ((uVar15 & 1) != 0) {
          return;
        }
        if (0.0 <= *(float *)(param_5 + 0xa0)) {
          return;
        }
        fVar28 = (float)ManifoldGame+Step_DialC(param_5);
        puVar2 = PTR_DAT_07e6bee0;
        fVar29 = _UNK_0159db90;
        fVar30 = 22.0;
        iVar8 = 0;
        iVar25 = -1;
        do {
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar27 = (float)ManifoldGame+Step_HoleAng(iVar8);
          func_0x07a3c330(fVar27 * fVar29,(long)&uStack_80 + 4,&uStack_80);
          uStack_78 = 0;
          Pt_Pt(fVar28 + (float)uStack_80 * 66.0,fVar32 + uStack_80._4_4_ * 66.0,
                          &uStack_78,0);
          fVar27 = SQRT((param_1 - (float)uStack_78) * (param_1 - (float)uStack_78) +
                        (param_2 - uStack_78._4_4_) * (param_2 - uStack_78._4_4_));
          iVar1 = iVar8;
          if (fVar30 <= fVar27) {
            iVar1 = iVar25;
            fVar27 = fVar30;
          }
          fVar30 = fVar27;
          iVar8 = iVar8 + 1;
          iVar25 = iVar1;
        } while (iVar8 != 10);
        if (iVar1 < 0) {
          return;
        }
        lVar16 = *(long *)puVar2;
        *(int *)(param_5 + 0xf4) = iVar1;
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar29 = (float)func_0x07a3c400(param_2 - fVar32,param_1 - fVar28);
        *(undefined1 *)(param_5 + 0xfc) = 0;
        fVar30 = _UNK_0159d1e4;
        *(undefined4 *)(param_5 + 0xd0) = 0;
        *(undefined4 *)(param_5 + 0xd8) = 0;
        *(float *)(param_5 + 0xf8) = fVar29 * fVar30;
        return;
      }
    }
    else {
      if (iVar8 == 3) {
        fVar33 = (float)ManifoldGame+Step_ValiBtn(param_5);
        puVar2 = PTR_DAT_07e6bee0;
        fVar30 = fVar29;
        fVar27 = fVar28;
        if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar31 = fVar33 + -6.0;
        if (((fVar31 <= param_1) && (fVar32 + -6.0 <= param_2)) &&
           ((fVar31 = fVar33 + fVar29 + 6.0, param_1 <= fVar31 &&
            (fVar31 = fVar32 + fVar28, param_2 <= fVar31 + 6.0)))) {
          lVar16 = *(long *)puVar2;
          *(undefined4 *)(param_5 + 0xcc) = 0x3e800000;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
          }
          ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e65728);
          uVar15 = ManifoldGame+Step_Locked(param_5);
          if ((uVar15 & 1) != 0) {
            return;
          }
          uVar26 = *(undefined8 *)(param_5 + 0xa8);
          uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f0bd08);
          func_0x0484a148(uVar17,param_5,*(undefined8 *)PTR_DAT_07f255f0,0);
          uVar17 = func_0x0447858c(uVar26,uVar17,*(undefined8 *)PTR_DAT_07f25530);
          puVar2 = PTR_DAT_07f253b8;
          lVar16 = *(long *)PTR_DAT_07f253b8;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814(lVar16);
            lVar16 = *(long *)puVar2;
          }
          puVar14 = *(undefined8 **)(lVar16 + 0xb8);
          lVar18 = puVar14[8];
          if (lVar18 == 0) {
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x0349d814(lVar16);
              puVar14 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
            }
            uVar26 = *puVar14;
            lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e98868);
            func_0x04829c84(lVar18,uVar26,*(undefined8 *)PTR_DAT_07f255f8,0);
            plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x40);
            *plVar11 = lVar18;
            func_0x0349d638(plVar11,lVar18);
          }
          uVar9 = func_0x0441a0a8(uVar17,lVar18,*(undefined8 *)PTR_DAT_07eee0b0);
          ManifoldGame+Step_Check(param_5,uVar9 & 1);
          if (*(char *)(param_5 + 0x10) == '\0') {
            *(undefined4 *)(param_5 + 0xa0) = 0xbf800000;
            return;
          }
          return;
        }
        lVar16 = *(long *)(param_5 + 0xa8);
        if (lVar16 != 0) {
          uVar15 = 0;
          do {
            uVar9 = (uint)uVar15;
            if (*(int *)(lVar16 + 0x18) <= (int)uVar9) {
              return;
            }
            fVar28 = (float)ManifoldGame+Step_WheelBox(param_5,uVar15 & 0xffffffff);
            fVar29 = fVar27;
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar32 = fVar28 + fVar30;
            fVar30 = fVar31 + -6.0;
            fVar27 = fVar31 + fVar27;
            fVar31 = fVar32 + 6.0;
            bVar4 = true;
            bVar7 = false;
            if (fVar28 + -6.0 <= param_1) {
              bVar4 = false;
              bVar7 = true;
              if (!NAN(param_2) && !NAN(fVar30)) {
                bVar4 = param_2 < fVar30;
                bVar7 = false;
              }
            }
            fVar27 = fVar27 + 6.0;
            bVar5 = false;
            bVar6 = true;
            if (bVar4 == bVar7) {
              bVar5 = false;
              bVar6 = true;
              if (!NAN(param_1) && !NAN(fVar31)) {
                bVar5 = param_1 == fVar31;
                bVar6 = fVar31 <= param_1;
              }
            }
            bVar4 = false;
            bVar7 = true;
            if (!bVar6 || bVar5) {
              bVar4 = false;
              bVar7 = true;
              if (!NAN(param_2) && !NAN(fVar27)) {
                bVar4 = param_2 == fVar27;
                bVar7 = fVar27 <= param_2;
              }
            }
            if (!bVar7 || bVar4) {
              lVar16 = *(long *)(param_5 + 0xa8);
              *(uint *)(param_5 + 0xb8) = uVar9;
              *(float *)(param_5 + 0xc0) = param_2;
              if (lVar16 != 0) {
                if (*(uint *)(lVar16 + 0x18) <= uVar9) goto LAB_078aff84;
                *(undefined4 *)(param_5 + 200) = 0;
                iVar8 = *(int *)(lVar16 + uVar15 * 4 + 0x20);
                *(int *)(param_5 + 0xbc) = iVar8;
                *(float *)(param_5 + 0xc4) = (float)iVar8;
                uVar17 = ManifoldGame+Step_124(param_5);
                puVar14 = (undefined8 *)PTR_DAT_07f19880;
                goto LAB_078afd18;
              }
              break;
            }
            lVar16 = *(long *)(param_5 + 0xa8);
            uVar15 = uVar15 + 1;
            fVar27 = fVar29;
          } while (lVar16 != 0);
        }
        goto LAB_078afbb0;
      }
      if (iVar8 == 2) {
        fVar30 = fVar29;
        fVar27 = fVar28;
        fVar33 = fVar32;
        if (*(char *)(param_5 + 0x174) == '\0') {
          fVar31 = (float)ManifoldGame+Step_CoverBox(param_5);
          puVar2 = PTR_DAT_07e6bee0;
          fVar30 = fVar29;
          fVar27 = fVar28;
          if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar33 = fVar31 + -4.0;
          if (((fVar33 <= param_1) && (fVar32 + -4.0 <= param_2)) &&
             ((fVar33 = fVar31 + fVar29 + 4.0, param_1 <= fVar33 &&
              (fVar33 = fVar32 + fVar28, param_2 <= fVar33 + 4.0)))) {
            lVar16 = *(long *)puVar2;
            *(undefined1 *)(param_5 + 0x174) = 1;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x0349d814();
            }
            puVar2 = PTR_DAT_07e6bee0;
            fVar30 = _UNK_0159ce08;
            uVar17 = *(undefined8 *)PTR_DAT_07e6b128;
            if ((bRam000000000832398d & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e6bee0);
              func_0x0349d694(PTR_DAT_07e7b570);
              bRam000000000832398d = 1;
            }
            lVar16 = *(long *)puVar2;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x0349d814();
              lVar16 = *(long *)puVar2;
            }
            if (*(char *)(*(long *)(lVar16 + 0xb8) + 0x38) != '\0') {
              return;
            }
            if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
              func_0x0349d814();
            }
            if ((bRam0000000008323574 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e64210,0);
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
            uVar15 = String+ProbabilisticMap_IsNullOrEmpty(uVar17,0);
            puVar2 = PTR_DAT_07e64458;
            if ((uVar15 & 1) == 0) {
              if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (cRam00000000083235de == '\0') {
                func_0x0349d694(PTR_DAT_07e64458);
                cRam00000000083235de = '\x01';
              }
              lVar16 = *(long *)puVar2;
              if (*(int *)(lVar16 + 0xe4) == 0) {
                func_0x0349d814();
                lVar16 = *(long *)puVar2;
              }
              if (*(char *)(*(long *)(lVar16 + 0xb8) + 0x48) == '\0') {
                if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar15 = Application+MemoryUsageChangedCallback_40(0);
                puVar2 = PTR_DAT_07e7b570;
                if ((uVar15 & 1) != 0) {
                  if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  MiniAudio+LoopState_Init();
                  fVar29 = 3.0;
                  if (fVar30 <= 3.0) {
                    fVar29 = fVar30;
                  }
                  fVar28 = 0.25;
                  if (0.25 <= fVar30) {
                    fVar28 = fVar29;
                  }
                  uVar26 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar17,0);
                  lVar16 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
                  if (lVar16 != 0) {
                    fVar30 = (float)(**(code **)(lVar16 + 0x18))
                                              (*(undefined8 *)(lVar16 + 0x40),uVar26,
                                               *(undefined8 *)(lVar16 + 0x28));
                    lVar16 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
                    if (lVar16 != 0) {
                      fVar29 = (float)(**(code **)(lVar16 + 0x18))
                                                (*(undefined8 *)(lVar16 + 0x40),
                                                 *(undefined8 *)(lVar16 + 0x28));
                      lVar16 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
                      if (lVar16 != 0) {
                        fVar29 = fVar30 * fVar29;
                        uVar15 = func_0x05f7f744(lVar16,uVar17,(long)register0x00000008 + -0x28,
                                                 *(undefined8 *)PTR_DAT_07e6a868);
                        lVar16 = *(long *)puVar2;
                        if ((uVar15 & 1) != 0) {
                          if (*(int *)(lVar16 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar16 = *(long *)puVar2;
                          }
                          lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x30);
                          if (lVar16 != 0) {
                            (**(code **)(lVar16 + 0x18))
                                      (0x3f800000,fVar30,*(undefined8 *)(lVar16 + 0x40),uVar26,
                                       *(undefined8 *)PTR_DAT_07f183f0,
                                       *(undefined8 *)(lVar16 + 0x28));
                          }
                          if (fVar29 <= 1.0) {
                            lVar16 = 0;
                          }
                          else {
                            lVar16 = *(long *)puVar2;
                            if (*(int *)(lVar16 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar16 = *(long *)puVar2;
                            }
                            lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x28);
                            if (lVar16 == 0) goto code_r0x07794bc4;
                            lVar16 = (**(code **)(lVar16 + 0x18))
                                               (fVar29,*(undefined8 *)(lVar16 + 0x40),0,
                                                *(undefined8 *)(lVar16 + 0x28));
                          }
                          lVar18 = 0;
                          if (lVar16 != 0) {
                            lVar18 = lVar16;
                          }
                          if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          uVar15 = Object+MarshalledUnityObject_op_Inequality(lVar16,0,0);
                          fVar29 = (float)NEON_fminnm(fVar29,0x3f800000);
                          fVar30 = 1.0;
                          if ((uVar15 & 1) == 0) {
                            fVar30 = fVar29;
                          }
                          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          MiniAudio+LoopState_PlayMade(fVar30 * 1.0,fVar28,lVar18,uVar26,
                                          *(undefined8 *)PTR_DAT_07f183f0);
                          return;
                        }
                        if (*(int *)(lVar16 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        lVar16 = MiniAudio+LoopState_Takes(uVar17);
                        if (lVar16 != 0) {
                          if (*(long *)(lVar16 + 0x18) == 0) {
                            return;
                          }
                          lVar18 = *(long *)puVar2;
                          if (*(int *)(lVar18 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar18 = *(long *)puVar2;
                          }
                          lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0x30);
                          if (lVar18 != 0) {
                            (**(code **)(lVar18 + 0x18))
                                      (0x3f800000,fVar30,*(undefined8 *)(lVar18 + 0x40),uVar26,
                                       *(undefined8 *)PTR_DAT_07e7e3f8,
                                       *(undefined8 *)(lVar18 + 0x28));
                          }
                          if (*(int *)(lVar16 + 0x18) == 1) {
                            lVar18 = 0;
                            uVar9 = 1;
                          }
                          else {
                            iVar8 = Random+State_Range(0,*(int *)(lVar16 + 0x18),0);
                            uVar9 = (uint)*(undefined8 *)(lVar16 + 0x18);
                            lVar18 = (long)iVar8;
                          }
                          if (uVar9 <= (uint)lVar18) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          uVar17 = *(undefined8 *)(lVar16 + lVar18 * 8 + 0x20);
                          if (1.0 < fVar29) {
                            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            uVar15 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar29,fVar28,uVar17,uVar26);
                            if ((uVar15 & 1) != 0) {
                              return;
                            }
                          }
                          if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          lVar16 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                          if (lVar16 != 0) {
                            AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar29 * 1.0,fVar28,lVar16,uVar17,0,0);
                            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            MiniAudio+LoopState_Sounding(0x3f800000,fVar30,fVar28,uVar26,uVar17);
                            return;
                          }
                        }
                      }
                    }
                  }
code_r0x07794bc4:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
              }
            }
            return;
          }
        }
        fVar29 = (float)ManifoldGame+Step_DispBox(param_5);
        if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        if ((((param_1 < fVar29 + -4.0) || (param_2 < fVar33 + -4.0)) ||
            (fVar29 + fVar30 + 4.0 < param_1)) || (fVar33 + fVar27 + 4.0 < param_2)) {
          lVar16 = *(long *)(param_5 + 0x30);
          if (lVar16 != 0) {
            uVar9 = *(uint *)(lVar16 + 0x18);
            uVar21 = uVar9 - 1;
            uVar15 = (ulong)uVar21;
            if ((int)uVar21 < 0) {
              return;
            }
            lVar18 = *(long *)(param_5 + 0x50);
            if (lVar18 != 0) {
              lVar24 = uVar15 + 8;
              pfVar22 = (float *)(lVar18 + uVar15 * 8 + 0x24);
              while (uVar15 < *(uint *)(lVar18 + 0x18)) {
                if (((pfVar22[-1] <= param_1) && (*pfVar22 <= param_2)) &&
                   ((param_1 <= pfVar22[-1] + *(float *)(param_5 + 0x1c4) &&
                    (param_2 <= *pfVar22 + *(float *)(param_5 + 0x1c8))))) {
                  lVar18 = *(long *)(param_5 + 0x70);
                  if (lVar18 == 0) goto LAB_078afbb0;
                  uVar21 = (int)lVar24 - 8;
                  if ((*(uint *)(lVar18 + 0x18) <= uVar21) ||
                     (*(undefined4 *)(lVar18 + lVar24 * 4) = 0x3e0f5c29, puVar2 = PTR_DAT_07f25568,
                     uVar9 <= uVar21)) break;
                  uVar10 = *(undefined4 *)(lVar16 + lVar24 * 4);
                  if ((bRam0000000008323996 & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07e63c38);
                    func_0x0349d694(PTR_DAT_07eee0b0);
                    func_0x0349d694(PTR_DAT_07f25530);
                    func_0x0349d694(PTR_DAT_07e98868);
                    func_0x0349d694(PTR_DAT_07f0bd08);
                    func_0x0349d694(PTR_DAT_07f19d40);
                    func_0x0349d694(PTR_DAT_07e66708);
                    func_0x0349d694(PTR_DAT_07e66720);
                    func_0x0349d694(PTR_DAT_07e66df0);
                    func_0x0349d694(PTR_DAT_07e65140);
                    func_0x0349d694(PTR_DAT_07e6bee0);
                    func_0x0349d694(PTR_DAT_07f25570);
                    func_0x0349d694(PTR_DAT_07f25578);
                    func_0x0349d694(PTR_DAT_07f25568);
                    func_0x0349d694(PTR_DAT_07f253b8);
                    func_0x0349d694(PTR_DAT_07f25580);
                    func_0x0349d694(PTR_DAT_07f25588);
                    func_0x0349d694(PTR_DAT_07f25590);
                    func_0x0349d694(PTR_DAT_07f25598);
                    func_0x0349d694(PTR_DAT_07f255a0);
                    func_0x0349d694(PTR_DAT_07f255a8);
                    func_0x0349d694(PTR_DAT_07f255b0);
                    func_0x0349d694(PTR_DAT_07f255b8);
                    func_0x0349d694(PTR_DAT_07e6b0a0);
                    func_0x0349d694(PTR_DAT_07e65728);
                    func_0x0349d694(PTR_DAT_07e63c00);
                    bRam0000000008323996 = 1;
                  }
                  lVar16 = func_0x0349d930(*(undefined8 *)puVar2);
                  ManifoldGame+<>c__DisplayClass196_0_<>c__DisplayClass196_0(lVar16,0);
                  if (*(char *)(param_5 + 0x10) != '\0') {
                    return;
                  }
                  lVar18 = *(long *)(param_5 + 0x90);
                  if (lVar18 != 0) {
                    uVar9 = *(uint *)(lVar18 + 0x18);
                    if (uVar9 == 0) {
                      *(undefined4 *)(param_5 + 0x9c) = 0;
                      *(undefined4 *)(param_5 + 0x16c) = 0;
                    }
                    lVar24 = *(long *)(lVar18 + 0x10);
                    lVar23 = *(long *)PTR_DAT_07e66708;
                    *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
                    if (lVar24 != 0) {
                      if (uVar9 < *(uint *)(lVar24 + 0x18)) {
                        *(uint *)(lVar18 + 0x18) = uVar9 + 1;
                        *(undefined4 *)(lVar24 + (long)(int)uVar9 * 4 + 0x20) = uVar10;
                      }
                      else {
                        func_0x04cbeec4(lVar18,uVar10,
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
                      }
                      puVar2 = PTR_DAT_07e6bee0;
                      if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e65728);
                      lVar18 = *(long *)(param_5 + 0x20);
                      if (*(int *)(param_5 + 0x160) == 0) {
                        if (lVar18 == 0) goto LAB_078ade74;
                        plVar11 = (long *)(lVar18 + 0x48);
                      }
                      else {
                        if (lVar18 == 0) goto LAB_078ade74;
                        plVar11 = (long *)(lVar18 + 0x40);
                      }
                      if (lVar16 != 0) {
                        plVar12 = (long *)(lVar16 + 0x10);
                        *plVar12 = *plVar11;
                        func_0x0349d638(plVar12);
                        lVar18 = *(long *)(param_5 + 0x90);
                        if ((lVar18 != 0) && (*plVar12 != 0)) {
                          if (*(int *)(lVar18 + 0x18) < *(int *)(*plVar12 + 0x18)) {
                            return;
                          }
                          uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f0bd08);
                          func_0x0484a148(uVar17,lVar16,*(undefined8 *)PTR_DAT_07f25578,0);
                          uVar17 = func_0x0447858c(lVar18,uVar17,*(undefined8 *)PTR_DAT_07f25530);
                          puVar3 = PTR_DAT_07f253b8;
                          lVar16 = *(long *)PTR_DAT_07f253b8;
                          if (*(int *)(lVar16 + 0xe4) == 0) {
                            func_0x0349d814(lVar16);
                            lVar16 = *(long *)puVar3;
                          }
                          puVar14 = *(undefined8 **)(lVar16 + 0xb8);
                          lVar18 = puVar14[7];
                          if (lVar18 == 0) {
                            if (*(int *)(lVar16 + 0xe4) == 0) {
                              func_0x0349d814(lVar16);
                              puVar14 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
                            }
                            uVar26 = *puVar14;
                            lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e98868);
                            func_0x04829c84(lVar18,uVar26,*(undefined8 *)PTR_DAT_07f25570,0);
                            plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x38);
                            *plVar11 = lVar18;
                            func_0x0349d638(plVar11,lVar18);
                          }
                          uVar15 = func_0x0441a0a8(uVar17,lVar18,*(undefined8 *)PTR_DAT_07eee0b0);
                          if ((uVar15 & 1) == 0) {
                            if (*(int *)(param_5 + 0x160) == 0) {
                              *(int *)(param_5 + 0x164) = *(int *)(param_5 + 0x164) + 1;
                            }
                            if (*(long *)(param_5 + 0x90) != 0) {
                              uVar17 = func_0x04cc0a60(*(long *)(param_5 + 0x90),
                                                       *(undefined8 *)PTR_DAT_07e66df0);
                              *(undefined8 *)(param_5 + 0x178) = uVar17;
                              func_0x0349d638(param_5 + 0x178,uVar17);
                              lVar16 = *(long *)(param_5 + 0x90);
                              if (lVar16 != 0) {
                                lVar18 = *(long *)(param_5 + 0x68);
                                *(undefined4 *)(lVar16 + 0x18) = 0;
                                *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                                *(undefined4 *)(param_5 + 0x9c) = 0x3f666666;
                                if (lVar18 != 0) {
                                  if (*(uint *)(lVar18 + 0x18) <= *(uint *)(param_5 + 0x160))
                                  goto LAB_078ade78;
                                  iVar8 = *(int *)(*(long *)puVar2 + 0xe4);
                                  *(undefined4 *)
                                   (lVar18 + (long)(int)*(uint *)(param_5 + 0x160) * 4 + 0x20) =
                                       0x3f666666;
                                  if (iVar8 == 0) {
                                    func_0x0349d814();
                                  }
                                  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e63c00
                                              );
                                  ManifoldGame+Step_Buzz(0x28);
                                  lVar16 = *(long *)(param_5 + 0x18);
                                  if (*(int *)(param_5 + 0x160) == 0) {
                                    if ((*(int *)(param_5 + 0x164) < 2) ||
                                       (*(char *)(param_5 + 0x174) != '\0')) {
                                      lVar24 = *(long *)PTR_DAT_07e63c38;
                                      lVar18 = *(long *)(lVar24 + 0x38);
                                      if (lVar18 == 0) {
                                        func_0x034d6de8(lVar24);
                                        lVar18 = *(long *)(lVar24 + 0x38);
                                      }
                                      lVar18 = *(long *)(lVar18 + 0x10);
                                      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
                                        lVar18 = func_0x034d6d8c();
                                      }
                                      if (*(int *)(lVar18 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      lVar18 = *(long *)(*(long *)(lVar24 + 0x38) + 0x10);
                                      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
                                        lVar18 = func_0x034d6d8c();
                                      }
                                      lVar24 = *(long *)PTR_DAT_07f19d40;
                                      iVar8 = *(int *)(lVar24 + 0xe4);
                                      uVar17 = **(undefined8 **)(lVar18 + 0xb8);
                                      puVar14 = (undefined8 *)PTR_DAT_07f25580;
                                      puVar19 = (undefined8 *)PTR_DAT_07f255b8;
                                    }
                                    else {
                                      uVar17 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
                                      lVar24 = *(long *)PTR_DAT_07f19d40;
                                      iVar8 = *(int *)(lVar24 + 0xe4);
                                      puVar14 = (undefined8 *)PTR_DAT_07f255a0;
                                      puVar19 = (undefined8 *)PTR_DAT_07f255a8;
                                    }
                                  }
                                  else if (*(int *)(param_5 + 0x160) == 1) {
                                    lVar24 = *(long *)PTR_DAT_07e63c38;
                                    lVar18 = *(long *)(lVar24 + 0x38);
                                    if (lVar18 == 0) {
                                      func_0x034d6de8(lVar24);
                                      lVar18 = *(long *)(lVar24 + 0x38);
                                    }
                                    lVar18 = *(long *)(lVar18 + 0x10);
                                    if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
                                      lVar18 = func_0x034d6d8c();
                                    }
                                    if (*(int *)(lVar18 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    lVar18 = *(long *)(*(long *)(lVar24 + 0x38) + 0x10);
                                    if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
                                      lVar18 = func_0x034d6d8c();
                                    }
                                    lVar24 = *(long *)PTR_DAT_07f19d40;
                                    iVar8 = *(int *)(lVar24 + 0xe4);
                                    uVar17 = **(undefined8 **)(lVar18 + 0xb8);
                                    puVar14 = (undefined8 *)PTR_DAT_07f25588;
                                    puVar19 = (undefined8 *)PTR_DAT_07f25598;
                                  }
                                  else {
                                    lVar24 = *(long *)PTR_DAT_07e63c38;
                                    lVar18 = *(long *)(lVar24 + 0x38);
                                    if (lVar18 == 0) {
                                      func_0x034d6de8(lVar24);
                                      lVar18 = *(long *)(lVar24 + 0x38);
                                    }
                                    lVar18 = *(long *)(lVar18 + 0x10);
                                    if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
                                      lVar18 = func_0x034d6d8c();
                                    }
                                    if (*(int *)(lVar18 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    lVar18 = *(long *)(*(long *)(lVar24 + 0x38) + 0x10);
                                    if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
                                      lVar18 = func_0x034d6d8c();
                                    }
                                    lVar24 = *(long *)PTR_DAT_07f19d40;
                                    iVar8 = *(int *)(lVar24 + 0xe4);
                                    uVar17 = **(undefined8 **)(lVar18 + 0xb8);
                                    puVar14 = (undefined8 *)PTR_DAT_07f255b0;
                                    puVar19 = (undefined8 *)PTR_DAT_07f25590;
                                  }
                                  if (iVar8 == 0) {
                                    func_0x0349d814(lVar24);
                                  }
                                  uVar17 = L_Tr(*puVar14,*puVar19,uVar17,0);
                                  if (lVar16 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078add10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                    (**(code **)(lVar16 + 0x18))
                                              (*(undefined8 *)(lVar16 + 0x40),uVar17,1,
                                               *(undefined8 *)(lVar16 + 0x28));
                                    return;
                                  }
                                }
                              }
                            }
                          }
                          else {
                            lVar16 = *(long *)(param_5 + 0x148);
                            if (lVar16 != 0) {
                              uVar9 = *(uint *)(param_5 + 0x160);
                              if (*(uint *)(lVar16 + 0x18) <= uVar9) {
LAB_078ade78:
                    /* WARNING: Subroutine does not return */
                                FUN_0349d948();
                              }
                              lVar18 = *(long *)(param_5 + 0x90);
                              *(undefined4 *)(lVar16 + (long)(int)uVar9 * 4 + 0x20) = 0x3f19999a;
                              *(uint *)(param_5 + 0x160) = uVar9 + 1;
                              if (lVar18 != 0) {
                                uVar17 = func_0x04cc0a60(lVar18,*(undefined8 *)PTR_DAT_07e66df0);
                                *(undefined8 *)(param_5 + 0x178) = uVar17;
                                func_0x0349d638(param_5 + 0x178,uVar17);
                                lVar16 = *(long *)(param_5 + 0x90);
                                if (lVar16 != 0) {
                                  iVar8 = *(int *)(*(long *)puVar2 + 0xe4);
                                  *(undefined4 *)(lVar16 + 0x18) = 0;
                                  *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                                  *(undefined4 *)(param_5 + 0x16c) = 0x3f333333;
                                  if (iVar8 == 0) {
                                    func_0x0349d814();
                                  }
                                  ManifoldGame+Step_Snd(0x3f800000,0x3fc00000,*(undefined8 *)PTR_DAT_07e6b0a0
                                              );
                                  *(undefined4 *)(param_5 + 0x170) = 0x3db851ec;
                                  ManifoldGame+Step_Buzz(10);
                                  if (*(int *)(param_5 + 0x160) < 3) {
                                    return;
                                  }
                                  goto ManifoldGame+Step_Win;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_078ade74:
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar23 = lVar24 + -8;
                lVar24 = lVar24 + -1;
                pfVar22 = pfVar22 + -2;
                if (lVar23 < 1) {
                  return;
                }
              }
              goto LAB_078aff84;
            }
          }
          goto LAB_078afbb0;
        }
        goto LAB_078afc90;
      }
    }
    fVar30 = (float)ManifoldGame+Step_HandleBox(param_5);
    puVar2 = PTR_DAT_07e6bee0;
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar27 = fVar30 + -6.0;
    if ((((fVar27 <= param_1) && (fVar32 + -6.0 <= param_2)) &&
        (fVar27 = fVar30 + fVar29 + 6.0, param_1 <= fVar27)) &&
       (fVar27 = fVar32 + fVar28, param_2 <= fVar27 + 6.0)) {
      if ((bRam000000000832399a & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e63c38);
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07e68838);
        func_0x0349d694(PTR_DAT_07f255e0);
        func_0x0349d694(PTR_DAT_07f255e8);
        bRam000000000832399a = 1;
      }
      *(undefined4 *)(param_5 + 0x10c) = 0x3ecccccd;
      uVar15 = ManifoldGame+Step_Locked(param_5);
      if (((uVar15 & 1) != 0) || (0.0 <= *(float *)(param_5 + 0xa0))) {
        return;
      }
      lVar16 = *(long *)(param_5 + 0x120);
      if (lVar16 != 0) {
        if (((*(int *)(lVar16 + 0x18) == 2) && (iVar8 = *(int *)(param_5 + 0x128), iVar8 != 0)) &&
           (3.0 <= *(float *)(param_5 + 300))) {
          uVar10 = ManifoldGame+Step_SafeNum(param_5);
          ManifoldGame+Step_EndTurn(param_5,iVar8,uVar10);
          lVar16 = *(long *)(param_5 + 0x120);
          if (lVar16 == 0) goto LAB_078aebdc;
        }
        if (*(int *)(lVar16 + 0x18) == 3) {
ManifoldGame+Step_Win:
          puVar2 = PTR_DAT_07e6bee0;
          if ((bRam0000000008323991 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e6bee0);
            func_0x0349d694(PTR_DAT_07ecf2f0);
            bRam0000000008323991 = 1;
          }
          puVar3 = PTR_DAT_07ecf2f0;
          iVar8 = *(int *)(*(long *)puVar2 + 0xe4);
          *(undefined1 *)(param_5 + 0x10) = 1;
          *(undefined4 *)(param_5 + 0x80) = 0;
          if (iVar8 == 0) {
            func_0x0349d814();
          }
          ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar3);
          puVar2 = PTR_DAT_07e6bee0;
          if ((bRam000000000832398e & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e6bee0);
            func_0x0349d694(PTR_DAT_07e78ec8);
            bRam000000000832398e = 1;
          }
          lVar16 = *(long *)puVar2;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar2;
          }
          if (*(char *)(*(long *)(lVar16 + 0xb8) + 0x38) != '\0') {
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar2 = PTR_DAT_07e78ec8;
          uVar17 = 0;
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
            uVar17 = extraout_x1;
          }
          lVar16 = *(long *)puVar2;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x0349d814();
            lVar16 = *(long *)puVar2;
            uVar17 = extraout_x1_00;
          }
          puVar3 = PTR_DAT_07e64458;
          if (**(char **)(lVar16 + 0xb8) != '\0') {
            if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
              func_0x0349d814();
              uVar17 = extraout_x1_01;
            }
            if (cRam00000000083235de == '\0') {
              func_0x0349d694(PTR_DAT_07e64458,uVar17);
              cRam00000000083235de = '\x01';
            }
            lVar16 = *(long *)puVar3;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x0349d814();
              lVar16 = *(long *)puVar3;
            }
            if (*(char *)(*(long *)(lVar16 + 0xb8) + 0x48) == '\0') {
              if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar15 = Application+MemoryUsageChangedCallback_40(0);
              if ((uVar15 & 1) != 0) {
                lVar16 = *(long *)puVar2;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar16 = *(long *)puVar2;
                }
                lVar18 = *(long *)(*(long *)(lVar16 + 0xb8) + 8);
                if (lVar18 != 0) {
                  if (*(int *)(lVar16 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar18 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                    if (lVar18 == 0) goto code_r0x0779c818;
                  }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(lVar18 + 0x18))
                            (*(undefined8 *)(lVar18 + 0x40),0x14,*(undefined8 *)(lVar18 + 0x28));
                  return;
                }
                plVar11 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
                AndroidJavaClass_AndroidJavaClass(plVar11,*(undefined8 *)PTR_DAT_07e646d8,0);
                if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                plVar12 = (long *)func_0x0478db3c(plVar11,*(undefined8 *)PTR_DAT_07e64708,
                                                  *(undefined8 *)PTR_DAT_07e63d18);
                puVar2 = PTR_DAT_07e63b48;
                uStack_78 = 0;
                plVar13 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
                puVar3 = PTR_DAT_07f18788;
                if (plVar13 != (long *)0x0) {
                  if ((*(long *)PTR_DAT_07f18788 != 0) &&
                     (lVar16 = func_0x0349d818(*(long *)PTR_DAT_07f18788,
                                               *(undefined8 *)(*plVar13 + 0x40)), lVar16 == 0)) {
                    uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                    FUN_0349d804(uVar17,0);
                  }
                  if ((int)plVar13[3] == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d948();
                  }
                  plVar13[4] = *(long *)puVar3;
                  func_0x0349d638();
                  if (plVar12 != (long *)0x0) {
                    plVar13 = (long *)func_0x0478b970(plVar12,*(undefined8 *)PTR_DAT_07e671b8,
                                                      plVar13,*(undefined8 *)PTR_DAT_07e646d0);
                    uStack_80 = (long)register0x00000008 + -0x48;
                    uStack_88 = 0;
                    if (plVar13 != (long *)0x0) {
                      lVar16 = func_0x0349d784(*(undefined8 *)puVar2,1);
                      uStack_90 = 0x14;
                      uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d940();
                      }
                      func_0x03045150(lVar16,uVar17);
                      func_0x030447d0(lVar16,0,uVar17);
                      AndroidJavaObject_Call(plVar13,*(undefined8 *)PTR_DAT_07e7b4f8,lVar16,0);
                    }
                    if (plVar13 != (long *)0x0) {
                      lVar16 = *plVar13;
                      uVar15 = (ulong)*(ushort *)(lVar16 + 0x12e);
                      if (uVar15 != 0) {
                        piVar20 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar20 + -2) == *(long *)PTR_DAT_07e63a40) {
                            puVar14 = (undefined8 *)(lVar16 + (long)*piVar20 * 0x10 + 0x138);
                            goto code_r0x0779c6f0;
                          }
                          uVar15 = uVar15 - 1;
                          piVar20 = piVar20 + 4;
                        } while (uVar15 != 0);
                      }
                      puVar14 = (undefined8 *)func_0x034d70c8(plVar13,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
                      (*(code *)*puVar14)(plVar13,puVar14[1]);
                    }
                    if (plVar12 != (long *)0x0) {
                      lVar16 = *plVar12;
                      uVar15 = (ulong)*(ushort *)(lVar16 + 0x12e);
                      if (uVar15 != 0) {
                        piVar20 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar20 + -2) == *(long *)PTR_DAT_07e63a40) {
                            puVar14 = (undefined8 *)(lVar16 + (long)*piVar20 * 0x10 + 0x138);
                            goto code_r0x0779c760;
                          }
                          uVar15 = uVar15 - 1;
                          piVar20 = piVar20 + 4;
                        } while (uVar15 != 0);
                      }
                      puVar14 = (undefined8 *)func_0x034d70c8(plVar12,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
                      (*(code *)*puVar14)(plVar12,puVar14[1]);
                    }
                    if (uStack_78 == 0) {
                      if (plVar11 == (long *)0x0) {
                        return;
                      }
                      lVar16 = *plVar11;
                      uVar15 = (ulong)*(ushort *)(lVar16 + 0x12e);
                      if (uVar15 != 0) {
                        piVar20 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar20 + -2) == *(long *)PTR_DAT_07e63a40) {
                            puVar14 = (undefined8 *)(lVar16 + (long)*piVar20 * 0x10 + 0x138);
                            goto code_r0x0779c7d4;
                          }
                          uVar15 = uVar15 - 1;
                          piVar20 = piVar20 + 4;
                        } while (uVar15 != 0);
                      }
                      puVar14 = (undefined8 *)func_0x034d70c8(plVar11,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                      (*(code *)*puVar14)(plVar11,puVar14[1]);
                      return;
                    }
                    func_0x0349d938();
                    func_0x0349d938(plVar12);
code_r0x0779c818:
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
        if (0.0 < *(float *)(param_5 + 0x110)) {
          return;
        }
        lVar24 = *(long *)(param_5 + 0x18);
        lVar18 = *(long *)PTR_DAT_07e63c38;
        lVar16 = *(long *)(lVar18 + 0x38);
        if (lVar16 == 0) {
          func_0x034d6de8(lVar18);
          lVar16 = *(long *)(lVar18 + 0x38);
        }
        lVar16 = *(long *)(lVar16 + 0x10);
        if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
          lVar16 = func_0x034d6d8c();
        }
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar16 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
        if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
          lVar16 = func_0x034d6d8c();
        }
        uVar17 = **(undefined8 **)(lVar16 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        uVar17 = L_Tr(*(undefined8 *)PTR_DAT_07f255e8,*(undefined8 *)PTR_DAT_07f255e0,uVar17
                              ,0);
        if (lVar24 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078aebd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar24 + 0x18))
                    (*(undefined8 *)(lVar24 + 0x40),uVar17,1,*(undefined8 *)(lVar24 + 0x28));
          return;
        }
      }
LAB_078aebdc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar30 = (float)ManifoldGame+Step_DialC(param_5);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar29 = 98.0;
    if (SQRT((param_1 - fVar30) * (param_1 - fVar30) + (param_2 - fVar27) * (param_2 - fVar27)) <
        98.0) {
      *(undefined1 *)(param_5 + 0x114) = 1;
      fVar30 = (float)ManifoldGame+Step_DialC(param_5);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar30 = (float)func_0x07a3c400(param_2 - fVar29,param_1 - fVar30);
      *(float *)(param_5 + 0x118) = fVar30 * _UNK_0159d1e4;
      uVar17 = ManifoldGame+Step_124(param_5);
      puVar14 = (undefined8 *)PTR_DAT_07f19850;
LAB_078afd18:
      uVar15 = String+ProbabilisticMap_op_Equality(uVar17,*puVar14,0);
      if ((uVar15 & 1) != 0) {
        *(undefined1 *)(param_5 + 0x1bd) = 1;
      }
    }
  }
  return;
}
//## ManifoldGame+Step.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Draw(long param_1,long param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [32];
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
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [40];
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  float fStack_18c;
  float fStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  puVar3 = PTR_DAT_07e7b8e0;
  if ((bRam00000000083239a7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25638);
    func_0x0349d694(PTR_DAT_07f25640);
    func_0x0349d694(PTR_DAT_07f1df18);
    func_0x0349d694(PTR_DAT_07f25648);
    func_0x0349d694(PTR_DAT_07f25650);
    func_0x0349d694(PTR_DAT_07f25658);
    func_0x0349d694(PTR_DAT_07f25660);
    func_0x0349d694(PTR_DAT_07f25668);
    func_0x0349d694(PTR_DAT_07f25670);
    func_0x0349d694(PTR_DAT_07f25678);
    func_0x0349d694(PTR_DAT_07f25680);
    func_0x0349d694(PTR_DAT_07f25688);
    func_0x0349d694(PTR_DAT_07f25690);
    func_0x0349d694(PTR_DAT_07f25698);
    func_0x0349d694(PTR_DAT_07f256a0);
    func_0x0349d694(PTR_DAT_07f256a8);
    bRam00000000083239a7 = 1;
  }
  puVar2 = PTR_DAT_07f256a8;
  lVar5 = *(long *)puVar3;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_b0 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  fStack_d4 = 0.0;
  uStack_c8 = 0;
  fStack_d0 = 0.0;
  uStack_cc = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  fStack_f4 = 0.0;
  uStack_e8 = 0;
  fStack_f0 = 0.0;
  uStack_ec = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_170 = 0;
  uStack_178 = 0;
  uStack_168 = 0;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar3;
  }
  lVar5 = *(long *)(lVar5 + 0xb8);
  fVar13 = *(float *)(lVar5 + 0xe4);
  fVar17 = *(float *)(lVar5 + 0xe8);
  fVar21 = *(float *)(lVar5 + 0xec);
  Board+Grid_DrawPCB(*(undefined4 *)(lVar5 + 0xe0),param_2,*(undefined8 *)puVar2,0);
  puVar2 = PTR_DAT_07e6bee0;
  if (*(long *)(param_1 + 0x20) == 0) {
    return;
  }
  if (param_2 == 0) goto LAB_078b3350;
  VCanvas+Sub_Save(param_2,0);
  fVar9 = (float)ManifoldGame+Step_Door(param_1);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar26 = fVar17;
  fVar27 = fVar13;
  fVar22 = fVar21;
  fVar10 = (float)ManifoldGame+Step_CompBox(fVar9);
  fVar24 = _UNK_0159d83c;
  fVar12 = _UNK_0159ceb8;
  lVar5 = *(long *)puVar2;
  if (*(char *)(param_1 + 0x10) == '\0') {
    fVar12 = 0.0;
    fVar28 = 0.0;
  }
  else {
    fVar18 = (*(float *)(param_1 + 0x80) + -0.5) / _UNK_0159cd68;
    fVar11 = *(float *)(param_1 + 0x80) + _UNK_0159d83c;
    fVar14 = fVar11 / _UNK_0159ceb8;
    fVar25 = 1.0;
    if (fVar18 <= 1.0) {
      fVar25 = fVar18;
    }
    fVar28 = 0.0;
    if (0.0 <= fVar18) {
      fVar28 = fVar25;
    }
    fVar25 = 1.0;
    if (fVar14 <= 1.0) {
      fVar25 = fVar14;
    }
    fVar18 = 0.0;
    if (0.0 <= fVar14) {
      fVar18 = fVar25;
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
      fVar11 = *(float *)(param_1 + 0x80) + fVar24;
    }
    fVar12 = (fVar11 + _UNK_0159cb80) / fVar12;
    fVar24 = 1.0;
    if (fVar12 <= 1.0) {
      fVar24 = fVar12;
    }
    fVar25 = 0.0;
    if (0.0 <= fVar12) {
      fVar25 = fVar24;
    }
    uVar15 = NEON_fmov(0x40400000,4);
    fVar12 = (1.0 - fVar25 * fVar25 * ((float)((ulong)uVar15 >> 0x20) - (fVar25 + fVar25))) *
             fVar18 * fVar18 * ((float)uVar15 - (fVar18 + fVar18));
  }
  puVar4 = PTR_DAT_07f25680;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Box_Box(fVar9 + -6.0,&uStack_a0,0);
  fVar24 = (float)uStack_a0;
  fVar25 = uStack_a0._4_4_;
  fVar11 = (float)uStack_98;
  fVar14 = uStack_98._4_4_;
  ManifoldGame+Step_C(*(undefined8 *)puVar4);
  ManifoldGame+Step_Recess(fVar24 + -4.0,fVar25 + -4.0,fVar11 + 8.0,fVar14 + 8.0,0x41900000,param_2);
  fVar24 = uStack_a0._4_4_;
  fVar25 = uStack_98._4_4_;
  uVar16 = uStack_a0 & 0xffffffff;
  uVar20 = uStack_98 & 0xffffffff;
  lVar5 = Gradient+<>c__DisplayClass14_0_Linear(0,uStack_a0._4_4_,0,uStack_a0._4_4_ + uStack_98._4_4_,0);
  if ((lVar5 == 0) || (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*(undefined8 *)PTR_DAT_07f25678,0), lVar5 == 0))
  goto LAB_078b3350;
  uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f25688,0);
  Paint_op_Implicit(&fStack_198,uVar15,0);
  ManifoldGame+Step_Raised(uVar16,fVar24,uVar20,fVar25,0x41700000,0x40c00000,0x40000000,0x3f000000,param_2,
               auStack_1c0);
  lVar5 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar13,0,fVar13 + fVar21,0);
  if ((lVar5 == 0) ||
     ((lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*(undefined8 *)PTR_DAT_07f25698,0), lVar5 == 0 ||
      (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar5,*(undefined8 *)PTR_DAT_07f256a0,0), lVar5 == 0))))
  goto LAB_078b3350;
  uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f25670,0);
  Paint_op_Implicit(&uStack_1e0,uVar15,0);
  uStack_1f8 = uStack_1d8;
  uStack_200 = uStack_1e0;
  uStack_1e8 = uStack_1c8;
  uStack_1f0 = uStack_1d0;
  ManifoldGame+Step_Raised(fVar9,fVar13,fVar17,fVar21,0x41300000,0x40400000,0x3f800000,_UNK_0159d994,param_2,
               &uStack_200);
  Paint_op_Implicit(&uStack_220,0x3f800000,0x3f800000,0x3f800000,_UNK_0159cce0,0);
  uStack_238 = uStack_218;
  uStack_240 = uStack_220;
  uStack_228 = uStack_208;
  uStack_230 = uStack_210;
  VCanvas+Sub_32(param_2,&uStack_240,0);
  fVar24 = fVar13 + fVar21 + -6.0;
  fVar25 = fVar27 + fVar22 + 8.0;
  if (fVar25 < fVar24) {
    do {
      VCanvas+Sub_FillRect(fVar9 + 8.0,fVar25,fVar17 + -16.0,0x3f800000,param_2,0);
      fVar25 = fVar25 + 5.0;
    } while (fVar25 < fVar24);
  }
  fVar12 = (fVar22 + 4.0) * fVar28 * fVar28 * (3.0 - (fVar28 + fVar28)) - fVar12 * 3.0;
  uVar23 = (ulong)(uint)fVar22;
  uVar16 = (ulong)(uint)fVar27;
  uVar20 = (ulong)(uint)fVar26;
  if (0.0 < fVar28) {
    VCanvas+Sub_Save(param_2,0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar10,uVar16,uVar20,fVar22,0x41200000,param_2,1,0);
    VCanvas+Sub_Clip(param_2,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_DrawHollow(fVar10,fVar27,fVar26,uVar23,fVar28,param_2);
    VCanvas+Sub_Restore(param_2,0);
  }
  if (fVar12 < fVar22) {
    ManifoldGame+Step_DrawShutter(fVar10,uVar16,uVar20,uVar23,fVar12,param_1,param_2);
  }
  lVar5 = Gradient+<>c__DisplayClass14_0_Linear(0,uVar16,0,fVar27 + 5.0,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  if ((lVar5 == 0) || (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,_UNK_0159d468,lVar5,0), lVar5 == 0))
  goto LAB_078b3350;
  uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,0,lVar5,0);
  Paint_op_Implicit(&fStack_198,uVar15,0);
  VCanvas+Sub_32(param_2,auStack_260,0);
  VCanvas+Sub_FillRect(fVar10 + 4.0,uVar16,fVar26 + -8.0,0x40a00000,param_2,0);
  ManifoldGame+Step_DrawBolts(fVar10,param_1,param_2);
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 < 2) {
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x2c) == 1) goto LAB_078b3244;
LAB_078b3250:
      puVar3 = PTR_DAT_07f25690;
      lVar5 = *(long *)(param_1 + 0x30);
      if (lVar5 != 0) {
        iVar6 = 0;
        do {
          fVar12 = (float)uVar16;
          if (*(int *)(lVar5 + 0x18) <= iVar6) {
            lVar8 = 0;
            uVar7 = 0;
            goto LAB_078b3308;
          }
          fVar24 = (float)ManifoldGame+Step_SlotPos(param_1,iVar6);
          fVar26 = *(float *)(param_1 + 0x1c4);
          fVar27 = *(float *)(param_1 + 0x1c8);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          ManifoldGame+Step_C(*(undefined8 *)puVar3);
          uVar16 = (ulong)(uint)(fVar12 + -3.0);
          uVar20 = (ulong)(uint)(fVar26 + 6.0);
          uVar23 = (ulong)(uint)(fVar27 + 6.0);
          ManifoldGame+Step_Recess(fVar24 + -3.0,param_2);
          lVar5 = *(long *)(param_1 + 0x30);
          iVar6 = iVar6 + 1;
        } while (lVar5 != 0);
      }
LAB_078b3350:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x2c) == 1) {
        ManifoldGame+Step_DrawDisplay(param_1,param_2);
      }
      VCanvas+Sub_Save(param_2,0);
      fVar24 = *(float *)(param_1 + 0xe4);
      fVar12 = 0.0;
      if (0.0 < fVar24) {
        fVar12 = (float)func_0x07a3c340(fVar24 * 110.0);
        fVar12 = (fVar24 / _UNK_0159d148) * fVar12 * _UNK_0159c9a0;
      }
      VCanvas+Sub_Translate(fVar12,0,param_2,0);
      ManifoldGame+Step_DrawPhone(param_1,param_2);
      VCanvas+Sub_Restore(param_2,0);
      lVar5 = *(long *)(param_1 + 0x20);
      if (lVar5 == 0) goto LAB_078b3350;
      if (*(int *)(lVar5 + 0x1c) == 3) {
        ManifoldGame+Step_DrawPhoneCard(param_1,param_2);
        lVar5 = *(long *)(param_1 + 0x20);
        if (lVar5 == 0) goto LAB_078b3350;
      }
      if (*(int *)(lVar5 + 0x1c) == 4) {
        ManifoldGame+Step_DrawLogCard(param_1,param_2);
      }
      goto LAB_078b3430;
    }
LAB_078b3098:
    ManifoldGame+Step_SafeHand(&uStack_130,param_1);
    fVar12 = *(float *)(param_1 + 0x108);
    if ((char)uStack_130 != '\0') {
      func_0x0509057c(&fStack_198,&uStack_130,*(undefined8 *)PTR_DAT_07f25660);
      *(float *)(param_1 + 0x108) = fVar12 + fStack_188;
    }
    ManifoldGame+Step_DrawDisplay(param_1,param_2);
    ManifoldGame+Step_DrawSafe(param_1,param_2);
    *(float *)(param_1 + 0x108) = fVar12;
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_078b3350;
    if (*(int *)(*(long *)(param_1 + 0x20) + 0x1c) == 7) {
      ManifoldGame+Step_DrawSafeCard(param_1,param_2);
    }
    puVar3 = PTR_DAT_07f25660;
    uStack_140 = uStack_110;
    uStack_158 = uStack_128;
    uStack_160 = uStack_130;
    uVar15 = uStack_160;
    uStack_148 = uStack_118;
    uStack_150 = uStack_120;
    uStack_160._0_1_ = (char)uStack_130;
    bVar1 = (char)uStack_160 == '\0';
    uStack_160 = uVar15;
    if ((bVar1) ||
       (func_0x0509057c(&fStack_198,&uStack_160,*(undefined8 *)PTR_DAT_07f25660), fStack_18c <= 0.0)
       ) goto LAB_078b3430;
    func_0x0509057c(&fStack_198,&uStack_160,*(undefined8 *)puVar3);
    func_0x0509057c(&fStack_198,&uStack_160,*(undefined8 *)puVar3);
    if (CONCAT44(uStack_17c,uStack_180) != 0) {
      func_0x0509057c(&fStack_198,&uStack_160,*(undefined8 *)puVar3);
      VCanvas+Sub_32(fStack_18c,param_2,0);
      func_0x0509057c(&fStack_198,&uStack_160,*(undefined8 *)puVar3);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_DrawTag(fStack_198 + -74.0,fStack_194 + -28.0,param_2,CONCAT44(uStack_17c,uStack_180));
      VCanvas+Sub_32(0x3f800000,param_2,0);
    }
    func_0x0509057c(&fStack_198,&uStack_160,*(undefined8 *)puVar3);
    func_0x0509057c(&fStack_198,&uStack_160,*(undefined8 *)puVar3);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
  }
  else {
    if (iVar6 == 2) {
LAB_078b3244:
      ManifoldGame+Step_DrawDisplay(param_1,param_2);
      goto LAB_078b3250;
    }
    if (iVar6 != 3) goto LAB_078b3098;
    ManifoldGame+Step_ValiHand(&fStack_198,param_1);
    uStack_e0 = CONCAT44(fStack_194,fStack_198);
    uStack_d8 = uStack_190;
    uStack_cc = uStack_184;
    uStack_c8 = uStack_180;
    fStack_d4 = fStack_18c;
    fStack_d0 = fStack_188;
    ManifoldGame+Step_DrawVali(param_1,param_2,auStack_280);
    puVar3 = PTR_DAT_07f25658;
    uStack_f8 = uStack_d8;
    uStack_100 = uStack_e0;
    uVar15 = uStack_100;
    uStack_100._0_1_ = (char)uStack_e0;
    uStack_ec = uStack_cc;
    uStack_e8 = uStack_c8;
    fStack_f4 = fStack_d4;
    fStack_f0 = fStack_d0;
    bVar1 = (char)uStack_100 == '\0';
    uStack_100 = uVar15;
    if (bVar1) goto LAB_078b3430;
    func_0x0509011c(&fStack_198,&uStack_100,*(undefined8 *)PTR_DAT_07f25658);
    func_0x0509011c(&fStack_198,&uStack_100,*(undefined8 *)puVar3);
    func_0x0509011c(&fStack_198,&uStack_100,*(undefined8 *)puVar3);
    func_0x0509011c(&fStack_198,&uStack_100,*(undefined8 *)puVar3);
    lVar5 = *(long *)puVar2;
LAB_078b3404:
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
  }
  MiniGame+<>c_ShowTutHand(fStack_198,fStack_194,uStack_190,fStack_18c,0);
LAB_078b3430:
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar2;
  }
  if (*(char *)(*(long *)(lVar5 + 0xb8) + 0x98) != '\0') {
    ManifoldGame+Step_DrawJob(fVar9,fVar13,fVar17,fVar21,param_1,param_2);
  }
  if (((*(char *)(param_1 + 0x184) != '\0') && (*(char *)(param_1 + 0x10) == '\0')) &&
     (*(long *)(param_1 + 0x1e8) == 0)) {
    ManifoldGame+Step_DrawIntro(*(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c),
                 *(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x194),
                 *(undefined4 *)(param_1 + 0x1a8),param_1,param_2);
  }
  VCanvas+Sub_Restore(param_2,0);
  return;
  while( true ) {
    if (*(uint *)(lVar5 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar16 = (ulong)*(uint *)(lVar5 + lVar8 + 0x24);
    ManifoldGame+Step_DrawKey(*(undefined4 *)(lVar5 + lVar8 + 0x20),uVar16,param_1,param_2,uVar7 & 0xffffffff);
    lVar5 = *(long *)(param_1 + 0x30);
    uVar7 = uVar7 + 1;
    lVar8 = lVar8 + 8;
    if (lVar5 == 0) break;
LAB_078b3308:
    fVar24 = (float)uVar23;
    uVar19 = (undefined4)uVar20;
    fVar12 = (float)uVar16;
    if ((long)*(int *)(lVar5 + 0x18) <= (long)uVar7) {
      if (*(int *)(param_1 + 0x28) == 2) {
        ManifoldGame+Step_DrawLockTicket(param_1,param_2);
        ManifoldGame+Step_DrawCover(param_1,param_2);
        if (*(int *)(param_1 + 0x28) != 2) goto LAB_078b3394;
        ManifoldGame+Step_LockHand(&uStack_178,param_1);
      }
      else {
LAB_078b3394:
        ManifoldGame+Step_PadHand(&uStack_178,param_1);
      }
      puVar3 = PTR_DAT_07f25668;
      uStack_b8 = uStack_170;
      uStack_c0 = uStack_178;
      uVar15 = uStack_c0;
      uStack_c0._0_1_ = (char)uStack_178;
      uStack_b0 = uStack_168;
      bVar1 = (char)uStack_c0 == '\0';
      uStack_c0 = uVar15;
      if (bVar1) goto LAB_078b3430;
      fVar26 = (float)func_0x0508e7fc(&uStack_c0,*(undefined8 *)PTR_DAT_07f25668);
      func_0x0508e7fc(&uStack_c0,*(undefined8 *)puVar3);
      func_0x0508e7fc(&uStack_c0,*(undefined8 *)puVar3);
      func_0x0508e7fc(&uStack_c0,*(undefined8 *)puVar3);
      lVar5 = *(long *)puVar2;
      fStack_198 = fVar26;
      fStack_194 = fVar12;
      uStack_190 = uVar19;
      fStack_18c = fVar24;
      goto LAB_078b3404;
    }
    lVar5 = *(long *)(param_1 + 0x50);
    if (lVar5 == 0) break;
  }
  goto LAB_078b3350;
}
//## ManifoldGame+Step.DrawBolts :: private void DrawBolts(VCanvas ctx, Box Cb) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawBolts(float param_1,float param_2,float param_3,float param_4,long param_5,long param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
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
  undefined4 uVar31;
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
  ulong uVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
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
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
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
  
  if ((bRam00000000083239aa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64818);
    func_0x0349d694(PTR_DAT_07e64610);
    func_0x0349d694(PTR_DAT_07e64820);
    func_0x0349d694(PTR_DAT_07f25740);
    func_0x0349d694(PTR_DAT_07f25748);
    func_0x0349d694(PTR_DAT_07f25750);
    func_0x0349d694(PTR_DAT_07f25758);
    func_0x0349d694(PTR_DAT_07f25760);
    func_0x0349d694(PTR_DAT_07f25768);
    func_0x0349d694(PTR_DAT_07f25770);
    bRam00000000083239aa = 1;
  }
  puVar8 = PTR_DAT_07f25758;
  puVar6 = PTR_DAT_07e6bee0;
  puVar5 = PTR_DAT_07e64610;
  fVar4 = _UNK_0159d8dc;
  fVar21 = _UNK_0159d844;
  uVar3 = _UNK_0159d650;
  uVar48 = _UNK_0159d468;
  uVar1 = *(uint *)(param_5 + 0x40);
  uVar15 = (ulong)uVar1;
  param_3 = param_3 + -44.0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  fVar17 = (param_3 / (float)(int)uVar1) * 0.5;
  fVar18 = 14.0;
  if (fVar17 <= 14.0) {
    fVar18 = fVar17;
  }
  if (0 < (int)uVar1) {
    param_2 = param_2 + param_4;
    lVar14 = 8;
    do {
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar16 = lVar14 - 8;
      fVar17 = param_1 + 22.0 + ((float)(int)uVar16 + 0.5) * (param_3 / (float)(int)uVar15);
      ManifoldGame+Step_C(*(undefined8 *)puVar8);
      fVar50 = (fVar17 - fVar18 * 0.5) + -3.0;
      ManifoldGame+Step_Recess(fVar50,param_2 + 1.0,fVar18 + 6.0,0x41c80000,(fVar18 + 6.0) * 0.5,param_6);
      lVar12 = *(long *)(param_5 + 0x58);
      if (lVar12 == 0) goto LAB_078b5274;
      if (*(uint *)(lVar12 + 0x18) <= uVar16) goto LAB_078b5278;
      fVar19 = *(float *)(lVar12 + lVar14 * 4);
      lVar12 = *(long *)(param_5 + 0x68);
      fVar22 = 1.0;
      if (fVar19 <= 1.0) {
        fVar22 = fVar19;
      }
      fVar37 = 0.0;
      if (0.0 <= fVar19) {
        fVar37 = fVar22;
      }
      if (lVar12 == 0) goto LAB_078b5274;
      if (*(uint *)(lVar12 + 0x18) <= uVar16) goto LAB_078b5278;
      if ((0.0 < *(float *)(lVar12 + lVar14 * 4)) || (0.0 < *(float *)(param_5 + 0x9c))) {
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar11 = *(undefined8 *)puVar5;
        uVar20 = 0x3f800000;
        uVar31 = 0x3e800000;
LAB_078b4cc8:
        uStack_114 = 0;
        uStack_118 = 0;
        uStack_11c = 0;
        uStack_120 = 0;
        uStack_110 = 0;
        func_0x050970cc(uVar20,uVar31,&uStack_120,uVar11);
        uVar31 = uStack_110;
        uVar20 = uStack_118;
        uVar11 = CONCAT44(uStack_118,uStack_11c);
        uVar2 = CONCAT44(uStack_110,uStack_114);
        if ((char)uStack_120 != '\0') {
          lVar12 = Gradient+<>c__DisplayClass14_0_RadialG(fVar17,param_2 + 19.0,0x3f800000,fVar17,param_2 + 19.0,0x41400000,0)
          ;
          if ((lVar12 == 0) ||
             (lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0,uVar11,uVar20,uVar2,uVar31,lVar12,0), lVar12 == 0))
          goto LAB_078b5274;
          uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,uVar11,uVar20,uVar2,0,lVar12,0);
          Paint_op_Implicit(&uStack_120,uVar11,0);
          if (param_6 == 0) goto LAB_078b5274;
          uStack_138 = CONCAT44(uStack_114,uStack_118);
          uStack_140 = CONCAT44(uStack_11c,uStack_120);
          uStack_130 = CONCAT44(uStack_10c,uStack_110);
          uStack_128 = uStack_108;
          VCanvas+Sub_32(param_6,&uStack_140,0);
          VCanvas+Sub_FillRect(fVar50,param_2 + 1.0,param_6,0);
        }
      }
      else {
        if (fVar21 < fVar37) {
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar11 = *(undefined8 *)puVar5;
          uVar20 = uVar48;
          uVar31 = 0x3f800000;
          goto LAB_078b4cc8;
        }
        if (((*(int *)(param_5 + 0x2c) == 0) && (uVar16 == *(uint *)(param_5 + 0x44))) &&
           (*(char *)(param_5 + 0x10) == '\0')) {
          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar11 = *(undefined8 *)puVar5;
          uVar20 = 0x3f800000;
          uVar31 = uVar3;
          goto LAB_078b4cc8;
        }
      }
      puVar10 = PTR_DAT_07f25768;
      puVar9 = PTR_DAT_07f25760;
      puVar7 = PTR_DAT_07f25740;
      fVar50 = _UNK_0159d7c4;
      fVar17 = _UNK_0159cff4;
      uVar15 = (ulong)*(int *)(param_5 + 0x40);
      lVar12 = lVar14 + -7;
      lVar14 = lVar14 + 1;
    } while (lVar12 < (long)uVar15);
    if (0 < *(int *)(param_5 + 0x40)) {
      uVar46 = (ulong)(uint)_UNK_0159d668;
      uVar16 = 0;
      fVar21 = fVar18 * 0.5;
      fVar47 = fVar18 * _UNK_0159d6fc;
      fVar19 = fVar18 * _UNK_0159d668;
      fVar37 = fVar18 * _UNK_0159d328;
      fVar22 = fVar18 * _UNK_0159cec0;
      do {
        fVar49 = (float)uVar46;
        lVar14 = *(long *)(param_5 + 0x58);
        if (lVar14 == 0) {
LAB_078b5274:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar14 + 0x18) <= uVar16) {
LAB_078b5278:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        fVar23 = *(float *)(lVar14 + uVar16 * 4 + 0x20);
        fVar34 = fVar50;
        if (fVar23 <= fVar50) {
          fVar34 = fVar23;
        }
        fVar51 = fVar17;
        if (fVar17 <= fVar23) {
          fVar51 = fVar34;
        }
        fVar34 = 1.0;
        if (fVar51 <= 1.0) {
          fVar34 = fVar51;
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar38 = 0.5;
        fVar24 = param_1 + 22.0 + ((float)(int)uVar16 + 0.5) * (param_3 / (float)(int)uVar15);
        fVar32 = param_1 + 22.0;
        fVar25 = (float)ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25748);
        fVar23 = fVar38;
        fVar33 = fVar32;
        fVar42 = fVar49;
        fVar26 = (float)ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25750);
        fVar39 = 0.0;
        fVar36 = 0.0;
        if (0.0 <= fVar51) {
          fVar36 = fVar34 * fVar4;
        }
        fVar34 = 1.0;
        if (fVar36 <= 1.0) {
          fVar34 = fVar36;
        }
        fVar54 = 0.0;
        if (0.0 <= fVar36) {
          fVar54 = fVar34;
        }
        fVar43 = fVar42;
        fVar27 = (float)ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25770);
        fVar35 = fVar34;
        fVar40 = fVar39;
        fVar44 = fVar43;
        fVar28 = (float)ManifoldGame+Step_C(*(undefined8 *)puVar7);
        fVar53 = fVar35;
        fVar52 = fVar40;
        fVar55 = fVar44;
        fVar29 = (float)ManifoldGame+Step_C(*(undefined8 *)puVar9);
        fVar36 = fVar53;
        fVar41 = fVar52;
        fVar45 = fVar55;
        fVar30 = (float)ManifoldGame+Step_C(*(undefined8 *)puVar10);
        lVar14 = Gradient+<>c__DisplayClass14_0_Linear(fVar24 - fVar21,0,fVar21 + fVar24,0,0);
        if (lVar14 == 0) goto LAB_078b5274;
        fVar55 = fVar55 + fVar54 * (fVar45 - fVar55);
        fVar52 = fVar52 + fVar54 * (fVar41 - fVar52);
        fVar53 = fVar53 + fVar54 * (fVar36 - fVar53);
        fVar29 = fVar29 + fVar54 * (fVar30 - fVar29);
        lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,fVar29,fVar53,fVar52,fVar55,lVar14,0);
        if (((lVar14 == 0) ||
            (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d78c,fVar25 + fVar54 * (fVar26 - fVar25),
                                   fVar32 + fVar54 * (fVar33 - fVar32),
                                   fVar38 + fVar54 * (fVar23 - fVar38),
                                   fVar49 + fVar54 * (fVar42 - fVar49),lVar14,0), lVar14 == 0)) ||
           (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(fVar4,fVar27 + fVar54 * (fVar28 - fVar27),
                                  fVar34 + fVar54 * (fVar35 - fVar34),
                                  fVar39 + fVar54 * (fVar40 - fVar39),
                                  fVar43 + fVar54 * (fVar44 - fVar43),lVar14,0), lVar14 == 0))
        goto LAB_078b5274;
        uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,fVar29,fVar53,fVar52,fVar55,lVar14,0);
        Paint_op_Implicit(&uStack_120,uVar11,0);
        if (*(char *)(param_5 + 0x10) == '\0') {
          uVar48 = 0x3f000000;
          puVar13 = &uStack_e0;
          uStack_d8 = CONCAT44(uStack_114,uStack_118);
          uStack_e0 = CONCAT44(uStack_11c,uStack_120);
          uStack_c8 = uStack_108;
          uStack_d0 = CONCAT44(uStack_10c,uStack_110);
        }
        else {
          uVar48 = 0;
          puVar13 = &uStack_c0;
          uStack_b8 = CONCAT44(uStack_114,uStack_118);
          uStack_c0 = CONCAT44(uStack_11c,uStack_120);
          uStack_a8 = uStack_108;
          uStack_b0 = CONCAT44(uStack_10c,uStack_110);
        }
        uStack_f8 = puVar13[1];
        uStack_100 = *puVar13;
        uStack_e8 = puVar13[3];
        uStack_f0 = puVar13[2];
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar49 = param_2 + -10.0 + fVar51 * 15.0;
        uStack_158 = uStack_f8;
        uStack_160 = uStack_100;
        uStack_148 = uStack_e8;
        uStack_150 = uStack_f0;
        ManifoldGame+Step_Raised(fVar24 - fVar21,fVar49,fVar18,0x41980000,fVar21,0x40400000,0x3fc00000,uVar48,
                     param_6,&uStack_160);
        Paint_op_Implicit(&uStack_120,0x3f800000,0x3f800000,0x3f800000,_UNK_0159da3c,0);
        if (param_6 == 0) goto LAB_078b5274;
        uStack_178 = CONCAT44(uStack_114,uStack_118);
        uStack_180 = CONCAT44(uStack_11c,uStack_120);
        uStack_170 = CONCAT44(uStack_10c,uStack_110);
        uStack_168 = uStack_108;
        VCanvas+Sub_32(param_6,&uStack_180,0);
        VCanvas+Sub_BeginPath(param_6,0);
        uVar46 = (ulong)(uint)fVar22;
        VCanvas+Sub_Ellipse(fVar24 - fVar47,fVar19 + fVar49,fVar37,uVar46,0,0,_UNK_0159c860,param_6,0,0)
        ;
        VCanvas+Sub_Fill(param_6,0);
        uVar15 = (ulong)*(int *)(param_5 + 0x40);
        uVar16 = uVar16 + 1;
      } while ((long)uVar16 < (long)uVar15);
    }
  }
  return;
}
//## ManifoldGame+Step.DrawCover :: private void DrawCover(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawCover(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 long param_6)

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
  bool bVar10;
  long lVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined4 uVar14;
  int iVar15;
  long lVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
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
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar2 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239b2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25888);
    func_0x0349d694(PTR_DAT_07f25788);
    func_0x0349d694(PTR_DAT_07f25890);
    func_0x0349d694(PTR_DAT_07f25898);
    func_0x0349d694(PTR_DAT_07f258a0);
    func_0x0349d694(PTR_DAT_07f258a8);
    func_0x0349d694(PTR_DAT_07f25790);
    func_0x0349d694(PTR_DAT_07f258b0);
    func_0x0349d694(PTR_DAT_07f258b8);
    func_0x0349d694(PTR_DAT_07f258c0);
    func_0x0349d694(PTR_DAT_07f25860);
    func_0x0349d694(PTR_DAT_07f24ae0);
    func_0x0349d694(PTR_DAT_07f258c8);
    func_0x0349d694(PTR_DAT_07f258d0);
    func_0x0349d694(PTR_DAT_07f258d8);
    func_0x0349d694(PTR_DAT_07f258e0);
    bRam00000000083239b2 = 1;
  }
  puVar1 = PTR_DAT_07f258e0;
  fVar17 = (float)ManifoldGame+Step_CoverBox(param_5);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar9 = PTR_DAT_07f258d8;
  puVar8 = PTR_DAT_07f258c0;
  puVar7 = PTR_DAT_07f258b8;
  puVar6 = PTR_DAT_07f258b0;
  puVar5 = PTR_DAT_07f258a0;
  puVar4 = PTR_DAT_07f25898;
  puVar3 = PTR_DAT_07e7b8e0;
  ManifoldGame+Step_C(*(undefined8 *)puVar1);
  ManifoldGame+Step_Recess(fVar17,param_2,param_3,param_4,0x41000000,param_6);
  uVar14 = _UNK_0159da3c;
  fVar23 = 0.0;
  bVar10 = true;
  do {
    bVar13 = bVar10;
    fVar23 = param_2 + 9.0 + fVar23;
    lVar11 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar23,0,fVar23 + 13.0,0);
    if (((lVar11 == 0) || (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)puVar7,0), lVar11 == 0)) ||
       (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(uVar14,lVar11,*(undefined8 *)puVar5,0), lVar11 == 0))
    goto LAB_078b7d38;
    uVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)puVar8,0);
    Paint_op_Implicit(&uStack_c0,uVar12,0);
    if (param_6 == 0) goto LAB_078b7d38;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_6,&uStack_e0,0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar17 + 8.0,fVar23,param_3 + -22.0,0x41500000,0x40800000,param_6,1,0);
    VCanvas+Sub_Fill(param_6,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_C(*(undefined8 *)puVar6);
    Paint_op_Implicit(&uStack_100,0);
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    uStack_108 = uStack_e8;
    uStack_110 = uStack_f0;
    VCanvas+Sub_32(param_6,&uStack_120,0);
    VCanvas+Sub_FillRect(fVar17 + 8.0,fVar23,0x41900000,0x41500000,param_6,0);
    ManifoldGame+Step_C(*(undefined8 *)puVar4);
    Paint_op_Implicit(&uStack_140,0);
    uStack_158 = uStack_138;
    uStack_160 = uStack_140;
    uStack_148 = uStack_128;
    uStack_150 = uStack_130;
    VCanvas+Sub_32(param_6,&uStack_160,0);
    VCanvas+Sub_FillRect(fVar17 + param_3 + -14.0,fVar23 + 4.0,0x40800000,0x40a00000,param_6,0);
    fVar23 = 17.0;
    bVar10 = false;
  } while (bVar13);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar23 = param_2 + 46.0;
  fVar24 = param_3 + -14.0;
  ManifoldGame+Step_C(*(undefined8 *)puVar9);
  Paint_op_Implicit(&uStack_c0,0);
  uStack_178 = uStack_b8;
  uStack_180 = uStack_c0;
  uStack_168 = uStack_a8;
  uStack_170 = uStack_b0;
  VCanvas+Sub_32(param_6,&uStack_180,0);
  puVar4 = PTR_DAT_07f19d40;
  puVar1 = PTR_DAT_07e63c38;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar14 = 0x42380000;
  fVar20 = fVar23;
  fVar21 = fVar24;
  Board+Grid_RR(fVar17 + 7.0,fVar23,fVar24,0x42380000,0x40800000,param_6,1,0);
  VCanvas+Sub_Fill(param_6,0);
  lVar16 = *(long *)puVar1;
  lVar11 = *(long *)(lVar16 + 0x38);
  if (lVar11 == 0) {
    func_0x034d6de8(lVar16);
    lVar11 = *(long *)(lVar16 + 0x38);
  }
  lVar11 = *(long *)(lVar11 + 0x10);
  if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = func_0x034d6d8c();
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar11 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
  if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = func_0x034d6d8c();
  }
  lVar16 = *(long *)puVar4;
  uVar12 = **(undefined8 **)(lVar11 + 0xb8);
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x0349d814(lVar16);
  }
  uVar12 = L_Tr(*(undefined8 *)PTR_DAT_07f25788,*(undefined8 *)PTR_DAT_07f25790,uVar12,0);
  uVar18 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25860);
  fVar24 = fVar17 + 7.0 + fVar24 * 0.5;
  ManifoldGame+Step_Txt(fVar24,fVar23 + 11.0,0x41100000,uVar18,fVar20,fVar21,uVar14,param_6,uVar12,800,1,0);
  if (*(long *)(param_5 + 0x20) != 0) {
    uVar12 = String+ProbabilisticMap_Concat(*(undefined8 *)(*(long *)(param_5 + 0x20) + 0x48),
                             *(undefined8 *)PTR_DAT_07f25888);
    if ((*(long *)(param_5 + 0x20) != 0) &&
       (lVar11 = *(long *)(*(long *)(param_5 + 0x20) + 0x48), lVar11 != 0)) {
      uVar14 = 0x41900000;
      uVar22 = 0x41f00000;
      uVar25 = 0x41900000;
      if (4 < *(int *)(lVar11 + 0x18)) {
        uVar25 = 0x41700000;
      }
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        uVar14 = 0x41900000;
        uVar22 = 0x41f00000;
        func_0x0349d814();
      }
      uVar19 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f258a8);
      ManifoldGame+Step_Txt(fVar24,fVar23 + 30.0,uVar25,uVar19,uVar14,uVar22,uVar18,param_6,uVar12,900,1,2);
      fVar23 = *(float *)(param_5 + 0x168);
      if (fVar23 < 1.0) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        VCanvas+Sub_Save(param_6,0);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Board+Grid_RR(fVar17,param_2,param_3,param_4,0x41000000,param_6,1,0);
        VCanvas+Sub_Clip(param_6,0);
        fVar23 = param_2 + (param_4 + 4.0) * fVar23 * fVar23 * (3.0 - (fVar23 + fVar23));
        lVar11 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar23,0,param_4 + fVar23,0);
        if ((lVar11 == 0) ||
           (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)PTR_DAT_07f258c8,0), lVar11 == 0))
        goto LAB_078b7d38;
        uVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)PTR_DAT_07f25890,0);
        Paint_op_Implicit(&uStack_c0,uVar12,0);
        uStack_198 = uStack_b8;
        uStack_1a0 = uStack_c0;
        uStack_188 = uStack_a8;
        uStack_190 = uStack_b0;
        ManifoldGame+Step_Raised(fVar17 + 1.0,fVar23 + 1.0,param_3 + -2.0,param_4 + -2.0,0x41000000,0x40800000,
                     0x40000000,0x3f000000,param_6,&uStack_1a0);
        Paint_op_Implicit(&uStack_100,0x3f800000,0x3f800000,0x3f800000,_UNK_0159ceb8,0);
        uStack_1b8 = uStack_f8;
        uStack_1c0 = uStack_100;
        uStack_1a8 = uStack_e8;
        uStack_1b0 = uStack_f0;
        VCanvas+Sub_32(param_6,&uStack_1c0,0);
        iVar15 = 0;
        fVar24 = fVar17 + param_3 * 0.5;
        do {
          VCanvas+Sub_FillRect(fVar24 + -18.0,fVar23 + 58.0 + (float)iVar15,0x42100000,0x40000000,param_6
                          ,0);
          iVar15 = iVar15 + 6;
        } while (iVar15 != 0x18);
        lVar16 = *(long *)puVar1;
        lVar11 = *(long *)(lVar16 + 0x38);
        if (lVar11 == 0) {
          func_0x034d6de8(lVar16);
          lVar11 = *(long *)(lVar16 + 0x38);
        }
        lVar11 = *(long *)(lVar11 + 0x10);
        if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = func_0x034d6d8c();
        }
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar11 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
        if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = func_0x034d6d8c();
        }
        lVar16 = *(long *)puVar4;
        uVar12 = **(undefined8 **)(lVar11 + 0xb8);
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814(lVar16);
        }
        uVar12 = L_Tr(*(undefined8 *)PTR_DAT_07f258d0,*(undefined8 *)PTR_DAT_07f24ae0,uVar12
                              ,0);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar2);
        }
        uVar22 = _UNK_0159dc80;
        uVar18 = _UNK_0159da74;
        uVar14 = _UNK_0159ca6c;
        ManifoldGame+Step_Txt(fVar24,fVar23 + 26.0,0x41400000,_UNK_0159dc80,_UNK_0159ca6c,_UNK_0159da74,
                     _UNK_0159c990,param_6,uVar12,900,1,0);
        ManifoldGame+Step_Pointer(fVar24,fVar23 + 44.0,0x41400000,uVar22,uVar14,uVar18,_UNK_0159da40,param_6,1);
        VCanvas+Sub_Restore(param_6,0);
        if ((*(char *)(param_5 + 0x174) == '\0') && (0 < *(int *)(param_5 + 0x164))) {
          fVar23 = (float)func_0x07a3c340(*(float *)(param_5 + 0x180) * 5.0);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Paint_op_Implicit(&uStack_c0,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,
                          fVar23 * _UNK_0159d468 + 0.5,0);
          uStack_1d8 = uStack_b8;
          uStack_1e0 = uStack_c0;
          uStack_1c8 = uStack_a8;
          uStack_1d0 = uStack_b0;
          VCanvas+Sub_32(param_6,&uStack_1e0,0);
          VCanvas+Sub_8(0x40400000,param_6,0);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Board+Grid_RR(fVar17 + -3.0,param_2 + -3.0,param_3 + 6.0,param_4 + 6.0,0x41200000,param_6,1
                       ,0);
          VCanvas+Sub_Stroke(param_6,0);
        }
      }
      return;
    }
  }
LAB_078b7d38:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawDisplay :: private void DrawDisplay(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawDisplay(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 undefined8 param_6)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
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
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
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
  int iStack_b0;
  undefined4 uStack_ac;
  ulong uStack_a8;
  
  puVar7 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239ac & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7d360);
    func_0x0349d694(PTR_DAT_07e8f268);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e68840);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25778);
    func_0x0349d694(PTR_DAT_07f25780);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f25788);
    func_0x0349d694(PTR_DAT_07f25790);
    func_0x0349d694(PTR_DAT_07f25798);
    func_0x0349d694(PTR_DAT_07e71f50);
    func_0x0349d694(PTR_DAT_07e7d8b8);
    func_0x0349d694(PTR_DAT_07f257a0);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07f257a8);
    func_0x0349d694(PTR_DAT_07eed468);
    func_0x0349d694(PTR_DAT_07f257b0);
    func_0x0349d694(PTR_DAT_07f257b8);
    func_0x0349d694(PTR_DAT_07f257c0);
    func_0x0349d694(PTR_DAT_07f257c8);
    func_0x0349d694(PTR_DAT_07f257d0);
    func_0x0349d694(PTR_DAT_07f257d8);
    func_0x0349d694(PTR_DAT_07f257e0);
    func_0x0349d694(PTR_DAT_07f257e8);
    func_0x0349d694(PTR_DAT_07e99f08);
    func_0x0349d694(PTR_DAT_07f257f0);
    func_0x0349d694(PTR_DAT_07f257f8);
    bRam00000000083239ac = 1;
  }
  uStack_a8 = 0;
  uStack_ac = 0;
  fVar26 = (float)ManifoldGame+Step_DispBox(param_5);
  fVar27 = *(float *)(param_5 + 0x9c);
  fVar28 = *(float *)(param_5 + 0x16c);
  puVar17 = (undefined8 *)PTR_DAT_07f257f8;
  if ((fVar27 <= 0.0) && (puVar17 = (undefined8 *)PTR_DAT_07f257c8, fVar28 <= 0.0)) {
    puVar17 = (undefined8 *)PTR_DAT_07f257e0;
  }
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar6 = PTR_DAT_07f257c0;
  ManifoldGame+Step_C(*puVar17);
  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar32 = param_2;
  fVar35 = param_3;
  fVar37 = param_4;
  ManifoldGame+Step_Recess(fVar26,param_6);
  fVar29 = (float)ManifoldGame+Step_C(*(undefined8 *)puVar6);
  puVar13 = PTR_DAT_07f257b8;
  puVar12 = PTR_DAT_07f25780;
  puVar11 = PTR_DAT_07e99f08;
  puVar10 = PTR_DAT_07e8f268;
  puVar9 = PTR_DAT_07e7d8b8;
  puVar8 = PTR_DAT_07e7d360;
  puVar6 = PTR_DAT_07e68840;
  fVar42 = _UNK_0159da3c;
  uVar5 = _UNK_0159d78c;
  fVar33 = _UNK_0159d468;
  uVar4 = _UNK_0159d12c;
  fVar39 = _UNK_0159ce3c;
  uVar31 = _UNK_0159ccd4;
  fVar36 = 1.0;
  fVar40 = param_2 + param_4 * 0.5 + 1.0;
  if (*(int *)(param_5 + 0x2c) == 2) {
    if (*(long *)(param_5 + 0x90) == 0) goto LAB_078b60a4;
    fVar38 = fVar27;
    if (fVar27 <= fVar28) {
      fVar38 = fVar28;
    }
    lVar15 = 0x178;
    if (fVar38 <= 0.0 || *(int *)(*(long *)(param_5 + 0x90) + 0x18) != 0) {
      lVar15 = 0x90;
    }
    plVar18 = *(long **)(param_5 + lVar15);
    lVar15 = *(long *)(param_5 + 0x20);
    if (*(int *)(param_5 + 0x160) == 0) {
      if (lVar15 == 0) goto LAB_078b60a4;
      lVar15 = *(long *)(lVar15 + 0x48);
    }
    else {
      if (lVar15 == 0) goto LAB_078b60a4;
      lVar15 = *(long *)(lVar15 + 0x40);
    }
    if (lVar15 == 0) goto LAB_078b60a4;
    iVar24 = *(int *)(lVar15 + 0x18);
LAB_078b58bc:
    if (0 < iVar24) {
      if (plVar18 == (long *)0x0) goto LAB_078b60a4;
      iVar23 = 0;
      fVar38 = fVar37;
      do {
        lVar15 = *plVar18;
        uVar20 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar20 != 0) {
          piVar21 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar21 + -2) == *(long *)puVar8) {
              puVar17 = (undefined8 *)(lVar15 + (long)*piVar21 * 0x10 + 0x138);
              goto LAB_078b5978;
            }
            uVar20 = uVar20 - 1;
            piVar21 = piVar21 + 4;
          } while (uVar20 != 0);
        }
        puVar17 = (undefined8 *)func_0x034d70c8(plVar18,*(long *)puVar8,0);
LAB_078b5978:
        fVar34 = 12.0;
        fVar43 = fVar26 + 12.0 + (float)iVar23 * 24.0 + 12.0;
        iVar14 = (*(code *)*puVar17)(plVar18,puVar17[1]);
        if (iVar23 < iVar14) {
          fVar41 = 0.0;
          if (*(int *)(param_5 + 0x28) == 1) {
            if (*(long *)(param_5 + 0x90) == 0) goto LAB_078b60a4;
            if (((iVar23 != *(int *)(*(long *)(param_5 + 0x90) + 0x18) + -1) ||
                (*(float *)(param_5 + 0xe8) <= 0.0)) ||
               (fVar41 = *(float *)(param_5 + 0xe8) / fVar33, fVar34 = fVar33, fVar41 <= fVar42))
            goto LAB_078b59ec;
LAB_078b5a60:
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar16 = *(undefined8 *)PTR_DAT_07f257f0;
LAB_078b5a7c:
            fVar30 = (float)ManifoldGame+Step_C(uVar16);
            fVar1 = fVar36;
            fVar2 = fVar38;
          }
          else {
LAB_078b59ec:
            if (0.0 < fVar27) {
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar16 = *(undefined8 *)puVar13;
              goto LAB_078b5a7c;
            }
            if (0.0 < fVar28) goto LAB_078b5a60;
            fVar30 = fVar29;
            fVar34 = fVar32;
            fVar1 = fVar35;
            fVar2 = fVar37;
          }
          fVar38 = fVar30;
          lVar15 = *plVar18;
          uVar20 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == *(long *)puVar10) {
                puVar17 = (undefined8 *)(lVar15 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_078b5ae8;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          puVar17 = (undefined8 *)func_0x034d70c8(plVar18,*(long *)puVar10,0);
LAB_078b5ae8:
          uStack_ac = (*(code *)*puVar17)(plVar18,iVar23,puVar17[1]);
          uVar16 = Int32+int_ToString(&uStack_ac,0);
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar7);
          }
          fVar36 = fVar41 * 12.0 + 19.0;
          ManifoldGame+Step_Txt(fVar43,fVar40,fVar36,fVar38,fVar34,fVar1,fVar2,param_6,uVar16,800,1,2);
        }
        else {
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar36 = 19.0;
          fVar38 = fVar39;
          ManifoldGame+Step_Txt(fVar43,fVar40,0x41980000,fVar39,0x3f800000,uVar4,uVar5,param_6,
                       *(undefined8 *)puVar9,800,1,2);
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 != iVar24);
    }
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar31 = _UNK_0159d12c;
    fVar27 = _UNK_0159ce3c;
    fVar28 = 1.0;
    fVar39 = fVar26 + param_3;
    fVar36 = _UNK_0159ce3c;
    ManifoldGame+Step_BackspaceKey(fVar39 + -20.0,fVar40,_UNK_0159ce3c,0x3f800000,_UNK_0159d12c,_UNK_0159da40,param_6)
    ;
    if (*(int *)(param_5 + 0x2c) == 2) {
      if (*(char *)(param_5 + 0x10) == '\0') {
        lVar19 = *(long *)PTR_DAT_07e63c38;
        lVar15 = *(long *)(lVar19 + 0x38);
        if (*(int *)(param_5 + 0x160) == 0) {
          if (lVar15 == 0) {
            func_0x034d6de8(lVar19);
            lVar15 = *(long *)(lVar19 + 0x38);
          }
          lVar15 = *(long *)(lVar15 + 0x10);
          if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = func_0x034d6d8c();
          }
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar15 = *(long *)(*(long *)(lVar19 + 0x38) + 0x10);
          if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = func_0x034d6d8c(lVar15);
          }
          iVar24 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
          uVar16 = **(undefined8 **)(lVar15 + 0xb8);
          puVar17 = (undefined8 *)PTR_DAT_07f25790;
          puVar3 = (undefined8 *)PTR_DAT_07f25788;
        }
        else if (*(int *)(param_5 + 0x160) == 1) {
          if (lVar15 == 0) {
            func_0x034d6de8(lVar19);
            lVar15 = *(long *)(lVar19 + 0x38);
          }
          lVar15 = *(long *)(lVar15 + 0x10);
          if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = func_0x034d6d8c();
          }
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar15 = *(long *)(*(long *)(lVar19 + 0x38) + 0x10);
          if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = func_0x034d6d8c(lVar15);
          }
          iVar24 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
          uVar16 = **(undefined8 **)(lVar15 + 0xb8);
          puVar17 = (undefined8 *)PTR_DAT_07f1a208;
          puVar3 = (undefined8 *)PTR_DAT_07f257a8;
        }
        else {
          if (lVar15 == 0) {
            func_0x034d6de8(lVar19);
            lVar15 = *(long *)(lVar19 + 0x38);
          }
          lVar15 = *(long *)(lVar15 + 0x10);
          if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = func_0x034d6d8c();
          }
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar15 = *(long *)(*(long *)(lVar19 + 0x38) + 0x10);
          if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = func_0x034d6d8c(lVar15);
          }
          iVar24 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
          uVar16 = **(undefined8 **)(lVar15 + 0xb8);
          puVar17 = (undefined8 *)PTR_DAT_07f257d0;
          puVar3 = (undefined8 *)PTR_DAT_07f257e8;
        }
      }
      else {
        lVar19 = *(long *)PTR_DAT_07e63c38;
        lVar15 = *(long *)(lVar19 + 0x38);
        if (lVar15 == 0) {
          func_0x034d6de8(lVar19);
          lVar15 = *(long *)(lVar19 + 0x38);
        }
        lVar15 = *(long *)(lVar15 + 0x10);
        if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
          lVar15 = func_0x034d6d8c();
        }
        if (*(int *)(lVar15 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar15 = *(long *)(*(long *)(lVar19 + 0x38) + 0x10);
        if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
          lVar15 = func_0x034d6d8c(lVar15);
        }
        iVar24 = *(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4);
        uVar16 = **(undefined8 **)(lVar15 + 0xb8);
        puVar17 = (undefined8 *)PTR_DAT_07eed468;
        puVar3 = (undefined8 *)PTR_DAT_07f25798;
      }
      if (iVar24 == 0) {
        func_0x0349d814();
      }
      uVar16 = L_Tr(*puVar3,*puVar17,uVar16,0);
      fVar33 = 0.0;
      if (*(char *)(param_5 + 0x10) != '\0') {
        fVar33 = 14.0;
      }
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar7);
      }
      uVar4 = _UNK_0159cd68;
      fVar36 = 11.0;
      fVar28 = fVar27;
      ManifoldGame+Step_Txt((fVar39 + -40.0) - fVar33,fVar40,0x41300000,fVar27,0x3f800000,uVar31,
                   _UNK_0159cd68,param_6,uVar16,800,2,0);
      if (*(char *)(param_5 + 0x10) != '\0') {
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar36 = 10.0;
        ManifoldGame+Step_CheckMark(fVar39 + -46.0,fVar40,0x41200000,fVar27,0x3f800000,uVar31,uVar4,param_6);
        fVar28 = fVar27;
      }
    }
  }
  else {
    if (*(int *)(param_5 + 0x2c) != 4) {
      plVar18 = *(long **)(param_5 + 0x90);
      iVar24 = *(int *)(param_5 + 0x40);
      goto LAB_078b58bc;
    }
    uVar22 = 0;
    fVar28 = fVar37;
    do {
      lVar15 = *(long *)(param_5 + 0x120);
      if (lVar15 == 0) goto LAB_078b60a4;
      fVar33 = 26.0;
      fVar42 = fVar26 + 12.0 + (float)(int)uVar22 * 52.0 + 26.0;
      fVar27 = *(float *)(param_5 + 0x110);
      if ((int)uVar22 < (int)*(uint *)(lVar15 + 0x18)) {
        if ((fVar27 <= 0.0) || (uVar22 != *(uint *)(param_5 + 0x138))) {
          uStack_a8 = func_0x04b44464(lVar15,uVar22,*(undefined8 *)puVar6);
        }
        else {
LAB_078b5610:
          uStack_a8 = func_0x0508a668(param_5 + 0x13c,*(undefined8 *)puVar12);
        }
        fVar27 = fVar29;
        fVar38 = fVar32;
        fVar34 = fVar35;
        fVar43 = fVar37;
        if ((0.0 < *(float *)(param_5 + 0x110)) && (uVar22 == *(uint *)(param_5 + 0x138))) {
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar27 = (float)ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f257b8);
          fVar38 = fVar33;
          fVar34 = fVar36;
          fVar43 = fVar28;
        }
        fVar28 = fVar27;
        uVar16 = Int32+int_ToString((ulong)&uStack_a8 | 4,*(undefined8 *)puVar11,0);
        if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar7);
        }
        ManifoldGame+Step_Txt(fVar42 + -7.0,fVar40,0x41980000,fVar28,fVar38,fVar34,fVar43,param_6,uVar16,800,
                     1,2);
        fVar36 = 5.0;
        ManifoldGame+Step_TurnArrow(fVar42 + 15.0,fVar40,0x40a00000,fVar28,fVar38,fVar34,fVar43,param_6,
                     uStack_a8 & 0xffffffff);
      }
      else {
        if (((0.0 < fVar27) && (*(char *)(param_5 + 0x13c) != '\0')) &&
           (uVar22 == *(uint *)(param_5 + 0x138))) goto LAB_078b5610;
        fVar28 = fVar39;
        if (((uVar22 != *(uint *)(lVar15 + 0x18)) || (0.0 < fVar27)) ||
           ((*(char *)(param_5 + 0x114) == '\0' && (*(float *)(param_5 + 300) < 3.0)))) {
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          ManifoldGame+Step_Txt(fVar42 + -7.0,fVar40,0x41980000,fVar39,0x3f800000,uVar4,uVar5,param_6,
                       *(undefined8 *)puVar9,800,1,2);
          uVar25 = 0xffffffff;
          if ((uVar22 & 1) == 0) {
            uVar25 = 1;
          }
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar36 = 5.0;
          ManifoldGame+Step_TurnArrow(fVar42 + 11.0,fVar40,0x40a00000,fVar39,0x3f800000,uVar4,uVar5,param_6,uVar25)
          ;
        }
        else {
          uStack_ac = ManifoldGame+Step_SafeNum(param_5);
          uVar16 = Int32+int_ToString(&uStack_ac,*(undefined8 *)puVar11,0);
          uVar16 = String+ProbabilisticMap_Concat(uVar16,*(undefined8 *)PTR_DAT_07e71f50,0);
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar7);
          }
          fVar36 = 19.0;
          ManifoldGame+Step_Txt(fVar42,fVar40,0x41980000,fVar39,0x3f800000,uVar4,uVar31,param_6,uVar16,800,1,
                       2);
        }
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != 3);
  }
  if (0.0 < *(float *)(param_5 + 0x98)) {
    plVar18 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    fVar27 = *(float *)(param_5 + 0x98);
    if (cRam00000000083073fc == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073fc = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iStack_b0 = -0x80000000;
    if ((float)(int)fVar27 != INFINITY) {
      iStack_b0 = (int)fVar27;
    }
    lVar15 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_b0);
    if (plVar18 == (long *)0x0) {
LAB_078b60a4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((lVar15 != 0) &&
       (lVar19 = func_0x0349d818(lVar15,*(undefined8 *)(*plVar18 + 0x40)), lVar19 == 0)) {
      uVar16 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar16,0);
    }
    if ((int)plVar18[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar18[4] = lVar15;
    func_0x0349d638(plVar18 + 4,lVar15);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar16 = L_Tr(*(undefined8 *)PTR_DAT_07f257d8,*(undefined8 *)PTR_DAT_07f257b0,plVar18,0)
    ;
    fVar27 = 58.0;
    if (*(int *)(param_5 + 0x2c) != 1) {
      fVar27 = 30.0;
    }
    fVar26 = fVar26 + param_3;
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar7);
    }
    uVar31 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f257a0);
    ManifoldGame+Step_Txt(fVar26 - fVar27,fVar40,0x41500000,uVar31,param_3,fVar36,fVar28,param_6,uVar16,800,1
                 ,0);
  }
  return;
}
//## ManifoldGame+Step.DrawHand :: private static void DrawHand(VCanvas ctx, float x, float y, float press, float alpha) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ManifoldGame+Step_DrawHand(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar3 = 0;
  if ((bRam0000000008323b43 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f277c8);
    func_0x0349d694(PTR_DAT_07f25488);
    uVar3 = func_0x0349d694(PTR_DAT_07f25490);
    bRam0000000008323b43 = 1;
  }
  puVar2 = PTR_DAT_07f277c8;
  puVar1 = PTR_DAT_07f25488;
  if (_UNK_0159d278 < param_4) {
    uStack_50 = 0;
    uStack_48 = 0;
    fVar5 = 1.0;
    if (param_3 <= 1.0) {
      fVar5 = param_3;
    }
    fVar6 = 0.0;
    if (0.0 <= param_3) {
      fVar6 = fVar5;
    }
    fVar5 = 1.0;
    if (param_4 <= 1.0) {
      fVar5 = param_4;
    }
    fVar7 = 0.0;
    if (0.0 <= param_4) {
      fVar7 = fVar5;
    }
    func_0x057f4c2c(param_1,param_2,fVar6,fVar7,&uStack_50,*(undefined8 *)PTR_DAT_07f25490);
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uVar3 = func_0x0508e7e0(uStack_50 & 0xffffffff,uStack_50._4_4_,(undefined4)uStack_48,
                            uStack_48._4_4_,&uStack_68,*(undefined8 *)puVar1);
    puVar4 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    *(undefined4 *)(puVar4 + 2) = uStack_58;
    puVar4[1] = uStack_60;
    *puVar4 = uStack_68;
  }
  return uVar3;
}
//## ManifoldGame+Step.DrawHollow :: private static void DrawHollow(VCanvas ctx, Box D, float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawHollow(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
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
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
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
  long lStack_a8;
  
  puVar4 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239a9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f256b0);
    func_0x0349d694(PTR_DAT_07f256b8);
    func_0x0349d694(PTR_DAT_07f256c0);
    func_0x0349d694(PTR_DAT_07f256c8);
    func_0x0349d694(PTR_DAT_07f256d0);
    func_0x0349d694(PTR_DAT_07f20b88);
    func_0x0349d694(PTR_DAT_07f24110);
    func_0x0349d694(PTR_DAT_07f19968);
    func_0x0349d694(PTR_DAT_07f25688);
    func_0x0349d694(PTR_DAT_07f256d8);
    func_0x0349d694(PTR_DAT_07f256e0);
    func_0x0349d694(PTR_DAT_07f227b8);
    func_0x0349d694(PTR_DAT_07f256e8);
    func_0x0349d694(PTR_DAT_07f256f0);
    func_0x0349d694(PTR_DAT_07f256f8);
    func_0x0349d694(PTR_DAT_07f25700);
    func_0x0349d694(PTR_DAT_07f25708);
    func_0x0349d694(PTR_DAT_07f25710);
    func_0x0349d694(PTR_DAT_07f25718);
    bRam00000000083239a9 = 1;
  }
  puVar5 = PTR_DAT_07f256c8;
  lStack_a8 = param_6;
  func_0x0349d638(&lStack_a8,param_6);
  lVar12 = lStack_a8;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  ManifoldGame+Step_C(*(undefined8 *)puVar5);
  Paint_op_Implicit(&uStack_c8,0);
  puVar5 = PTR_DAT_07e7b8e0;
  if (lVar12 != 0) {
    uStack_e8 = uStack_c0;
    uStack_f0 = uStack_c8;
    uStack_d8 = uStack_b0;
    uStack_e0 = uStack_b8;
    VCanvas+Sub_32(lVar12,&uStack_f0,0);
    lVar12 = lStack_a8;
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(param_1,param_2,param_3,param_4,0x41400000,lVar12,1,0);
    if (lStack_a8 != 0) {
      VCanvas+Sub_Fill(lStack_a8,0);
      fVar25 = param_2 + 10.0;
      lVar12 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,fVar25,0);
      if ((lVar12 != 0) &&
         (lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar12,*(undefined8 *)PTR_DAT_07f227b8,0),
         puVar6 = PTR_DAT_07f20b88, lVar12 != 0)) {
        fVar23 = param_1 + param_3;
        uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar12,*(undefined8 *)PTR_DAT_07f20b88,0);
        fVar26 = fVar23 + -10.0;
        fVar17 = param_1 + 10.0;
        ManifoldGame+Step_<DrawHollow>g__Quad|228_0(param_1,param_2,fVar23,param_2,fVar26,fVar25,fVar17,fVar25,uVar13,&lStack_a8);
        lVar12 = Gradient+<>c__DisplayClass14_0_Linear(param_1,0,fVar17,0,0);
        if ((lVar12 != 0) && (lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar12,*(undefined8 *)puVar6,0), lVar12 != 0))
        {
          fVar22 = param_2 + param_4;
          uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar12,*(undefined8 *)PTR_DAT_07f256b8,0);
          fVar19 = fVar22 + -10.0;
          ManifoldGame+Step_<DrawHollow>g__Quad|228_0(param_1,param_2,fVar17,fVar25,fVar17,fVar19,param_1,fVar22,uVar13,&lStack_a8)
          ;
          lVar12 = Gradient+<>c__DisplayClass14_0_Linear(fVar23,0,fVar26,0,0);
          if ((lVar12 != 0) &&
             (lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar12,*(undefined8 *)PTR_DAT_07f25710,0), lVar12 != 0)) {
            uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar12,*(undefined8 *)PTR_DAT_07f25708,0);
            ManifoldGame+Step_<DrawHollow>g__Quad|228_0(fVar23,param_2,fVar26,fVar25,fVar26,fVar19,fVar23,fVar22,uVar13,&lStack_a8)
            ;
            lVar12 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar22,0,fVar19,0);
            if ((lVar12 != 0) &&
               (lVar12 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar12,*(undefined8 *)PTR_DAT_07f25718,0), lVar12 != 0)) {
              uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar12,*(undefined8 *)PTR_DAT_07f25688,0);
              ManifoldGame+Step_<DrawHollow>g__Quad|228_0(param_1,fVar22,fVar23,fVar22,fVar26,fVar19,fVar17,fVar19,uVar13,
                           &lStack_a8);
              lVar12 = lStack_a8;
              fVar23 = _UNK_0159ccd4;
              param_1 = param_1 + param_3 * 0.5;
              param_2 = param_2 + param_4 * _UNK_0159cd78;
              lVar14 = Gradient+<>c__DisplayClass14_0_RadialG(param_1,param_2,0x41000000,param_1,param_2,
                                    param_4 * _UNK_0159ccd4,0);
              uVar3 = _UNK_0159d7ac;
              uVar2 = _UNK_0159d5a4;
              if (lVar14 != 0) {
                fVar19 = param_5 * _UNK_0159d4f0;
                fVar26 = 1.0;
                if (fVar19 <= 1.0) {
                  fVar26 = fVar19;
                }
                fVar22 = 0.0;
                if (0.0 <= fVar19) {
                  fVar22 = fVar26;
                }
                lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,0x3f800000,_UNK_0159d7ac,_UNK_0159d5a4,
                                      fVar22 * fVar22 * (3.0 - (fVar22 + fVar22)) * fVar23,lVar14,0)
                ;
                if (lVar14 != 0) {
                  uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0x3f800000,uVar3,uVar2,0,lVar14,0);
                  Paint_op_Implicit(&uStack_110,uVar13,0);
                  if (lVar12 != 0) {
                    uStack_128 = uStack_108;
                    uStack_130 = uStack_110;
                    uStack_118 = uStack_f8;
                    uStack_120 = uStack_100;
                    VCanvas+Sub_32(lVar12,&uStack_130,0);
                    Board+Grid_RR(fVar17,fVar25,param_3 + -20.0,param_4 + -20.0,0x40c00000,lStack_a8,
                                 1,0);
                    puVar6 = PTR_DAT_07f256d8;
                    if (lStack_a8 != 0) {
                      VCanvas+Sub_Fill(lStack_a8,0);
                      lVar12 = lStack_a8;
                      param_4 = param_4 + -18.0;
                      fVar25 = (float)NEON_fminnm(param_3 + -44.0,0x43660000);
                      ManifoldGame+Step_C(*(undefined8 *)puVar6);
                      fVar17 = param_1 - fVar25 * 0.5;
                      fVar26 = param_2 - param_4 * 0.5;
                      ManifoldGame+Step_Recess(fVar17,fVar26,fVar25,param_4,0x41600000,lVar12);
                      lVar12 = lStack_a8;
                      lVar14 = Gradient+<>c__DisplayClass14_0_RadialG(param_1,param_2,0x40800000,param_1,param_2,
                                            fVar25 * fVar23,0);
                      uVar3 = _UNK_0159d78c;
                      uVar2 = _UNK_0159d468;
                      if ((lVar14 != 0) &&
                         (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,0x3f400000,_UNK_0159d78c,_UNK_0159d468,
                                                _UNK_0159d468,lVar14,0), lVar14 != 0)) {
                        uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0x3f400000,uVar3,uVar2,0,lVar14,0);
                        Paint_op_Implicit(&uStack_150,uVar13,0);
                        if (lVar12 != 0) {
                          uStack_168 = uStack_148;
                          uStack_170 = uStack_150;
                          uStack_158 = uStack_138;
                          uStack_160 = uStack_140;
                          VCanvas+Sub_32(lVar12,&uStack_170,0);
                          Board+Grid_RR(fVar17,fVar26,fVar25,param_4,0x41600000,lStack_a8,1,0);
                          if (lStack_a8 != 0) {
                            VCanvas+Sub_Fill(lStack_a8,0);
                            lVar12 = lStack_a8;
                            param_4 = param_4 + -16.0;
                            fVar26 = (param_5 + _UNK_0159d83c) / _UNK_0159da40;
                            fVar17 = 1.0;
                            if (fVar26 <= 1.0) {
                              fVar17 = fVar26;
                            }
                            fVar19 = 0.0;
                            if (0.0 <= fVar26) {
                              fVar19 = fVar17;
                            }
                            fVar17 = fVar19 * fVar19 * (3.0 - (fVar19 + fVar19)) * 5.0;
                            fVar26 = (param_2 - param_4 * 0.5) - fVar17;
                            lVar14 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar26,0,param_4 + fVar26,0);
                            if ((lVar14 != 0) &&
                               (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)PTR_DAT_07f256f8,0),
                               lVar14 != 0)) {
                              fVar25 = (float)NEON_fminnm(fVar25 + -30.0,0x43340000);
                              fVar19 = param_1 - fVar25 * 0.5;
                              uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,
                                                    *(undefined8 *)PTR_DAT_07f256d0,0);
                              Paint_op_Implicit(&uStack_190,uVar13,0);
                              uStack_1a8 = uStack_188;
                              uStack_1b0 = uStack_190;
                              uStack_198 = uStack_178;
                              uStack_1a0 = uStack_180;
                              ManifoldGame+Step_Raised(fVar19,fVar26,fVar25,param_4,0x41000000,fVar17 + 6.0,
                                           fVar17 * fVar23 + 3.0,fVar23,lVar12,&uStack_1b0);
                              lVar12 = lStack_a8;
                              lVar14 = *(long *)(*(long *)puVar5 + 0xb8);
                              Paint_op_Implicit(&uStack_1d0,*(undefined4 *)(lVar14 + 0x80),
                                              *(undefined4 *)(lVar14 + 0x84),
                                              *(undefined4 *)(lVar14 + 0x88),
                                              *(undefined4 *)(lVar14 + 0x8c),0);
                              puVar11 = PTR_DAT_07f25700;
                              puVar10 = PTR_DAT_07f256f0;
                              puVar9 = PTR_DAT_07f256e0;
                              puVar8 = PTR_DAT_07f256c0;
                              puVar7 = PTR_DAT_07f256b0;
                              puVar6 = PTR_DAT_07f24110;
                              if (lVar12 != 0) {
                                uStack_1e8 = uStack_1c8;
                                uStack_1f0 = uStack_1d0;
                                uStack_1d8 = uStack_1b8;
                                uStack_1e0 = uStack_1c0;
                                VCanvas+Sub_32(lVar12,&uStack_1f0,0);
                                iVar16 = 0;
                                iVar15 = (int)(fVar25 / 11.0);
                                if (iVar15 < 7) {
                                  iVar15 = 6;
                                }
                                iVar1 = 6;
                                if (fVar25 / 11.0 != INFINITY) {
                                  iVar1 = iVar15;
                                }
                                do {
                                  if (lStack_a8 == 0) goto LAB_078b43f0;
                                  VCanvas+Sub_FillRect(fVar19 + 8.0 +
                                                  ((fVar25 + -16.0) * (float)iVar16) / (float)iVar1
                                                  + 1.0,param_4 + fVar26 + -9.0,
                                                  (fVar25 + -16.0) / (float)iVar1 + -3.0,0x40e00000,
                                                  lStack_a8,0);
                                  lVar12 = lStack_a8;
                                  iVar16 = iVar16 + 1;
                                } while (iVar1 != iVar16);
                                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                Paint_op_Implicit(&uStack_c8,_UNK_0159c990,_UNK_0159c8e8,_UNK_0159da3c
                                                ,0x3f000000,0);
                                if (lVar12 != 0) {
                                  uStack_208 = uStack_c0;
                                  uStack_210 = uStack_c8;
                                  uStack_1f8 = uStack_b0;
                                  uStack_200 = uStack_b8;
                                  VCanvas+Sub_32(lVar12,&uStack_210,0);
                                  uVar2 = _UNK_0159ce08;
                                  iVar16 = 0;
                                  do {
                                    if (lStack_a8 == 0) goto LAB_078b43f0;
                                    fVar17 = fVar26 + 12.0 + (float)iVar16;
                                    VCanvas+Sub_FillRect(fVar19 + 6.0,fVar17,0x41400000,uVar2,lStack_a8,0
                                                   );
                                    if (lStack_a8 == 0) goto LAB_078b43f0;
                                    VCanvas+Sub_FillRect(fVar25 + fVar19 + -18.0,fVar17,0x41400000,uVar2,
                                                    lStack_a8,0);
                                    lVar12 = lStack_a8;
                                    iVar16 = iVar16 + 6;
                                  } while (iVar16 != 0x18);
                                  lVar14 = *(long *)puVar5;
                                  if (*(int *)(lVar14 + 0xe4) == 0) {
                                    func_0x0349d814();
                                    lVar14 = *(long *)puVar5;
                                  }
                                  lVar14 = *(long *)(lVar14 + 0xb8);
                                  Paint_op_Implicit(&uStack_c8,*(undefined4 *)(lVar14 + 0x80),
                                                  *(undefined4 *)(lVar14 + 0x84),
                                                  *(undefined4 *)(lVar14 + 0x88),
                                                  *(undefined4 *)(lVar14 + 0x8c),0);
                                  if (lVar12 != 0) {
                                    fVar24 = (float)NEON_fminnm(param_4 + -22.0,0x428c0000);
                                    fVar17 = fVar24 * 0.5;
                                    fVar22 = param_1 - fVar17;
                                    fVar20 = ((param_4 + -12.0) * 0.5 + fVar26) - fVar17;
                                    uStack_228 = uStack_c0;
                                    uStack_230 = uStack_c8;
                                    uStack_218 = uStack_b0;
                                    uStack_220 = uStack_b8;
                                    VCanvas+Sub_32(lVar12,&uStack_230,0);
                                    iVar16 = 0;
                                    do {
                                      if (lStack_a8 == 0) goto LAB_078b43f0;
                                      fVar18 = ((fVar24 + -10.0) * (float)iVar16) / 7.0 + 5.0 + -1.5
                                      ;
                                      fVar21 = fVar22 + fVar18;
                                      VCanvas+Sub_FillRect(fVar21,fVar20 + -5.0,0x40400000,0x40a00000,
                                                      lStack_a8,0);
                                      if ((lStack_a8 == 0) ||
                                         (VCanvas+Sub_FillRect(fVar21,fVar24 + fVar20,0x40400000,
                                                          0x40a00000,lStack_a8,0), lStack_a8 == 0))
                                      goto LAB_078b43f0;
                                      fVar18 = fVar20 + fVar18;
                                      VCanvas+Sub_FillRect(fVar22 + -5.0,fVar18,0x40a00000,0x40400000,
                                                      lStack_a8,0);
                                      if (lStack_a8 == 0) goto LAB_078b43f0;
                                      VCanvas+Sub_FillRect(fVar24 + fVar22,fVar18,0x40a00000,0x40400000,
                                                      lStack_a8,0);
                                      lVar12 = lStack_a8;
                                      iVar16 = iVar16 + 1;
                                    } while (iVar16 != 8);
                                    lVar14 = Gradient+<>c__DisplayClass14_0_Linear(fVar22,fVar20,fVar24 + fVar22,
                                                          fVar24 + fVar20,0);
                                    if (((lVar14 != 0) &&
                                        (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)puVar8,0),
                                        lVar14 != 0)) &&
                                       (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar14,
                                                              *(undefined8 *)puVar7,0), lVar14 != 0)
                                       ) {
                                      uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)puVar11
                                                            ,0);
                                      Paint_op_Implicit(&uStack_c8,uVar13,0);
                                      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      uStack_248 = uStack_c0;
                                      uStack_250 = uStack_c8;
                                      uStack_238 = uStack_b0;
                                      uStack_240 = uStack_b8;
                                      ManifoldGame+Step_Raised(fVar22,fVar20,fVar24,fVar24,0x40c00000,0x40a00000
                                                   ,0x40000000,fVar23,lVar12,&uStack_250);
                                      lVar12 = lStack_a8;
                                      fVar23 = fVar17 * 0.5;
                                      fVar24 = (fVar17 + fVar20) - fVar23;
                                      lVar14 = Gradient+<>c__DisplayClass14_0_Linear(param_1 - fVar23,fVar24,param_1 + fVar23
                                                            ,fVar23 + fVar17 + fVar20,0);
                                      if (((lVar14 != 0) &&
                                          (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)puVar6,0),
                                          lVar14 != 0)) &&
                                         (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar14,
                                                                *(undefined8 *)puVar10,0),
                                         lVar14 != 0)) {
                                        uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,
                                                              *(undefined8 *)puVar9,0);
                                        Paint_op_Implicit(&uStack_110,uVar13,0);
                                        uStack_268 = uStack_108;
                                        uStack_270 = uStack_110;
                                        uStack_258 = uStack_f8;
                                        uStack_260 = uStack_100;
                                        ManifoldGame+Step_Raised(param_1 - fVar23,fVar24,fVar17,fVar17,
                                                     0x40400000,0x40400000,0x3f800000,0x3f000000,
                                                     lVar12,&uStack_270);
                                        lVar12 = lStack_a8;
                                        ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f256e8);
                                        Paint_op_Implicit(&uStack_150,0);
                                        if (lVar12 != 0) {
                                          uStack_288 = uStack_148;
                                          uStack_290 = uStack_150;
                                          uStack_278 = uStack_138;
                                          uStack_280 = uStack_140;
                                          VCanvas+Sub_32(lVar12,&uStack_290,0);
                                          if (((lStack_a8 != 0) &&
                                              (VCanvas+Sub_BeginPath(lStack_a8,0), lStack_a8 != 0)) &&
                                             (VCanvas+Sub_Arc(fVar22 + 7.0,fVar20 + 7.0,0x40000000,0
                                                              ,_UNK_0159c860,lStack_a8,0,0),
                                             lStack_a8 != 0)) {
                                            VCanvas+Sub_Fill(lStack_a8,0);
                                            fVar23 = (param_5 + _UNK_0159d294) / _UNK_0159d8dc;
                                            fVar17 = 1.0;
                                            if (fVar23 <= 1.0) {
                                              fVar17 = fVar23;
                                            }
                                            fVar22 = 0.0;
                                            if (0.0 <= fVar23) {
                                              fVar22 = fVar17;
                                            }
                                            if ((fVar22 <= 0.0) || (1.0 <= fVar22)) {
                                              return;
                                            }
                                            if (lStack_a8 != 0) {
                                              VCanvas+Sub_Save(lStack_a8,0);
                                              lVar12 = lStack_a8;
                                              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                                                func_0x0349d814();
                                              }
                                              Board+Grid_RR(fVar19,fVar26,fVar25,param_4,0x41000000,
                                                           lVar12,1,0);
                                              if (lStack_a8 != 0) {
                                                VCanvas+Sub_Clip(lStack_a8,0);
                                                lVar12 = lStack_a8;
                                                fVar25 = fVar22 * (fVar25 + 60.0) + fVar19 + -30.0;
                                                fVar17 = fVar25 + -22.0;
                                                lVar14 = Gradient+<>c__DisplayClass14_0_Linear(fVar17,0,fVar25 + 22.0,0,0);
                                                puVar5 = PTR_DAT_07f19968;
                                                if (lVar14 != 0) {
                                                  lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)
                                                                                  PTR_DAT_07f19968,0
                                                                       );
                                                  fVar25 = (float)func_0x07a3c340(fVar22 * 
                                                  _UNK_0159d834);
                                                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                                                    func_0x0349d814();
                                                  }
                                                  if ((lVar14 != 0) &&
                                                     (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,0x3f800000,
                                                                            0x3f800000,0x3f800000,
                                                                            fVar25 * _UNK_0159d1dc,
                                                                            lVar14,0), lVar14 != 0))
                                                  {
                                                    uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,
                                                                          *(undefined8 *)puVar5,0);
                                                    Paint_op_Implicit(&uStack_c8,uVar13,0);
                                                    if (lVar12 != 0) {
                                                      uStack_2a8 = uStack_c0;
                                                      uStack_2b0 = uStack_c8;
                                                      uStack_298 = uStack_b0;
                                                      uStack_2a0 = uStack_b8;
                                                      VCanvas+Sub_32(lVar12,&uStack_2b0,0);
                                                      if ((lStack_a8 != 0) &&
                                                         (VCanvas+Sub_FillRect(fVar17,fVar26,0x42300000,
                                                                          param_4,lStack_a8,0),
                                                         lStack_a8 != 0)) {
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_078b43f0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawIntro :: private static void DrawIntro(VCanvas ctx, Box g, float t, string label, string text) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawIntro(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  ulong uVar12;
  float fVar13;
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
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239ba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f1a538);
    bRam00000000083239ba = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  fVar10 = 1.0;
  if (param_5 * 4.0 <= 1.0) {
    fVar10 = param_5 * 4.0;
  }
  Box_Box(param_1 + -8.0,param_2 + -8.0,param_3 + 16.0,param_4 + 16.0,&uStack_80,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Paint_op_Implicit(&uStack_a0,_UNK_0159d440,_UNK_0159d9dc,_UNK_0159d534,fVar10 * _UNK_0159d0a0,0);
  puVar2 = PTR_DAT_07e7b8e0;
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_b8 = uStack_98;
  uStack_c0 = uStack_a0;
  uStack_a8 = uStack_88;
  uStack_b0 = uStack_90;
  VCanvas+Sub_32(param_6,&uStack_c0,0);
  VCanvas+Sub_FillRect(0,0xc3480000,0x43c30000,uStack_80._4_4_ + 200.0,param_6,0);
  VCanvas+Sub_FillRect(0,uStack_80._4_4_ + uStack_78._4_4_,0x43c30000,
                  (_UNK_0159cd44 - uStack_80._4_4_) - uStack_78._4_4_,param_6,0);
  VCanvas+Sub_FillRect(0xc3480000,uStack_80._4_4_,(float)uStack_80 + 200.0,uStack_78._4_4_,param_6,0);
  VCanvas+Sub_FillRect((float)uStack_80 + (float)uStack_78,uStack_80._4_4_,
                  (_UNK_0159d780 - (float)uStack_80) - (float)uStack_78,uStack_78._4_4_,param_6,0);
  Paint_op_Implicit(&uStack_e0,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,fVar10 * _UNK_0159c990,0);
  uStack_f8 = uStack_d8;
  uStack_100 = uStack_e0;
  uStack_e8 = uStack_c8;
  uStack_f0 = uStack_d0;
  VCanvas+Sub_32(param_6,&uStack_100,0);
  VCanvas+Sub_8(0x40400000,param_6,0);
  uVar12 = uStack_80 & 0xffffffff;
  uVar8 = uStack_80._4_4_;
  uVar9 = (float)uStack_78;
  uVar6 = uStack_78._4_4_;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07f1a538;
  Board+Grid_RR(uVar12,uVar8,uVar9,uVar6,0x41600000,param_6,1,0);
  VCanvas+Sub_Stroke(param_6,0);
  uStack_110 = 0;
  uStack_108 = 0;
  fVar11 = 20.0;
  FontSpec_FontSpec(0x41a00000,&uStack_110,0,800,0,0);
  VCanvas+Sub_12(param_6,uStack_110,uStack_108,0);
  do {
    fVar4 = (float)VCanvas+Sub_MeasureText(param_6,param_8,0);
    if (fVar4 <= 330.0) break;
    fVar11 = fVar11 + -1.0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FontSpec_FontSpec(fVar11,&uStack_a0,0,800,0,0);
    VCanvas+Sub_12(param_6,uStack_a0,uStack_98,0);
  } while (13.0 < fVar11);
  fVar5 = (float)VCanvas+Sub_MeasureText(param_6,param_8,0);
  fVar4 = uStack_80._4_4_;
  fVar13 = uStack_78._4_4_;
  VCanvas+Sub_32(fVar10,param_6,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Paint_op_Implicit(&uStack_a0,_UNK_0159cd50,_UNK_0159d77c,_UNK_0159cef4,_UNK_0159d14c,0);
  uStack_128 = uStack_98;
  uStack_130 = uStack_a0;
  uStack_118 = uStack_88;
  uStack_120 = uStack_90;
  VCanvas+Sub_32(param_6,&uStack_130,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar10 = -66.0;
  if (fVar4 <= 420.0) {
    fVar10 = fVar13;
  }
  fVar13 = -14.0;
  if (fVar4 <= 420.0) {
    fVar13 = 14.0;
  }
  fVar13 = fVar4 + fVar10 + fVar13;
  Board+Grid_RR((fVar5 + 40.0) * -0.5 + 195.0,fVar13,fVar5 + 40.0,0x42840000,0x41800000,param_6,1,0);
  VCanvas+Sub_Fill(param_6,0);
  uVar8 = _UNK_0159d108;
  uVar9 = _UNK_0159cd68;
  Paint_op_Implicit(&uStack_e0,_UNK_0159da78,_UNK_0159d2a0,_UNK_0159d108,_UNK_0159cd68,0);
  uStack_148 = uStack_d8;
  uStack_150 = uStack_e0;
  uStack_138 = uStack_c8;
  uStack_140 = uStack_d0;
  VCanvas+Sub_32(param_6,&uStack_150,0);
  uVar7 = (undefined4)uStack_d0;
  VCanvas+Sub_8(0x3fc00000,param_6,0);
  VCanvas+Sub_Stroke(param_6,0);
  uVar6 = ManifoldGame+Step_C(*(undefined8 *)puVar3);
  ManifoldGame+Step_Txt(0x43430000,fVar13 + 19.0,0x41400000,uVar6,uVar7,uVar8,uVar9,param_6,param_7,800,1,0);
  ManifoldGame+Step_Txt(0x43430000,fVar13 + 44.0,fVar11,0x3f800000,0x3f800000,0x3f800000,0x3f800000,param_6,
               param_8,800,1,0);
  VCanvas+Sub_32(0x3f800000,param_6,0);
  return;
}
//## ManifoldGame+Step.DrawIntro :: private void DrawIntro(VCanvas ctx, Box g, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawIntro(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,long param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  float fVar15;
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
  
  puVar3 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239bb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239bb = 1;
  }
  uVar1 = *(undefined8 *)(param_6 + 0x198);
  uVar2 = *(undefined8 *)(param_6 + 0x1a0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239ba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f1a538);
    bRam00000000083239ba = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  fVar12 = 1.0;
  if (param_5 * 4.0 <= 1.0) {
    fVar12 = param_5 * 4.0;
  }
  Box_Box(param_1 + -8.0,param_2 + -8.0,param_3 + 16.0,param_4 + 16.0,&uStack_80,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Paint_op_Implicit(&uStack_a0,_UNK_0159d440,_UNK_0159d9dc,_UNK_0159d534,fVar12 * _UNK_0159d0a0,0);
  puVar4 = PTR_DAT_07e7b8e0;
  if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_b8 = uStack_98;
  uStack_c0 = uStack_a0;
  uStack_a8 = uStack_88;
  uStack_b0 = uStack_90;
  VCanvas+Sub_32(param_7,&uStack_c0,0);
  VCanvas+Sub_FillRect(0,0xc3480000,0x43c30000,uStack_80._4_4_ + 200.0,param_7,0);
  VCanvas+Sub_FillRect(0,uStack_80._4_4_ + uStack_78._4_4_,0x43c30000,
                  (_UNK_0159cd44 - uStack_80._4_4_) - uStack_78._4_4_,param_7,0);
  VCanvas+Sub_FillRect(0xc3480000,uStack_80._4_4_,(float)uStack_80 + 200.0,uStack_78._4_4_,param_7,0);
  VCanvas+Sub_FillRect((float)uStack_80 + (float)uStack_78,uStack_80._4_4_,
                  (_UNK_0159d780 - (float)uStack_80) - (float)uStack_78,uStack_78._4_4_,param_7,0);
  Paint_op_Implicit(&uStack_e0,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,fVar12 * _UNK_0159c990,0);
  uStack_f8 = uStack_d8;
  uStack_100 = uStack_e0;
  uStack_e8 = uStack_c8;
  uStack_f0 = uStack_d0;
  VCanvas+Sub_32(param_7,&uStack_100,0);
  VCanvas+Sub_8(0x40400000,param_7,0);
  uVar14 = uStack_80 & 0xffffffff;
  uVar10 = uStack_80._4_4_;
  uVar11 = (float)uStack_78;
  uVar8 = uStack_78._4_4_;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar5 = PTR_DAT_07f1a538;
  Board+Grid_RR(uVar14,uVar10,uVar11,uVar8,0x41600000,param_7,1,0);
  VCanvas+Sub_Stroke(param_7,0);
  uStack_110 = 0;
  uStack_108 = 0;
  fVar13 = 20.0;
  FontSpec_FontSpec(0x41a00000,&uStack_110,0,800,0,0);
  VCanvas+Sub_12(param_7,uStack_110,uStack_108,0);
  do {
    fVar6 = (float)VCanvas+Sub_MeasureText(param_7,uVar1,0);
    if (fVar6 <= 330.0) break;
    fVar13 = fVar13 + -1.0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FontSpec_FontSpec(fVar13,&uStack_a0,0,800,0,0);
    VCanvas+Sub_12(param_7,uStack_a0,uStack_98,0);
  } while (13.0 < fVar13);
  fVar7 = (float)VCanvas+Sub_MeasureText(param_7,uVar1,0);
  fVar6 = uStack_80._4_4_;
  fVar15 = uStack_78._4_4_;
  VCanvas+Sub_32(fVar12,param_7,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Paint_op_Implicit(&uStack_a0,_UNK_0159cd50,_UNK_0159d77c,_UNK_0159cef4,_UNK_0159d14c,0);
  uStack_128 = uStack_98;
  uStack_130 = uStack_a0;
  uStack_118 = uStack_88;
  uStack_120 = uStack_90;
  VCanvas+Sub_32(param_7,&uStack_130,0);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar12 = -66.0;
  if (fVar6 <= 420.0) {
    fVar12 = fVar15;
  }
  fVar15 = -14.0;
  if (fVar6 <= 420.0) {
    fVar15 = 14.0;
  }
  fVar15 = fVar6 + fVar12 + fVar15;
  Board+Grid_RR((fVar7 + 40.0) * -0.5 + 195.0,fVar15,fVar7 + 40.0,0x42840000,0x41800000,param_7,1,0);
  VCanvas+Sub_Fill(param_7,0);
  uVar10 = _UNK_0159d108;
  uVar11 = _UNK_0159cd68;
  Paint_op_Implicit(&uStack_e0,_UNK_0159da78,_UNK_0159d2a0,_UNK_0159d108,_UNK_0159cd68,0);
  uStack_148 = uStack_d8;
  uStack_150 = uStack_e0;
  uStack_138 = uStack_c8;
  uStack_140 = uStack_d0;
  VCanvas+Sub_32(param_7,&uStack_150,0);
  uVar9 = (undefined4)uStack_d0;
  VCanvas+Sub_8(0x3fc00000,param_7,0);
  VCanvas+Sub_Stroke(param_7,0);
  uVar8 = ManifoldGame+Step_C(*(undefined8 *)puVar5);
  ManifoldGame+Step_Txt(0x43430000,fVar15 + 19.0,0x41400000,uVar8,uVar9,uVar10,uVar11,param_7,uVar2,800,1,0);
  ManifoldGame+Step_Txt(0x43430000,fVar15 + 44.0,fVar13,0x3f800000,0x3f800000,0x3f800000,0x3f800000,param_7,
               uVar1,800,1,0);
  VCanvas+Sub_32(0x3f800000,param_7,0);
  return;
}
//## ManifoldGame+Step.DrawJob :: private void DrawJob(VCanvas ctx, Box D) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawJob(undefined1 param_1 [16],float param_2,undefined1 param_3 [16],float param_4,
                 long param_5,long param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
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
  
  if ((bRam00000000083239b9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25a80);
    func_0x0349d694(PTR_DAT_07e801f8);
    func_0x0349d694(PTR_DAT_07f25a88);
    bRam00000000083239b9 = 1;
  }
  lVar6 = *(long *)(param_5 + 0x20);
  if (lVar6 != 0) {
    uVar4 = *(undefined8 *)(lVar6 + 0x68);
    uVar5 = *(undefined8 *)(lVar6 + 0x70);
    lVar7 = *(long *)PTR_DAT_07e63c38;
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
    puVar1 = PTR_DAT_07f19d40;
    lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
    if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = func_0x034d6d8c();
    }
    uVar8 = **(undefined8 **)(lVar6 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar4 = L_Tr(uVar4,uVar5,uVar8,0);
    uStack_90 = 0;
    uStack_88 = 0;
    FontSpec_FontSpec(0x41900000,&uStack_90,3,400,0,0);
    puVar3 = PTR_DAT_07f25a88;
    puVar2 = PTR_DAT_07f25a80;
    puVar1 = PTR_DAT_07e6bee0;
    if (param_6 != 0) {
      VCanvas+Sub_12(param_6,uStack_90,uStack_88,0);
      fVar9 = (float)VCanvas+Sub_MeasureText(param_6,uVar4,0);
      uStack_a0 = 0;
      uStack_98 = 0;
      FontSpec_FontSpec(0x41100000,&uStack_a0,0,800,0,0);
      VCanvas+Sub_12(param_6,uStack_a0,uStack_98,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = ManifoldGame+Step_244();
      fVar10 = (float)VCanvas+Sub_MeasureText(param_6,uVar5,0);
      fVar16 = fVar9 + fVar10 + 40.0;
      fVar15 = (float)NEON_fminnm(param_2 + param_4 + 18.0,_UNK_0159c970);
      fVar14 = fVar16 * -0.5 + 195.0;
      VCanvas+Sub_Save(param_6,0);
      fVar9 = fVar15 + 15.0;
      VCanvas+Sub_Translate(0x43430000,fVar9,param_6,0);
      VCanvas+Sub_Rotate(_UNK_0159cd7c,param_6,0);
      VCanvas+Sub_Translate(0xc3430000,-fVar9,param_6,0);
      VCanvas+Sub_Save(param_6,0);
      VCanvas+Sub_20(0,0,0,_UNK_0159d994,param_6,0);
      VCanvas+Sub_8(0x40c00000,param_6,0);
      VCanvas+Sub_8(0x40400000,param_6,0);
      ManifoldGame+Step_C(*(undefined8 *)puVar3);
      Paint_op_Implicit(&uStack_c0,0);
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      VCanvas+Sub_32(param_6,&uStack_e0,0);
      VCanvas+Sub_FillRect(fVar14,fVar15,fVar16,0x41f00000,param_6,0);
      VCanvas+Sub_Restore(param_6,0);
      ManifoldGame+Step_C(*(undefined8 *)puVar2);
      Paint_op_Implicit(&uStack_100,0);
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(param_6,&uStack_120,0);
      VCanvas+Sub_FillRect(fVar14,fVar15,fVar10 + 14.0,0x41f00000,param_6,0);
      Paint_op_Implicit(&uStack_140,0,0,0,0x3e800000,0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_6,&uStack_160,0);
      fVar16 = fVar15 + 3.0;
      fVar15 = fVar15 + 30.0 + -2.0;
      if (fVar16 < fVar15) {
        do {
          VCanvas+Sub_FillRect(fVar10 + fVar14 + 14.0,fVar16,0x3fc00000,0x40200000,param_6,0);
          fVar16 = fVar16 + 5.0;
        } while (fVar16 < fVar15);
      }
      puVar2 = PTR_DAT_07e801f8;
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar5 = ManifoldGame+Step_244();
      uVar12 = 0x41100000;
      uVar13 = 0x3f800000;
      fVar15 = fVar9 + 0.5;
      ManifoldGame+Step_Txt(fVar14 + 7.0,fVar15,0x41100000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
                   param_6,uVar5,800,0,0);
      uVar11 = ManifoldGame+Step_C(*(undefined8 *)puVar2);
      ManifoldGame+Step_Hand(fVar10 + fVar14 + 24.0,fVar9 + 1.0,0x41900000,uVar11,fVar15,uVar12,uVar13,param_6
                   ,uVar4,0);
      VCanvas+Sub_Restore(param_6,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawKey :: private void DrawKey(VCanvas ctx, int k, float x, float y) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawKey(float param_1,float param_2,undefined1 param_3 [16],float param_4,long param_5,
                 long param_6,uint param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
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
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fStack_230;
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
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  float fStack_58;
  
  fStack_58 = param_4;
  if ((bRam00000000083239ab & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25800);
    func_0x0349d694(PTR_DAT_07e6fc28);
    func_0x0349d694(PTR_DAT_07f25808);
    func_0x0349d694(PTR_DAT_07f25810);
    func_0x0349d694(PTR_DAT_07f25818);
    func_0x0349d694(PTR_DAT_07f25820);
    func_0x0349d694(PTR_DAT_07f25828);
    func_0x0349d694(PTR_DAT_07f25830);
    func_0x0349d694(PTR_DAT_07f25838);
    bRam00000000083239ab = 1;
  }
  uVar5 = ManifoldGame+Step_Done(param_5,param_7);
  fVar19 = *(float *)(param_5 + 0x78);
  if (fVar19 <= 0.0) {
    bVar3 = false;
  }
  else {
    bVar3 = *(uint *)(param_5 + 0x84) == param_7;
  }
  if (*(float *)(param_5 + 0x7c) <= 0.0) {
    bVar4 = false;
  }
  else {
    bVar4 = *(uint *)(param_5 + 0x88) == param_7;
  }
  if (bVar3) {
    fVar10 = (float)func_0x07a3c340(fVar19 * 70.0);
    param_1 = (fVar19 + fVar19) * fVar10 * 5.0 + param_1;
  }
  puVar2 = PTR_DAT_07f25808;
  puVar1 = PTR_DAT_07e6bee0;
  lVar8 = *(long *)(param_5 + 0x70);
  if (lVar8 != 0) {
    if (*(uint *)(lVar8 + 0x18) <= param_7) {
LAB_078b6b40:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    fVar10 = *(float *)(lVar8 + (long)(int)param_7 * 4 + 0x20) / _UNK_0159cec0;
    iVar7 = *(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4);
    fVar19 = 1.0;
    if (fVar10 <= 1.0) {
      fVar19 = fVar10;
    }
    fVar19 = fVar19 * 5.0;
    fVar23 = 0.0;
    fVar24 = 0.0;
    fVar14 = 0.0;
    if (0.0 <= fVar10) {
      fVar14 = fVar19;
    }
    if (bVar3) {
      if (iVar7 == 0) {
        fVar24 = fVar23;
        func_0x0349d814();
      }
      fStack_230 = (float)ManifoldGame+Step_C(*(undefined8 *)puVar2);
      iVar7 = *(int *)(*(long *)puVar1 + 0xe4);
      puVar9 = (undefined8 *)PTR_DAT_07f25830;
    }
    else if ((uVar5 & 1) == 0) {
      if (iVar7 == 0) {
        fVar24 = fVar23;
        func_0x0349d814();
      }
      fStack_230 = (float)ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25820);
      iVar7 = *(int *)(*(long *)puVar1 + 0xe4);
      puVar9 = (undefined8 *)PTR_DAT_07f25800;
    }
    else {
      if (iVar7 == 0) {
        fVar24 = fVar23;
        func_0x0349d814();
      }
      fStack_230 = (float)ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25810);
      iVar7 = *(int *)(*(long *)puVar1 + 0xe4);
      puVar9 = (undefined8 *)PTR_DAT_07f25838;
    }
    fVar10 = fVar19;
    fVar23 = fVar24;
    fVar20 = fStack_58;
    if (iVar7 == 0) {
      func_0x0349d814();
    }
    fVar11 = (float)ManifoldGame+Step_C(*puVar9);
    puVar2 = PTR_DAT_07e6fc28;
    if (bVar4) {
      fVar15 = fVar10;
      fVar13 = fVar23;
      fVar21 = fVar20;
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar12 = (float)ManifoldGame+Step_C(*(undefined8 *)puVar2);
      fVar16 = *(float *)(param_5 + 0x7c) / _UNK_0159ccd4;
      fVar18 = 1.0;
      if (fVar16 <= 1.0) {
        fVar18 = fVar16;
      }
      fVar17 = 0.0;
      if (0.0 <= fVar16) {
        fVar17 = fVar18;
      }
      fStack_230 = fStack_230 + (fVar12 - fStack_230) * fVar17;
      fVar19 = fVar19 + (fVar15 - fVar19) * fVar17;
      fVar24 = fVar24 + (fVar13 - fVar24) * fVar17;
      fStack_58 = fStack_58 + (fVar21 - fStack_58) * fVar17;
    }
    fVar21 = *(float *)(param_5 + 0x1c4);
    fVar13 = *(float *)(param_5 + 0x1c8);
    lVar8 = Gradient+<>c__DisplayClass14_0_Linear(param_1,0,param_1 + fVar21,0,0);
    fVar15 = _UNK_0159dc30;
    if (lVar8 != 0) {
      lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,fVar11 + (1.0 - fVar11) * _UNK_0159dc30,
                           fVar10 + (1.0 - fVar10) * _UNK_0159dc30,
                           fVar23 + (1.0 - fVar23) * _UNK_0159dc30,
                           fVar20 + (1.0 - fVar20) * _UNK_0159dc30,lVar8,0);
      if (lVar8 != 0) {
        lVar8 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d994,fVar11,fVar10,fVar23,fVar20,lVar8,0);
        fVar18 = _UNK_0159d668;
        if (lVar8 != 0) {
          param_2 = fVar14 + param_2;
          fVar13 = fVar13 - fVar14;
          uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,fVar11 + (0.0 - fVar11) * _UNK_0159d668,
                               fVar10 + (0.0 - fVar10) * _UNK_0159d668,
                               fVar23 + (0.0 - fVar23) * _UNK_0159d668,
                               fVar20 + (1.0 - fVar20) * _UNK_0159d668,lVar8,0);
          Paint_op_Implicit(&uStack_c0,uVar6,0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar10 = _UNK_0159ccd4;
          uStack_d8 = uStack_b8;
          uStack_e0 = uStack_c0;
          uStack_c8 = uStack_a8;
          uStack_d0 = uStack_b0;
          ManifoldGame+Step_Raised(param_1,param_2,fVar21,fVar13,0x41200000,8.0 - fVar14,
                       fVar14 * _UNK_0159ccdc + 5.0,_UNK_0159ccd4,param_6,&uStack_e0);
          lVar8 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2 + fVar13 + -9.0 + -4.0,0,0);
          if ((lVar8 != 0) && (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,0,lVar8,0), lVar8 != 0)) {
            uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,fVar18,lVar8,0);
            Paint_op_Implicit(&uStack_100,uVar6,0);
            puVar2 = PTR_DAT_07e7b8e0;
            if (param_6 != 0) {
              uStack_118 = uStack_f8;
              uStack_120 = uStack_100;
              uStack_108 = uStack_e8;
              uStack_110 = uStack_f0;
              VCanvas+Sub_32(param_6,&uStack_120,0);
              uVar22 = *(undefined4 *)(param_5 + 0x1c4);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Board+Grid_RR(param_1,param_2,uVar22,fVar13,0x41200000,param_6,1,0);
              VCanvas+Sub_Fill(param_6,0);
              param_2 = param_2 + 2.0;
              fVar23 = *(float *)(param_5 + 0x1c8) + -9.0 + -4.0;
              fVar14 = *(float *)(param_5 + 0x1c4);
              VCanvas+Sub_Save(param_6,0);
              VCanvas+Sub_20(0,0,0,0x3e800000,param_6,0);
              VCanvas+Sub_8(0x40400000,param_6,0);
              VCanvas+Sub_8(0x3fc00000,param_6,0);
              lVar8 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,param_2 + fVar23,0);
              if (lVar8 != 0) {
                fVar20 = 1.0 - fStack_58;
                lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,fStack_230 + (1.0 - fStack_230) * 0.5,
                                     fVar19 + (1.0 - fVar19) * 0.5,fVar24 + (1.0 - fVar24) * 0.5,
                                     fStack_58 + fVar20 * 0.5,lVar8,0);
                if (lVar8 != 0) {
                  lVar8 = Gradient+<>c__DisplayClass14_0_Stop(fVar15,fStack_230,fVar19,fVar24,fStack_58,lVar8,0);
                  fVar11 = _UNK_0159db9c;
                  if ((lVar8 != 0) &&
                     (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159da40,
                                           fStack_230 + (0.0 - fStack_230) * _UNK_0159db9c,
                                           fVar19 + (0.0 - fVar19) * _UNK_0159db9c,
                                           fVar24 + (0.0 - fVar24) * _UNK_0159db9c,
                                           fStack_58 + fVar20 * _UNK_0159db9c,lVar8,0), lVar8 != 0))
                  {
                    param_1 = param_1 + 4.0;
                    fVar14 = fVar14 + -8.0;
                    uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,fStack_230 + (1.0 - fStack_230) * _UNK_0159d8d8,
                                         fVar19 + (1.0 - fVar19) * _UNK_0159d8d8,
                                         fVar24 + (1.0 - fVar24) * _UNK_0159d8d8,
                                         fStack_58 + fVar20 * _UNK_0159d8d8,lVar8,0);
                    Paint_op_Implicit(&uStack_140,uVar6,0);
                    uStack_158 = uStack_138;
                    uStack_160 = uStack_140;
                    uStack_148 = uStack_128;
                    uStack_150 = uStack_130;
                    VCanvas+Sub_32(param_6,&uStack_160,0);
                    Board+Grid_RR(param_1,param_2,fVar14,fVar23,0x41000000,param_6,1,0);
                    VCanvas+Sub_Fill(param_6,0);
                    VCanvas+Sub_Restore(param_6,0);
                    fVar24 = param_1 + fVar14 * 0.5;
                    fVar19 = param_2 + fVar23 * _UNK_0159d8dc;
                    lVar8 = Gradient+<>c__DisplayClass14_0_RadialG(fVar24,fVar19,0x40000000,fVar24,fVar19,
                                         fVar14 * _UNK_0159d8dc,0);
                    if ((lVar8 != 0) && (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,fVar11,lVar8,0), lVar8 != 0))
                    {
                      uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,0,lVar8,0);
                      Paint_op_Implicit(&uStack_180,uVar6,0);
                      uStack_198 = uStack_178;
                      uStack_1a0 = uStack_180;
                      uStack_188 = uStack_168;
                      uStack_190 = uStack_170;
                      VCanvas+Sub_32(param_6,&uStack_1a0,0);
                      Board+Grid_RR(param_1,param_2,fVar14,fVar23,0x41000000,param_6,1,0);
                      VCanvas+Sub_Fill(param_6,0);
                      Paint_op_Implicit(&uStack_1c0,0x3f800000,0x3f800000,0x3f800000,fVar10,0);
                      uStack_1d8 = uStack_1b8;
                      uStack_1e0 = uStack_1c0;
                      uStack_1c8 = uStack_1a8;
                      uStack_1d0 = uStack_1b0;
                      VCanvas+Sub_32(param_6,&uStack_1e0,0);
                      VCanvas+Sub_FillRect(param_1 + 8.0,param_2 + 1.0,fVar14 + -16.0,_UNK_0159d820,
                                      param_6,0);
                      uStack_100 = 0;
                      uStack_f8 = 0;
                      fVar19 = 22.0;
                      if (60.0 <= *(float *)(param_5 + 0x1c4)) {
                        fVar19 = 27.0;
                      }
                      FontSpec_FontSpec(fVar19,&uStack_100,1,900,0,0);
                      VCanvas+Sub_12(param_6,uStack_100,uStack_f8,0);
                      VCanvas+Sub_8(param_6,1,0);
                      VCanvas+Sub_8(param_6,0,0);
                      lVar8 = *(long *)(param_5 + 0x30);
                      if (lVar8 != 0) {
                        if (param_7 < *(uint *)(lVar8 + 0x18)) {
                          fVar19 = param_2 + fVar23 * 0.5 + fVar19 * _UNK_0159d098;
                          uVar6 = Int32+int_ToString(lVar8 + (long)(int)param_7 * 4 + 0x20,0);
                          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                            func_0x0349d814(*(long *)puVar1);
                          }
                          uVar22 = 0x3f800000;
                          Paint_op_Implicit(&uStack_c0,0x3f800000,0x3f800000,0x3f800000,fVar10,0);
                          uStack_1f8 = uStack_b8;
                          uStack_200 = uStack_c0;
                          uStack_1e8 = uStack_a8;
                          uStack_1f0 = uStack_b0;
                          VCanvas+Sub_32(param_6,&uStack_200,0);
                          VCanvas+Sub_FillText(fVar24,fVar19 + _UNK_0159ce08,0,0,param_6,uVar6,0);
                          if (!bVar3) {
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            puVar9 = (undefined8 *)PTR_DAT_07f25818;
                            if ((uVar5 & 1) == 0) {
                              puVar9 = (undefined8 *)PTR_DAT_07f25828;
                            }
                            uVar22 = ManifoldGame+Step_C(*puVar9);
                          }
                          Paint_op_Implicit(&uStack_c0,uVar22,0);
                          uStack_218 = uStack_b8;
                          uStack_220 = uStack_c0;
                          uStack_208 = uStack_a8;
                          uStack_210 = uStack_b0;
                          VCanvas+Sub_32(param_6,&uStack_220,0);
                          VCanvas+Sub_FillText(fVar24,fVar19,0,0,param_6,uVar6,0);
                          return;
                        }
                        goto LAB_078b6b40;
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
//## ManifoldGame+Step.DrawLockTicket :: private void DrawLockTicket(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawLockTicket(undefined1 param_1 [16],float param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,long param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  float fVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  byte bVar18;
  ulong uVar19;
  int iVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  if ((bRam00000000083239b1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e696f0);
    func_0x0349d694(PTR_DAT_07f25840);
    func_0x0349d694(PTR_DAT_07f25848);
    func_0x0349d694(PTR_DAT_07f25850);
    func_0x0349d694(PTR_DAT_07e653a8);
    func_0x0349d694(PTR_DAT_07f25858);
    func_0x0349d694(PTR_DAT_07e801f8);
    func_0x0349d694(PTR_DAT_07f25860);
    func_0x0349d694(PTR_DAT_07f25868);
    func_0x0349d694(PTR_DAT_07f25870);
    func_0x0349d694(PTR_DAT_07f25878);
    func_0x0349d694(PTR_DAT_07f25880);
    func_0x0349d694(PTR_DAT_07f25838);
    bRam00000000083239b1 = 1;
  }
  fVar21 = (float)ManifoldGame+Step_TicketBox(param_5);
  puVar6 = PTR_DAT_07f25860;
  puVar5 = PTR_DAT_07f25850;
  puVar4 = PTR_DAT_07e6bee0;
  puVar3 = PTR_DAT_07e63c38;
  if (param_6 != 0) {
    VCanvas+Sub_Save(param_6,0);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_C(*(undefined8 *)puVar5);
    fVar25 = param_2;
    ManifoldGame+Step_PaperAt(fVar21,param_2,param_3,param_4,_UNK_0159dac0,param_6);
    uVar8 = ManifoldGame+Step_244();
    uVar22 = ManifoldGame+Step_C(*(undefined8 *)puVar6);
    uVar26 = 0x41100000;
    fVar24 = param_2 + 13.0;
    ManifoldGame+Step_Txt(fVar21 + 10.0,fVar24,0x41100000,uVar22,fVar25,param_3,param_4,param_6,uVar8,800,0,0
                );
    lVar13 = *(long *)puVar3;
    lVar10 = *(long *)(lVar13 + 0x38);
    if (lVar10 == 0) {
      func_0x034d6de8(lVar13);
      lVar10 = *(long *)(lVar13 + 0x38);
    }
    lVar10 = *(long *)(lVar10 + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    puVar5 = PTR_DAT_07f25880;
    puVar4 = PTR_DAT_07f25870;
    puVar3 = PTR_DAT_07f25858;
    uVar8 = **(undefined8 **)(lVar10 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    uVar8 = L_Tr(*(undefined8 *)puVar3,*(undefined8 *)puVar4,uVar8,0);
    uVar23 = ManifoldGame+Step_C(*(undefined8 *)puVar5);
    ManifoldGame+Step_Hand(fVar21 + 10.0,param_2 + 32.0,0x41700000,uVar23,fVar24,uVar26,uVar22,param_6,uVar8,0
                );
    if (*(long *)(param_5 + 0x20) != 0) {
      uVar8 = func_0x04668d7c(*(undefined8 *)PTR_DAT_07e653a8,
                              *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x40),
                              *(undefined8 *)PTR_DAT_07e696f0);
      uVar9 = L_116(0);
      plVar15 = (long *)PTR_DAT_07e6bee0;
      lVar10 = *(long *)PTR_DAT_07e6bee0;
      fVar25 = 0.0;
      if ((uVar9 & 1) == 0) {
        fVar25 = 6.0;
      }
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *plVar15;
      }
      lVar10 = *(long *)(lVar10 + 0xb8);
      ManifoldGame+Step_Hand(fVar21 + 64.0 + fVar25,param_2 + 32.0,0x41b00000,*(undefined4 *)(lVar10 + 0x10),
                   *(undefined4 *)(lVar10 + 0x14),*(undefined4 *)(lVar10 + 0x18),
                   *(undefined4 *)(lVar10 + 0x1c),param_6,uVar8,0);
      iVar20 = 0;
      lVar10 = 4;
      while( true ) {
        uVar9 = lVar10 - 4;
        if (uVar9 == *(uint *)(param_5 + 0x160)) {
          bVar18 = *(byte *)(param_5 + 0x10) ^ 1;
        }
        else {
          bVar18 = 0;
        }
        lVar13 = (long)(int)*(uint *)(param_5 + 0x160);
        puVar2 = (undefined8 *)PTR_DAT_07f25838;
        if ((lVar13 <= (long)uVar9) && (puVar2 = (undefined8 *)PTR_DAT_07f25868, bVar18 != 0)) {
          puVar2 = (undefined8 *)PTR_DAT_07f25878;
        }
        if (*(int *)(*plVar15 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar24 = param_2 + 54.0 + (float)iVar20;
        ManifoldGame+Step_C(*puVar2);
        Paint_op_Implicit(&iStack_c0,0);
        uStack_e0 = CONCAT44(uStack_bc,iStack_c0);
        uStack_d8 = uStack_b8;
        uStack_c8 = uStack_a8;
        uStack_d0 = uStack_b0;
        VCanvas+Sub_32(param_6,&uStack_e0,0);
        VCanvas+Sub_8(0x3fc00000,param_6,0);
        VCanvas+Sub_BeginPath(param_6,0);
        uVar23 = 0x41200000;
        uVar27 = 0x41200000;
        fVar25 = fVar24 + -5.0;
        VCanvas+Sub_Rect(fVar21 + 11.0,fVar25,0x41200000,0x41200000,param_6,0);
        VCanvas+Sub_Stroke(param_6,0);
        uVar22 = uVar23;
        uVar26 = uVar27;
        if ((long)uVar9 < lVar13) {
          if (*(int *)(*plVar15 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar26 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25838);
          uVar22 = 0x41300000;
          fVar7 = fVar24;
          ManifoldGame+Step_CheckMark(fVar21 + 16.0,fVar24,0x41300000,uVar26,fVar25,uVar23,uVar27,param_6);
          fVar25 = fVar7;
        }
        uVar23 = uVar22;
        uVar27 = uVar26;
        if (bVar18 != 0) {
          if (*(int *)(*plVar15 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar27 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25878);
          uVar23 = 0x41000000;
          fVar7 = fVar24;
          ManifoldGame+Step_Pointer(fVar21 + 5.0,fVar24,0x41000000,uVar27,fVar25,uVar22,uVar26,param_6,0);
          fVar25 = fVar7;
        }
        iStack_c0 = (int)lVar10 + -3;
        uVar8 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_c0);
        uVar8 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f25848,uVar8,0);
        lVar11 = *plVar15;
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814(lVar11);
          lVar11 = *plVar15;
        }
        lVar12 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
        if (lVar12 == 0) break;
        uVar19 = lVar10 - 4;
        if (*(uint *)(lVar12 + 0x18) <= uVar19) {
LAB_078b732c:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x28);
        if (lVar11 == 0) break;
        if (*(uint *)(lVar11 + 0x18) <= uVar19) goto LAB_078b732c;
        uVar14 = *(undefined8 *)(lVar12 + lVar10 * 8);
        uVar16 = *(undefined8 *)(lVar11 + lVar10 * 8);
        lVar12 = *(long *)PTR_DAT_07e63c38;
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
        lVar11 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
        if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = func_0x034d6d8c();
        }
        uVar17 = **(undefined8 **)(lVar11 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        uVar14 = L_Tr(uVar14,uVar16,uVar17,0);
        uVar8 = String+ProbabilisticMap_Concat(uVar8,uVar14,0);
        plVar15 = (long *)PTR_DAT_07e6bee0;
        if (bVar18 == 0) {
          if ((long)uVar9 < lVar13) {
            uVar14 = 600;
            goto LAB_078b7214;
          }
          uVar14 = 600;
          iVar1 = *(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4);
          puVar2 = (undefined8 *)PTR_DAT_07f25840;
        }
        else if ((long)uVar9 < lVar13) {
          uVar14 = 800;
LAB_078b7214:
          iVar1 = *(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4);
          puVar2 = (undefined8 *)PTR_DAT_07f25838;
        }
        else {
          uVar14 = 800;
          iVar1 = *(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4);
          puVar2 = (undefined8 *)PTR_DAT_07e801f8;
        }
        if (iVar1 == 0) {
          func_0x0349d814();
        }
        uVar22 = ManifoldGame+Step_C(*puVar2);
        if (*(int *)(*plVar15 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_Txt(fVar21 + 27.0,fVar24 + 0.5,0x41400000,uVar22,fVar25,uVar23,uVar27,param_6,uVar8
                     ,uVar14,0,0);
        iVar20 = iVar20 + 0x10;
        lVar10 = lVar10 + 1;
        if (uVar19 == 2) {
          VCanvas+Sub_Restore(param_6,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawLogCard :: private void DrawLogCard(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawLogCard(undefined1 param_1 [16],float param_2,float param_3,undefined4 param_4,
                 long param_5,long param_6)

{
  ulong uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  undefined4 uStack_94;
  
  if ((bRam00000000083239b0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e696f0);
    func_0x0349d694(PTR_DAT_07f25850);
    func_0x0349d694(PTR_DAT_07f259c0);
    func_0x0349d694(PTR_DAT_07e653a8);
    func_0x0349d694(PTR_DAT_07f259c8);
    func_0x0349d694(PTR_DAT_07e7a1a8);
    func_0x0349d694(PTR_DAT_07f25860);
    func_0x0349d694(PTR_DAT_07f259d0);
    func_0x0349d694(PTR_DAT_07eeca78);
    func_0x0349d694(PTR_DAT_07f259d8);
    func_0x0349d694(PTR_DAT_07f259e0);
    func_0x0349d694(PTR_DAT_07f259e8);
    func_0x0349d694(PTR_DAT_07f25880);
    func_0x0349d694(PTR_DAT_07f259f0);
    func_0x0349d694(PTR_DAT_07f25838);
    func_0x0349d694(PTR_DAT_07f259f8);
    bRam00000000083239b0 = 1;
  }
  fVar14 = (float)ManifoldGame+Step_LogBox(param_5);
  puVar6 = PTR_DAT_07f25860;
  puVar4 = PTR_DAT_07f25850;
  puVar5 = PTR_DAT_07e6bee0;
  puVar3 = PTR_DAT_07e63c38;
  if (param_6 != 0) {
    VCanvas+Sub_Save(param_6,0);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_C(*(undefined8 *)puVar4);
    fVar18 = param_2;
    fVar22 = param_3;
    ManifoldGame+Step_PaperAt(fVar14,param_2,param_3,param_4,_UNK_0159d374,param_6);
    uVar8 = ManifoldGame+Step_244();
    uVar15 = ManifoldGame+Step_C(*(undefined8 *)puVar6);
    fVar21 = fVar14 + 8.0;
    uVar19 = 0x41100000;
    fVar17 = param_2 + 13.0;
    ManifoldGame+Step_Txt(fVar21,fVar17,0x41100000,uVar15,fVar18,fVar22,param_4,param_6,uVar8,800,0,0);
    lVar11 = *(long *)puVar3;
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
    puVar3 = PTR_DAT_07f19d40;
    lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    puVar7 = PTR_DAT_07f259d8;
    puVar6 = PTR_DAT_07f259c0;
    puVar4 = PTR_DAT_07f25880;
    uVar8 = **(undefined8 **)(lVar10 + 0xb8);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar3);
    }
    uVar8 = L_Tr(*(undefined8 *)puVar7,*(undefined8 *)puVar6,uVar8,0);
    uVar16 = ManifoldGame+Step_C(*(undefined8 *)puVar4);
    ManifoldGame+Step_Hand(fVar21,param_2 + 31.0,0x41600000,uVar16,fVar17,uVar19,uVar15,param_6,uVar8,0);
    puVar6 = PTR_DAT_07f25838;
    puVar4 = PTR_DAT_07e696f0;
    puVar3 = PTR_DAT_07e653a8;
    lVar10 = *(long *)(param_5 + 0x20);
    if (lVar10 != 0) {
      fVar18 = -12.0;
      uVar15 = 0x42600000;
      iVar13 = 0;
      lVar11 = 0;
      fVar22 = fVar14 + param_3 + -12.0;
      uVar12 = 0;
      while (lVar10 = *(long *)(lVar10 + 0x58), lVar10 != 0) {
        uVar2 = *(uint *)(lVar10 + 0x18);
        if ((long)(int)uVar2 <= (long)uVar12) {
          plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
          if (*(long *)(param_5 + 0x20) != 0) {
            uStack_94 = *(undefined4 *)(*(long *)(param_5 + 0x20) + 0x60);
            lVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_94);
            puVar4 = PTR_DAT_07f25860;
            puVar3 = PTR_DAT_07e63c38;
            if (plVar9 != (long *)0x0) {
              if ((lVar10 != 0) &&
                 (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
                uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                FUN_0349d804(uVar8,0);
              }
              if ((int)plVar9[3] != 0) {
                plVar9[4] = lVar10;
                func_0x0349d638(plVar9 + 4,lVar10);
                if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar22 = param_2 + 56.0 + (float)(int)(uVar2 * 0x1b) + -2.0;
                uVar8 = L_Tr(*(undefined8 *)PTR_DAT_07f259f0,*(undefined8 *)PTR_DAT_07f259f8
                                     ,plVar9,0);
                if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar5);
                }
                uVar19 = ManifoldGame+Step_C(*(undefined8 *)puVar4);
                uVar20 = 0x41880000;
                fVar17 = fVar22;
                ManifoldGame+Step_Hand(fVar21,fVar22,0x41880000,uVar19,fVar18,uVar15,uVar16,param_6,uVar8,0);
                puVar5 = PTR_DAT_07f259e8;
                fVar22 = fVar22 + 19.0;
                uVar15 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f259e8);
                uVar16 = 0x41100000;
                fVar18 = fVar22;
                ManifoldGame+Step_CheckMark(fVar14 + 12.0,fVar22,0x41100000,uVar15,fVar17,uVar20,uVar19,param_6);
                lVar11 = *(long *)puVar3;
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
                uVar8 = L_Tr(*(undefined8 *)PTR_DAT_07f259e0,*(undefined8 *)PTR_DAT_07e7a1a8
                                     ,**(undefined8 **)(lVar10 + 0xb8),0);
                uVar19 = ManifoldGame+Step_C(*(undefined8 *)puVar5);
                uVar20 = 0x41100000;
                fVar17 = fVar22;
                ManifoldGame+Step_Txt(fVar14 + 19.0,fVar22,0x41100000,uVar19,fVar18,uVar16,uVar15,param_6,
                             uVar8,700,0,0);
                uVar15 = ManifoldGame+Step_C(*(undefined8 *)puVar5);
                uVar16 = 0x41000000;
                fVar18 = fVar22;
                ManifoldGame+Step_CrossMark(fVar14 + 50.0,fVar22,0x41000000,uVar15,fVar17,uVar20,uVar19,param_6);
                lVar11 = *(long *)puVar3;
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
                uVar8 = L_Tr(*(undefined8 *)PTR_DAT_07f259c8,*(undefined8 *)PTR_DAT_07eeca78
                                     ,**(undefined8 **)(lVar10 + 0xb8),0);
                uVar19 = ManifoldGame+Step_C(*(undefined8 *)puVar5);
                ManifoldGame+Step_Txt(fVar14 + 56.0,fVar22,0x41100000,uVar19,fVar18,uVar16,uVar15,param_6,
                             uVar8,700,0,0);
                VCanvas+Sub_Restore(param_6,0);
                return;
              }
LAB_078bc0b8:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
          }
          break;
        }
        if (uVar2 <= uVar12) goto LAB_078bc0b8;
        uVar1 = *(ulong *)(lVar10 + lVar11 + 0x28);
        uVar8 = func_0x04668d7c(*(undefined8 *)puVar3,*(undefined8 *)(lVar10 + lVar11 + 0x20),
                                *(undefined8 *)puVar4);
        lVar10 = *(long *)puVar5;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814(lVar10);
          lVar10 = *(long *)puVar5;
        }
        lVar10 = *(long *)(lVar10 + 0xb8);
        fVar18 = param_2 + 56.0 + (float)iVar13;
        ManifoldGame+Step_Hand(fVar21,fVar18,0x41b00000,*(undefined4 *)(lVar10 + 0x10),
                     *(undefined4 *)(lVar10 + 0x14),*(undefined4 *)(lVar10 + 0x18),
                     *(undefined4 *)(lVar10 + 0x1c),param_6,uVar8,0);
        if ((uVar1 & 1) == 0) {
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar16 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f259d0);
          fVar18 = fVar18 + 1.0;
          uVar15 = 0x41700000;
          ManifoldGame+Step_CrossMark(fVar22,param_6);
        }
        else {
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar16 = ManifoldGame+Step_C(*(undefined8 *)puVar6);
          fVar18 = fVar18 + 1.0;
          uVar15 = 0x41800000;
          ManifoldGame+Step_CheckMark(fVar22,param_6);
        }
        lVar10 = *(long *)(param_5 + 0x20);
        lVar11 = lVar11 + 0x10;
        uVar12 = uVar12 + 1;
        iVar13 = iVar13 + 0x1b;
        if (lVar10 == 0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawPhone :: private void DrawPhone(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawPhone(undefined1 param_1 [16],undefined4 param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  int iVar17;
  bool bVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  float *pfVar22;
  int iVar23;
  bool bVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  double dVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  undefined4 uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_744;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  ulong uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  ulong uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  ulong uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  ulong uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  ulong uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_588;
  ulong uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_568;
  ulong uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  ulong uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_528;
  ulong uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  ulong uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  ulong auStack_440 [3];
  undefined8 uStack_428;
  ulong uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  ulong auStack_400 [3];
  undefined8 uStack_3e8;
  ulong uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  ulong auStack_3c0 [3];
  undefined8 uStack_3a8;
  ulong uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  ulong auStack_380 [3];
  undefined8 uStack_368;
  ulong uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  ulong auStack_340 [3];
  undefined8 uStack_328;
  ulong auStack_320 [3];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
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
  undefined8 uStack_1c8;
  ulong uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  ulong auStack_180 [3];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float fStack_150;
  float fStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  uint uStack_120;
  int iStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  uint uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  uint uStack_c0;
  undefined8 uStack_b0;
  float fStack_a8;
  
  if ((bRam00000000083239b6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64c90);
    func_0x0349d694(PTR_DAT_07f25938);
    func_0x0349d694(PTR_DAT_07f25940);
    func_0x0349d694(PTR_DAT_07f1aea8);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07f1ad10);
    func_0x0349d694(PTR_DAT_07f25948);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07f25950);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f25958);
    func_0x0349d694(PTR_DAT_07f25960);
    func_0x0349d694(PTR_DAT_07f25968);
    func_0x0349d694(PTR_DAT_07f25970);
    func_0x0349d694(PTR_DAT_07f258a8);
    func_0x0349d694(PTR_DAT_07f25978);
    func_0x0349d694(PTR_DAT_07f25980);
    func_0x0349d694(PTR_DAT_07f25988);
    func_0x0349d694(PTR_DAT_07f25990);
    func_0x0349d694(PTR_DAT_07f25998);
    func_0x0349d694(PTR_DAT_07f21368);
    func_0x0349d694(PTR_DAT_07f20df8);
    func_0x0349d694(PTR_DAT_07f259a0);
    func_0x0349d694(PTR_DAT_07f24158);
    bRam00000000083239b6 = 1;
  }
  fStack_a8 = 0.0;
  uStack_b0 = 0;
  uStack_c0 = 0;
  uStack_f0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  iStack_114 = 0;
  uStack_120 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uVar25 = ManifoldGame+Step_DialC(param_3);
  uStack_b0 = CONCAT44(param_2,uVar25);
  if (((*(int *)(param_3 + 0xf4) < 0) && (*(char *)(param_3 + 0xf0) == '\0')) &&
     (*(long *)(param_3 + 0x1e8) == 0)) {
    ManifoldGame+Step_DemoNow(&uStack_140,param_3);
  }
  else {
    uStack_120 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
  }
  puVar14 = PTR_DAT_07e6bee0;
  uStack_d8 = uStack_138;
  uStack_e0 = uStack_140;
  uVar38 = uStack_e0;
  uStack_e0._0_1_ = (char)uStack_140;
  uStack_c8 = uStack_128;
  uStack_d0 = uStack_130;
  uStack_c0 = uStack_120;
  if ((char)uStack_e0 == '\0') {
    uStack_e0._4_4_ = *(float *)(param_3 + 0xd0);
  }
  else {
    uStack_e0._4_4_ = (float)((ulong)uStack_140 >> 0x20);
  }
  fStack_a8 = uStack_e0._4_4_;
  if (param_4 == 0) goto LAB_078ba378;
  uStack_e0 = uVar38;
  VCanvas+Sub_Save(param_4,0);
  VCanvas+Sub_Translate(uVar25,param_2,param_4,0);
  VCanvas+Sub_Save(param_4,0);
  if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar15 = PTR_DAT_07f258a8;
  VCanvas+Sub_20(0,0,0,0x3f000000,param_4,0);
  VCanvas+Sub_8(0x41400000,param_4,0);
  VCanvas+Sub_8(0x40a00000,param_4,0);
  Paint_op_Implicit(&uStack_160,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x40),0);
  auStack_180[0] = uStack_160;
  uStack_168 = uStack_148;
  VCanvas+Sub_32(param_4,auStack_180,0);
  VCanvas+Sub_BeginPath(param_4,0);
  uVar25 = _UNK_0159c860;
  VCanvas+Sub_Arc(0,0,0x42c00000,0,_UNK_0159c860,param_4,0,0);
  VCanvas+Sub_Fill(param_4,0);
  VCanvas+Sub_Restore(param_4,0);
  Paint_op_Implicit(&uStack_1a0,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x48),0);
  uStack_1b8 = uStack_198;
  uStack_1c0 = uStack_1a0;
  uStack_1a8 = uStack_188;
  uStack_1b0 = uStack_190;
  VCanvas+Sub_32(param_4,&uStack_1c0,0);
  VCanvas+Sub_8(0x40400000,param_4,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Arc(0,0,0x42bd0000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Stroke(param_4,0);
  Paint_op_Implicit(&uStack_1e0,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x50),0);
  uStack_1f8 = uStack_1d8;
  uStack_200 = uStack_1e0;
  uStack_1e8 = uStack_1c8;
  uStack_1f0 = uStack_1d0;
  VCanvas+Sub_32(param_4,&uStack_200,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Arc(0,0,0x42b40000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Fill(param_4,0);
  VCanvas+Sub_Save(param_4,0);
  VCanvas+Sub_20(0,0,0,_UNK_0159d1dc,param_4,0);
  VCanvas+Sub_8(0x40e00000,param_4,0);
  VCanvas+Sub_8(0x40000000,param_4,0);
  VCanvas+Sub_8(0x40800000,param_4,0);
  Paint_op_Implicit(&uStack_220,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x58),0);
  uStack_238 = uStack_218;
  uStack_240 = uStack_220;
  uStack_228 = uStack_208;
  uStack_230 = uStack_210;
  VCanvas+Sub_32(param_4,&uStack_240,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Arc(0,0,0x42ac0000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Fill(param_4,0);
  VCanvas+Sub_Restore(param_4,0);
  Paint_op_Implicit(&uStack_260,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x60),0);
  uStack_278 = uStack_258;
  uStack_280 = uStack_260;
  uStack_268 = uStack_248;
  uStack_270 = uStack_250;
  VCanvas+Sub_32(param_4,&uStack_280,0);
  VCanvas+Sub_8(0x40800000,param_4,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Arc(0,0,0x42a80000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Stroke(param_4,0);
  fVar2 = _UNK_0159d8dc;
  Paint_op_Implicit(&uStack_2a0,_UNK_0159d340,_UNK_0159ca1c,0,0);
  uStack_2b8 = uStack_298;
  uStack_2c0 = uStack_2a0;
  uStack_2a8 = uStack_288;
  uStack_2b0 = uStack_290;
  VCanvas+Sub_32(param_4,&uStack_2c0,0);
  uVar7 = _UNK_0159ce08;
  VCanvas+Sub_8(param_4,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Arc(0,0,0x42ac0000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Stroke(param_4,0);
  Paint_op_Implicit(&uStack_2e0,0x3f800000,0x3f800000,0x3f800000,_UNK_0159d5a0,0);
  uStack_2f8 = uStack_2d8;
  uStack_300 = uStack_2e0;
  uStack_2e8 = uStack_2c8;
  uStack_2f0 = uStack_2d0;
  VCanvas+Sub_32(param_4,&uStack_300,0);
  VCanvas+Sub_8(0x40000000,param_4,0);
  VCanvas+Sub_BeginPath(param_4,0);
  uVar38 = 0;
  VCanvas+Sub_Arc(0,0,0x42a70000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Stroke(param_4,0);
  VCanvas+Sub_Restore(param_4,0);
  fVar11 = _UNK_0159db90;
  uVar33 = _UNK_0159d088;
  fVar32 = _UNK_0159cd54;
  fVar42 = (float)uStack_b0;
  fVar43 = uStack_b0._4_4_;
  iVar23 = 0;
  do {
    fVar36 = (float)uVar38;
    if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar26 = (float)ManifoldGame+Step_<DrawPhone>g__HoleAt|257_0(iVar23,&uStack_b0);
    VCanvas+Sub_Save(param_4,0);
    VCanvas+Sub_BeginPath(param_4,0);
    VCanvas+Sub_Arc(fVar26,fVar36,0x41680000,0,uVar25,param_4,0,0);
    VCanvas+Sub_Clip(param_4,0);
    VCanvas+Sub_Translate(fVar26,fVar36,param_4,0);
    Paint_op_Implicit(&uStack_160,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x68),0);
    auStack_320[0] = uStack_160;
    uStack_308 = uStack_148;
    VCanvas+Sub_32(param_4,auStack_320,0);
    uVar20 = 0x41e80000;
    VCanvas+Sub_FillRect(0xc1680000,0xc1680000,0x41e80000,0x41e80000,param_4,0);
    VCanvas+Sub_Translate(-fVar26,-fVar36,param_4,0);
    iStack_114 = 0;
    do {
      iVar17 = iStack_114;
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar27 = (float)ManifoldGame+Step_HoleAng(iVar17);
      func_0x07a3c330(fVar27 * fVar11,&fStack_724,&fStack_728);
      uStack_160 = 0;
      fVar39 = fStack_724 * 66.0;
      Pt_Pt(fVar42 + fStack_728 * 66.0,fVar43 + fVar39,&uStack_160,0);
      uVar44 = uStack_160;
      uVar40 = (undefined4)uVar20;
      fVar27 = uStack_160._4_4_;
      fVar37 = (uStack_160._4_4_ - fVar36) * (uStack_160._4_4_ - fVar36);
      if (((float)uStack_160 - fVar26) * ((float)uStack_160 - fVar26) + fVar37 < fVar32) {
        uVar38 = Int32+int_ToString(&iStack_114,0);
        if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar14);
        }
        uVar28 = ManifoldGame+Step_C(*(undefined8 *)puVar15);
        uVar20 = (ulong)uVar28;
        ManifoldGame+Step_Txt(uVar44 & 0xffffffff,fVar27 + 1.5,0x41800000,uVar20,fVar37,fVar39,uVar40,param_4
                     ,uVar38,900,1,0);
      }
      iStack_114 = iStack_114 + 1;
    } while (iStack_114 < 10);
    VCanvas+Sub_Translate(fVar26,fVar36,param_4,0);
    lVar19 = *(long *)puVar14;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar14;
    }
    Paint_op_Implicit(&uStack_160,*(undefined8 *)(*(long *)(lVar19 + 0xb8) + 0x70),0);
    auStack_340[0] = uStack_160;
    uStack_328 = uStack_148;
    VCanvas+Sub_32(param_4,auStack_340,0);
    VCanvas+Sub_8(0x40e00000,param_4,0);
    VCanvas+Sub_BeginPath(param_4,0);
    VCanvas+Sub_Arc(0,0,0x41680000,0,uVar25,param_4,0,0);
    VCanvas+Sub_Stroke(param_4,0);
    VCanvas+Sub_Restore(param_4,0);
    VCanvas+Sub_Save(param_4,0);
    VCanvas+Sub_Translate(fVar26,fVar36,param_4,0);
    Paint_op_Implicit(&uStack_1a0,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x78),0);
    uStack_358 = uStack_198;
    uStack_360 = uStack_1a0;
    uStack_348 = uStack_188;
    uStack_350 = uStack_190;
    VCanvas+Sub_32(param_4,&uStack_360,0);
    VCanvas+Sub_8(uVar33,param_4,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar38 = 0;
    VCanvas+Sub_Arc(0,0,0x41680000,0,uVar25,param_4,0,0);
    VCanvas+Sub_Stroke(param_4,0);
    VCanvas+Sub_Restore(param_4,0);
    puVar13 = PTR_DAT_07f25970;
    uVar12 = _UNK_0159dbb8;
    uVar10 = _UNK_0159da1c;
    uVar9 = _UNK_0159d820;
    fVar26 = _UNK_0159d478;
    fVar36 = _UNK_0159d324;
    uVar8 = _UNK_0159cf3c;
    uVar6 = _UNK_0159ce04;
    uVar5 = _UNK_0159cdf0;
    uVar4 = _UNK_0159cdbc;
    uVar3 = _UNK_0159ccd8;
    uVar40 = _UNK_0159ccc4;
    iVar23 = iVar23 + 1;
  } while (iVar23 != 10);
  if (*(int *)(param_3 + 0x2c) == 0) {
    lVar19 = *(long *)(param_3 + 0x38);
    uVar38 = uStack_e0;
    if (lVar19 != 0) {
      uVar20 = 0;
      do {
        if ((long)(int)*(uint *)(lVar19 + 0x18) <= (long)uVar20) goto LAB_078b9818;
        if (*(uint *)(lVar19 + 0x18) <= uVar20) goto LAB_078bb3a4;
        uVar28 = *(uint *)(lVar19 + uVar20 * 4 + 0x20);
        if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar29 = (float)ManifoldGame+Step_HoleAng(uVar28);
        fVar29 = fVar29 + fStack_a8;
        func_0x07a3c330(fVar29 * fVar11,&fStack_73c,&fStack_740);
        fVar27 = fStack_73c;
        fVar32 = fStack_740;
        uStack_160 = 0;
        Pt_Pt(fVar42 + fStack_740 * 66.0,fVar43 + fStack_73c * 66.0,&uStack_160,0);
        fVar37 = (float)uStack_160;
        uVar44 = uStack_160 & 0xffffffff;
        fVar39 = uStack_160._4_4_;
        uVar38 = uStack_e0;
        if ((long)uVar20 < (long)*(int *)(param_3 + 0x44)) {
          lVar19 = *(long *)(param_3 + 0x100);
          if (lVar19 == 0) break;
          if (*(uint *)(lVar19 + 0x18) <= uVar28) goto LAB_078bb3a4;
          fVar32 = *(float *)(lVar19 + (long)(int)uVar28 * 4 + 0x20);
          if (0.0 < fVar32) {
            if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar32 = fVar32 / fVar36 + 1.0;
            fVar27 = fVar32 * 46.0 + 56.0;
            func_0x07a3c330((fVar29 + fVar32 * -20.0) * fVar11,&fStack_74c,&fStack_750);
            uStack_160 = 0;
            Pt_Pt(fVar42 + fVar27 * fStack_750,fVar43 + fVar27 * fStack_74c,&uStack_160,0)
            ;
            uVar45 = uStack_160 & 0xffffffff;
            uVar33 = uStack_160._4_4_;
            VCanvas+Sub_32(1.0 - fVar32,param_4,0);
            ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f21368);
            Paint_op_Implicit(&uStack_160,0);
            auStack_400[0] = uStack_160;
            uStack_3e8 = uStack_148;
            VCanvas+Sub_32(param_4,auStack_400,0);
            VCanvas+Sub_8(0x40400000,param_4,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_Arc(uVar44,fVar39,fVar32 * 12.0 + 16.5,0,uVar25,param_4,0,0);
            VCanvas+Sub_Stroke(param_4,0);
            ManifoldGame+Step_C(*(undefined8 *)puVar13);
            Paint_op_Implicit(&uStack_1a0,0);
            uStack_418 = uStack_198;
            uStack_420 = uStack_1a0;
            uStack_408 = uStack_188;
            uStack_410 = uStack_190;
            VCanvas+Sub_32(param_4,&uStack_420,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_Arc(uVar45,uVar33,uVar12,0,uVar25,param_4,0,0);
            VCanvas+Sub_Fill(param_4,0);
            VCanvas+Sub_32(0x3f800000,param_4,0);
          }
        }
        else {
          if (*(long *)(param_3 + 0x20) == 0) break;
          if (*(int *)(*(long *)(param_3 + 0x20) + 0x1c) == 2) {
            if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Paint_op_Implicit(&uStack_160,uVar3,uVar10,uVar8,uVar6,0);
            auStack_380[0] = uStack_160;
            uStack_368 = uStack_148;
            VCanvas+Sub_32(param_4,auStack_380,0);
            VCanvas+Sub_8(0x40900000,param_4,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_Arc(uVar44,fVar39,0x41480000,0,uVar25,param_4,0,0);
            VCanvas+Sub_Stroke(param_4,0);
            lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a908);
            Seeded_Seeded(lVar19,(long)(int)(uVar28 * 0x1f + 0x1eef),0);
            Paint_op_Implicit(&uStack_1a0,uVar4,uVar40,uVar5,0x3f400000,0);
            uStack_398 = uStack_198;
            uStack_3a0 = uStack_1a0;
            uStack_388 = uStack_188;
            uStack_390 = uStack_190;
            VCanvas+Sub_32(param_4,&uStack_3a0,0);
            uVar38 = uStack_e0;
            if (lVar19 == 0) break;
            iVar23 = 7;
            do {
              dVar34 = (double)Seeded_Next(lVar19,0);
              dVar35 = (double)Seeded_Next(lVar19,0);
              if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar29 = (float)dVar34 * 5.0 + 9.0;
              func_0x07a3c330((float)dVar35 * 360.0 * fVar11,&fStack_744,&fStack_748);
              uStack_160 = 0;
              Pt_Pt(fVar37 + fVar29 * fStack_748,fVar39 + fVar29 * fStack_744,&uStack_160,
                              0);
              uVar44 = uStack_160 & 0xffffffff;
              uVar33 = uStack_160._4_4_;
              VCanvas+Sub_BeginPath(param_4,0);
              dVar34 = (double)Seeded_Next(lVar19,0);
              VCanvas+Sub_Arc(uVar44,uVar33,(float)dVar34 * 1.5 + 1.0,0,uVar25,param_4,0,0);
              VCanvas+Sub_Fill(param_4,0);
              iVar23 = iVar23 + -1;
            } while (iVar23 != 0);
            if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uStack_160 = 0;
            Pt_Pt(fVar42 + fVar32 * 56.0,fVar43 + fVar27 * 56.0,&uStack_160,0);
            uVar44 = uStack_160;
            fVar32 = (float)uStack_160;
            fVar27 = uStack_160._4_4_;
            ManifoldGame+Step_C(*(undefined8 *)puVar13);
            Paint_op_Implicit(&uStack_160,0);
            auStack_3c0[0] = uStack_160;
            uStack_3a8 = uStack_148;
            VCanvas+Sub_32(param_4,auStack_3c0,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_Arc(uVar44 & 0xffffffff,fVar27,uVar12,0,uVar25,param_4,0,0);
            VCanvas+Sub_Fill(param_4,0);
            Paint_op_Implicit(&uStack_1a0,0x3f800000,0x3f800000,0x3f800000,0x3f400000,0);
            uStack_3d8 = uStack_198;
            uStack_3e0 = uStack_1a0;
            uStack_3c8 = uStack_188;
            uStack_3d0 = uStack_190;
            VCanvas+Sub_32(param_4,&uStack_3e0,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_Arc(fVar32 + fVar26,fVar27 + fVar26,uVar9,0,uVar25,param_4,0,0);
            VCanvas+Sub_Fill(param_4,0);
          }
        }
        lVar19 = *(long *)(param_3 + 0x38);
        uVar20 = uVar20 + 1;
        uVar38 = uStack_e0;
      } while (lVar19 != 0);
    }
    goto LAB_078ba378;
  }
LAB_078b9818:
  VCanvas+Sub_Save(param_4,0);
  VCanvas+Sub_Translate(fVar42,fVar43,param_4,0);
  VCanvas+Sub_Save(param_4,0);
  if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar32 = _UNK_0159d468;
  VCanvas+Sub_20(0,0,0,param_4,0);
  VCanvas+Sub_8(0x40a00000,param_4,0);
  VCanvas+Sub_8(0x3f800000,param_4,0);
  VCanvas+Sub_8(0x40400000,param_4,0);
  Paint_op_Implicit(&uStack_160,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x80),0);
  auStack_440[0] = uStack_160;
  uStack_428 = uStack_148;
  VCanvas+Sub_32(param_4,auStack_440,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Arc(0,0,0x42100000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Fill(param_4,0);
  VCanvas+Sub_Restore(param_4,0);
  Paint_op_Implicit(&uStack_1a0,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x88),0);
  uStack_458 = uStack_198;
  uStack_460 = uStack_1a0;
  uStack_448 = uStack_188;
  uStack_450 = uStack_190;
  VCanvas+Sub_32(param_4,&uStack_460,0);
  VCanvas+Sub_8(0x40200000,param_4,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Arc(0,0,0x420c0000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Stroke(param_4,0);
  ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25988);
  Paint_op_Implicit(&uStack_1e0,0);
  uStack_478 = uStack_1d8;
  uStack_480 = uStack_1e0;
  uStack_468 = uStack_1c8;
  uStack_470 = uStack_1d0;
  VCanvas+Sub_32(param_4,&uStack_480,0);
  puVar15 = PTR_DAT_07f25978;
  if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_RR(0xc1a80000,0xc1100000,0x42280000,0x41900000,0x40400000,param_4,1,0);
  VCanvas+Sub_Fill(param_4,0);
  fVar36 = _UNK_0159ccd4;
  Paint_op_Implicit(&uStack_220,_UNK_0159d364,_UNK_0159ccb0,_UNK_0159ccd8,_UNK_0159ccd4,0);
  uStack_498 = uStack_218;
  uStack_4a0 = uStack_220;
  uStack_488 = uStack_208;
  uStack_490 = uStack_210;
  VCanvas+Sub_32(param_4,&uStack_4a0,0);
  VCanvas+Sub_8(0x3f800000,param_4,0);
  VCanvas+Sub_Stroke(param_4,0);
  Paint_op_Implicit(&uStack_260,_UNK_0159d2a0,_UNK_0159d150,_UNK_0159cdbc,_UNK_0159da40,0);
  uStack_4b8 = uStack_258;
  uStack_4c0 = uStack_260;
  uStack_4a8 = uStack_248;
  uStack_4b0 = uStack_250;
  VCanvas+Sub_32(param_4,&uStack_4c0,0);
  VCanvas+Sub_8(uVar7,param_4,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_MoveTo(0xc1880000,0xc0400000,param_4,0);
  VCanvas+Sub_LineTo(0x41880000,0xc0400000,param_4,0);
  VCanvas+Sub_Stroke(param_4,0);
  Paint_op_Implicit(&uStack_2a0,_UNK_0159d740,_UNK_0159d704,_UNK_0159d998,fVar2,0);
  uStack_4d8 = uStack_298;
  uStack_4e0 = uStack_2a0;
  uStack_4c8 = uStack_288;
  uStack_4d0 = uStack_290;
  VCanvas+Sub_32(param_4,&uStack_4e0,0);
  uVar7 = _UNK_0159d4f0;
  VCanvas+Sub_8(param_4,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_MoveTo(0xc1600000,0x40400000,param_4,0);
  VCanvas+Sub_LineTo(0x41200000,0x40400000,param_4,0);
  VCanvas+Sub_Stroke(param_4,0);
  Paint_op_Implicit(&uStack_2e0,*(undefined8 *)(*(long *)(*(long *)puVar14 + 0xb8) + 0x90),0);
  uStack_4f8 = uStack_2d8;
  uStack_500 = uStack_2e0;
  uStack_4e8 = uStack_2c8;
  uStack_4f0 = uStack_2d0;
  VCanvas+Sub_32(param_4,&uStack_500,0);
  VCanvas+Sub_BeginPath(param_4,0);
  VCanvas+Sub_Ellipse(0xc1100000,0xc1600000,0x41700000,0x40e00000,0xbf000000,0,uVar25,param_4,0,0);
  VCanvas+Sub_Fill(param_4,0);
  VCanvas+Sub_Restore(param_4,0);
  uVar20 = ManifoldGame+Step_116(param_3);
  puVar16 = PTR_DAT_07f25950;
  puVar13 = PTR_DAT_07e65220;
  bVar18 = false;
  if ((uVar20 & 1) == 0) {
LAB_078b9c94:
    iVar23 = *(int *)(param_3 + 0xf4);
    bVar24 = !bVar18;
    if (-1 < iVar23) goto LAB_078b9ca4;
    if (bVar18) {
      uVar33 = ManifoldGame+Step_DemoDigit(param_3);
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar14);
      }
      ManifoldGame+Step_<DrawPhone>g__HoleAt|257_0(uVar33,&uStack_b0);
      uStack_158 = 0;
      uStack_160 = 0;
      func_0x0509dcc4(&uStack_160,*(undefined8 *)PTR_DAT_07f1aea8);
      bVar24 = false;
      uVar33 = uStack_160._4_4_;
      goto LAB_078ba3d4;
    }
    bVar24 = true;
LAB_078ba4a4:
    if ((char)uStack_e0 != '\0') {
      func_0x05091254(&uStack_160,&uStack_e0,*(undefined8 *)puVar16);
      if ((uStack_160._4_1_ != '\0') &&
         (func_0x05091254(&uStack_160,&uStack_e0,*(undefined8 *)puVar16), 0.0 < fStack_150)) {
        uVar33 = ManifoldGame+Step_DemoDigit(param_3);
        if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar14);
        }
        fVar26 = (float)ManifoldGame+Step_HoleAng(uVar33);
        func_0x05091254(&uStack_160,&uStack_e0,*(undefined8 *)puVar16);
        uVar20 = (ulong)(uint)(fVar26 + (float)uStack_160);
        goto LAB_078ba554;
      }
    }
    if (!bVar24) {
      uVar33 = ManifoldGame+Step_DemoDigit(param_3);
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar14);
      }
      uVar20 = ManifoldGame+Step_HoleAng(uVar33);
      goto LAB_078ba554;
    }
  }
  else {
    if ((*(char *)(param_3 + 0xf1) != '\0') || (*(char *)(param_3 + 0x10) != '\0')) {
LAB_078b9c90:
      bVar18 = false;
      goto LAB_078b9c94;
    }
    iVar23 = *(int *)(param_3 + 0xf4);
    if (iVar23 < 0) {
      if (*(char *)(param_3 + 0xf0) == '\0' && (char)uStack_e0 == '\0') {
        bVar18 = *(long *)(param_3 + 0x1e8) == 0;
        goto LAB_078b9c94;
      }
      goto LAB_078b9c90;
    }
    bVar24 = true;
LAB_078b9ca4:
    if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar26 = (float)ManifoldGame+Step_HoleAng(iVar23);
    func_0x07a3c330((fVar26 + *(float *)(param_3 + 0xd0)) * fVar11,&fStack_72c,&fStack_730);
    uStack_160 = 0;
    Pt_Pt(fVar42 + fStack_730 * 66.0,fVar43 + fStack_72c * 66.0,&uStack_160,0);
    uStack_158 = 0;
    uVar20 = uStack_160 & 0xffffffff;
    uVar33 = uStack_160._4_4_;
    uStack_160 = 0;
    func_0x0509dcc4(uVar20,uVar33,&uStack_160,*(undefined8 *)PTR_DAT_07f1aea8);
    uVar33 = uStack_160._4_4_;
LAB_078ba3d4:
    uVar40 = uStack_158;
    if ((char)uStack_160 != '\0') {
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Paint_op_Implicit(&uStack_160,0x3f800000,0x3f800000,0x3f800000,_UNK_0159d14c,0);
      uStack_518 = CONCAT44(uStack_154,uStack_158);
      uStack_520 = uStack_160;
      uStack_508 = uStack_148;
      VCanvas+Sub_32(param_4,&uStack_520,0);
      VCanvas+Sub_8(0x40400000,param_4,0);
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_Arc(uVar33,uVar40,0x41900000,0,uVar25,param_4,0,0);
      VCanvas+Sub_Stroke(param_4,0);
    }
    iVar23 = *(int *)(param_3 + 0xf4);
    if (iVar23 < 0) goto LAB_078ba4a4;
    if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar26 = (float)ManifoldGame+Step_HoleAng(iVar23);
    uVar20 = (ulong)(uint)(fVar26 + *(float *)(param_3 + 0xd0));
LAB_078ba554:
    uStack_160 = 0;
    func_0x050a1d40(uVar20,&uStack_160,*(undefined8 *)PTR_DAT_07e65320);
    if (((uStack_160 & 0xff) != 0) && (fVar26 = (float)(uStack_160 >> 0x20), 12.0 < 57.0 - fVar26))
    {
      if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Paint_op_Implicit(&uStack_160,0x3f800000,0x3f800000,0x3f800000,_UNK_0159ce04,0);
      uStack_538 = CONCAT44(uStack_154,uStack_158);
      uStack_540 = uStack_160;
      uStack_528 = uStack_148;
      VCanvas+Sub_32(param_4,&uStack_540,0);
      VCanvas+Sub_8(0x40400000,param_4,0);
      VCanvas+Sub_8(param_4,1,0);
      lVar19 = func_0x0349d784(*(undefined8 *)puVar13,2);
      uVar38 = uStack_e0;
      if (lVar19 == 0) goto LAB_078ba378;
      if ((*(int *)(lVar19 + 0x18) == 0) ||
         (*(undefined4 *)(lVar19 + 0x20) = 0x40000000, *(int *)(lVar19 + 0x18) == 1))
      goto LAB_078bb3a4;
      *(undefined4 *)(lVar19 + 0x24) = 0x41000000;
      VCanvas+Sub_SetLineDash(param_4,lVar19,0);
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_Arc(fVar42,fVar43,0x42c60000,fVar26 * fVar11,_UNK_0159cfd4,param_4,0,0);
      VCanvas+Sub_Stroke(param_4,0);
      VCanvas+Sub_SetLineDash(param_4,0,0);
      uStack_1a0 = 0;
      Pt_Pt(fVar42 + _UNK_0159cd58,fVar43 + _UNK_0159d074,&uStack_1a0,0);
      uVar20 = uStack_1a0 & 0xffffffff;
      uVar33 = uStack_1a0._4_4_;
      uStack_1a0 = 0;
      Pt_Pt(fVar42 + _UNK_0159dc24,fVar43 + _UNK_0159d25c,&uStack_1a0,0);
      uVar44 = uStack_1a0 & 0xffffffff;
      uVar40 = uStack_1a0._4_4_;
      uStack_1a0 = 0;
      Pt_Pt(fVar42 + _UNK_0159d130,fVar43 + _UNK_0159cb5c,&uStack_1a0,0);
      uVar45 = uStack_1a0 & 0xffffffff;
      uVar3 = uStack_1a0._4_4_;
      Paint_op_Implicit(&uStack_1a0,0x3f800000,0x3f800000,0x3f800000,_UNK_0159d14c,0);
      uStack_558 = uStack_198;
      uStack_560 = uStack_1a0;
      uStack_548 = uStack_188;
      uStack_550 = uStack_190;
      VCanvas+Sub_32(param_4,&uStack_560,0);
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_MoveTo(uVar20,uVar33,param_4,0);
      VCanvas+Sub_LineTo(uVar44,uVar40,param_4,0);
      VCanvas+Sub_LineTo(uVar45,uVar3,param_4,0);
      VCanvas+Sub_ClosePath(param_4,0);
      VCanvas+Sub_Fill(param_4,0);
    }
  }
  if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uStack_160 = 0;
  Pt_Pt(fVar42 + _UNK_0159d978,fVar43 + _UNK_0159dac4,&uStack_160,0);
  uVar20 = uStack_160;
  fVar26 = (float)uStack_160;
  uVar46 = uStack_160 & 0xffffffff;
  fVar37 = uStack_160._4_4_;
  uStack_160 = 0;
  Pt_Pt(fVar42 + _UNK_0159d4d4,fVar43 + _UNK_0159d444,&uStack_160,0);
  fVar27 = (float)uStack_160;
  fVar39 = uStack_160._4_4_;
  uStack_160 = 0;
  Pt_Pt(fVar42 + _UNK_0159d634,fVar43 + _UNK_0159d4d8,&uStack_160,0);
  uVar44 = uStack_160;
  fVar41 = 0.0;
  fVar42 = (float)uStack_160;
  uVar45 = uStack_160 & 0xffffffff;
  fVar43 = uStack_160._4_4_;
  fVar29 = 0.0;
  if ((char)uStack_e0 != '\0') {
    fVar29 = uStack_c8._4_4_;
  }
  lVar19 = func_0x0349d784(*(undefined8 *)puVar13,3);
  iVar23 = *(int *)(param_3 + 0xf4);
  if (-1 < iVar23) {
    if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar30 = (float)ManifoldGame+Step_HoleMax(iVar23);
    if (fVar30 - *(float *)(param_3 + 0xd0) <= 27.0) {
      fVar41 = 1.0;
    }
  }
  uVar38 = uStack_e0;
  if (lVar19 != 0) {
    uVar28 = *(uint *)(lVar19 + 0x18);
    if ((ulong)uVar28 != 0) {
      *(float *)(lVar19 + 0x20) = fVar41;
      fVar30 = 0.0;
      if (0.0 < *(float *)(param_3 + 0xdc)) {
        fVar30 = (float)func_0x07a3c340(*(float *)(param_3 + 0xdc) * 14.0);
        fVar30 = fVar30 * 0.5 + 0.5;
      }
      if ((1 < uVar28) && (*(float *)(lVar19 + 0x24) = fVar30, uVar28 != 2)) {
        fVar31 = *(float *)(param_3 + 0xe0) / fVar32;
        fVar30 = fVar29;
        if (fVar29 <= fVar31) {
          fVar30 = fVar31;
        }
        *(float *)(lVar19 + 0x28) = fVar30;
        puVar13 = PTR_DAT_07f25990;
        if (1 < (int)uVar28) {
          lVar21 = (ulong)uVar28 - 1;
          pfVar22 = (float *)(lVar19 + 0x24);
          do {
            fVar30 = *pfVar22;
            if (*pfVar22 <= fVar41) {
              fVar30 = fVar41;
            }
            fVar41 = fVar30;
            lVar21 = lVar21 + -1;
            pfVar22 = pfVar22 + 1;
          } while (lVar21 != 0);
        }
        fVar32 = *(float *)(param_3 + 0xe0) / fVar32;
        if (fVar32 <= fVar29) {
          fVar32 = fVar29;
        }
        VCanvas+Sub_8(param_4,1,0);
        if (0.0 < fVar41) {
          fVar29 = 1.0;
          if (fVar41 <= 1.0) {
            fVar29 = fVar41;
          }
          if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Paint_op_Implicit(&uStack_160,0x3f800000,_UNK_0159cc4c,_UNK_0159d65c,fVar29 * fVar2,0);
          uStack_578 = CONCAT44(uStack_154,uStack_158);
          uStack_580 = uStack_160;
          uStack_568 = uStack_148;
          VCanvas+Sub_32(param_4,&uStack_580,0);
          VCanvas+Sub_8(0x41c00000,param_4,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_MoveTo(fVar27,fVar39,param_4,0);
          VCanvas+Sub_QuadraticCurveTo(uVar44 & 0xffffffff,fVar43,uVar46,fVar37,param_4,0);
          VCanvas+Sub_Stroke(param_4,0);
        }
        if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Paint_op_Implicit(&uStack_160,0,0,0,_UNK_0159da3c,0);
        uStack_598 = CONCAT44(uStack_154,uStack_158);
        uStack_5a0 = uStack_160;
        uStack_588 = uStack_148;
        VCanvas+Sub_32(param_4,&uStack_5a0,0);
        VCanvas+Sub_8(0x41400000,param_4,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_MoveTo(fVar27 + 2.0,fVar39 + 4.0,param_4,0);
        VCanvas+Sub_QuadraticCurveTo(fVar42 + 2.0,fVar43 + 4.0,fVar26 + 2.0,fVar37 + 4.0,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        ManifoldGame+Step_C(*(undefined8 *)puVar15);
        Paint_op_Implicit(&uStack_1a0,0);
        uStack_5b8 = uStack_198;
        uStack_5c0 = uStack_1a0;
        uStack_5a8 = uStack_188;
        uStack_5b0 = uStack_190;
        VCanvas+Sub_32(param_4,&uStack_5c0,0);
        VCanvas+Sub_8(0x41380000,param_4,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_MoveTo(fVar27,fVar39,param_4,0);
        VCanvas+Sub_QuadraticCurveTo(uVar45,fVar43,uVar20 & 0xffffffff,fVar37,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f20df8);
        Paint_op_Implicit(&uStack_1e0,0);
        uStack_5d8 = uStack_1d8;
        uStack_5e0 = uStack_1e0;
        uStack_5c8 = uStack_1c8;
        uStack_5d0 = uStack_1d0;
        VCanvas+Sub_32(param_4,&uStack_5e0,0);
        VCanvas+Sub_8(0x41080000,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25968);
        Paint_op_Implicit(&uStack_220,0);
        uStack_5f8 = uStack_218;
        uStack_600 = uStack_220;
        uStack_5e8 = uStack_208;
        uStack_5f0 = uStack_210;
        VCanvas+Sub_32(param_4,&uStack_600,0);
        VCanvas+Sub_8(0x40900000,param_4,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_MoveTo(fVar27 + -1.0,fVar39 + -1.5,param_4,0);
        VCanvas+Sub_QuadraticCurveTo(fVar42 + -1.0,fVar43 + -1.5,fVar26 + -1.0,fVar37 + -1.5,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        fVar2 = _UNK_0159c990;
        uVar33 = 0x3f800000;
        Paint_op_Implicit(&uStack_260,0x3f800000,0x3f800000,0x3f800000,_UNK_0159c990,0);
        uStack_618 = uStack_258;
        uStack_620 = uStack_260;
        uStack_608 = uStack_248;
        uStack_610 = uStack_250;
        VCanvas+Sub_32(param_4,&uStack_620,0);
        VCanvas+Sub_8(uVar7,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25980);
        Paint_op_Implicit(&uStack_2a0,0);
        uStack_638 = uStack_298;
        uStack_640 = uStack_2a0;
        uStack_628 = uStack_288;
        uStack_630 = uStack_290;
        VCanvas+Sub_32(param_4,&uStack_640,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(fVar27,fVar39,0x40d00000,0,uVar25,param_4,0,0);
        VCanvas+Sub_Fill(param_4,0);
        ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f24158);
        Paint_op_Implicit(&uStack_2e0,0);
        uStack_658 = uStack_2d8;
        uStack_660 = uStack_2e0;
        uStack_648 = uStack_2c8;
        uStack_650 = uStack_2d0;
        VCanvas+Sub_32(param_4,&uStack_660,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(fVar27 + _UNK_0159cec4,fVar39 + _UNK_0159ccdc,0x40a00000,0,uVar25,param_4,0,
                        0);
        VCanvas+Sub_Fill(param_4,0);
        ManifoldGame+Step_C(*(undefined8 *)puVar13);
        Paint_op_Implicit(&uStack_680,0);
        uStack_698 = uStack_678;
        uStack_6a0 = uStack_680;
        uStack_688 = uStack_668;
        uStack_690 = uStack_670;
        VCanvas+Sub_32(param_4,&uStack_6a0,0);
        VCanvas+Sub_8(_UNK_0159d59c,param_4,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_MoveTo(fVar27 + -3.0,fVar39 + _UNK_0159d1ac,param_4,0);
        VCanvas+Sub_LineTo(fVar27 + _UNK_0159c9a0,fVar39 + fVar36,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        if (fVar32 <= _UNK_0159d78c) {
          if ((0.0 < *(float *)(param_3 + 0xd4)) ||
             (((char)uStack_e0 != '\0' && ((uStack_c0 & 1) != 0)))) {
            iVar23 = *(int *)(*(long *)puVar14 + 0xe4);
            puVar1 = (undefined8 *)PTR_DAT_07f25998;
          }
          else {
            iVar23 = *(int *)(*(long *)puVar14 + 0xe4);
            puVar1 = (undefined8 *)PTR_DAT_07f25958;
          }
          if (iVar23 == 0) {
            func_0x0349d814();
          }
          uVar33 = ManifoldGame+Step_C(*puVar1);
        }
        Paint_op_Implicit(&uStack_160,uVar33,0);
        uStack_6b8 = CONCAT44(uStack_154,uStack_158);
        uStack_6c0 = uStack_160;
        uStack_6a8 = uStack_148;
        VCanvas+Sub_32(param_4,&uStack_6c0,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(uVar46,fVar37,_UNK_0159d924,0,uVar25,param_4,0,0);
        VCanvas+Sub_Fill(param_4,0);
        if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_C(*(undefined8 *)puVar15);
        Paint_op_Implicit(&uStack_1a0,0);
        uStack_6d8 = uStack_198;
        uStack_6e0 = uStack_1a0;
        uStack_6c8 = uStack_188;
        uStack_6d0 = uStack_190;
        VCanvas+Sub_32(param_4,&uStack_6e0,0);
        VCanvas+Sub_8(0x3fc00000,param_4,0);
        VCanvas+Sub_Stroke(param_4,0);
        Paint_op_Implicit(&uStack_1e0,0x3f800000,0x3f800000,0x3f800000,_UNK_0159ce04,0);
        uStack_6f8 = uStack_1d8;
        uStack_700 = uStack_1e0;
        uStack_6e8 = uStack_1c8;
        uStack_6f0 = uStack_1d0;
        VCanvas+Sub_32(param_4,&uStack_700,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(fVar26 + _UNK_0159cda4,fVar37 + _UNK_0159d868,_UNK_0159d1e0,0,uVar25,param_4
                        ,0,0);
        VCanvas+Sub_Fill(param_4,0);
        if (0.0 < fVar32) {
          fVar42 = 0.5;
          if (0.0 < *(float *)(param_3 + 0xe0)) {
            fVar42 = *(float *)(param_3 + 0xe0) / _UNK_0159c8fc + 1.0;
          }
          fVar43 = 1.0;
          if (fVar32 <= 1.0) {
            fVar43 = fVar32;
          }
          if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Paint_op_Implicit(&uStack_160,0x3f800000,_UNK_0159d658,_UNK_0159cf38,fVar43 * fVar2,0);
          uStack_718 = CONCAT44(uStack_154,uStack_158);
          uStack_720 = uStack_160;
          uStack_708 = uStack_148;
          VCanvas+Sub_32(param_4,&uStack_720,0);
          VCanvas+Sub_8(0x40400000,param_4,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_Arc(uVar46,fVar37,fVar42 * 16.0 + 10.0,0,uVar25,param_4,0,0);
          VCanvas+Sub_Stroke(param_4,0);
          VCanvas+Sub_BeginPath(param_4,0);
          iVar23 = 0;
          fVar32 = fVar42 * 10.0 + 12.0;
          do {
            func_0x07a3c330((float)iVar23 * fVar11,&fStack_734,&fStack_738);
            fVar42 = fStack_734;
            fVar2 = fStack_738;
            VCanvas+Sub_MoveTo(fVar26 + fVar32 * fStack_738,fVar37 + fVar32 * fStack_734,param_4,0);
            VCanvas+Sub_LineTo(fVar26 + (fVar32 + 7.0) * fVar2,fVar37 + (fVar32 + 7.0) * fVar42,param_4
                            ,0);
            iVar23 = iVar23 + 0x2d;
          } while (iVar23 != 0x168);
          VCanvas+Sub_Stroke(param_4,0);
        }
        uVar20 = ManifoldGame+Step_116(param_3);
        if ((uVar20 & 1) != 0) {
          lVar21 = *(long *)PTR_DAT_07e63c38;
          lVar19 = *(long *)(lVar21 + 0x38);
          if (lVar19 == 0) {
            func_0x034d6de8(lVar21);
            lVar19 = *(long *)(lVar21 + 0x38);
          }
          lVar19 = *(long *)(lVar19 + 0x10);
          if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = func_0x034d6d8c();
          }
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar19 = *(long *)(*(long *)(lVar21 + 0x38) + 0x10);
          if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = func_0x034d6d8c();
          }
          uVar38 = **(undefined8 **)(lVar19 + 0xb8);
          if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07f19d40);
          }
          uVar38 = L_Tr(*(undefined8 *)PTR_DAT_07f259a0,*(undefined8 *)PTR_DAT_07f25960,
                                uVar38,0);
          if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar14);
          }
          ManifoldGame+Step_DrawTag(fVar27 + 10.0,fVar39 + 2.0,param_4,uVar38);
        }
        uStack_108 = uStack_d8;
        uStack_110 = uStack_e0;
        uVar38 = uStack_110;
        uStack_110._0_1_ = (char)uStack_e0;
        uStack_f8 = uStack_c8;
        uStack_100 = uStack_d0;
        uStack_f0 = uStack_c0;
        if ((char)uStack_110 != '\0') {
          uStack_110 = uVar38;
          func_0x05091254(&uStack_160,&uStack_110,*(undefined8 *)puVar16);
          uVar25 = uStack_158;
          if ((uStack_160._4_1_ != '\0') &&
             (func_0x05091254(&uStack_160,&uStack_110,*(undefined8 *)puVar16), 0.0 < fStack_14c)) {
            func_0x05091254(&uStack_160,&uStack_110,*(undefined8 *)puVar16);
            func_0x05091254(&uStack_160,&uStack_110,*(undefined8 *)puVar16);
            if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
              func_0x0349d814();
            }
            MiniGame+<>c_ShowTutHand(uVar25,uStack_154,fStack_150,fStack_14c,0);
          }
        }
        return;
      }
    }
LAB_078bb3a4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_078ba378:
  uStack_e0 = uVar38;
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawPhoneCard :: private void DrawPhoneCard(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawPhoneCard(undefined1 param_1 [16],float param_2,float param_3,undefined4 param_4,
                 long param_5,long param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  ulong uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  if ((bRam00000000083239af & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25850);
    func_0x0349d694(PTR_DAT_07f25860);
    func_0x0349d694(PTR_DAT_07f259a8);
    func_0x0349d694(PTR_DAT_07f259b0);
    func_0x0349d694(PTR_DAT_07f25880);
    func_0x0349d694(PTR_DAT_07f259b8);
    func_0x0349d694(PTR_DAT_07f25838);
    bRam00000000083239af = 1;
  }
  fVar13 = (float)ManifoldGame+Step_CardBox(param_5);
  puVar4 = PTR_DAT_07f25860;
  puVar3 = PTR_DAT_07f25850;
  puVar2 = PTR_DAT_07e6bee0;
  puVar1 = PTR_DAT_07e63c38;
  if (((*(long *)(param_5 + 0x20) != 0) &&
      (lVar7 = *(long *)(*(long *)(param_5 + 0x20) + 0x40), lVar7 != 0)) && (param_6 != 0)) {
    uVar11 = *(ulong *)(lVar7 + 0x18);
    VCanvas+Sub_Save(param_6,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_C(*(undefined8 *)puVar3);
    fVar19 = param_3;
    fVar21 = param_2;
    ManifoldGame+Step_PaperAt(fVar13,param_2,param_3,param_4,_UNK_0159d8fc,param_6);
    uVar6 = ManifoldGame+Step_244();
    uVar14 = ManifoldGame+Step_C(*(undefined8 *)puVar4);
    uVar18 = 0x41100000;
    fVar16 = param_2 + 14.0;
    ManifoldGame+Step_Txt(fVar13 + 9.0,fVar16,0x41100000,uVar14,fVar21,fVar19,param_4,param_6,uVar6,800,0,0);
    lVar9 = *(long *)puVar1;
    lVar7 = *(long *)(lVar9 + 0x38);
    if (lVar7 == 0) {
      func_0x034d6de8(lVar9);
      lVar7 = *(long *)(lVar9 + 0x38);
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07f19d40;
    lVar7 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    puVar5 = PTR_DAT_07f259b8;
    puVar4 = PTR_DAT_07f259b0;
    puVar3 = PTR_DAT_07f25880;
    uVar6 = **(undefined8 **)(lVar7 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar6 = L_Tr(*(undefined8 *)puVar5,*(undefined8 *)puVar4,uVar6,0);
    uVar15 = ManifoldGame+Step_C(*(undefined8 *)puVar3);
    fVar19 = 15.0;
    ManifoldGame+Step_Hand(fVar13 + 9.0,param_2 + 34.0,0x41700000,uVar15,fVar16,uVar18,uVar14,param_6,uVar6,0)
    ;
    if (*(long *)(param_5 + 0x90) != 0) {
      iVar10 = (int)uVar11;
      uVar17 = (ulong)(uint)(float)iVar10;
      fVar21 = (param_3 + -12.0) / (float)iVar10;
      param_2 = param_2 + 66.0;
      if ((*(int *)(*(long *)(param_5 + 0x90) + 0x18) < iVar10) &&
         (*(char *)(param_5 + 0x10) == '\0')) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f259a8);
        Paint_op_Implicit(&uStack_b0,0);
        uStack_c8 = uStack_a8;
        uStack_d0 = uStack_b0;
        uStack_b8 = uStack_98;
        uStack_c0 = uStack_a0;
        VCanvas+Sub_32(param_6,&uStack_d0,0);
        if (*(long *)(param_5 + 0x90) == 0) goto LAB_078bb87c;
        uVar17 = (ulong)(uint)(param_2 + 16.0);
        fVar19 = fVar21 + -6.0;
        uVar15 = 0x40600000;
        VCanvas+Sub_FillRect(fVar13 + 6.0 + fVar21 * (float)*(int *)(*(long *)(param_5 + 0x90) + 0x18) +
                        3.0,uVar17,fVar19,0x40600000,param_6,0);
      }
      puVar1 = PTR_DAT_07f25838;
      if (0 < iVar10) {
        uVar12 = 0;
        lVar7 = 0x20;
        do {
          uVar14 = (undefined4)uVar17;
          if ((*(long *)(param_5 + 0x20) == 0) ||
             (lVar9 = *(long *)(*(long *)(param_5 + 0x20) + 0x40), lVar9 == 0)) goto LAB_078bb87c;
          if (*(uint *)(lVar9 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar6 = Int32+int_ToString(lVar9 + lVar7,0);
          if (*(long *)(param_5 + 0x90) == 0) goto LAB_078bb87c;
          if (((long)uVar12 < (long)*(int *)(*(long *)(param_5 + 0x90) + 0x18)) ||
             (*(char *)(param_5 + 0x10) != '\0')) {
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar18 = ManifoldGame+Step_C(*(undefined8 *)puVar1);
            lVar9 = *(long *)puVar2;
            fVar16 = fVar19;
            uVar20 = uVar15;
          }
          else {
            lVar9 = *(long *)puVar2;
            if (*(int *)(lVar9 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)puVar2;
            }
            lVar8 = *(long *)(lVar9 + 0xb8);
            uVar14 = *(undefined4 *)(lVar8 + 0x14);
            fVar16 = *(float *)(lVar8 + 0x18);
            uVar20 = *(undefined4 *)(lVar8 + 0x1c);
            uVar18 = *(undefined4 *)(lVar8 + 0x10);
          }
          uVar15 = uVar18;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar19 = 28.0;
          uVar17 = (ulong)(uint)param_2;
          ManifoldGame+Step_Hand(fVar13 + 6.0 + fVar21 * ((float)(int)uVar12 + 0.5),(ulong)(uint)param_2,
                       0x41e00000,uVar15,uVar14,fVar16,uVar20,param_6,uVar6,1);
          uVar12 = uVar12 + 1;
          lVar7 = lVar7 + 4;
        } while ((uVar11 & 0xffffffff) != uVar12);
      }
      VCanvas+Sub_Restore(param_6,0);
      return;
    }
  }
LAB_078bb87c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawSafe :: private void DrawSafe(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawSafe(undefined1 param_1 [16],float param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  ulong uVar25;
  undefined8 uVar26;
  float fVar27;
  ulong uVar28;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  ulong uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  ulong uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  ulong uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  ulong *puStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  ulong uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  ulong uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  ulong uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  ulong *puStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulong *puStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  ulong uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int iStack_ac;
  undefined8 uStack_a8;
  
  if ((bRam00000000083239b7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25a00);
    func_0x0349d694(PTR_DAT_07f25670);
    func_0x0349d694(PTR_DAT_07f25a08);
    func_0x0349d694(PTR_DAT_07ecf290);
    func_0x0349d694(PTR_DAT_07f25730);
    func_0x0349d694(PTR_DAT_07f25a10);
    func_0x0349d694(PTR_DAT_07f25a18);
    func_0x0349d694(PTR_DAT_07f25a20);
    func_0x0349d694(PTR_DAT_07f25a28);
    func_0x0349d694(PTR_DAT_07f25990);
    func_0x0349d694(PTR_DAT_07f1df78);
    func_0x0349d694(PTR_DAT_07f25a30);
    func_0x0349d694(PTR_DAT_07f25a38);
    func_0x0349d694(PTR_DAT_07f25820);
    func_0x0349d694(PTR_DAT_07f25a40);
    func_0x0349d694(PTR_DAT_07f20df8);
    func_0x0349d694(PTR_DAT_07f25a48);
    func_0x0349d694(PTR_DAT_07f25a50);
    bRam00000000083239b7 = 1;
  }
  iStack_ac = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  fVar16 = (float)ManifoldGame+Step_DialC(param_3);
  puVar7 = PTR_DAT_07e6bee0;
  if (param_4 != 0) {
    VCanvas+Sub_Save(param_4,0);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar4 = _UNK_0159d8dc;
    VCanvas+Sub_20(0,0,0,_UNK_0159d8dc,param_4,0);
    VCanvas+Sub_8(0x41200000,param_4,0);
    VCanvas+Sub_8(0x40800000,param_4,0);
    fVar27 = param_2 + -86.0;
    lVar11 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar27,0,param_2 + 86.0,0);
    if ((lVar11 != 0) &&
       (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)PTR_DAT_07f1df78,0), puVar5 = PTR_DAT_07f25a10
       , lVar11 != 0)) {
      uVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)PTR_DAT_07f25a10,0);
      Paint_op_Implicit(&uStack_f0,uVar12,0);
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      uStack_f8 = uStack_d8;
      uStack_100 = uStack_e0;
      VCanvas+Sub_32(param_4,&uStack_110,0);
      VCanvas+Sub_BeginPath(param_4,0);
      uVar21 = _UNK_0159c860;
      VCanvas+Sub_Arc(fVar16,param_2,0x42b40000,0,_UNK_0159c860,param_4,0,0);
      VCanvas+Sub_Fill(param_4,0);
      VCanvas+Sub_Restore(param_4,0);
      lVar11 = Gradient+<>c__DisplayClass14_0_RadialG(fVar16 + -20.0,param_2 + -30.0,0x40800000,fVar16,param_2,0x42ac0000,0);
      if ((lVar11 != 0) &&
         (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)PTR_DAT_07f25a20,0),
         puVar8 = PTR_DAT_07f25a40, puVar6 = PTR_DAT_07e65128, lVar11 != 0)) {
        uVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)PTR_DAT_07f25a48,0);
        Paint_op_Implicit(&uStack_130,uVar12,0);
        puStack_148 = puStack_128;
        uStack_150 = uStack_130;
        uStack_138 = uStack_118;
        uStack_140 = uStack_120;
        VCanvas+Sub_32(param_4,&uStack_150,0);
        VCanvas+Sub_BeginPath(param_4,0);
        fStack_254 = param_2;
        fStack_250 = fVar16;
        VCanvas+Sub_Arc(fVar16,param_2,0x42a80000,0,uVar21,param_4,0,0);
        VCanvas+Sub_Fill(param_4,0);
        uVar23 = _UNK_0159d088;
        fStack_25c = 72.0;
        fStack_258 = 78.0;
        fStack_24c = _UNK_0159db90;
        iStack_ac = 0;
        do {
          iVar14 = iStack_ac;
          fVar16 = *(float *)(param_3 + 0x108);
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          iVar2 = iVar14 % 5;
          func_0x07a3c330((fVar16 + (float)(iVar14 * 6 + -0x5a)) * fStack_24c,&fStack_234,
                          &fStack_238);
          fVar20 = fStack_234;
          fVar24 = fStack_238;
          fVar18 = fStack_250;
          fVar16 = fStack_254;
          pfVar3 = &fStack_25c;
          if (iVar2 != 0) {
            pfVar3 = &fStack_258;
          }
          uStack_f0 = 0;
          uVar17 = uVar23;
          if (iVar2 != 0) {
            uVar17 = 0x3f800000;
          }
          uVar22 = uVar23;
          Pt_Pt(fStack_250 + *pfVar3 * fStack_238,fStack_254 + *pfVar3 * fStack_234,
                          &uStack_f0,0);
          uVar13 = uStack_f0 & 0xffffffff;
          uVar9 = uStack_f0._4_4_;
          uStack_f0 = 0;
          Pt_Pt(fVar18 + fVar24 * 83.0,fVar16 + fVar20 * 83.0,&uStack_f0,0);
          uVar25 = uStack_f0 & 0xffffffff;
          uVar10 = uStack_f0._4_4_;
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x0349d814();
          }
          puVar1 = (undefined8 *)puVar5;
          if (iVar2 != 0) {
            puVar1 = (undefined8 *)puVar8;
          }
          ManifoldGame+Step_C(*puVar1);
          Paint_op_Implicit(&uStack_f0,0);
          uStack_168 = uStack_e8;
          uStack_170 = uStack_f0;
          uStack_158 = uStack_d8;
          uStack_160 = uStack_e0;
          VCanvas+Sub_32(param_4,&uStack_170,0);
          VCanvas+Sub_8(uVar17,param_4,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_MoveTo(uVar13,uVar9,param_4,0);
          VCanvas+Sub_LineTo(uVar25,uVar10,param_4,0);
          VCanvas+Sub_Stroke(param_4,0);
          if (iVar2 == 0) {
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uStack_f0 = 0;
            fVar20 = fVar20 * 61.0;
            fVar18 = fStack_254 + fVar20;
            Pt_Pt(fStack_250 + fVar24 * 61.0,fVar18,&uStack_f0,0);
            uVar13 = uStack_f0 & 0xffffffff;
            fVar16 = uStack_f0._4_4_;
            uVar12 = Int32+int_ToString(&iStack_ac,0);
            uVar17 = ManifoldGame+Step_C(*(undefined8 *)puVar5);
            ManifoldGame+Step_Txt(uVar13,fVar16 + 1.0,0x41300000,uVar17,fVar18,fVar20,uVar22,param_4,uVar12,
                         800,1,0);
          }
          iStack_ac = iStack_ac + 1;
        } while (iStack_ac < 0x3c);
        if (*(long *)(param_3 + 0x158) != 0) {
          func_0x04cbfa90(&uStack_f0,*(long *)(param_3 + 0x158),*(undefined8 *)PTR_DAT_07e65138);
          fVar18 = fStack_250;
          fVar16 = fStack_254;
          uVar23 = _UNK_0159ce04;
          puStack_128 = &uStack_d0;
          uStack_c8 = uStack_e8;
          uStack_d0 = uStack_f0;
          uStack_c0 = uStack_e0;
          uStack_130 = 0;
          while (uVar13 = func_0x06120ef4(&uStack_d0,*(undefined8 *)puVar6), (uVar13 & 1) != 0) {
            iVar14 = (int)uStack_c0;
            fVar24 = *(float *)(param_3 + 0x108);
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            func_0x07a3c330((fVar24 + (float)(iVar14 * 6 + -0x5a)) * fStack_24c,&fStack_23c,
                            &fStack_240);
            fVar20 = fStack_23c;
            fVar24 = fStack_240;
            uStack_a8 = 0;
            Pt_Pt(fVar18 + fStack_240 * 70.0,fVar16 + fStack_23c * 70.0,&uStack_a8,0);
            uVar25 = uStack_a8 & 0xffffffff;
            uVar17 = uStack_a8._4_4_;
            uStack_a8 = 0;
            Pt_Pt(fVar18 + fVar24 * 92.0,fVar16 + fVar20 * 92.0,&uStack_a8,0);
            uVar13 = uStack_a8 & 0xffffffff;
            uVar9 = uStack_a8._4_4_;
            Paint_op_Implicit(&uStack_f0,0x3f800000,0x3f800000,0x3f800000,uVar23,0);
            uStack_188 = uStack_e8;
            uStack_190 = uStack_f0;
            uStack_178 = uStack_d8;
            uStack_180 = uStack_e0;
            VCanvas+Sub_32(param_4,&uStack_190,0);
            VCanvas+Sub_8(0x40400000,param_4,0);
            VCanvas+Sub_8(param_4,1,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_MoveTo(uVar25,uVar17,param_4,0);
            VCanvas+Sub_LineTo(uVar13,uVar9,param_4,0);
            VCanvas+Sub_Stroke(param_4,0);
          }
          func_0x06120ef0(&uStack_d0,*(undefined8 *)PTR_DAT_07e65120);
          puVar6 = PTR_DAT_07f19d40;
          puVar5 = PTR_DAT_07e63c38;
          lVar11 = Gradient+<>c__DisplayClass14_0_RadialG(fVar18 + -8.0,fVar16 + -10.0,0x40000000,fVar18,fVar16,0x42100000,0);
          if ((lVar11 != 0) &&
             (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)PTR_DAT_07f25990,0), lVar11 != 0)) {
            uVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)PTR_DAT_07f25a00,0);
            Paint_op_Implicit(&uStack_f0,uVar12,0);
            uStack_1a8 = uStack_e8;
            uStack_1b0 = uStack_f0;
            uStack_198 = uStack_d8;
            uStack_1a0 = uStack_e0;
            VCanvas+Sub_32(param_4,&uStack_1b0,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_Arc(fVar18,fVar16,0x42080000,0,uVar21,param_4,0,0);
            VCanvas+Sub_Fill(param_4,0);
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar12 = 0x3f800000;
            uVar13 = (ulong)_UNK_0159d8d8;
            Paint_op_Implicit(&uStack_130,0x3f800000,0x3f800000,0);
            puStack_1c8 = puStack_128;
            uStack_1d0 = uStack_130;
            uStack_1b8 = uStack_118;
            uStack_1c0 = uStack_120;
            VCanvas+Sub_32(param_4,&uStack_1d0,0);
            VCanvas+Sub_8(0x3fc00000,param_4,0);
            VCanvas+Sub_BeginPath(param_4,0);
            iVar14 = 0;
            do {
              fVar16 = *(float *)(param_3 + 0x108);
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814();
              }
              func_0x07a3c330((fVar16 + (float)iVar14) * fStack_24c,&fStack_244,&fStack_248);
              fVar20 = fStack_244;
              fVar24 = fStack_248;
              fVar16 = fStack_254;
              uStack_f0 = 0;
              Pt_Pt(fVar18 + fStack_248 * 28.0,fStack_254 + fStack_244 * 28.0,&uStack_f0,0
                             );
              uVar25 = uStack_f0 & 0xffffffff;
              uVar21 = uStack_f0._4_4_;
              uStack_f0 = 0;
              Pt_Pt(fVar18 + fVar24 * 34.0,fVar16 + fVar20 * 34.0,&uStack_f0,0);
              uVar28 = uStack_f0 & 0xffffffff;
              uVar23 = uStack_f0._4_4_;
              VCanvas+Sub_MoveTo(uVar25,uVar21,param_4,0);
              fVar18 = fStack_250;
              VCanvas+Sub_LineTo(uVar28,uVar23,param_4,0);
              fVar16 = (float)uVar12;
              fVar24 = (float)uVar13;
              iVar14 = iVar14 + 0xf;
            } while (iVar14 != 0x168);
            VCanvas+Sub_Stroke(param_4,0);
            fVar20 = *(float *)(param_3 + 0x154);
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            puVar1 = (undefined8 *)PTR_DAT_07f25a30;
            if (fVar20 <= 0.0) {
              puVar1 = (undefined8 *)PTR_DAT_07f25a18;
            }
            ManifoldGame+Step_C(*puVar1);
            Paint_op_Implicit(&uStack_f0,0);
            uStack_1e8 = uStack_e8;
            uStack_1f0 = uStack_f0;
            uStack_1d8 = uStack_d8;
            uStack_1e0 = uStack_e0;
            VCanvas+Sub_32(param_4,&uStack_1f0,0);
            VCanvas+Sub_BeginPath(param_4,0);
            VCanvas+Sub_MoveTo(fVar18 + -7.0,fVar27 + -8.0,param_4,0);
            VCanvas+Sub_LineTo(fVar18 + 7.0,fVar27 + -8.0,param_4,0);
            fVar20 = fVar27 + 3.0;
            VCanvas+Sub_LineTo(fVar18,fVar20,param_4,0);
            VCanvas+Sub_ClosePath(param_4,0);
            VCanvas+Sub_Fill(param_4,0);
            if (0.0 < *(float *)(param_3 + 0x154)) {
              lVar15 = *(long *)puVar5;
              lVar11 = *(long *)(lVar15 + 0x38);
              if (lVar11 == 0) {
                func_0x034d6de8(lVar15);
                lVar11 = *(long *)(lVar15 + 0x38);
              }
              lVar11 = *(long *)(lVar11 + 0x10);
              if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = func_0x034d6d8c();
              }
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar11 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
              if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = func_0x034d6d8c();
              }
              lVar15 = *(long *)puVar6;
              uVar12 = **(undefined8 **)(lVar11 + 0xb8);
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x0349d814(lVar15);
              }
              uVar12 = L_Tr(*(undefined8 *)PTR_DAT_07f25a28,*(undefined8 *)PTR_DAT_07ecf290,
                                    uVar12,0);
              fVar16 = *(float *)(param_3 + 0x154) * 3.0;
              fVar19 = 1.0;
              if (fVar16 <= 1.0) {
                fVar19 = fVar16;
              }
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar7);
              }
              fVar16 = 15.0;
              fVar24 = 1.0;
              fVar20 = fVar27 + -12.0;
              ManifoldGame+Step_Hand(fVar18 + 34.0,fVar20,0x41700000,0x3f800000,_UNK_0159d658,_UNK_0159d01c,
                           fVar19,param_4,uVar12,0);
            }
            fVar27 = (float)ManifoldGame+Step_HandleBox(param_3);
            fVar18 = 6.0;
            if (*(float *)(param_3 + 0x10c) <= 0.0) {
              fVar18 = 0.0;
            }
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25a08);
            ManifoldGame+Step_Recess(fVar27 + -4.0,fVar20 + -4.0,fVar16 + 8.0,fVar24 + 8.0,0x41400000,param_4);
            lVar11 = Gradient+<>c__DisplayClass14_0_Linear(fVar27,0,fVar27 + fVar16,0,0);
            if (((lVar11 != 0) &&
                (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)PTR_DAT_07f20df8,0), lVar11 != 0)) &&
               (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar11,*(undefined8 *)PTR_DAT_07f25820,0),
               lVar11 != 0)) {
              uVar12 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)PTR_DAT_07f25730,0);
              Paint_op_Implicit(&uStack_f0,uVar12,0);
              uStack_208 = uStack_e8;
              uStack_210 = uStack_f0;
              uStack_1f8 = uStack_d8;
              uStack_200 = uStack_e0;
              ManifoldGame+Step_Raised(fVar27 + 6.0,fVar20 + 6.0 + fVar18,fVar16 + -12.0,fVar24 + -12.0,
                           0x41200000,0x40800000,0x40000000,0x3f000000,param_4,&uStack_210);
              lVar15 = *(long *)puVar5;
              lVar11 = *(long *)(lVar15 + 0x38);
              if (lVar11 == 0) {
                func_0x034d6de8(lVar15);
                lVar11 = *(long *)(lVar15 + 0x38);
              }
              lVar11 = *(long *)(lVar11 + 0x10);
              if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = func_0x034d6d8c();
              }
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar11 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
              if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = func_0x034d6d8c();
              }
              lVar15 = *(long *)puVar6;
              uVar12 = **(undefined8 **)(lVar11 + 0xb8);
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x0349d814(lVar15);
              }
              uVar12 = L_Tr(*(undefined8 *)PTR_DAT_07f25a38,*(undefined8 *)PTR_DAT_07f25a50,
                                    uVar12,0);
              uVar13 = L_116(0);
              uVar21 = 0x41200000;
              uVar23 = 0x41400000;
              uVar26 = 0x41400000;
              if ((uVar13 & 1) == 0) {
                uVar26 = 0x41200000;
              }
              fVar19 = fVar20 + fVar24 * 0.5;
              fVar18 = fVar19 + fVar18;
              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                uVar21 = 0x41200000;
                uVar23 = 0x41400000;
                func_0x0349d814();
              }
              uVar17 = ManifoldGame+Step_C(*(undefined8 *)PTR_DAT_07f25670);
              ManifoldGame+Step_Txt(fVar27 + fVar16 * 0.5,fVar18,uVar26,uVar17,fVar19,uVar21,uVar23,param_4,
                           uVar12,900,1,0);
              if (*(long *)(param_3 + 0x120) != 0) {
                if ((*(int *)(*(long *)(param_3 + 0x120) + 0x18) == 3) &&
                   (*(char *)(param_3 + 0x10) == '\0')) {
                  fVar18 = (float)func_0x07a3c340(*(float *)(param_3 + 0x180) * 5.0);
                  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Paint_op_Implicit(&uStack_f0,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,
                                  fVar18 * _UNK_0159da3c + fVar4,0);
                  uStack_228 = uStack_e8;
                  uStack_230 = uStack_f0;
                  uStack_218 = uStack_d8;
                  uStack_220 = uStack_e0;
                  VCanvas+Sub_32(param_4,&uStack_230,0);
                  VCanvas+Sub_8(0x40400000,param_4,0);
                  if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Board+Grid_RR(fVar27 + -7.0,fVar20 + -7.0,fVar16 + 14.0,fVar24 + 14.0,0x41600000,
                               param_4,1,0);
                  VCanvas+Sub_Stroke(param_4,0);
                }
                return;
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
//## ManifoldGame+Step.DrawSafeCard :: private void DrawSafeCard(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawSafeCard(undefined1 param_1 [16],float param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,long param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_d8 [24];
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_a8;
  float fStack_a4;
  
  if ((bRam00000000083239b8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25a58);
    func_0x0349d694(PTR_DAT_07f25a60);
    func_0x0349d694(PTR_DAT_07f25a68);
    func_0x0349d694(PTR_DAT_07f25a70);
    func_0x0349d694(PTR_DAT_07f25a78);
    func_0x0349d694(PTR_DAT_07f25838);
    bRam00000000083239b8 = 1;
  }
  fVar16 = (float)ManifoldGame+Step_CardBox(param_5);
  puVar5 = PTR_DAT_07f25a70;
  puVar4 = PTR_DAT_07e6bee0;
  puVar3 = PTR_DAT_07e63c38;
  if (param_6 != 0) {
    fVar20 = param_2;
    uVar17 = param_3;
    uVar19 = param_4;
    VCanvas+Sub_Save(param_6,0);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_c0 = ManifoldGame+Step_C(*(undefined8 *)puVar5);
    fVar21 = param_2;
    fStack_bc = fVar20;
    uStack_b8 = uVar17;
    uStack_b4 = uVar19;
    ManifoldGame+Step_PaperAt(fVar16,param_2,param_3,param_4,_UNK_0159cce0,param_6);
    lVar12 = *(long *)puVar3;
    lVar10 = *(long *)(lVar12 + 0x38);
    if (lVar10 == 0) {
      func_0x034d6de8(lVar12);
      lVar10 = *(long *)(lVar12 + 0x38);
    }
    lVar10 = *(long *)(lVar10 + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar3 = PTR_DAT_07f19d40;
    lVar10 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    puVar7 = PTR_DAT_07f25a78;
    puVar6 = PTR_DAT_07f25a68;
    puVar5 = PTR_DAT_07f25a60;
    uVar13 = **(undefined8 **)(lVar10 + 0xb8);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar3);
    }
    puVar3 = PTR_DAT_07f25838;
    uVar13 = L_Tr(*(undefined8 *)puVar5,*(undefined8 *)puVar7,uVar13,0);
    uVar17 = ManifoldGame+Step_C(*(undefined8 *)puVar6);
    ManifoldGame+Step_Hand(fVar16 + 10.0,param_2 + 16.0,0x41700000,uVar17,fVar21,param_3,param_4,param_6,
                 uVar13,0);
    fVar20 = _UNK_0159ccd4;
    uVar17 = 0x425c0000;
    uVar19 = 0x429a0000;
    iVar15 = 0;
    lVar10 = -3;
    lVar12 = 0x20;
    param_2 = param_2 + 39.0;
    fStack_a8 = fVar16 + 77.0;
    fStack_a4 = param_2;
    while (*(long *)(param_5 + 0x120) != 0) {
      uVar1 = lVar10 + 3;
      if ((long)uVar1 < (long)*(int *)(*(long *)(param_5 + 0x120) + 0x18)) {
        cVar14 = '\x01';
      }
      else {
        cVar14 = *(char *)(param_5 + 0x10);
      }
      if ((*(long *)(param_5 + 0x20) == 0) ||
         (lVar11 = *(long *)(*(long *)(param_5 + 0x20) + 0x40), lVar11 == 0)) break;
      if (*(uint *)(lVar11 + 0x18) <= uVar1) {
LAB_078bd560:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar13 = Int32+int_ToString(lVar11 + lVar12,0);
      lVar11 = *(long *)(param_5 + 0x148);
      if (lVar11 == 0) break;
      if (*(uint *)(lVar11 + 0x18) <= uVar1) goto LAB_078bd560;
      lVar9 = *(long *)puVar4;
      fVar21 = *(float *)(lVar11 + lVar12);
      if (cVar14 == '\0') {
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar4;
        }
        lVar11 = *(long *)(lVar9 + 0xb8);
        uVar18 = *(undefined4 *)(lVar11 + 0x10);
        param_2 = *(float *)(lVar11 + 0x14);
        uVar17 = *(undefined4 *)(lVar11 + 0x18);
        uVar19 = *(undefined4 *)(lVar11 + 0x1c);
      }
      else {
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar18 = ManifoldGame+Step_C(*(undefined8 *)puVar3);
        lVar9 = *(long *)puVar4;
      }
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar22 = fStack_a4 + (float)iVar15;
      ManifoldGame+Step_Hand(fVar16 + 30.0,fVar22,(fVar21 / fVar20) * 5.0 + 25.0,uVar18,param_2,uVar17,uVar19,
                   param_6,uVar13,1);
      uVar18 = 1;
      if ((uVar1 & 0x80000001) == 1) {
        uVar18 = 0xffffffff;
      }
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = (undefined8 *)PTR_DAT_07f25a58;
      if (cVar14 != '\0') {
        puVar2 = (undefined8 *)puVar3;
      }
      uVar19 = ManifoldGame+Step_C(*puVar2);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar17 = 0x40b00000;
      fVar22 = fVar22 + 1.0;
      param_2 = fVar22;
      ManifoldGame+Step_TurnArrow(fVar16 + 55.0,param_6,uVar18);
      if (cVar14 != '\0') {
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar19 = ManifoldGame+Step_C(*(undefined8 *)puVar3);
        uVar17 = 0x41700000;
        ManifoldGame+Step_CheckMark(fStack_a8,param_6);
        param_2 = fVar22;
      }
      bVar8 = lVar10 == -1;
      lVar10 = lVar10 + 1;
      iVar15 = iVar15 + 0x18;
      lVar12 = lVar12 + 4;
      if (bVar8) {
        if ((bRam00000000083235b9 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f18868,0);
          func_0x0349d694(PTR_DAT_07f18870);
          bRam00000000083235b9 = 1;
        }
        lVar10 = *(long *)(param_6 + 0x128);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (0 < *(int *)(lVar10 + 0x18)) {
          func_0x05580bec(auStack_d8,lVar10,*(undefined8 *)PTR_DAT_07f18868);
          func_0x07a3c360(param_6 + 0x70,auStack_d8,0xb8);
          func_0x0349d638(param_6 + 0x98,0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawShutter :: private void DrawShutter(VCanvas ctx, Box Cb, float off) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawShutter(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,long param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  
  if ((bRam00000000083239a8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25720);
    func_0x0349d694(PTR_DAT_07f25728);
    func_0x0349d694(PTR_DAT_07f25730);
    func_0x0349d694(PTR_DAT_07f25738);
    func_0x0349d694(PTR_DAT_07f20df8);
    bRam00000000083239a8 = 1;
  }
  fVar13 = param_2 - param_5;
  fVar11 = param_4 + fVar13;
  fVar12 = param_2;
  if (param_2 <= fVar13) {
    fVar12 = fVar13;
  }
  fVar9 = fVar11 - fVar12;
  if (fVar9 < 1.0) {
    return;
  }
  lVar5 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar13,0,fVar11,0);
  if ((lVar5 != 0) && (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*(undefined8 *)PTR_DAT_07f25730,0), lVar5 != 0))
  {
    uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f25738,0);
    Paint_op_Implicit(&uStack_a0,uVar6,0);
    if (param_7 != 0) {
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      uStack_a8 = uStack_88;
      uStack_b0 = uStack_90;
      VCanvas+Sub_32(param_7,&uStack_c0,0);
      puVar4 = PTR_DAT_07e7b8e0;
      fVar10 = 10.0;
      if (fVar9 * 0.5 <= 10.0) {
        fVar10 = fVar9 * 0.5;
      }
      if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Board+Grid_RR(param_1,fVar12,param_3,fVar9,fVar10,param_7,1,0);
      VCanvas+Sub_Fill(param_7,0);
      puVar3 = PTR_DAT_07e6bee0;
      uVar2 = _UNK_0159d8d4;
      uVar1 = _UNK_0159d5a0;
      fVar13 = fVar13 + 10.0;
      if (fVar13 < fVar11 + -8.0) {
        do {
          if (param_2 + 2.0 <= fVar13) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Paint_op_Implicit(&uStack_a0,0x3f800000,0x3f800000,0x3f800000,uVar1,0);
            uStack_d8 = uStack_98;
            uStack_e0 = uStack_a0;
            uStack_c8 = uStack_88;
            uStack_d0 = uStack_90;
            VCanvas+Sub_32(param_7,&uStack_e0,0);
            VCanvas+Sub_FillRect(param_1 + 4.0,fVar13,param_3 + -8.0,0x3f800000,param_7,0);
            Paint_op_Implicit(&uStack_100,0,0,0,uVar2,0);
            uStack_118 = uStack_f8;
            uStack_120 = uStack_100;
            uStack_108 = uStack_e8;
            uStack_110 = uStack_f0;
            VCanvas+Sub_32(param_7,&uStack_120,0);
            VCanvas+Sub_FillRect(param_1 + 4.0,fVar13 + 1.0,param_3 + -8.0,0x3fc00000,param_7,0);
          }
          fVar13 = fVar13 + 10.0;
        } while (fVar13 < fVar11 + -8.0);
      }
      fVar13 = fVar11 + -9.0;
      if (fVar12 <= fVar13) {
        fVar12 = fVar13;
      }
      lVar5 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar13,0,fVar11,0);
      if ((lVar5 != 0) &&
         (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*(undefined8 *)PTR_DAT_07f20df8,0), lVar5 != 0)) {
        uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f25728,0);
        Paint_op_Implicit(&uStack_a0,uVar6,0);
        uStack_138 = uStack_98;
        uStack_140 = uStack_a0;
        uStack_128 = uStack_88;
        uStack_130 = uStack_90;
        VCanvas+Sub_32(param_7,&uStack_140,0);
        fVar9 = (fVar11 - fVar12) * 0.5;
        fVar13 = 6.0;
        if (fVar9 <= 6.0) {
          fVar13 = fVar9;
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Board+Grid_RR(param_1,fVar12,param_3,fVar11 - fVar12,fVar13,param_7,1,0);
        VCanvas+Sub_Fill(param_7,0);
        puVar3 = PTR_DAT_07f25720;
        puVar4 = PTR_DAT_07e6bee0;
        if ((param_2 <= fVar11 + -12.0) && (iVar7 = *(int *)(param_6 + 0x40), 0 < iVar7)) {
          iVar8 = 0;
          do {
            fVar9 = (param_3 + -44.0) / (float)iVar7;
            fVar13 = fVar9 * 0.5;
            fVar12 = 14.0;
            if (fVar13 <= 14.0) {
              fVar12 = fVar13;
            }
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_C(*(undefined8 *)puVar3);
            ManifoldGame+Step_Recess(param_1 + 22.0 + ((float)iVar8 + 0.5) * fVar9 + fVar12 * -0.5 + -2.0,
                         param_7);
            iVar7 = *(int *)(param_6 + 0x40);
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
        }
        if (0.0 < param_5) {
          fVar13 = (param_2 + param_4) - fVar11;
          fVar12 = 14.0;
          if (fVar13 <= 14.0) {
            fVar12 = fVar13;
          }
          if (0.0 < fVar12) {
            lVar5 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar11,0,fVar11 + 14.0,0);
            if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07e6bee0);
            }
            if ((lVar5 == 0) || (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,_UNK_0159d8dc,lVar5,0), lVar5 == 0))
            goto LAB_078b4984;
            uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,0,lVar5,0);
            Paint_op_Implicit(&uStack_a0,uVar6,0);
            uStack_158 = uStack_98;
            uStack_160 = uStack_a0;
            uStack_148 = uStack_88;
            uStack_150 = uStack_90;
            VCanvas+Sub_32(param_7,&uStack_160,0);
            VCanvas+Sub_FillRect(param_1,fVar11,param_3,fVar12,param_7,0);
          }
        }
        return;
      }
    }
  }
LAB_078b4984:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DrawTag :: private static void DrawTag(VCanvas ctx, string lab, float lx, float ly) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawTag(float param_1,float param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008323988 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f24ee8);
    bRam0000000008323988 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  FontSpec_FontSpec(0x41400000,&uStack_50,0,800,0,0);
  puVar2 = PTR_DAT_07e7b8e0;
  puVar1 = PTR_DAT_07e6bee0;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_3,uStack_50,uStack_48,0);
  fVar3 = (float)VCanvas+Sub_MeasureText(param_3,param_4,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07f24ee8;
  Paint_op_Implicit(&uStack_70,_UNK_0159cd50,_UNK_0159d77c,_UNK_0159cef4,_UNK_0159c98c,0);
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  VCanvas+Sub_32(param_3,&uStack_90,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar6 = 0x41900000;
  fVar5 = param_2 + -9.0;
  fVar3 = fVar3 + 14.0;
  Board+Grid_RR(param_1 + -7.0,fVar5,fVar3,0x41900000,0x41100000,param_3,1,0);
  VCanvas+Sub_Fill(param_3,0);
  uVar4 = ManifoldGame+Step_C(*(undefined8 *)puVar1);
  ManifoldGame+Step_Txt(param_1,param_2 + 0.5,0x41400000,uVar4,fVar5,fVar3,uVar6,param_3,param_4,800,0,0);
  return;
}
//## ManifoldGame+Step.DrawVali :: private void DrawVali(VCanvas ctx, Nullable<ValueTuple`5<Pt, Single, Single, Int32, Single>> hand = null) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_DrawVali(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 long param_6,char *param_7)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  byte bVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  byte bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  ulong uVar27;
  undefined8 uVar28;
  float fVar29;
  ulong uVar30;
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
  double adStack_1f0 [3];
  undefined8 uStack_1d8;
  double adStack_1d0 [3];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  double adStack_190 [3];
  undefined8 uStack_178;
  double adStack_170 [3];
  undefined8 uStack_158;
  double adStack_150 [3];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double adStack_f0 [3];
  undefined8 uStack_d8;
  double dStack_c8;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  uint uStack_a4;
  
  if ((bRam00000000083239b3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25650);
    func_0x0349d694(PTR_DAT_07f25658);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f258e8);
    func_0x0349d694(PTR_DAT_07f258f0);
    func_0x0349d694(PTR_DAT_07f258f8);
    func_0x0349d694(PTR_DAT_07f24ee8);
    func_0x0349d694(PTR_DAT_07f258a0);
    func_0x0349d694(PTR_DAT_07e6aea0);
    func_0x0349d694(PTR_DAT_07f22c60);
    func_0x0349d694(PTR_DAT_07f25900);
    func_0x0349d694(PTR_DAT_07f25908);
    func_0x0349d694(PTR_DAT_07f25910);
    func_0x0349d694(PTR_DAT_07f25918);
    func_0x0349d694(PTR_DAT_07f25920);
    func_0x0349d694(PTR_DAT_07f257b8);
    func_0x0349d694(PTR_DAT_07f25928);
    func_0x0349d694(PTR_DAT_07f25930);
    bRam00000000083239b3 = 1;
  }
  uStack_a4 = 0;
  fVar21 = (float)ManifoldGame+Step_DevBox(param_5);
  if ((*(long *)(param_5 + 0x20) != 0) &&
     (lVar14 = *(long *)(*(long *)(param_5 + 0x20) + 0x40), lVar14 != 0)) {
    uVar17 = *(ulong *)(lVar14 + 0x18);
    lVar14 = Gradient+<>c__DisplayClass14_0_Linear(0,0);
    if ((lVar14 != 0) &&
       ((lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)PTR_DAT_07f258a0,0), lVar14 != 0 &&
        (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar14,*(undefined8 *)PTR_DAT_07f25930,0),
        puVar9 = PTR_DAT_07e6bee0, lVar14 != 0)))) {
      uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)PTR_DAT_07f25910,0);
      Paint_op_Implicit(&dStack_c8,uVar11,0);
      if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      adStack_f0[0] = dStack_c8;
      uStack_d8 = uStack_b0;
      ManifoldGame+Step_Raised(fVar21,param_2,param_3,param_4,0x41400000,0x40c00000,0x40400000,0x3f000000,
                   param_6,adStack_f0);
      fVar24 = 1.0;
      fVar37 = _UNK_0159d8d8;
      Paint_op_Implicit(&uStack_110,0x3f800000,0x3f800000,0);
      if (param_6 != 0) {
        uStack_128 = uStack_108;
        uStack_130 = uStack_110;
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        VCanvas+Sub_32(param_6,&uStack_130,0);
        fVar22 = _UNK_0159da40;
        fVar32 = -4.0;
        fVar33 = param_2 + 4.0;
        fVar38 = param_2 + param_4 + -4.0;
        if (fVar33 < fVar38) {
          do {
            fVar24 = param_3 + -12.0;
            fVar37 = fVar22;
            fVar32 = fVar33;
            VCanvas+Sub_FillRect(fVar21 + 6.0,param_6,0);
            fVar33 = fVar33 + 3.0;
          } while (fVar33 < fVar38);
        }
        puVar8 = PTR_DAT_07f25900;
        fVar21 = (float)ManifoldGame+Step_WheelBox(param_5,0);
        iVar13 = (int)uVar17;
        fVar22 = (float)ManifoldGame+Step_WheelBox(param_5,iVar13 + -1);
        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_C(*(undefined8 *)puVar8);
        uVar15 = (ulong)(uint)(fVar32 + -4.0);
        uVar30 = (ulong)(uint)(fVar37 + 8.0);
        uVar27 = (ulong)(uint)(((fVar22 + fVar24) - fVar21) + 12.0);
        ManifoldGame+Step_Recess(param_6);
        uVar7 = _UNK_0159d274;
        uVar6 = _UNK_0159cfec;
        uVar5 = _UNK_0159cd00;
        uVar4 = _UNK_0159cc34;
        fVar33 = (float)uVar27;
        if (0 < iVar13) {
          uVar18 = 0;
          do {
            fVar29 = (float)uVar30;
            fVar26 = (float)uVar27;
            fVar38 = (float)uVar15;
            fVar33 = (float)ManifoldGame+Step_WheelBox(param_5,uVar18 & 0xffffffff);
            VCanvas+Sub_Save(param_6,0);
            if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Board+Grid_RR(fVar33,fVar38,fVar26,fVar29,0x40c00000,param_6,1,0);
            VCanvas+Sub_Clip(param_6,0);
            lVar14 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar38,0,fVar38 + fVar29,0);
            if (((lVar14 == 0) ||
                (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*(undefined8 *)PTR_DAT_07f25920,0), lVar14 == 0)) ||
               (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar14,*(undefined8 *)PTR_DAT_07f22c60,0),
               lVar14 == 0)) goto LAB_078b8d60;
            uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)PTR_DAT_07f25920,0);
            Paint_op_Implicit(&dStack_c8,uVar11,0);
            adStack_150[0] = dStack_c8;
            uStack_138 = uStack_b0;
            VCanvas+Sub_32(param_6,adStack_150,0);
            VCanvas+Sub_FillRect(fVar33,fVar38,fVar26,fVar29,param_6,0);
            puVar8 = PTR_DAT_07f25658;
            fVar31 = 0.0;
            if (uVar18 == *(uint *)(param_5 + 0xb8)) {
              fVar31 = *(float *)(param_5 + 200);
            }
            lVar14 = *(long *)(param_5 + 0xa8);
            if (lVar14 == 0) goto LAB_078b8d60;
            if (*(uint *)(lVar14 + 0x18) <= uVar18) goto LAB_078b8d64;
            uVar16 = *(uint *)(lVar14 + uVar18 * 4 + 0x20);
            if ((*param_7 == '\0') ||
               (func_0x0509011c(&dStack_c8,param_7,*(undefined8 *)PTR_DAT_07f25658),
               uVar18 != (uint)fStack_b8)) {
              bVar20 = 0;
            }
            else {
              func_0x0509011c(&dStack_c8,param_7,*(undefined8 *)puVar8);
              fVar31 = fStack_b4;
              if (cRam0000000008307403 == '\0') {
                func_0x0349d694(PTR_DAT_07e64368);
                cRam0000000008307403 = '\x01';
              }
              if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                func_0x0349d814();
              }
              dVar35 = (double)fVar31;
              dVar25 = (double)func_0x07a3c350(dVar35,&dStack_c8);
              if (0.0 <= fVar31) {
                if (dVar25 == 0.5) {
                  dVar25 = 1.0;
                  goto LAB_078b8350;
                }
                dVar35 = (double)(long)(dVar35 + 0.5);
              }
              else if (dVar25 == -0.5) {
                dVar25 = -1.0;
LAB_078b8350:
                dVar35 = dStack_c8;
                if (((long)dStack_c8 & 1U) != 0) {
                  dVar35 = dStack_c8 + dVar25;
                }
              }
              else {
                dVar35 = (double)(long)(dVar35 + -0.5);
              }
              lVar14 = *(long *)(param_5 + 0xa8);
              iVar13 = -0x80000000;
              if (dVar35 != INFINITY) {
                iVar13 = (int)dVar35;
              }
              if (lVar14 == 0) goto LAB_078b8d60;
              if (*(uint *)(lVar14 + 0x18) <= uVar18) goto LAB_078b8d64;
              uVar3 = (*(int *)(lVar14 + uVar18 * 4 + 0x20) + iVar13) % 10;
              uVar16 = uVar3 + 10;
              if (uVar3 < 0xfffffff6) {
                uVar16 = uVar3;
              }
              func_0x0509011c(&dStack_c8,param_7,*(undefined8 *)puVar8);
              bVar20 = 1;
              fVar31 = fStack_b4 - (float)iVar13;
            }
            iVar13 = -2;
            fVar40 = fVar38 + fVar29 * 0.5;
            fVar34 = fVar33 + fVar26 * 0.5;
            do {
              uVar3 = (int)(uVar16 + iVar13) % 10;
              uStack_a4 = uVar3 + 10;
              if (uVar3 < 0xfffffff6) {
                uStack_a4 = uVar3;
              }
              fVar36 = fVar40 + ((float)iVar13 - fVar31) * -34.0;
              fVar23 = ABS(fVar36 - fVar40) / 70.0;
              fVar39 = 1.0;
              if (fVar23 <= 1.0) {
                fVar39 = fVar23;
              }
              uVar11 = Int32+int_ToString(&uStack_a4,0);
              if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar9);
              }
              ManifoldGame+Step_Txt(fVar34,fVar36 + 1.0,(1.0 - fVar39) * 10.0 + 20.0,uVar4,uVar6,uVar5,
                           (1.0 - fVar39) * 0.75 + 0.25,param_6,uVar11,900,1,0);
              iVar13 = iVar13 + 1;
            } while (iVar13 != 3);
            lVar14 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar38,0,fVar38 + fVar29,0);
            if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar9);
            }
            if (((lVar14 == 0) || (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,uVar7,lVar14,0), lVar14 == 0)) ||
               ((lVar14 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d78c,0,0,0,0,lVar14,0), lVar14 == 0 ||
                (lVar14 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159da40,0,0,0,0,lVar14,0), lVar14 == 0))))
            goto LAB_078b8d60;
            uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,uVar7,lVar14,0);
            Paint_op_Implicit(&dStack_c8,uVar11,0);
            adStack_170[0] = dStack_c8;
            uStack_158 = uStack_b0;
            VCanvas+Sub_32(param_6,adStack_170,0);
            uVar15 = (ulong)(uint)fVar38;
            uVar27 = (ulong)(uint)fVar26;
            uVar30 = (ulong)(uint)fVar29;
            VCanvas+Sub_FillRect(fVar33,param_6,0);
            VCanvas+Sub_Restore(param_6,0);
            if ((*(long *)(param_5 + 0x20) == 0) ||
               (lVar14 = *(long *)(*(long *)(param_5 + 0x20) + 0x40), lVar14 == 0))
            goto LAB_078b8d60;
            if (*(uint *)(lVar14 + 0x18) <= uVar18) goto LAB_078b8d64;
            bVar2 = (bool)(bVar20 ^ 1);
            uVar3 = *(uint *)(lVar14 + uVar18 * 4 + 0x20);
            if (uVar16 != uVar3) {
              bVar2 = true;
            }
            if (bVar2) {
              if (uVar16 == uVar3) goto LAB_078b8654;
LAB_078b8644:
              bVar12 = 0;
            }
            else {
              uVar15 = (ulong)(uint)_UNK_0159d270;
              if (_UNK_0159d270 <= ABS(fVar31)) goto LAB_078b8644;
LAB_078b8654:
              if (uVar18 != *(uint *)(param_5 + 0xb8)) {
                Paint_op_Implicit(&dStack_c8,0,0,0,0x3f800000,0);
                adStack_190[0] = dStack_c8;
                uStack_178 = uStack_b0;
                VCanvas+Sub_32(param_6,adStack_190,0);
                VCanvas+Sub_FillRect(fVar33 + fVar26 + -3.0,fVar40 + -12.0,0x40200000,0x41c00000,param_6,
                                0);
                if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                Paint_op_Implicit(&uStack_110,0x3f800000,0x3f800000,0x3f800000,_UNK_0159d468,0);
                uStack_1a8 = uStack_108;
                uStack_1b0 = uStack_110;
                uStack_198 = uStack_f8;
                uStack_1a0 = uStack_100;
                VCanvas+Sub_32(param_6,&uStack_1b0,0);
                uVar15 = (ulong)(uint)(fVar40 + -12.0);
                uVar27 = 0x3f800000;
                uVar30 = 0x41c00000;
                VCanvas+Sub_FillRect(fVar33 + fVar26 + -0.5,param_6,0);
              }
              bVar12 = 1;
            }
            lVar14 = *(long *)(param_5 + 0xb0);
            if (lVar14 == 0) goto LAB_078b8d60;
            if (*(uint *)(lVar14 + 0x18) <= uVar18) goto LAB_078b8d64;
            if (*(float *)(lVar14 + uVar18 * 4 + 0x20) <= 0.0) {
              if (((bool)(bVar20 & bVar12)) &&
                 (func_0x0509011c(&dStack_c8,param_7,*(undefined8 *)PTR_DAT_07f25658),
                 0.0 < fStack_bc)) {
                lVar19 = *(long *)PTR_DAT_07e63c38;
                lVar14 = *(long *)(lVar19 + 0x38);
                if (lVar14 == 0) {
                  func_0x034d6de8(lVar19);
                  lVar14 = *(long *)(lVar19 + 0x38);
                }
                lVar14 = *(long *)(lVar14 + 0x10);
                if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                  lVar14 = func_0x034d6d8c();
                }
                if (*(int *)(lVar14 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar14 = *(long *)(*(long *)(lVar19 + 0x38) + 0x10);
                if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                  lVar14 = func_0x034d6d8c();
                }
                uVar11 = **(undefined8 **)(lVar14 + 0xb8);
                if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07f19d40);
                }
                uVar11 = L_Tr(*(undefined8 *)PTR_DAT_07f25908,
                                      *(undefined8 *)PTR_DAT_07e6aea0,uVar11,0);
                func_0x0509011c(&dStack_c8,param_7,*(undefined8 *)PTR_DAT_07f25658);
                iVar13 = *(int *)(*(long *)puVar9 + 0xe4);
                goto joined_r0x078b8980;
              }
            }
            else {
              lVar19 = *(long *)PTR_DAT_07e63c38;
              lVar14 = *(long *)(lVar19 + 0x38);
              if (lVar14 == 0) {
                func_0x034d6de8(lVar19);
                lVar14 = *(long *)(lVar19 + 0x38);
              }
              lVar14 = *(long *)(lVar14 + 0x10);
              if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = func_0x034d6d8c();
              }
              if (*(int *)(lVar14 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar14 = *(long *)(*(long *)(lVar19 + 0x38) + 0x10);
              if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = func_0x034d6d8c();
              }
              uVar11 = **(undefined8 **)(lVar14 + 0xb8);
              if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                func_0x0349d814(*(long *)PTR_DAT_07f19d40);
              }
              uVar11 = L_Tr(*(undefined8 *)PTR_DAT_07f25908,*(undefined8 *)PTR_DAT_07e6aea0,
                                    uVar11,0);
              if (*(long *)(param_5 + 0xb0) == 0) goto LAB_078b8d60;
              if (*(uint *)(*(long *)(param_5 + 0xb0) + 0x18) <= uVar18) goto LAB_078b8d64;
              iVar13 = *(int *)(*(long *)puVar9 + 0xe4);
joined_r0x078b8980:
              if (iVar13 == 0) {
                func_0x0349d814();
              }
              uVar27 = 0x41800000;
              uVar30 = 0x3f800000;
              uVar15 = (ulong)(uint)(fVar38 + -13.0);
              ManifoldGame+Step_Txt(fVar34,param_6,uVar11,700,1,3);
            }
            fVar33 = (float)uVar27;
            uVar18 = uVar18 + 1;
          } while (uVar18 != (uVar17 & 0xffffffff));
        }
        puVar10 = PTR_DAT_07f24ee8;
        puVar8 = PTR_DAT_07e65220;
        if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_C(*(undefined8 *)puVar10);
        Paint_op_Implicit(&dStack_c8,0);
        adStack_1d0[0] = dStack_c8;
        uStack_1b8 = uStack_b0;
        fVar38 = fStack_b8;
        VCanvas+Sub_32(param_6,adStack_1d0,0);
        lVar14 = func_0x0349d784(*(undefined8 *)puVar8,2);
        fVar26 = (float)uVar30;
        if (lVar14 != 0) {
          iVar13 = (int)*(ulong *)(lVar14 + 0x18);
          if ((iVar13 == 0) || (*(float *)(lVar14 + 0x20) = fVar21 + -6.0, iVar13 == 1)) {
LAB_078b8d64:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          *(float *)(lVar14 + 0x24) = fVar22 + fVar24 + 6.0;
          if (0 < iVar13) {
            uVar27 = (ulong)(uint)fVar37;
            uVar17 = 0;
            uVar15 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
            fVar32 = fVar32 + fVar37 * 0.5;
            do {
              if (uVar15 <= uVar17) goto LAB_078b8d64;
              fVar37 = *(float *)(lVar14 + 0x20 + uVar17 * 4);
              VCanvas+Sub_BeginPath(param_6,0);
              VCanvas+Sub_MoveTo(fVar37,fVar32 + -6.0,param_6,0);
              fVar24 = 6.0;
              if (fVar21 <= fVar37) {
                fVar24 = -6.0;
              }
              VCanvas+Sub_LineTo(fVar37 + fVar24,fVar32,param_6,0);
              fVar38 = fVar32 + 6.0;
              VCanvas+Sub_LineTo(fVar37,fVar32 + 6.0,param_6,0);
              VCanvas+Sub_Fill(param_6,0);
              fVar33 = (float)uVar27;
              fVar26 = (float)uVar30;
              uVar15 = (ulong)*(uint *)(lVar14 + 0x18);
              uVar17 = uVar17 + 1;
            } while ((long)uVar17 < (long)(int)*(uint *)(lVar14 + 0x18));
          }
          puVar8 = PTR_DAT_07f258f8;
          fVar21 = (float)ManifoldGame+Step_ValiBtn(param_5);
          fVar24 = 3.0;
          if (*(float *)(param_5 + 0xcc) <= 0.0) {
            fVar24 = 0.0;
          }
          if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
            func_0x0349d814();
          }
          ManifoldGame+Step_C(*(undefined8 *)puVar8);
          ManifoldGame+Step_Recess(fVar21 + -3.0,fVar38 + -3.0,fVar33 + 6.0,fVar26 + 6.0,0x41200000,param_6);
          lVar14 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar38,0,fVar38 + fVar26,0);
          if (lVar14 != 0) {
            puVar1 = (undefined8 *)PTR_DAT_07f257b8;
            if (*(float *)(param_5 + 0x9c) <= 0.0) {
              puVar1 = (undefined8 *)PTR_DAT_07f25918;
            }
            lVar14 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar14,*puVar1,0);
            if (lVar14 != 0) {
              uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar14,*(undefined8 *)PTR_DAT_07f258e8,0);
              Paint_op_Implicit(&dStack_c8,uVar11,0);
              if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                func_0x0349d814();
              }
              adStack_1f0[0] = dStack_c8;
              uStack_1d8 = uStack_b0;
              ManifoldGame+Step_Raised(fVar21,fVar38 + fVar24,fVar33,fVar26 - fVar24,0x41100000,0x40800000,
                           0x40000000,0x3f000000,param_6,adStack_1f0);
              lVar19 = *(long *)PTR_DAT_07e63c38;
              lVar14 = *(long *)(lVar19 + 0x38);
              if (lVar14 == 0) {
                func_0x034d6de8(lVar19);
                lVar14 = *(long *)(lVar19 + 0x38);
              }
              lVar14 = *(long *)(lVar14 + 0x10);
              if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = func_0x034d6d8c();
              }
              if (*(int *)(lVar14 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar14 = *(long *)(*(long *)(lVar19 + 0x38) + 0x10);
              if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
                lVar14 = func_0x034d6d8c();
              }
              puVar10 = PTR_DAT_07f25928;
              puVar8 = PTR_DAT_07f258f0;
              uVar11 = **(undefined8 **)(lVar14 + 0xb8);
              if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
                func_0x0349d814(*(long *)PTR_DAT_07f19d40);
              }
              uVar11 = L_Tr(*(undefined8 *)puVar10,*(undefined8 *)puVar8,uVar11,0);
              uVar17 = L_116(0);
              if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar9);
              }
              uVar28 = 0x41700000;
              if ((uVar17 & 1) == 0) {
                uVar28 = 0x41400000;
              }
              ManifoldGame+Step_Txt(fVar21 + fVar33 * 0.5,fVar38 + fVar26 * 0.5 + fVar24,uVar28,0x3f800000,
                           0x3f800000,0x3f800000,0x3f800000,param_6,uVar11,900,1,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_078b8d60:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.DTop :: private float DTop() { }
undefined4 ManifoldGame+Step_DTop(long param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) != 1) {
    return 0x42300000;
  }
  uVar1 = 0x41200000;
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar1 = 0x42300000;
  }
  return uVar1;
}
//## ManifoldGame+Step.EndTurn :: private void EndTurn(int dir, int n) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_EndTurn(long param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dStack_70;
  undefined4 uStack_68;
  undefined8 uStack_48;
  
  if ((bRam0000000008323999 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f255c0);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e678b8);
    func_0x0349d694(PTR_DAT_07f255c8);
    func_0x0349d694(PTR_DAT_07f255d0);
    func_0x0349d694(PTR_DAT_07f25560);
    func_0x0349d694(PTR_DAT_07f255d8);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008323999 = 1;
  }
  puVar5 = PTR_DAT_07f255c0;
  puVar4 = PTR_DAT_07e6bee0;
  lVar14 = *(long *)(param_1 + 0x120);
  if (lVar14 == 0) goto LAB_078aea00;
  uVar1 = *(uint *)(lVar14 + 0x18);
  lVar15 = (long)(int)uVar1;
  iVar10 = 1;
  if ((uVar1 & 0x80000001) == 1) {
    iVar10 = -1;
  }
  if (iVar10 == param_2) {
    if ((*(long *)(param_1 + 0x20) == 0) ||
       (lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar11 == 0)) goto LAB_078aea00;
    if (*(uint *)(lVar11 + 0x18) <= uVar1) goto LAB_078aea04;
    if (*(int *)(lVar11 + lVar15 * 4 + 0x20) == param_3) {
      dStack_70 = 0.0;
      func_0x05763338(&dStack_70,param_2,param_3,*(undefined8 *)PTR_DAT_07e678b8);
      lVar11 = *(long *)(lVar14 + 0x10);
      lVar12 = *(long *)PTR_DAT_07e68028;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar3 = *(uint *)(lVar14 + 0x18);
        if (uVar3 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar3 + 1;
          *(double *)(lVar11 + (long)(int)uVar3 * 8 + 0x20) = dStack_70;
        }
        else {
          func_0x04b44758(lVar14,dStack_70,
                          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        lVar14 = *(long *)(param_1 + 0x148);
        if (lVar14 != 0) {
          if (uVar1 < *(uint *)(lVar14 + 0x18)) {
            *(undefined4 *)(lVar14 + lVar15 * 4 + 0x20) = 0x3f19999a;
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_Snd(0x3f800000,(float)(int)uVar1 * _UNK_0159da3c + _UNK_0159c990,
                         *(undefined8 *)PTR_DAT_07e6b0a0);
            ManifoldGame+Step_Buzz(10);
            return;
          }
          goto LAB_078aea04;
        }
      }
      goto LAB_078aea00;
    }
  }
  uVar8 = *(undefined8 *)PTR_DAT_07e678b8;
  *(uint *)(param_1 + 0x138) = uVar1;
  uStack_48 = 0;
  func_0x05763338(&uStack_48,param_2,param_3,uVar8);
  uStack_68 = 0;
  dStack_70 = 0.0;
  func_0x0508a650(&dStack_70,uStack_48,*(undefined8 *)puVar5);
  lVar14 = *(long *)(param_1 + 0x68);
  *(double *)(param_1 + 0x13c) = dStack_70;
  *(undefined4 *)(param_1 + 0x144) = uStack_68;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  if (lVar14 == 0) goto LAB_078aea00;
  if (*(uint *)(lVar14 + 0x18) <= uVar1) goto LAB_078aea04;
  *(undefined4 *)(lVar14 + lVar15 * 4 + 0x20) = 0x3f666666;
  lVar14 = *(long *)puVar4;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f19999a;
  puVar4 = PTR_DAT_07e63c00;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814();
  }
  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar4);
  ManifoldGame+Step_Buzz(0x1e);
  cVar6 = cRam0000000008307403;
  if (iVar10 == param_2) {
    iVar2 = *(int *)(param_1 + 0xa4);
    iVar10 = iVar2;
    if (2 < iVar2) {
      iVar10 = 3;
    }
    *(int *)(param_1 + 0xa4) = iVar2 + 1;
    fVar18 = (float)iVar10 / 2.0 + 2.0;
    *(float *)(param_1 + 0x98) = fVar18;
    if (cVar6 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam0000000008307403 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    dVar17 = (double)fVar18;
    dVar16 = (double)func_0x07a3c350(dVar17,&dStack_70);
    if (0.0 <= fVar18) {
      if (dVar16 == 0.5) {
        dVar16 = 1.0;
        goto LAB_078ae858;
      }
      dVar17 = (double)(long)(dVar17 + 0.5);
    }
    else if (dVar16 == -0.5) {
      dVar16 = -1.0;
LAB_078ae858:
      dVar17 = dStack_70;
      if (((long)dStack_70 & 1U) != 0) {
        dVar17 = dStack_70 + dVar16;
      }
    }
    else {
      dVar17 = (double)(long)(dVar17 + -0.5);
    }
    lVar11 = *(long *)(param_1 + 0x18);
    iVar10 = -0x80000000;
    if (dVar17 != INFINITY) {
      iVar10 = (int)dVar17;
    }
    plVar7 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    dStack_70 = (double)CONCAT44(dStack_70._4_4_,iVar10);
    lVar14 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&dStack_70);
    if (plVar7 == (long *)0x0) goto LAB_078aea00;
    if ((lVar14 != 0) &&
       (lVar15 = func_0x0349d818(lVar14,*(undefined8 *)(*plVar7 + 0x40)), lVar15 == 0)) {
      uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar8,0);
    }
    if ((int)plVar7[3] == 0) {
LAB_078aea04:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar7[4] = lVar14;
    func_0x0349d638(plVar7 + 4,lVar14);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar9 = (undefined8 *)PTR_DAT_07f255d8;
    puVar13 = (undefined8 *)PTR_DAT_07f25560;
  }
  else {
    lVar11 = *(long *)(param_1 + 0x18);
    lVar15 = *(long *)PTR_DAT_07e63c38;
    lVar14 = *(long *)(lVar15 + 0x38);
    if (lVar14 == 0) {
      func_0x034d6de8(lVar15);
      lVar14 = *(long *)(lVar15 + 0x38);
    }
    lVar14 = *(long *)(lVar14 + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar14 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
    if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = func_0x034d6d8c();
    }
    plVar7 = (long *)**(long **)(lVar14 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar9 = (undefined8 *)PTR_DAT_07f255c8;
    puVar13 = (undefined8 *)PTR_DAT_07f255d0;
  }
  uVar8 = L_Tr(*puVar9,*puVar13,plVar7,0);
  if (lVar11 != 0) {
    (**(code **)(lVar11 + 0x18))
              (*(undefined8 *)(lVar11 + 0x40),uVar8,1,*(undefined8 *)(lVar11 + 0x28));
    return;
  }
LAB_078aea00:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Enter :: private void Enter(int d) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Enter(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  double dVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  long lVar15;
  undefined8 uVar16;
  double dVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  double *pdStack_70;
  long lStack_68;
  double *pdStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  double dStack_40;
  double dStack_38;
  
  if ((bRam0000000008323994 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eee0b0);
    func_0x0349d694(PTR_DAT_07f25530);
    func_0x0349d694(PTR_DAT_07e98868);
    func_0x0349d694(PTR_DAT_07f0bd08);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07f25538);
    func_0x0349d694(PTR_DAT_07f25540);
    func_0x0349d694(PTR_DAT_07f253b8);
    bRam0000000008323994 = 1;
  }
  if (((*(char *)(param_1 + 0x10) != '\0') || (uVar6 = ManifoldGame+Step_Locked(param_1), (uVar6 & 1) != 0)) ||
     (0.0 <= *(float *)(param_1 + 0xa0))) {
    return;
  }
  lVar15 = *(long *)(param_1 + 0x90);
  if (lVar15 == 0) {
LAB_078ad3e4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)(lVar15 + 0x10);
  lVar11 = *(long *)PTR_DAT_07e66708;
  *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
  if (lVar9 == 0) goto LAB_078ad3e4;
  uVar4 = *(uint *)(lVar15 + 0x18);
  if (uVar4 < *(uint *)(lVar9 + 0x18)) {
    *(uint *)(lVar15 + 0x18) = uVar4 + 1;
    *(undefined4 *)(lVar9 + (long)(int)uVar4 * 4 + 0x20) = param_2;
  }
  else {
    func_0x04cbeec4(lVar15,param_2,
                    *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
    lVar15 = *(long *)(param_1 + 0x90);
    if (lVar15 == 0) goto LAB_078ad3e4;
  }
  if (*(int *)(lVar15 + 0x18) != *(int *)(param_1 + 0x40)) {
    return;
  }
  uVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f0bd08);
  func_0x0484a148(uVar7,param_1,*(undefined8 *)PTR_DAT_07f25538,0);
  uVar7 = func_0x0447858c(lVar15,uVar7,*(undefined8 *)PTR_DAT_07f25530);
  puVar2 = PTR_DAT_07f253b8;
  lVar15 = *(long *)PTR_DAT_07f253b8;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814(lVar15);
    lVar15 = *(long *)puVar2;
  }
  puVar12 = *(undefined8 **)(lVar15 + 0xb8);
  lVar9 = puVar12[6];
  if (lVar9 == 0) {
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814(lVar15);
      puVar12 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar16 = *puVar12;
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e98868);
    func_0x04829c84(lVar9,uVar16,*(undefined8 *)PTR_DAT_07f25540,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
    *plVar8 = lVar9;
    func_0x0349d638(plVar8,lVar9);
  }
  uVar4 = func_0x0441a0a8(uVar7,lVar9,*(undefined8 *)PTR_DAT_07eee0b0);
  if ((bRam0000000008323995 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f25548);
    func_0x0349d694(PTR_DAT_07f25550);
    func_0x0349d694(PTR_DAT_07f25558);
    func_0x0349d694(PTR_DAT_07f25560);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008323995 = 1;
  }
  puVar2 = PTR_DAT_07e6bee0;
  if ((uVar4 & 1) != 0) {
    if ((bRam0000000008323991 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e6bee0);
      func_0x0349d694(PTR_DAT_07ecf2f0);
      bRam0000000008323991 = 1;
    }
    puVar3 = PTR_DAT_07ecf2f0;
    iVar10 = *(int *)(*(long *)puVar2 + 0xe4);
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x80) = 0;
    if (iVar10 == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar3);
    puVar2 = PTR_DAT_07e6bee0;
    if ((bRam000000000832398e & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e6bee0);
      func_0x0349d694(PTR_DAT_07e78ec8);
      bRam000000000832398e = 1;
    }
    lVar15 = *(long *)puVar2;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = *(long *)puVar2;
    }
    if (*(char *)(*(long *)(lVar15 + 0xb8) + 0x38) != '\0') {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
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
    lVar15 = *(long *)puVar2;
    dStack_40 = 0.0;
    dStack_38 = 0.0;
    plStack_48 = (long *)0x0;
    uStack_50 = 0;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x0349d814();
      lVar15 = *(long *)puVar2;
      uVar7 = extraout_x1_00;
    }
    puVar3 = PTR_DAT_07e64458;
    if (**(char **)(lVar15 + 0xb8) != '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
        func_0x0349d814();
        uVar7 = extraout_x1_01;
      }
      if (cRam00000000083235de == '\0') {
        func_0x0349d694(PTR_DAT_07e64458,uVar7);
        cRam00000000083235de = '\x01';
      }
      lVar15 = *(long *)puVar3;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814();
        lVar15 = *(long *)puVar3;
      }
      if (*(char *)(*(long *)(lVar15 + 0xb8) + 0x48) == '\0') {
        if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar6 = Application+MemoryUsageChangedCallback_40(0);
        if ((uVar6 & 1) != 0) {
          lVar15 = *(long *)puVar2;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x0349d814();
            lVar15 = *(long *)puVar2;
          }
          lVar9 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
          if (lVar9 != 0) {
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
              if (lVar9 == 0) goto code_r0x0779c818;
            }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(lVar9 + 0x18))
                      (*(undefined8 *)(lVar9 + 0x40),0x14,*(undefined8 *)(lVar9 + 0x28));
            return;
          }
          dVar5 = (double)func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
          AndroidJavaClass_AndroidJavaClass(dVar5,*(undefined8 *)PTR_DAT_07e646d8,0);
          pdStack_60 = &dStack_38;
          lStack_68 = 0;
          dStack_38 = dVar5;
          if (dVar5 == 0.0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          dVar5 = (double)func_0x0478db3c(dVar5,*(undefined8 *)PTR_DAT_07e64708,
                                          *(undefined8 *)PTR_DAT_07e63d18);
          puVar2 = PTR_DAT_07e63b48;
          pdStack_70 = &dStack_40;
          lStack_78 = 0;
          dStack_40 = dVar5;
          plVar8 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
          puVar3 = PTR_DAT_07f18788;
          if (plVar8 != (long *)0x0) {
            if ((*(long *)PTR_DAT_07f18788 != 0) &&
               (lVar15 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar8 + 0x40)),
               lVar15 == 0)) {
              uVar7 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar7,0);
            }
            if ((int)plVar8[3] == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar8[4] = *(long *)puVar3;
            func_0x0349d638();
            if (dVar5 != 0.0) {
              plVar8 = (long *)func_0x0478b970(dVar5,*(undefined8 *)PTR_DAT_07e671b8,plVar8,
                                               *(undefined8 *)PTR_DAT_07e646d0);
              pplStack_80 = &plStack_48;
              uStack_88 = 0;
              plStack_48 = plVar8;
              if (plVar8 != (long *)0x0) {
                lVar15 = func_0x0349d784(*(undefined8 *)puVar2,1);
                uStack_90 = 0x14;
                uVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                func_0x03045150(lVar15,uVar7);
                func_0x030447d0(lVar15,0,uVar7);
                AndroidJavaObject_Call(plVar8,*(undefined8 *)PTR_DAT_07e7b4f8,lVar15,0);
              }
              plVar8 = plStack_48;
              if (plStack_48 != (long *)0x0) {
                lVar15 = *plStack_48;
                uVar6 = (ulong)*(ushort *)(lVar15 + 0x12e);
                if (uVar6 != 0) {
                  piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar12 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
                      goto code_r0x0779c6f0;
                    }
                    uVar6 = uVar6 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar6 != 0);
                }
                puVar12 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
                (*(code *)*puVar12)(plVar8,puVar12[1]);
              }
              plVar8 = (long *)*pdStack_70;
              if (plVar8 != (long *)0x0) {
                lVar15 = *plVar8;
                uVar6 = (ulong)*(ushort *)(lVar15 + 0x12e);
                if (uVar6 != 0) {
                  piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar12 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
                      goto code_r0x0779c760;
                    }
                    uVar6 = uVar6 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar6 != 0);
                }
                puVar12 = (undefined8 *)func_0x034d70c8(plVar8,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
                (*(code *)*puVar12)(plVar8,puVar12[1]);
              }
              if (lStack_78 == 0) {
                plVar8 = (long *)*pdStack_60;
                if (plVar8 != (long *)0x0) {
                  lVar15 = *plVar8;
                  uVar6 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar6 != 0) {
                    piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar12 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
                        goto code_r0x0779c7d4;
                      }
                      uVar6 = uVar6 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar6 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x034d70c8(plVar8,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                  (*(code *)*puVar12)(plVar8,puVar12[1]);
                }
                if (lStack_68 == 0) {
                  return;
                }
                func_0x0349d938();
              }
              func_0x0349d938();
              func_0x0349d938(plVar8);
code_r0x0779c818:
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
  iVar1 = *(int *)(param_1 + 0xa4);
  iVar10 = iVar1;
  if (2 < iVar1) {
    iVar10 = 3;
  }
  *(int *)(param_1 + 0xa4) = iVar1 + 1;
  lVar15 = *(long *)puVar2;
  *(undefined8 *)(param_1 + 0x9c) = _UNK_015a4158;
  *(float *)(param_1 + 0x98) = (float)iVar10 / 2.0 + 2.0;
  puVar2 = PTR_DAT_07e63c00;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814();
  }
  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar2);
  ManifoldGame+Step_Buzz(0x28);
  fVar18 = *(float *)(param_1 + 0x98);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e63b48;
  dVar17 = (double)fVar18;
  dVar5 = (double)func_0x07a3c350(dVar17,&dStack_38);
  if (0.0 <= fVar18) {
    if (dVar5 == 0.5) {
      dVar5 = 1.0;
      goto LAB_078ad584;
    }
    dVar17 = (double)(long)(dVar17 + 0.5);
  }
  else if (dVar5 == -0.5) {
    dVar5 = -1.0;
LAB_078ad584:
    dVar17 = dStack_38;
    if (((long)dStack_38 & 1U) != 0) {
      dVar17 = dStack_38 + dVar5;
    }
  }
  else {
    dVar17 = (double)(long)(dVar17 + -0.5);
  }
  lVar15 = *(long *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x28);
  iVar10 = -0x80000000;
  if (dVar17 != INFINITY) {
    iVar10 = (int)dVar17;
  }
  plVar8 = (long *)func_0x0349d784(*(undefined8 *)puVar2,1);
  if (iVar1 == 1) {
    dStack_38 = (double)CONCAT44(dStack_38._4_4_,iVar10);
    auVar19 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&dStack_38);
    lVar9 = auVar19._0_8_;
    if (plVar8 == (long *)0x0) goto LAB_078ad714;
    if ((lVar9 != 0) &&
       (lVar11 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
LAB_078ad71c:
      uVar7 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar7,0);
    }
    if ((int)plVar8[3] == 0) {
LAB_078ad718:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar8[4] = lVar9;
    func_0x0349d638(plVar8 + 4,lVar9);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar12 = (undefined8 *)PTR_DAT_07f25548;
    puVar13 = (undefined8 *)PTR_DAT_07f25560;
  }
  else {
    dStack_38 = (double)CONCAT44(dStack_38._4_4_,iVar10);
    auVar19 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&dStack_38);
    lVar9 = auVar19._0_8_;
    if (plVar8 == (long *)0x0) goto LAB_078ad714;
    if ((lVar9 != 0) &&
       (lVar11 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0))
    goto LAB_078ad71c;
    if ((int)plVar8[3] == 0) goto LAB_078ad718;
    plVar8[4] = lVar9;
    func_0x0349d638(plVar8 + 4,lVar9);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar12 = (undefined8 *)PTR_DAT_07f25550;
    puVar13 = (undefined8 *)PTR_DAT_07f25558;
  }
  uVar7 = L_Tr(*puVar12,*puVar13,plVar8,0);
  auVar19._8_8_ = uVar7;
  auVar19._0_8_ = uVar7;
  if (lVar15 != 0) {
    (**(code **)(lVar15 + 0x18))
              (*(undefined8 *)(lVar15 + 0x40),uVar7,1,*(undefined8 *)(lVar15 + 0x28));
    return;
  }
LAB_078ad714:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940(auVar19._0_8_,auVar19._8_8_);
}
//## ManifoldGame+Step.FreeHole :: private void FreeHole(int d) { }
void ManifoldGame+Step_FreeHole(long param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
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
  long lStack_38;
  
  puVar2 = PTR_DAT_07e65718;
  if ((bRam0000000008323993 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e65718);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f25510);
    func_0x0349d694(PTR_DAT_07f25518);
    func_0x0349d694(PTR_DAT_07f25520);
    func_0x0349d694(PTR_DAT_07f25528);
    bRam0000000008323993 = 1;
  }
  iVar4 = func_0x03fe9180(*(undefined8 *)(param_1 + 0x38),param_2,*(undefined8 *)puVar2);
  if (iVar4 < 0) {
    lVar13 = *(long *)(param_1 + 0x18);
    lVar12 = *(long *)PTR_DAT_07e63c38;
    lVar8 = *(long *)(lVar12 + 0x38);
    if (lVar8 == 0) {
      func_0x034d6de8(lVar12);
      lVar8 = *(long *)(lVar12 + 0x38);
    }
    lVar8 = *(long *)(lVar8 + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar8 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    uVar11 = **(undefined8 **)(lVar8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar7 = (undefined8 *)PTR_DAT_07f25520;
    puVar9 = (undefined8 *)PTR_DAT_07f25510;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar4 < iVar1) {
      return;
    }
    if (iVar4 <= iVar1) {
      lVar8 = *(long *)(param_1 + 0x100);
      if (lVar8 != 0) {
        if (*(uint *)(lVar8 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        iVar4 = *(int *)(param_1 + 0x40);
        *(undefined4 *)(lVar8 + (long)(int)param_2 * 4 + 0x20) = 0x3f333333;
        *(int *)(param_1 + 0x44) = iVar1 + 1;
        puVar2 = PTR_DAT_07e6bee0;
        if (iVar1 + 1 < iVar4) {
          return;
        }
        if ((bRam0000000008323991 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e6bee0);
          func_0x0349d694(PTR_DAT_07ecf2f0);
          bRam0000000008323991 = 1;
        }
        puVar3 = PTR_DAT_07ecf2f0;
        iVar4 = *(int *)(*(long *)puVar2 + 0xe4);
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 0x80) = 0;
        if (iVar4 == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar3);
        puVar2 = PTR_DAT_07e6bee0;
        if ((bRam000000000832398e & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e6bee0);
          func_0x0349d694(PTR_DAT_07e78ec8);
          bRam000000000832398e = 1;
        }
        lVar8 = *(long *)puVar2;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar2;
        }
        if (*(char *)(*(long *)(lVar8 + 0xb8) + 0x38) != '\0') {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar2 = PTR_DAT_07e78ec8;
        uVar11 = 0;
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
          uVar11 = extraout_x1;
        }
        lVar8 = *(long *)puVar2;
        lStack_40 = 0;
        lStack_38 = 0;
        plStack_48 = (long *)0x0;
        uStack_50 = 0;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar2;
          uVar11 = extraout_x1_00;
        }
        puVar3 = PTR_DAT_07e64458;
        if (**(char **)(lVar8 + 0xb8) != '\0') {
          if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
            func_0x0349d814();
            uVar11 = extraout_x1_01;
          }
          if (cRam00000000083235de == '\0') {
            func_0x0349d694(PTR_DAT_07e64458,uVar11);
            cRam00000000083235de = '\x01';
          }
          lVar8 = *(long *)puVar3;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar3;
          }
          if (*(char *)(*(long *)(lVar8 + 0xb8) + 0x48) == '\0') {
            if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar5 = Application+MemoryUsageChangedCallback_40(0);
            if ((uVar5 & 1) != 0) {
              lVar8 = *(long *)puVar2;
              if (*(int *)(lVar8 + 0xe4) == 0) {
                func_0x0349d814();
                lVar8 = *(long *)puVar2;
              }
              lVar12 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
              if (lVar12 != 0) {
                if (*(int *)(lVar8 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar12 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                  if (lVar12 == 0) goto code_r0x0779c818;
                }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(lVar12 + 0x18))
                          (*(undefined8 *)(lVar12 + 0x40),0x14,*(undefined8 *)(lVar12 + 0x28));
                return;
              }
              lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
              AndroidJavaClass_AndroidJavaClass(lVar8,*(undefined8 *)PTR_DAT_07e646d8,0);
              plStack_60 = &lStack_38;
              lStack_68 = 0;
              lStack_38 = lVar8;
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar8 = func_0x0478db3c(lVar8,*(undefined8 *)PTR_DAT_07e64708,
                                      *(undefined8 *)PTR_DAT_07e63d18);
              puVar2 = PTR_DAT_07e63b48;
              plStack_70 = &lStack_40;
              lStack_78 = 0;
              lStack_40 = lVar8;
              plVar6 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
              puVar3 = PTR_DAT_07f18788;
              if (plVar6 != (long *)0x0) {
                if ((*(long *)PTR_DAT_07f18788 != 0) &&
                   (lVar12 = func_0x0349d818(*(long *)PTR_DAT_07f18788,
                                             *(undefined8 *)(*plVar6 + 0x40)), lVar12 == 0)) {
                  uVar11 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar11,0);
                }
                if ((int)plVar6[3] == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar6[4] = *(long *)puVar3;
                func_0x0349d638();
                if (lVar8 != 0) {
                  plVar6 = (long *)func_0x0478b970(lVar8,*(undefined8 *)PTR_DAT_07e671b8,plVar6,
                                                   *(undefined8 *)PTR_DAT_07e646d0);
                  pplStack_80 = &plStack_48;
                  uStack_88 = 0;
                  plStack_48 = plVar6;
                  if (plVar6 != (long *)0x0) {
                    lVar8 = func_0x0349d784(*(undefined8 *)puVar2,1);
                    uStack_90 = 0x14;
                    uVar11 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    func_0x03045150(lVar8,uVar11);
                    func_0x030447d0(lVar8,0,uVar11);
                    AndroidJavaObject_Call(plVar6,*(undefined8 *)PTR_DAT_07e7b4f8,lVar8,0);
                  }
                  plVar6 = plStack_48;
                  if (plStack_48 != (long *)0x0) {
                    lVar8 = *plStack_48;
                    uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    if (uVar5 != 0) {
                      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                          goto code_r0x0779c6f0;
                        }
                        uVar5 = uVar5 - 1;
                        piVar10 = piVar10 + 4;
                      } while (uVar5 != 0);
                    }
                    puVar7 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
                    (*(code *)*puVar7)(plVar6,puVar7[1]);
                  }
                  plVar6 = (long *)*plStack_70;
                  if (plVar6 != (long *)0x0) {
                    lVar8 = *plVar6;
                    uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    if (uVar5 != 0) {
                      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                          goto code_r0x0779c760;
                        }
                        uVar5 = uVar5 - 1;
                        piVar10 = piVar10 + 4;
                      } while (uVar5 != 0);
                    }
                    puVar7 = (undefined8 *)func_0x034d70c8(plVar6,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
                    (*(code *)*puVar7)(plVar6,puVar7[1]);
                  }
                  if (lStack_78 == 0) {
                    plVar6 = (long *)*plStack_60;
                    if (plVar6 != (long *)0x0) {
                      lVar8 = *plVar6;
                      uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
                      if (uVar5 != 0) {
                        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                            puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                            goto code_r0x0779c7d4;
                          }
                          uVar5 = uVar5 - 1;
                          piVar10 = piVar10 + 4;
                        } while (uVar5 != 0);
                      }
                      puVar7 = (undefined8 *)func_0x034d70c8(plVar6,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                      (*(code *)*puVar7)(plVar6,puVar7[1]);
                    }
                    if (lStack_68 == 0) {
                      return;
                    }
                    func_0x0349d938();
                  }
                  func_0x0349d938();
                  func_0x0349d938(plVar6);
code_r0x0779c818:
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
      goto LAB_078ad198;
    }
    lVar13 = *(long *)(param_1 + 0x18);
    lVar12 = *(long *)PTR_DAT_07e63c38;
    lVar8 = *(long *)(lVar12 + 0x38);
    if (lVar8 == 0) {
      func_0x034d6de8(lVar12);
      lVar8 = *(long *)(lVar12 + 0x38);
    }
    lVar8 = *(long *)(lVar8 + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar8 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
    if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = func_0x034d6d8c();
    }
    uVar11 = **(undefined8 **)(lVar8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar7 = (undefined8 *)PTR_DAT_07f25518;
    puVar9 = (undefined8 *)PTR_DAT_07f25528;
  }
  uVar11 = L_Tr(*puVar7,*puVar9,uVar11,0);
  if (lVar13 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078ad148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar13 + 0x18))
              (*(undefined8 *)(lVar13 + 0x40),uVar11,1,*(undefined8 *)(lVar13 + 0x28));
    return;
  }
LAB_078ad198:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Hand :: private static void Hand(VCanvas ctx, string s, float x, float y, float size, Color color, TextAlign align = 1) { }
void ManifoldGame+Step_Hand(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,long param_8,
                 undefined8 param_9,undefined4 param_10)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam00000000083239a4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239a4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  FontSpec_FontSpec(param_3,(long)register0x00000008 + -0x60,3,400,0,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_8,0,0,0);
  VCanvas+Sub_8(param_8,param_10,0);
  VCanvas+Sub_8(param_8,1,0);
  Paint_op_Implicit(&uStack_80,param_4,param_5,param_6,param_7,0);
  uStack_98 = uStack_78;
  uStack_a0 = uStack_80;
  VCanvas+Sub_32(param_8,&uStack_a0,0);
  VCanvas+Sub_FillText(param_1,param_2,0,0,param_8,param_9,0);
  return;
}
//## ManifoldGame+Step.HandleBox :: private Box HandleBox() { }
undefined4 ManifoldGame+Step_HandleBox(undefined1 param_1 [16],float param_2,long param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  fVar5 = (float)ManifoldGame+Step_DevBox();
  if (*(long *)(param_3 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_20 = 0;
  uStack_18 = 0;
  if (*(int *)(*(long *)(param_3 + 0x20) + 0x1c) == 7) {
    fVar1 = 219.0;
    fVar3 = 114.0;
    uVar2 = 0x42380000;
    uVar4 = 0x42780000;
  }
  else {
    fVar1 = 194.0;
    fVar3 = 50.0;
    uVar2 = 0x42200000;
    uVar4 = 0x42a00000;
  }
  Box_Box(fVar5 + fVar1,param_2 + 34.0 + 10.0 + fVar3,uVar2,uVar4,&uStack_20,0);
  return (undefined4)uStack_20;
}
//## ManifoldGame+Step.HoleAng :: private static float HoleAng(int d) { }
float ManifoldGame+Step_HoleAng(undefined4 param_1)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam0000000008323977 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam0000000008323977 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar2 = (float)ManifoldGame+Step_HoleMax(param_1);
  return 45.0 - fVar2;
}
//## ManifoldGame+Step.HoleK :: private static int HoleK(int d) { }
int ManifoldGame+Step_HoleK(int param_1)

{
  int iVar1;
  
  iVar1 = 10;
  if (param_1 != 0) {
    iVar1 = param_1;
  }
  return iVar1;
}
//## ManifoldGame+Step.HoleMax :: private static float HoleMax(int d) { }
float ManifoldGame+Step_HoleMax(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_07e6bee0;
  if ((bRam0000000008323976 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam0000000008323976 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar1 = 0x140;
  if (param_1 != 0) {
    iVar1 = param_1 * 0x1b + 0x32;
  }
  return (float)iVar1;
}
//## ManifoldGame+Step.InBox :: private static bool InBox(Pt p, Box b, float pad = 0) { }
bool ManifoldGame+Step_InBox(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = true;
  bVar2 = false;
  if (param_3 - param_7 <= param_1) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN(param_2) && !NAN(param_4 - param_7)) {
      bVar1 = param_2 < param_4 - param_7;
      bVar2 = false;
    }
  }
  if ((bVar1 == bVar2) && (param_1 <= param_3 + param_5 + param_7)) {
    return param_2 <= param_4 + param_6 + param_7;
  }
  return false;
}
//## ManifoldGame+Step.JobOf :: public static ValueTuple<String, String> JobOf(int no) { }
undefined1  [16] ManifoldGame+Step_JobOf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07e6bee0;
  if ((bRam000000000832396a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam000000000832396a = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = **(long **)(lVar4 + 0xb8);
  if (lVar4 != 0) {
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
    lVar4 = *(long *)(lVar4 + (long)(int)uVar2 * 8 + 0x20);
    if (lVar4 != 0) {
      return *(undefined1 (*) [16])(lVar4 + 0x68);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.KeyAt :: private Pt KeyAt(int i) { }
undefined4 ManifoldGame+Step_KeyAt(long param_1,uint param_2)

{
  long lVar1;
  undefined8 uStack_8;
  
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar1 = lVar1 + (long)(int)param_2 * 8;
  uStack_8 = 0;
  Pt_Pt(*(float *)(lVar1 + 0x20) + *(float *)(param_1 + 0x1c4) * 0.5,
                  *(float *)(lVar1 + 0x24) + *(float *)(param_1 + 0x1c8) * 0.5,&uStack_8,0);
  return (undefined4)uStack_8;
}
//## ManifoldGame+Step.KeyTop :: private float KeyTop() { }
float ManifoldGame+Step_KeyTop(undefined1 param_1 [16],float param_2,long param_3)

{
  float fVar1;
  
  ManifoldGame+Step_DevBox();
  fVar1 = 44.0;
  if ((*(int *)(param_3 + 0x28) != 0 || *(int *)(param_3 + 0x2c) != 1) &&
      *(int *)(param_3 + 0x28) != 2) {
    fVar1 = 0.0;
  }
  return param_2 + fVar1;
}
//## ManifoldGame+Step.Lay :: private void Lay() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Lay(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  
  if ((bRam000000000832398a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66848);
    bRam000000000832398a = 1;
  }
  lVar9 = *(long *)(param_1 + 0x1e0);
  if (lVar9 == 0) goto LAB_078ac058;
  lVar10 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(lVar9 + 0x18) = 0;
  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
  if (lVar10 == 0) goto LAB_078ac058;
  iVar5 = *(int *)(param_1 + 0x28);
  uVar14 = *(ulong *)(lVar10 + 0x18);
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  puVar2 = PTR_DAT_07e66848;
  iVar13 = (int)uVar14;
  if (iVar5 < 2) {
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x2c) == 1) {
LAB_078abd50:
        iVar6 = 5;
        uVar17 = 0x42500000;
        uVar19 = 0x42480000;
        fVar15 = 10.0;
      }
      else {
        uVar17 = *(undefined4 *)(&UNK_015a4ad0 + (ulong)(0xb < iVar13) * 4);
        iVar5 = 3;
        if (0xb < iVar13) {
          iVar5 = 4;
        }
        iVar6 = 2;
        if (iVar13 != 4) {
          iVar6 = iVar5;
        }
        uVar19 = _UNK_0159cdec;
        fVar15 = _UNK_0159ccc0;
      }
      *(undefined4 *)(param_1 + 0x1c4) = uVar17;
      *(undefined4 *)(param_1 + 0x1c8) = uVar19;
      lVar9 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x04cbe634(lVar9,*(undefined8 *)PTR_DAT_07e66850);
      puVar2 = PTR_DAT_07e66708;
      if (0 < iVar13) {
        if (lVar9 == 0) goto LAB_078ac058;
        iVar5 = 0;
        uVar14 = uVar14 & 0xffffffff;
        lVar10 = *(long *)PTR_DAT_07e66708;
        do {
          lVar11 = *(long *)(lVar9 + 0x10);
          iVar8 = (int)uVar14;
          iVar7 = iVar6;
          if (iVar8 <= iVar6) {
            iVar7 = iVar8;
          }
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar11 == 0) goto LAB_078ac058;
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            *(int *)(lVar11 + (long)(int)uVar1 * 4 + 0x20) = iVar7;
          }
          else {
            func_0x04cbeec4(lVar9,iVar7,
                            *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            lVar10 = *(long *)puVar2;
          }
          iVar5 = iVar5 + iVar6;
          uVar14 = (ulong)(uint)(iVar8 - iVar6);
        } while (iVar5 < iVar13);
      }
      puVar3 = PTR_DAT_07e66dd8;
      puVar2 = PTR_DAT_07e65148;
      if (lVar9 != 0) {
        iVar5 = *(int *)(lVar9 + 0x18);
        fVar18 = fVar15 * (float)(iVar6 + -1) + *(float *)(param_1 + 0x1c4) * (float)iVar6;
        if (0 < iVar5) {
          iVar13 = 0;
          do {
            iVar5 = func_0x04cbebcc(lVar9,iVar13,*(undefined8 *)puVar2);
            fVar21 = *(float *)(param_1 + 0x1c4);
            iVar6 = func_0x04cbebcc(lVar9,iVar13,*(undefined8 *)puVar2);
            iVar7 = func_0x04cbebcc(lVar9,iVar13,*(undefined8 *)puVar2);
            if (0 < iVar7) {
              iVar7 = 0;
              do {
                lVar10 = *(long *)(param_1 + 0x1e0);
                if (lVar10 == 0) goto LAB_078ac058;
                fVar16 = *(float *)(param_1 + 0x1c4);
                lVar11 = *(long *)(lVar10 + 0x10);
                fVar20 = *(float *)(param_1 + 0x1c8);
                lVar12 = *(long *)puVar3;
                *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                if (lVar11 == 0) goto LAB_078ac058;
                uVar1 = *(uint *)(lVar10 + 0x18);
                if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                  lVar11 = lVar11 + (long)(int)uVar1 * 8;
                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                  *(float *)(lVar11 + 0x20) =
                       (fVar18 - (fVar21 * (float)iVar5 + fVar15 * (float)(iVar6 + -1))) * 0.5 +
                       (fVar15 + fVar16) * (float)iVar7;
                  *(float *)(lVar11 + 0x24) = (fVar15 + fVar20) * (float)iVar13;
                }
                else {
                  func_0x04dc66f0(lVar10,*(undefined8 *)
                                          (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                }
                iVar7 = iVar7 + 1;
                iVar8 = func_0x04cbebcc(lVar9,iVar13,*(undefined8 *)puVar2);
              } while (iVar7 < iVar8);
            }
            iVar5 = *(int *)(lVar9 + 0x18);
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar5);
        }
        *(float *)(param_1 + 0x1cc) = fVar18;
        *(float *)(param_1 + 0x1d4) = fVar18;
        bVar4 = *(int *)(param_1 + 0x28) != 2;
        fVar18 = 110.0;
        if (bVar4) {
          fVar18 = 0.0;
        }
        fVar21 = 44.0;
        if (bVar4 && *(int *)(param_1 + 0x2c) != 1) {
          fVar21 = 0.0;
        }
        fVar15 = fVar15 * (float)(iVar5 + -1) + *(float *)(param_1 + 0x1c8) * (float)iVar5;
        *(float *)(param_1 + 0x1d0) = fVar15;
        *(float *)(param_1 + 0x1d8) = fVar15 + fVar21 + fVar18;
        return;
      }
      goto LAB_078ac058;
    }
    if (iVar5 == 1) {
      lVar9 = *(long *)(param_1 + 0x20);
      if (lVar9 != 0) {
        iVar5 = *(int *)(lVar9 + 0x1c);
        uVar17 = 0x436c0000;
        if (iVar5 != 2) {
          uVar17 = 0x43910000;
        }
        fVar15 = 212.0;
        if (*(int *)(param_1 + 0x2c) != 0) {
          fVar15 = 230.0;
        }
        *(undefined4 *)(param_1 + 0x1d4) = uVar17;
        *(float *)(param_1 + 0x1d8) = fVar15;
        if (iVar5 != 4) {
          return;
        }
        if (*(long *)(lVar9 + 0x58) == 0) {
          return;
        }
        fVar18 = (float)(*(int *)(*(long *)(lVar9 + 0x58) + 0x18) * 0x1b + 100);
        if (fVar15 <= fVar18) {
          fVar15 = fVar18;
        }
        *(float *)(param_1 + 0x1d8) = fVar15;
        return;
      }
      goto LAB_078ac058;
    }
  }
  else {
    if (iVar5 == 3) {
      if ((*(long *)(param_1 + 0x20) == 0) ||
         (lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar9 == 0)) goto LAB_078ac058;
      fVar15 = (float)(*(int *)(lVar9 + 0x18) * 0x36 + 0x50);
      uVar17 = 0x43080000;
      goto LAB_078abd94;
    }
    if (iVar5 == 2) goto LAB_078abd50;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar17 = 0x43600000;
    fVar15 = 290.0;
    if (*(int *)(*(long *)(param_1 + 0x20) + 0x1c) != 7) {
      fVar15 = 236.0;
    }
LAB_078abd94:
    *(float *)(param_1 + 0x1d4) = fVar15;
    *(undefined4 *)(param_1 + 0x1d8) = uVar17;
    return;
  }
LAB_078ac058:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Lerp :: private static Pt Lerp(Pt a, Pt b, float k) { }
undefined4 ManifoldGame+Step_Lerp(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  Pt_Pt(param_1 + (param_3 - param_1) * param_5,param_2 + (param_4 - param_2) * param_5,
                  &uStack_8,0);
  return (undefined4)uStack_8;
}
//## ManifoldGame+Step.LessonBox :: private Box LessonBox(string k) { }
undefined4
ManifoldGame+Step_LessonBox(undefined1 param_1 [16],float param_2,float param_3,long param_4,undefined8 param_5)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_b0 [128];
  
  puVar1 = PTR_DAT_07eb4cf8;
  if ((bRam000000000832397d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eb4cf8);
    func_0x0349d694(PTR_DAT_07e706a0);
    bRam000000000832397d = 1;
  }
  uVar2 = String+ProbabilisticMap_op_Equality(param_5,*(undefined8 *)puVar1,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = String+ProbabilisticMap_op_Equality(param_5,*(undefined8 *)PTR_DAT_07e706a0,0);
    if ((uVar2 & 1) == 0) {
      fVar4 = (float)ManifoldGame+Step_Door();
      Box_Box(fVar4 + (param_3 - *(float *)(param_4 + 0x1d4)) * 0.5,
                   param_2 + 12.0 + 92.0 + 32.0,*(float *)(param_4 + 0x1d4),
                   *(undefined4 *)(param_4 + 0x1d8),auStack_b0 + 0x90,0);
      return 0;
    }
    fVar4 = (float)ManifoldGame+Step_DevBox();
    ManifoldGame+Step_DevBox(param_4);
    Box_Box(fVar4 + 198.0,*(float *)(param_4 + 0x1d0) + param_2 + 34.0 + 10.0 + 10.0,
                 param_3 + -198.0,0x42c80000,auStack_b0 + 0x80,0);
    return 0;
  }
  fVar4 = (float)ManifoldGame+Step_DevBox();
  if (*(long *)(param_4 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar3 = *(long *)(*(long *)(param_4 + 0x20) + 0x58);
  if (lVar3 == 0) {
    fVar5 = 90.0;
  }
  else {
    fVar5 = (float)(*(int *)(lVar3 + 0x18) * 0x1b + 0x5a);
  }
  Box_Box(fVar4 + 196.0,param_2 + 6.0,0x42b80000,fVar5,auStack_b0 + 0x90,0);
  return 0;
}
//## ManifoldGame+Step.LessonDone :: private bool LessonDone(string k) { }
bool ManifoldGame+Step_LessonDone(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  
  puVar1 = PTR_DAT_07f199f8;
  if ((bRam0000000008323980 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07f19850);
    func_0x0349d694(PTR_DAT_07f19880);
    func_0x0349d694(PTR_DAT_07e706a0);
    func_0x0349d694(PTR_DAT_07f199e8);
    func_0x0349d694(PTR_DAT_07f199f8);
    func_0x0349d694(PTR_DAT_07f19a48);
    bRam0000000008323980 = 1;
  }
  uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)puVar1,0);
  if ((uVar3 & 1) == 0) {
    uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07f19a48,0);
    if ((uVar3 & 1) == 0) {
      uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07e706a0,0);
      if ((uVar3 & 1) == 0) {
        uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07f19880,0);
        if ((uVar3 & 1) == 0) {
          uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07f19850,0);
          if ((((uVar3 & 1) == 0) &&
              (uVar3 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07f199e8,0), (uVar3 & 1) == 0)
              ) || (*(char *)(param_1 + 0x1bd) != '\0')) {
            return true;
          }
          if (*(long *)(param_1 + 0x120) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          return 0 < *(int *)(*(long *)(param_1 + 0x120) + 0x18);
        }
        cVar4 = *(char *)(param_1 + 0x1bd);
      }
      else {
        cVar4 = *(char *)(param_1 + 0x174);
      }
    }
    else {
      cVar4 = *(char *)(param_1 + 0xf1);
    }
    bVar2 = cVar4 != '\0';
  }
  else {
    iVar5 = *(int *)(param_1 + 0x40);
    if (2 < iVar5) {
      iVar5 = 3;
    }
    bVar2 = iVar5 <= *(int *)(param_1 + 0x44);
  }
  return bVar2;
}
//## ManifoldGame+Step.LessonHand :: private bool LessonHand(string k) { }
byte ManifoldGame+Step_LessonHand(long param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if ((bRam0000000008323982 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1df18);
    bRam0000000008323982 = 1;
  }
  uVar2 = ManifoldGame+Step_124(param_1);
  uVar3 = String+ProbabilisticMap_op_Equality(uVar2,param_2,0);
  if ((uVar3 & 1) != 0) {
    bVar1 = 0;
    if (*(char *)(param_1 + 0x1bc) == '\0') goto LAB_078aa168;
    if ((((*(char *)(param_1 + 0x184) == '\0') && (*(int *)(param_1 + 0xf4) < 0)) &&
        (*(char *)(param_1 + 0x114) == '\0')) &&
       (((*(int *)(param_1 + 0xb8) < 0 && (*(char *)(param_1 + 0xf0) == '\0')) &&
        ((*(char *)(param_1 + 0x10) == '\0' && (*(long *)(param_1 + 0x1e8) == 0)))))) {
      bVar1 = ManifoldGame+Step_LessonDone(param_1,param_2);
      bVar1 = bVar1 ^ 1;
      goto LAB_078aa168;
    }
  }
  bVar1 = 0;
LAB_078aa168:
  return bVar1 & 1;
}
//## ManifoldGame+Step.LessonLine :: private static ValueTuple<String, String> LessonLine(string k) { }
undefined1  [16] ManifoldGame+Step_LessonLine(undefined8 param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_07f25450;
  if ((bRam000000000832397c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f25458);
    func_0x0349d694(PTR_DAT_07f25398);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25460);
    func_0x0349d694(PTR_DAT_07f25450);
    func_0x0349d694(PTR_DAT_07e6a2e8);
    func_0x0349d694(PTR_DAT_07f25468);
    func_0x0349d694(PTR_DAT_07f25470);
    func_0x0349d694(PTR_DAT_07f19a48);
    func_0x0349d694(PTR_DAT_07f25478);
    func_0x0349d694(PTR_DAT_07f25480);
    bRam000000000832397c = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
  ManifoldGame+<>c__DisplayClass131_0_<>c__DisplayClass131_0(lVar6,0);
  puVar5 = PTR_DAT_07f25460;
  puVar4 = PTR_DAT_07f25458;
  puVar3 = PTR_DAT_07f25398;
  puVar2 = PTR_DAT_07e6bee0;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  puVar12 = (undefined8 *)(lVar6 + 0x10);
  *puVar12 = param_1;
  func_0x0349d638(puVar12,param_1);
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar2;
  }
  uVar11 = **(undefined8 **)(lVar7 + 0xb8);
  uVar8 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04834748(uVar8,lVar6,*(undefined8 *)puVar5,0);
  lVar6 = func_0x044681a8(uVar11,uVar8,*(undefined8 *)puVar4);
  if (lVar6 == 0) {
    uVar9 = String+ProbabilisticMap_op_Equality(*puVar12,*(undefined8 *)PTR_DAT_07f19a48,0);
    uStack_50 = 0;
    uStack_48 = 0;
    if ((uVar9 & 1) == 0) {
      puVar12 = (undefined8 *)PTR_DAT_07f25478;
      puVar10 = (undefined8 *)PTR_DAT_07f25468;
    }
    else {
      puVar12 = (undefined8 *)PTR_DAT_07f25480;
      puVar10 = (undefined8 *)PTR_DAT_07f25470;
    }
    func_0x0579ffc8(&uStack_50,*puVar12,*puVar10,*(undefined8 *)PTR_DAT_07e6a2e8);
  }
  else {
    uStack_48 = *(undefined8 *)(lVar6 + 0x90);
    uStack_50 = *(undefined8 *)(lVar6 + 0x88);
  }
  auVar1._8_8_ = uStack_48;
  auVar1._0_8_ = uStack_50;
  return auVar1;
}
//## ManifoldGame+Step.LessonStart :: private void LessonStart(string newCard) { }
void ManifoldGame+Step_LessonStart(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  
  if ((bRam000000000832397f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d8);
    func_0x0349d694(PTR_DAT_07e6db70);
    func_0x0349d694(PTR_DAT_07e673e0);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e94870);
    func_0x0349d694(PTR_DAT_07e6a4c0);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e6c000);
    func_0x0349d694(PTR_DAT_07e783d8);
    func_0x0349d694(PTR_DAT_07e6c730);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1df18);
    func_0x0349d694(PTR_DAT_07f25440);
    func_0x0349d694(PTR_DAT_07f25448);
    func_0x0349d694(PTR_DAT_07f253b8);
    func_0x0349d694(PTR_DAT_07f199f8);
    func_0x0349d694(PTR_DAT_07f19a48);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam000000000832397f = 1;
  }
  puVar4 = PTR_DAT_07e6bee0;
  lVar10 = *(long *)(param_1 + 0x1b0);
  if (lVar10 == 0) goto LAB_078a9478;
  iVar9 = *(int *)(lVar10 + 0x18);
  *(undefined4 *)(lVar10 + 0x18) = 0;
  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
  if (0 < iVar9) {
    Array+SorterObjectArray_Clear(*(undefined8 *)(lVar10 + 0x10),0,iVar9,0);
  }
  lVar10 = *(long *)puVar4;
  *(undefined2 *)(param_1 + 0x1bc) = 0;
  puVar3 = PTR_DAT_07e64458;
  uVar17 = *(undefined8 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  iVar9 = *(int *)(lVar10 + 0xe4);
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  if (iVar9 == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e63b58;
  lVar10 = ManifoldGame+Step_RulesOf(uVar17);
  lVar11 = *(long *)puVar3;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814(lVar11);
    lVar11 = *(long *)puVar3;
  }
  puVar3 = PTR_DAT_07f253b8;
  lVar12 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
  lVar11 = *(long *)puVar2;
  if (lVar12 != 0) {
    lVar11 = lVar12;
  }
  if (lVar11 == 0) goto LAB_078a9478;
  uVar17 = String+ProbabilisticMap_Split(lVar11,0x2c,0,0);
  lVar11 = *(long *)puVar3;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814(lVar11);
    lVar11 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_07e673d8;
  puVar15 = *(undefined8 **)(lVar11 + 0xb8);
  lVar12 = puVar15[2];
  if (lVar12 == 0) {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814(lVar11);
      puVar15 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
    }
    uVar18 = *puVar15;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e673e0);
    func_0x048357ec(lVar12,uVar18,*(undefined8 *)PTR_DAT_07f25440,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
    *plVar7 = lVar12;
    func_0x0349d638(plVar7,lVar12);
  }
  uVar17 = func_0x0447dfac(uVar17,lVar12,*(undefined8 *)puVar2);
  lVar11 = *(long *)puVar3;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814(lVar11);
    lVar11 = *(long *)puVar3;
  }
  puVar6 = PTR_DAT_07e6db70;
  puVar5 = PTR_DAT_07e6a4c0;
  puVar2 = PTR_DAT_07e67788;
  puVar15 = *(undefined8 **)(lVar11 + 0xb8);
  lVar12 = puVar15[3];
  if (lVar12 == 0) {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814(lVar11);
      puVar15 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
    }
    uVar18 = *puVar15;
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b598);
    func_0x04834748(lVar12,uVar18,*(undefined8 *)PTR_DAT_07f25448,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x18);
    *plVar7 = lVar12;
    func_0x0349d638(plVar7,lVar12);
  }
  uVar17 = func_0x04499d98(uVar17,lVar12,*(undefined8 *)puVar6);
  lVar11 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x048c5b48(lVar11,uVar17,*(undefined8 *)puVar5);
  if (*(char *)(param_1 + 0x1ae) != '\0') {
    iVar9 = *(int *)(param_1 + 0x28);
    if (iVar9 == 0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        if (lVar11 == 0) goto LAB_078a9478;
        func_0x048c6c54(lVar11,*(undefined8 *)PTR_DAT_07f199f8,*(undefined8 *)PTR_DAT_07e67a08);
        if (*(char *)(param_1 + 0x1ae) == '\0') goto LAB_078a9310;
      }
      iVar9 = *(int *)(param_1 + 0x28);
    }
    if (iVar9 == 1) {
      if (*(long *)(param_1 + 0x20) == 0) goto LAB_078a9478;
      if (*(char *)(*(long *)(param_1 + 0x20) + 0x21) != '\0') {
        if (lVar11 == 0) goto LAB_078a9478;
        func_0x048c6334(lVar11,*(undefined8 *)PTR_DAT_07f19a48,*(undefined8 *)PTR_DAT_07e94870);
      }
    }
  }
LAB_078a9310:
  lVar12 = *(long *)puVar4;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar4;
  }
  puVar3 = PTR_DAT_07e69f70;
  puVar4 = PTR_DAT_07e64680;
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x30);
  if (lVar12 == 0) {
LAB_078a9478:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
    uVar19 = 0;
    uVar13 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
    do {
      if (uVar13 <= uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (lVar11 == 0) goto LAB_078a9478;
      uVar17 = *(undefined8 *)(lVar12 + 0x20 + uVar19 * 8);
      uVar13 = func_0x048c6164(lVar11,uVar17,*(undefined8 *)puVar3);
      if ((uVar13 & 1) != 0) {
        if (lVar10 == 0) goto LAB_078a9478;
        uVar13 = func_0x048c6164(lVar10,uVar17,*(undefined8 *)puVar3);
        if ((uVar13 & 1) != 0) {
          lVar8 = *(long *)(param_1 + 0x1b0);
          if (lVar8 == 0) goto LAB_078a9478;
          lVar14 = *(long *)(lVar8 + 0x10);
          lVar16 = *(long *)puVar4;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar14 == 0) goto LAB_078a9478;
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
            *puVar15 = uVar17;
            func_0x0349d638(puVar15,uVar17);
          }
          else {
            func_0x04d02eec(lVar8,uVar17,
                            *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      uVar13 = (ulong)*(uint *)(lVar12 + 0x18);
      uVar19 = uVar19 + 1;
    } while ((long)uVar19 < (long)(int)*(uint *)(lVar12 + 0x18));
  }
  if ((param_2 != 0) && (*(char *)(param_1 + 0x184) != '\0')) {
    if (*(long *)(param_1 + 0x1b0) == 0) goto LAB_078a9478;
    uVar19 = func_0x04d044f8(*(long *)(param_1 + 0x1b0),param_2,*(undefined8 *)PTR_DAT_07e6c730);
    if ((uVar19 & 1) != 0) {
      if (*(long *)(param_1 + 0x1b0) == 0) goto LAB_078a9478;
      func_0x04d03da4(*(long *)(param_1 + 0x1b0),0,param_2,*(undefined8 *)PTR_DAT_07e783d8);
      *(undefined1 *)(param_1 + 0x1bc) = 1;
    }
  }
  return;
}
//## ManifoldGame+Step.LessonTick :: private void LessonTick(float dt) { }
void ManifoldGame+Step_LessonTick(float param_1,float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008323981 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f1de20);
    func_0x0349d694(PTR_DAT_07f1df18);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a208);
    bRam0000000008323981 = 1;
  }
  lVar2 = ManifoldGame+Step_124(param_5);
  if (((lVar2 != 0) && (*(char *)(param_5 + 0x10) == '\0')) && (*(long *)(param_5 + 0x1e8) == 0)) {
    if (*(char *)(param_5 + 0x1bc) == '\0') {
      if (((*(char *)(param_5 + 0x184) == '\0') && (*(int *)(param_5 + 0xf4) < 0)) &&
         ((*(char *)(param_5 + 0x114) == '\0' &&
          ((*(int *)(param_5 + 0xb8) < 0 && (*(char *)(param_5 + 0xf0) == '\0')))))) {
        fVar7 = (float)ManifoldGame+Step_LessonBox(param_5,lVar2);
        uStack_40 = 0;
        uStack_38 = 0;
        Box_Box(fVar7 + -4.0,param_2 + -4.0,param_3 + 8.0,param_4 + 8.0,&uStack_40,0);
        uStack_58 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        func_0x0509588c(uStack_40 & 0xffffffff,uStack_40._4_4_,(undefined4)uStack_38,uStack_38._4_4_
                        ,&uStack_58,*(undefined8 *)PTR_DAT_07f1de20);
        puVar1 = PTR_DAT_07e6bee0;
        *(undefined4 *)(param_5 + 0x194) = uStack_48;
        lVar4 = *(long *)puVar1;
        *(undefined8 *)(param_5 + 0x18c) = uStack_50;
        *(undefined8 *)(param_5 + 0x184) = uStack_58;
        if (*(int *)(lVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        auVar8 = ManifoldGame+Step_LessonLine(lVar2);
        puVar6 = (undefined8 *)PTR_DAT_07e63c38;
        auVar9 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40,auVar9._8_8_,auVar9._0_8_);
          puVar6 = (undefined8 *)PTR_DAT_07e63c38;
        }
        uVar5 = L_Tr(auVar8._0_8_,auVar8._8_8_,auVar9._0_8_,0);
        *(undefined8 *)(param_5 + 0x198) = uVar5;
        func_0x0349d638(param_5 + 0x198,uVar5);
        uVar5 = func_0x0304653c(*puVar6);
        uVar5 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,*(undefined8 *)PTR_DAT_07f1a208,uVar5,0
                            );
        *(undefined8 *)(param_5 + 0x1a0) = uVar5;
        func_0x0349d638(param_5 + 0x1a0,uVar5);
        *(undefined4 *)(param_5 + 0x1a8) = 0;
        *(undefined2 *)(param_5 + 0x1bc) = 1;
        *(undefined4 *)(param_5 + 0x1c0) = 0;
        *(undefined4 *)(param_5 + 0xd8) = 0;
        *(undefined4 *)(param_5 + 0xec) = 0x40400000;
      }
    }
    else if ((((*(char *)(param_5 + 0x184) == '\0') && (*(int *)(param_5 + 0xf4) < 0)) &&
             (*(char *)(param_5 + 0x114) == '\0')) &&
            ((*(int *)(param_5 + 0xb8) < 0 && (*(char *)(param_5 + 0xf0) == '\0')))) {
      uVar3 = ManifoldGame+Step_LessonDone(param_5,lVar2);
      if ((uVar3 & 1) == 0) {
        *(float *)(param_5 + 0x1c0) = *(float *)(param_5 + 0x1c0) + param_1;
      }
      else {
        *(undefined2 *)(param_5 + 0x1bc) = 0;
        *(undefined4 *)(param_5 + 0x1c0) = 0;
        *(int *)(param_5 + 0x1b8) = *(int *)(param_5 + 0x1b8) + 1;
      }
    }
  }
  return;
}
//## ManifoldGame+Step.Locked :: private bool Locked() { }
bool ManifoldGame+Step_Locked(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  
  if ((bRam0000000008323992 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f25500);
    func_0x0349d694(PTR_DAT_07f25508);
    bRam0000000008323992 = 1;
  }
  fVar8 = *(float *)(param_1 + 0x98);
  if (0.0 < fVar8) {
    lVar7 = *(long *)(param_1 + 0x18);
    lVar5 = *(long *)PTR_DAT_07e63c38;
    lVar4 = *(long *)(lVar5 + 0x38);
    if (lVar4 == 0) {
      func_0x034d6de8(lVar5);
      lVar4 = *(long *)(lVar5 + 0x38);
    }
    lVar4 = *(long *)(lVar4 + 0x10);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = func_0x034d6d8c();
    }
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07f19d40;
    lVar4 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = func_0x034d6d8c();
    }
    puVar3 = PTR_DAT_07f25508;
    puVar2 = PTR_DAT_07f25500;
    uVar6 = **(undefined8 **)(lVar4 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    uVar6 = L_Tr(*(undefined8 *)puVar2,*(undefined8 *)puVar3,uVar6,0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),uVar6,1,*(undefined8 *)(lVar7 + 0x28))
    ;
  }
  return 0.0 < fVar8;
}
//## ManifoldGame+Step.LockHand :: private Nullable<ValueTuple`3<Pt, Single, Single>> LockHand() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_LockHand(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
                 float param_5,long param_6)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e706a0;
  if ((bRam0000000008323985 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25488);
    func_0x0349d694(PTR_DAT_07f25490);
    func_0x0349d694(PTR_DAT_07e706a0);
    bRam0000000008323985 = 1;
  }
  uVar2 = ManifoldGame+Step_LessonHand(param_6,*(undefined8 *)puVar1);
  if (((uVar2 & 1) == 0) || (fVar7 = *(float *)(param_6 + 0x1c0) + _UNK_0159ca3c, fVar7 < 0.0)) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar6 = _UNK_0159c868;
    func_0x07a3c3c0(fVar7,_UNK_0159c868);
    uVar4 = ManifoldGame+Step_TapAt();
    fVar7 = fVar6;
    fVar5 = (float)ManifoldGame+Step_CoverBox(param_6);
    uStack_28 = 0;
    Pt_Pt(fVar5 + param_4 * 0.5,fVar7 + param_5 * 0.5 + 10.0,&uStack_28,0);
    uStack_50 = 0;
    uStack_48 = 0;
    func_0x057f4c2c((undefined4)uStack_28,uStack_28._4_4_,uVar4,fVar6,&uStack_50,
                    *(undefined8 *)PTR_DAT_07f25490);
    puVar1 = PTR_DAT_07f25488;
    *param_1 = 0;
    param_1[1] = 0;
    uVar3 = *(undefined8 *)puVar1;
    *(undefined4 *)(param_1 + 2) = 0;
    func_0x0508e7e0((undefined4)uStack_50,uStack_50._4_4_,(undefined4)uStack_48,uStack_48._4_4_,
                    param_1,uVar3);
  }
  return;
}
//## ManifoldGame+Step.LockKey :: private void LockKey(int v) { }
void ManifoldGame+Step_LockKey(long param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  long *plStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  long lStack_38;
  
  puVar4 = PTR_DAT_07f25568;
  if ((bRam0000000008323996 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07eee0b0);
    func_0x0349d694(PTR_DAT_07f25530);
    func_0x0349d694(PTR_DAT_07e98868);
    func_0x0349d694(PTR_DAT_07f0bd08);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e66df0);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25570);
    func_0x0349d694(PTR_DAT_07f25578);
    func_0x0349d694(PTR_DAT_07f25568);
    func_0x0349d694(PTR_DAT_07f253b8);
    func_0x0349d694(PTR_DAT_07f25580);
    func_0x0349d694(PTR_DAT_07f25588);
    func_0x0349d694(PTR_DAT_07f25590);
    func_0x0349d694(PTR_DAT_07f25598);
    func_0x0349d694(PTR_DAT_07f255a0);
    func_0x0349d694(PTR_DAT_07f255a8);
    func_0x0349d694(PTR_DAT_07f255b0);
    func_0x0349d694(PTR_DAT_07f255b8);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e65728);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008323996 = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar4);
  ManifoldGame+<>c__DisplayClass196_0_<>c__DisplayClass196_0(lVar6,0);
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  lVar7 = *(long *)(param_1 + 0x90);
  if (lVar7 != 0) {
    uVar2 = *(uint *)(lVar7 + 0x18);
    if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0x16c) = 0;
    }
    lVar11 = *(long *)(lVar7 + 0x10);
    lVar14 = *(long *)PTR_DAT_07e66708;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar11 != 0) {
      if (uVar2 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
        *(undefined4 *)(lVar11 + (long)(int)uVar2 * 4 + 0x20) = param_2;
      }
      else {
        func_0x04cbeec4(lVar7,param_2,
                        *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
      }
      puVar4 = PTR_DAT_07e6bee0;
      if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e65728);
      lVar7 = *(long *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x160) == 0) {
        if (lVar7 == 0) goto LAB_078ade74;
        plVar9 = (long *)(lVar7 + 0x48);
      }
      else {
        if (lVar7 == 0) goto LAB_078ade74;
        plVar9 = (long *)(lVar7 + 0x40);
      }
      if (lVar6 != 0) {
        plVar15 = (long *)(lVar6 + 0x10);
        *plVar15 = *plVar9;
        func_0x0349d638(plVar15);
        lVar7 = *(long *)(param_1 + 0x90);
        if ((lVar7 != 0) && (*plVar15 != 0)) {
          if (*(int *)(lVar7 + 0x18) < *(int *)(*plVar15 + 0x18)) {
            return;
          }
          uVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f0bd08);
          func_0x0484a148(uVar8,lVar6,*(undefined8 *)PTR_DAT_07f25578,0);
          uVar8 = func_0x0447858c(lVar7,uVar8,*(undefined8 *)PTR_DAT_07f25530);
          puVar5 = PTR_DAT_07f253b8;
          lVar6 = *(long *)PTR_DAT_07f253b8;
          if (*(int *)(lVar6 + 0xe4) == 0) {
            func_0x0349d814(lVar6);
            lVar6 = *(long *)puVar5;
          }
          puVar12 = *(undefined8 **)(lVar6 + 0xb8);
          lVar7 = puVar12[7];
          if (lVar7 == 0) {
            if (*(int *)(lVar6 + 0xe4) == 0) {
              func_0x0349d814(lVar6);
              puVar12 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
            }
            uVar16 = *puVar12;
            lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e98868);
            func_0x04829c84(lVar7,uVar16,*(undefined8 *)PTR_DAT_07f25570,0);
            plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x38);
            *plVar9 = lVar7;
            func_0x0349d638(plVar9,lVar7);
          }
          uVar10 = func_0x0441a0a8(uVar8,lVar7,*(undefined8 *)PTR_DAT_07eee0b0);
          if ((uVar10 & 1) == 0) {
            if (*(int *)(param_1 + 0x160) == 0) {
              *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
            }
            if (*(long *)(param_1 + 0x90) != 0) {
              uVar8 = func_0x04cc0a60(*(long *)(param_1 + 0x90),*(undefined8 *)PTR_DAT_07e66df0);
              *(undefined8 *)(param_1 + 0x178) = uVar8;
              func_0x0349d638(param_1 + 0x178,uVar8);
              lVar6 = *(long *)(param_1 + 0x90);
              if (lVar6 != 0) {
                lVar7 = *(long *)(param_1 + 0x68);
                *(undefined4 *)(lVar6 + 0x18) = 0;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                *(undefined4 *)(param_1 + 0x9c) = 0x3f666666;
                if (lVar7 != 0) {
                  if (*(uint *)(lVar7 + 0x18) <= *(uint *)(param_1 + 0x160)) goto LAB_078ade78;
                  iVar1 = *(int *)(*(long *)puVar4 + 0xe4);
                  *(undefined4 *)(lVar7 + (long)(int)*(uint *)(param_1 + 0x160) * 4 + 0x20) =
                       0x3f666666;
                  if (iVar1 == 0) {
                    func_0x0349d814();
                  }
                  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e63c00);
                  ManifoldGame+Step_Buzz(0x28);
                  lVar6 = *(long *)(param_1 + 0x18);
                  if (*(int *)(param_1 + 0x160) == 0) {
                    if ((*(int *)(param_1 + 0x164) < 2) || (*(char *)(param_1 + 0x174) != '\0')) {
                      lVar11 = *(long *)PTR_DAT_07e63c38;
                      lVar7 = *(long *)(lVar11 + 0x38);
                      if (lVar7 == 0) {
                        func_0x034d6de8(lVar11);
                        lVar7 = *(long *)(lVar11 + 0x38);
                      }
                      lVar7 = *(long *)(lVar7 + 0x10);
                      if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
                        lVar7 = func_0x034d6d8c();
                      }
                      if (*(int *)(lVar7 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      lVar7 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                      if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
                        lVar7 = func_0x034d6d8c();
                      }
                      lVar11 = *(long *)PTR_DAT_07f19d40;
                      iVar1 = *(int *)(lVar11 + 0xe4);
                      uVar8 = **(undefined8 **)(lVar7 + 0xb8);
                      puVar12 = (undefined8 *)PTR_DAT_07f25580;
                      puVar3 = (undefined8 *)PTR_DAT_07f255b8;
                    }
                    else {
                      uVar8 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
                      lVar11 = *(long *)PTR_DAT_07f19d40;
                      iVar1 = *(int *)(lVar11 + 0xe4);
                      puVar12 = (undefined8 *)PTR_DAT_07f255a0;
                      puVar3 = (undefined8 *)PTR_DAT_07f255a8;
                    }
                  }
                  else if (*(int *)(param_1 + 0x160) == 1) {
                    lVar11 = *(long *)PTR_DAT_07e63c38;
                    lVar7 = *(long *)(lVar11 + 0x38);
                    if (lVar7 == 0) {
                      func_0x034d6de8(lVar11);
                      lVar7 = *(long *)(lVar11 + 0x38);
                    }
                    lVar7 = *(long *)(lVar7 + 0x10);
                    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
                      lVar7 = func_0x034d6d8c();
                    }
                    if (*(int *)(lVar7 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar7 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
                      lVar7 = func_0x034d6d8c();
                    }
                    lVar11 = *(long *)PTR_DAT_07f19d40;
                    iVar1 = *(int *)(lVar11 + 0xe4);
                    uVar8 = **(undefined8 **)(lVar7 + 0xb8);
                    puVar12 = (undefined8 *)PTR_DAT_07f25588;
                    puVar3 = (undefined8 *)PTR_DAT_07f25598;
                  }
                  else {
                    lVar11 = *(long *)PTR_DAT_07e63c38;
                    lVar7 = *(long *)(lVar11 + 0x38);
                    if (lVar7 == 0) {
                      func_0x034d6de8(lVar11);
                      lVar7 = *(long *)(lVar11 + 0x38);
                    }
                    lVar7 = *(long *)(lVar7 + 0x10);
                    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
                      lVar7 = func_0x034d6d8c();
                    }
                    if (*(int *)(lVar7 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    lVar7 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
                    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
                      lVar7 = func_0x034d6d8c();
                    }
                    lVar11 = *(long *)PTR_DAT_07f19d40;
                    iVar1 = *(int *)(lVar11 + 0xe4);
                    uVar8 = **(undefined8 **)(lVar7 + 0xb8);
                    puVar12 = (undefined8 *)PTR_DAT_07f255b0;
                    puVar3 = (undefined8 *)PTR_DAT_07f25590;
                  }
                  if (iVar1 == 0) {
                    func_0x0349d814(lVar11);
                  }
                  uVar8 = L_Tr(*puVar12,*puVar3,uVar8,0);
                  if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078add10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(lVar6 + 0x18))
                              (*(undefined8 *)(lVar6 + 0x40),uVar8,1,*(undefined8 *)(lVar6 + 0x28));
                    return;
                  }
                }
              }
            }
          }
          else {
            lVar6 = *(long *)(param_1 + 0x148);
            if (lVar6 != 0) {
              uVar2 = *(uint *)(param_1 + 0x160);
              if (*(uint *)(lVar6 + 0x18) <= uVar2) {
LAB_078ade78:
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              lVar7 = *(long *)(param_1 + 0x90);
              *(undefined4 *)(lVar6 + (long)(int)uVar2 * 4 + 0x20) = 0x3f19999a;
              *(uint *)(param_1 + 0x160) = uVar2 + 1;
              if (lVar7 != 0) {
                uVar8 = func_0x04cc0a60(lVar7,*(undefined8 *)PTR_DAT_07e66df0);
                *(undefined8 *)(param_1 + 0x178) = uVar8;
                func_0x0349d638(param_1 + 0x178,uVar8);
                lVar6 = *(long *)(param_1 + 0x90);
                if (lVar6 != 0) {
                  iVar1 = *(int *)(*(long *)puVar4 + 0xe4);
                  *(undefined4 *)(lVar6 + 0x18) = 0;
                  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                  *(undefined4 *)(param_1 + 0x16c) = 0x3f333333;
                  if (iVar1 == 0) {
                    func_0x0349d814();
                  }
                  ManifoldGame+Step_Snd(0x3f800000,0x3fc00000,*(undefined8 *)PTR_DAT_07e6b0a0);
                  *(undefined4 *)(param_1 + 0x170) = 0x3db851ec;
                  ManifoldGame+Step_Buzz(10);
                  puVar4 = PTR_DAT_07e6bee0;
                  if (*(int *)(param_1 + 0x160) < 3) {
                    return;
                  }
                  if ((bRam0000000008323991 & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07e6bee0);
                    func_0x0349d694(PTR_DAT_07ecf2f0);
                    bRam0000000008323991 = 1;
                  }
                  puVar5 = PTR_DAT_07ecf2f0;
                  iVar1 = *(int *)(*(long *)puVar4 + 0xe4);
                  *(undefined1 *)(param_1 + 0x10) = 1;
                  *(undefined4 *)(param_1 + 0x80) = 0;
                  if (iVar1 == 0) {
                    func_0x0349d814();
                  }
                  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar5);
                  puVar4 = PTR_DAT_07e6bee0;
                  if ((bRam000000000832398e & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07e6bee0);
                    func_0x0349d694(PTR_DAT_07e78ec8);
                    bRam000000000832398e = 1;
                  }
                  lVar6 = *(long *)puVar4;
                  if (*(int *)(lVar6 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar6 = *(long *)puVar4;
                  }
                  if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x38) != '\0') {
                    return;
                  }
                  if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  puVar4 = PTR_DAT_07e78ec8;
                  uVar8 = 0;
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
                    uVar8 = extraout_x1;
                  }
                  lVar6 = *(long *)puVar4;
                  lStack_38 = 0;
                  plStack_48 = (long *)0x0;
                  uStack_50 = 0;
                  if (*(int *)(lVar6 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar6 = *(long *)puVar4;
                    uVar8 = extraout_x1_00;
                  }
                  puVar5 = PTR_DAT_07e64458;
                  if (**(char **)(lVar6 + 0xb8) != '\0') {
                    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                      func_0x0349d814();
                      uVar8 = extraout_x1_01;
                    }
                    if (cRam00000000083235de == '\0') {
                      func_0x0349d694(PTR_DAT_07e64458,uVar8);
                      cRam00000000083235de = '\x01';
                    }
                    lVar6 = *(long *)puVar5;
                    if (*(int *)(lVar6 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar6 = *(long *)puVar5;
                    }
                    if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x48) == '\0') {
                      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar10 = Application+MemoryUsageChangedCallback_40(0);
                      if ((uVar10 & 1) != 0) {
                        lVar6 = *(long *)puVar4;
                        if (*(int *)(lVar6 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar6 = *(long *)puVar4;
                        }
                        lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
                        if (lVar7 != 0) {
                          if (*(int *)(lVar6 + 0xe4) == 0) {
                            func_0x0349d814();
                            lVar7 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
                            if (lVar7 == 0) goto code_r0x0779c818;
                          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (**(code **)(lVar7 + 0x18))
                                    (*(undefined8 *)(lVar7 + 0x40),0x14,
                                     *(undefined8 *)(lVar7 + 0x28));
                          return;
                        }
                        lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
                        AndroidJavaClass_AndroidJavaClass(lVar6,*(undefined8 *)PTR_DAT_07e646d8,0);
                        plStack_60 = &lStack_38;
                        lStack_68 = 0;
                        lStack_38 = lVar6;
                        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d940();
                        }
                        lVar6 = func_0x0478db3c(lVar6,*(undefined8 *)PTR_DAT_07e64708,
                                                *(undefined8 *)PTR_DAT_07e63d18);
                        puVar4 = PTR_DAT_07e63b48;
                        puStack_70 = (undefined8 *)((long)register0x00000008 + -0x40);
                        lStack_78 = 0;
                        plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
                        puVar5 = PTR_DAT_07f18788;
                        if (plVar9 != (long *)0x0) {
                          if ((*(long *)PTR_DAT_07f18788 != 0) &&
                             (lVar7 = func_0x0349d818(*(long *)PTR_DAT_07f18788,
                                                      *(undefined8 *)(*plVar9 + 0x40)), lVar7 == 0))
                          {
                            uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                            FUN_0349d804(uVar8,0);
                          }
                          if ((int)plVar9[3] == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d948();
                          }
                          plVar9[4] = *(long *)puVar5;
                          func_0x0349d638();
                          if (lVar6 != 0) {
                            plVar9 = (long *)func_0x0478b970(lVar6,*(undefined8 *)PTR_DAT_07e671b8,
                                                             plVar9,*(undefined8 *)PTR_DAT_07e646d0)
                            ;
                            pplStack_80 = &plStack_48;
                            uStack_88 = 0;
                            plStack_48 = plVar9;
                            if (plVar9 != (long *)0x0) {
                              lVar6 = func_0x0349d784(*(undefined8 *)puVar4,1);
                              uStack_90 = 0x14;
                              uVar8 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),
                                                      &uStack_90);
                              if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              func_0x03045150(lVar6,uVar8);
                              func_0x030447d0(lVar6,0,uVar8);
                              AndroidJavaObject_Call(plVar9,*(undefined8 *)PTR_DAT_07e7b4f8,lVar6,0);
                            }
                            plVar9 = plStack_48;
                            if (plStack_48 != (long *)0x0) {
                              lVar6 = *plStack_48;
                              uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
                              if (uVar10 != 0) {
                                piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
                                    puVar12 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
                                    goto code_r0x0779c6f0;
                                  }
                                  uVar10 = uVar10 - 1;
                                  piVar13 = piVar13 + 4;
                                } while (uVar10 != 0);
                              }
                              puVar12 = (undefined8 *)
                                        func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
                              (*(code *)*puVar12)(plVar9,puVar12[1]);
                            }
                            plVar9 = (long *)*puStack_70;
                            if (plVar9 != (long *)0x0) {
                              lVar6 = *plVar9;
                              uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
                              if (uVar10 != 0) {
                                piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
                                    puVar12 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
                                    goto code_r0x0779c760;
                                  }
                                  uVar10 = uVar10 - 1;
                                  piVar13 = piVar13 + 4;
                                } while (uVar10 != 0);
                              }
                              puVar12 = (undefined8 *)
                                        func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
                              (*(code *)*puVar12)(plVar9,puVar12[1]);
                            }
                            if (lStack_78 == 0) {
                              plVar9 = (long *)*plStack_60;
                              if (plVar9 != (long *)0x0) {
                                lVar6 = *plVar9;
                                uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
                                if (uVar10 != 0) {
                                  piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
                                      puVar12 = (undefined8 *)
                                                (lVar6 + (long)*piVar13 * 0x10 + 0x138);
                                      goto code_r0x0779c7d4;
                                    }
                                    uVar10 = uVar10 - 1;
                                    piVar13 = piVar13 + 4;
                                  } while (uVar10 != 0);
                                }
                                puVar12 = (undefined8 *)
                                          func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                                (*(code *)*puVar12)(plVar9,puVar12[1]);
                              }
                              if (lStack_68 == 0) {
                                return;
                              }
                              func_0x0349d938();
                            }
                            func_0x0349d938();
                            func_0x0349d938(plVar9);
code_r0x0779c818:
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
            }
          }
        }
      }
    }
  }
LAB_078ade74:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.LockRow :: private float LockRow() { }
float ManifoldGame+Step_LockRow(undefined1 param_1 [16],float param_2,long param_3)

{
  ManifoldGame+Step_DevBox();
  return *(float *)(param_3 + 0x1d0) + param_2 + 34.0 + 10.0 + 10.0;
}
//## ManifoldGame+Step.LogBox :: private Box LogBox() { }
undefined4 ManifoldGame+Step_LogBox(undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  fVar2 = (float)ManifoldGame+Step_DevBox();
  if (*(long *)(param_3 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar1 = *(long *)(*(long *)(param_3 + 0x20) + 0x58);
  if (lVar1 == 0) {
    fVar3 = 90.0;
  }
  else {
    fVar3 = (float)(*(int *)(lVar1 + 0x18) * 0x1b + 0x5a);
  }
  uStack_20 = 0;
  uStack_18 = 0;
  Box_Box(fVar2 + 196.0,param_2 + 6.0,0x42b80000,fVar3,&uStack_20,0);
  return (undefined4)uStack_20;
}
//## ManifoldGame+Step.Meets :: private static Nullable<Single> Meets(float x0, float x1, int T) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ManifoldGame+Step_Meets(float param_1,float param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_68;
  
  if ((bRam0000000008323997 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64c90);
    func_0x0349d694(PTR_DAT_07e65320);
    func_0x0349d694(PTR_DAT_07e64ca8);
    bRam0000000008323997 = 1;
  }
  uStack_68 = 0;
  fVar10 = param_1;
  if (param_2 <= param_1) {
    fVar10 = param_2;
  }
  fVar2 = param_1;
  if (param_1 <= param_2) {
    fVar2 = param_2;
  }
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar10 = (fVar10 - (float)param_3) / 60.0;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar5 = PTR_DAT_07e65320;
  puVar4 = PTR_DAT_07e64318;
  fVar3 = _UNK_0159d8d0;
  iVar1 = 0;
  if ((float)(int)fVar10 != INFINITY) {
    iVar1 = (int)fVar10;
  }
  param_3 = param_3 + iVar1 * 0x3c;
  fVar10 = (float)param_3;
  if (fVar10 <= fVar2) {
    cVar6 = cRam00000000083073f3;
    do {
      param_3 = param_3 + 0x3c;
      if (cVar6 == '\0') {
        func_0x0349d694(puVar4);
        cVar6 = '\x01';
        cRam00000000083073f3 = '\x01';
      }
      fVar9 = **(float **)(*(long *)puVar4 + 0xb8) * 8.0;
      fVar7 = ABS(fVar10);
      if (ABS(fVar10) <= ABS(param_1)) {
        fVar7 = ABS(param_1);
      }
      fVar8 = fVar7 * fVar3;
      if (fVar7 * fVar3 <= fVar9) {
        fVar8 = fVar9;
      }
      if (ABS(param_1 - fVar10) < fVar8) goto LAB_078ae02c;
      if ((char)uStack_68 == '\0') {
LAB_078ae018:
        func_0x050a1d40(fVar10,&uStack_68,*(undefined8 *)puVar5);
        cVar6 = cRam00000000083073f3;
      }
      else if (param_2 <= param_1) {
        if (uStack_68._4_4_ < fVar10) goto LAB_078ae014;
      }
      else if (fVar10 < uStack_68._4_4_) {
LAB_078ae014:
        if ((char)uStack_68 != '\0') goto LAB_078ae018;
      }
LAB_078ae02c:
      fVar10 = (float)param_3;
    } while (fVar10 <= fVar2);
  }
  else {
    uStack_68 = 0;
  }
  return uStack_68;
}
//## ManifoldGame+Step.Move :: public virtual void Move(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Move(float param_1,float param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  int *piVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined4 uVar26;
  float fVar27;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  long lStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  fVar20 = param_2;
  if ((bRam000000000832399e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam000000000832399e = 1;
  }
  if (*(long *)(param_3 + 0x20) == 0) {
    return;
  }
  if (-1 < *(int *)(param_3 + 0xb8)) {
    fVar20 = *(float *)(param_3 + 0xc0);
    fVar27 = *(float *)(param_3 + 0xc4);
    if (cRam0000000008307403 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam0000000008307403 = '\x01';
    }
    fVar27 = fVar27 + (fVar20 - param_2) / 30.0;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    dVar25 = (double)fVar27;
    dVar23 = (double)func_0x07a3c350(dVar25,&uStack_58);
    puVar3 = PTR_DAT_07e6bee0;
    if (0.0 <= fVar27) {
      if (dVar23 == 0.5) {
        dVar23 = 1.0;
        goto LAB_078b01e0;
      }
      dVar24 = (double)(long)(dVar25 + 0.5);
    }
    else if (dVar23 == -0.5) {
      dVar23 = -1.0;
LAB_078b01e0:
      dVar24 = uStack_58;
      if (((long)uStack_58 & 1U) != 0) {
        dVar24 = uStack_58 + dVar23;
      }
    }
    else {
      dVar24 = (double)(long)(dVar25 + -0.5);
    }
    uVar1 = 2;
    if (dVar24 != INFINITY) {
      uVar1 = (int)dVar24 % 10 + 10;
    }
    if (9 < uVar1) {
      uVar1 = uVar1 - 10;
    }
    if (uVar1 != *(uint *)(param_3 + 0xbc)) {
      if ((*(long *)(param_3 + 0x20) == 0) ||
         (lVar14 = *(long *)(*(long *)(param_3 + 0x20) + 0x40), lVar14 == 0)) goto LAB_078b05f8;
      uVar2 = *(uint *)(param_3 + 0xb8);
      if (*(uint *)(lVar14 + 0x18) <= uVar2) goto LAB_078b05fc;
      if (uVar1 == *(uint *)(lVar14 + (long)(int)uVar2 * 4 + 0x20)) {
        lVar14 = *(long *)(param_3 + 0xb0);
        if (lVar14 == 0) goto LAB_078b05f8;
        if (*(uint *)(lVar14 + 0x18) <= uVar2) goto LAB_078b05fc;
        *(undefined4 *)(lVar14 + (long)(int)uVar2 * 4 + 0x20) = 0x3f4ccccd;
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_Snd(0x3f800000,_UNK_0159d59c,*(undefined8 *)PTR_DAT_07e6b100);
        ManifoldGame+Step_Buzz(10);
      }
      *(uint *)(param_3 + 0xbc) = uVar1;
    }
    lVar14 = *(long *)(param_3 + 0xa8);
    if (lVar14 == 0) {
LAB_078b05f8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(uint *)(lVar14 + 0x18) <= *(uint *)(param_3 + 0xb8)) {
LAB_078b05fc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *(uint *)(lVar14 + (long)(int)*(uint *)(param_3 + 0xb8) * 4 + 0x20) = uVar1;
    dVar23 = (double)func_0x07a3c350(dVar25,&uStack_58);
    if (0.0 <= fVar27) {
      if (dVar23 != 0.5) {
        fVar22 = (float)(int)(fVar27 + 0.5);
        goto LAB_078b044c;
      }
      fVar20 = 1.0;
    }
    else {
      if (dVar23 != -0.5) {
        fVar22 = (float)(int)(fVar27 + -0.5);
        goto LAB_078b044c;
      }
      fVar20 = -1.0;
    }
    fVar22 = (float)uStack_58;
    if (((long)uStack_58 & 1U) != 0) {
      fVar22 = (float)uStack_58 + fVar20;
    }
LAB_078b044c:
    *(float *)(param_3 + 200) = fVar27 - fVar22;
    return;
  }
  if (-1 < *(int *)(param_3 + 0xf4)) {
    fVar27 = (float)ManifoldGame+Step_DialC(param_3);
    puVar3 = PTR_DAT_07e6bee0;
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar27 = (float)func_0x07a3c400(param_2 - fVar20,param_1 - fVar27);
    for (fVar20 = fVar27 * _UNK_0159d1e4 - *(float *)(param_3 + 0xf8); 180.0 < fVar20;
        fVar20 = fVar20 + -360.0) {
    }
    for (; fVar20 < -180.0; fVar20 = fVar20 + 360.0) {
    }
    fVar22 = *(float *)(param_3 + 0xd0);
    *(float *)(param_3 + 0xf8) = fVar27 * _UNK_0159d1e4;
    fVar27 = (float)ManifoldGame+Step_HoleMax(*(undefined4 *)(param_3 + 0xf4));
    fVar20 = fVar20 + fVar22;
    if (fVar20 <= fVar27) {
      fVar27 = fVar20;
    }
    fVar21 = 0.0;
    if (0.0 <= fVar20) {
      fVar21 = fVar27;
    }
    *(float *)(param_3 + 0xd0) = fVar21;
    if (*(long *)(param_3 + 0x20) != 0) {
      if ((*(int *)(*(long *)(param_3 + 0x20) + 0x1c) == 4) &&
         (iVar8 = func_0x03fe9180(*(undefined8 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0xf4),
                                  *(undefined8 *)PTR_DAT_07e65718),
         *(int *)(param_3 + 0x44) <= iVar8)) {
        if (cRam00000000083074f2 == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083074f2 = '\x01';
        }
        puVar4 = PTR_DAT_07e64368;
        fVar22 = fVar22 / 18.0;
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
          bVar5 = cRam00000000083074f2 == '\0';
        }
        else {
          bVar5 = false;
        }
        fVar20 = *(float *)(param_3 + 0xd0);
        iVar8 = -0x80000000;
        if ((float)(int)fVar22 != INFINITY) {
          iVar8 = (int)fVar22;
        }
        if (bVar5) {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam00000000083074f2 = '\x01';
        }
        fVar20 = fVar20 / 18.0;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar12 = -0x80000000;
        if ((float)(int)fVar20 != INFINITY) {
          iVar12 = (int)fVar20;
        }
        if (iVar8 != iVar12) {
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          ManifoldGame+Step_Snd(0x3f800000,_UNK_0159d8dc,*(undefined8 *)PTR_DAT_07e6b100);
          fVar20 = *(float *)(param_3 + 0xe4);
          if (*(float *)(param_3 + 0xe4) <= _UNK_0159ceb8) {
            fVar20 = _UNK_0159ceb8;
          }
          *(float *)(param_3 + 0xe4) = fVar20;
        }
      }
      if (*(char *)(param_3 + 0xfc) != '\0') {
        return;
      }
      fVar20 = *(float *)(param_3 + 0xd0);
      uVar19 = *(undefined4 *)(param_3 + 0xf4);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar27 = (float)ManifoldGame+Step_HoleMax(uVar19);
      uVar16 = _UNK_015a37e0;
      if (fVar20 < fVar27 + -3.0) {
        return;
      }
      lVar14 = *(long *)puVar3;
      *(undefined1 *)(param_3 + 0xfc) = 1;
      *(undefined1 *)(param_3 + 0xf1) = 1;
      *(undefined8 *)(param_3 + 0xe0) = uVar16;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_Snd(0x3f800000,0x3fa00000,*(undefined8 *)PTR_DAT_07e6ae30);
      ManifoldGame+Step_Buzz(0x12);
      puVar3 = PTR_DAT_07e65718;
      uVar1 = *(uint *)(param_3 + 0xf4);
      if (*(int *)(param_3 + 0x2c) != 0) {
        ManifoldGame+Step_Enter(param_3);
        *(undefined4 *)(param_3 + 0xe8) = 0x3eb33333;
        return;
      }
      if ((bRam0000000008323993 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e63c38);
        func_0x0349d694(PTR_DAT_07e65718);
        func_0x0349d694(PTR_DAT_07f19d40);
        func_0x0349d694(PTR_DAT_07f25510);
        func_0x0349d694(PTR_DAT_07f25518);
        func_0x0349d694(PTR_DAT_07f25520);
        func_0x0349d694(PTR_DAT_07f25528);
        bRam0000000008323993 = 1;
      }
      iVar8 = func_0x03fe9180(*(undefined8 *)(param_3 + 0x38),uVar1,*(undefined8 *)puVar3);
      if (iVar8 < 0) {
        lVar18 = *(long *)(param_3 + 0x18);
        lVar17 = *(long *)PTR_DAT_07e63c38;
        lVar14 = *(long *)(lVar17 + 0x38);
        if (lVar14 == 0) {
          func_0x034d6de8(lVar17);
          lVar14 = *(long *)(lVar17 + 0x38);
        }
        lVar14 = *(long *)(lVar14 + 0x10);
        if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = func_0x034d6d8c();
        }
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar14 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
        if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = func_0x034d6d8c();
        }
        uVar16 = **(undefined8 **)(lVar14 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        puVar11 = (undefined8 *)PTR_DAT_07f25520;
        puVar13 = (undefined8 *)PTR_DAT_07f25510;
      }
      else {
        iVar12 = *(int *)(param_3 + 0x44);
        if (iVar8 < iVar12) {
          return;
        }
        if (iVar8 <= iVar12) {
          lVar14 = *(long *)(param_3 + 0x100);
          if (lVar14 != 0) {
            if (*(uint *)(lVar14 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            iVar8 = *(int *)(param_3 + 0x40);
            *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20) = 0x3f333333;
            *(int *)(param_3 + 0x44) = iVar12 + 1;
            puVar3 = PTR_DAT_07e6bee0;
            if (iVar12 + 1 < iVar8) {
              return;
            }
            if ((bRam0000000008323991 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e6bee0);
              func_0x0349d694(PTR_DAT_07ecf2f0);
              bRam0000000008323991 = 1;
            }
            puVar4 = PTR_DAT_07ecf2f0;
            iVar8 = *(int *)(*(long *)puVar3 + 0xe4);
            *(undefined1 *)(param_3 + 0x10) = 1;
            *(undefined4 *)(param_3 + 0x80) = 0;
            if (iVar8 == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar4);
            puVar3 = PTR_DAT_07e6bee0;
            if ((bRam000000000832398e & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e6bee0);
              func_0x0349d694(PTR_DAT_07e78ec8);
              bRam000000000832398e = 1;
            }
            lVar14 = *(long *)puVar3;
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
              lVar14 = *(long *)puVar3;
            }
            if (*(char *)(*(long *)(lVar14 + 0xb8) + 0x38) != '\0') {
              return;
            }
            if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
              func_0x0349d814();
            }
            puVar3 = PTR_DAT_07e78ec8;
            uVar16 = 0;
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
              uVar16 = extraout_x1;
            }
            lVar14 = *(long *)puVar3;
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
              lVar14 = *(long *)puVar3;
              uVar16 = extraout_x1_00;
            }
            puVar4 = PTR_DAT_07e64458;
            if (**(char **)(lVar14 + 0xb8) != '\0') {
              if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                func_0x0349d814();
                uVar16 = extraout_x1_01;
              }
              if (cRam00000000083235de == '\0') {
                func_0x0349d694(PTR_DAT_07e64458,uVar16);
                cRam00000000083235de = '\x01';
              }
              lVar14 = *(long *)puVar4;
              if (*(int *)(lVar14 + 0xe4) == 0) {
                func_0x0349d814();
                lVar14 = *(long *)puVar4;
              }
              if (*(char *)(*(long *)(lVar14 + 0xb8) + 0x48) == '\0') {
                if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar9 = Application+MemoryUsageChangedCallback_40(0);
                if ((uVar9 & 1) != 0) {
                  lVar14 = *(long *)puVar3;
                  if (*(int *)(lVar14 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar14 = *(long *)puVar3;
                  }
                  lVar17 = *(long *)(*(long *)(lVar14 + 0xb8) + 8);
                  if (lVar17 != 0) {
                    if (*(int *)(lVar14 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar17 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
                      if (lVar17 == 0) goto code_r0x0779c818;
                    }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(lVar17 + 0x18))
                              (*(undefined8 *)(lVar17 + 0x40),0x14,*(undefined8 *)(lVar17 + 0x28));
                    return;
                  }
                  lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
                  AndroidJavaClass_AndroidJavaClass(lVar14,*(undefined8 *)PTR_DAT_07e646d8,0);
                  puStack_60 = (undefined8 *)((long)register0x00000008 + -0x38);
                  lStack_68 = 0;
                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar14 = func_0x0478db3c(lVar14,*(undefined8 *)PTR_DAT_07e64708,
                                           *(undefined8 *)PTR_DAT_07e63d18);
                  puVar3 = PTR_DAT_07e63b48;
                  puStack_70 = (undefined8 *)((long)register0x00000008 + -0x40);
                  lStack_78 = 0;
                  plVar10 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
                  puVar4 = PTR_DAT_07f18788;
                  if (plVar10 != (long *)0x0) {
                    if ((*(long *)PTR_DAT_07f18788 != 0) &&
                       (lVar17 = func_0x0349d818(*(long *)PTR_DAT_07f18788,
                                                 *(undefined8 *)(*plVar10 + 0x40)), lVar17 == 0)) {
                      uVar16 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                      FUN_0349d804(uVar16,0);
                    }
                    if ((int)plVar10[3] == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d948();
                    }
                    plVar10[4] = *(long *)puVar4;
                    func_0x0349d638();
                    if (lVar14 != 0) {
                      plVar10 = (long *)func_0x0478b970(lVar14,*(undefined8 *)PTR_DAT_07e671b8,
                                                        plVar10,*(undefined8 *)PTR_DAT_07e646d0);
                      lStack_80 = (long)register0x00000008 + -0x48;
                      uStack_88 = 0;
                      if (plVar10 != (long *)0x0) {
                        lVar14 = func_0x0349d784(*(undefined8 *)puVar3,1);
                        uStack_90 = 0x14;
                        uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90
                                                );
                        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_0349d940();
                        }
                        func_0x03045150(lVar14,uVar16);
                        func_0x030447d0(lVar14,0,uVar16);
                        AndroidJavaObject_Call(plVar10,*(undefined8 *)PTR_DAT_07e7b4f8,lVar14,0);
                      }
                      if (plVar10 != (long *)0x0) {
                        lVar14 = *plVar10;
                        uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
                        if (uVar9 != 0) {
                          piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                              puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                              goto code_r0x0779c6f0;
                            }
                            uVar9 = uVar9 - 1;
                            piVar15 = piVar15 + 4;
                          } while (uVar9 != 0);
                        }
                        puVar11 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)PTR_DAT_07e63a40,0)
                        ;
code_r0x0779c6f0:
                        (*(code *)*puVar11)(plVar10,puVar11[1]);
                      }
                      plVar10 = (long *)*puStack_70;
                      if (plVar10 != (long *)0x0) {
                        lVar14 = *plVar10;
                        uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
                        if (uVar9 != 0) {
                          piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                              puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                              goto code_r0x0779c760;
                            }
                            uVar9 = uVar9 - 1;
                            piVar15 = piVar15 + 4;
                          } while (uVar9 != 0);
                        }
                        puVar11 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)PTR_DAT_07e63a40,0)
                        ;
code_r0x0779c760:
                        (*(code *)*puVar11)(plVar10,puVar11[1]);
                      }
                      if (lStack_78 == 0) {
                        plVar10 = (long *)*puStack_60;
                        if (plVar10 != (long *)0x0) {
                          lVar14 = *plVar10;
                          uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
                          if (uVar9 != 0) {
                            piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_07e63a40) {
                                puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                                goto code_r0x0779c7d4;
                              }
                              uVar9 = uVar9 - 1;
                              piVar15 = piVar15 + 4;
                            } while (uVar9 != 0);
                          }
                          puVar11 = (undefined8 *)
                                    func_0x034d70c8(plVar10,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                          (*(code *)*puVar11)(plVar10,puVar11[1]);
                        }
                        if (lStack_68 == 0) {
                          return;
                        }
                        func_0x0349d938();
                      }
                      func_0x0349d938();
                      func_0x0349d938(plVar10);
code_r0x0779c818:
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
          goto LAB_078ad198;
        }
        lVar18 = *(long *)(param_3 + 0x18);
        lVar17 = *(long *)PTR_DAT_07e63c38;
        lVar14 = *(long *)(lVar17 + 0x38);
        if (lVar14 == 0) {
          func_0x034d6de8(lVar17);
          lVar14 = *(long *)(lVar17 + 0x38);
        }
        lVar14 = *(long *)(lVar14 + 0x10);
        if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = func_0x034d6d8c();
        }
        if (*(int *)(lVar14 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar14 = *(long *)(*(long *)(lVar17 + 0x38) + 0x10);
        if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = func_0x034d6d8c();
        }
        uVar16 = **(undefined8 **)(lVar14 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        puVar11 = (undefined8 *)PTR_DAT_07f25518;
        puVar13 = (undefined8 *)PTR_DAT_07f25528;
      }
      uVar16 = L_Tr(*puVar11,*puVar13,uVar16,0);
      if (lVar18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078ad148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar18 + 0x18))
                  (*(undefined8 *)(lVar18 + 0x40),uVar16,1,*(undefined8 *)(lVar18 + 0x28));
        return;
      }
LAB_078ad198:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    goto LAB_078b05f8;
  }
  if (*(char *)(param_3 + 0x114) == '\0') {
    return;
  }
  fVar27 = (float)ManifoldGame+Step_DialC(param_3);
  if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar27 = (float)func_0x07a3c400(param_2 - fVar20,param_1 - fVar27);
  for (fVar20 = fVar27 * _UNK_0159d1e4 - *(float *)(param_3 + 0x118); 180.0 < fVar20;
      fVar20 = fVar20 + -360.0) {
  }
  for (; fVar20 < -180.0; fVar20 = fVar20 + 360.0) {
  }
  *(float *)(param_3 + 0x118) = fVar27 * _UNK_0159d1e4;
  if ((bRam0000000008323998 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e66ad0);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07f199e8);
    bRam0000000008323998 = 1;
  }
  if (*(char *)(param_3 + 0x10) != '\0') {
    return;
  }
  if (*(long *)(param_3 + 0x120) == 0) {
LAB_078ae4b0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (2 < *(int *)(*(long *)(param_3 + 0x120) + 0x18)) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar8 = Math_Sign(fVar20,0);
  fVar27 = _UNK_0159dae0;
  if (iVar8 == 0) {
    return;
  }
  if (*(long *)(param_3 + 0x120) == 0) goto LAB_078ae4b0;
  uVar1 = *(uint *)(*(long *)(param_3 + 0x120) + 0x18);
  fVar22 = *(float *)(param_3 + 0x150);
  iVar12 = 1;
  if ((uVar1 & 0x80000001) == 1) {
    iVar12 = -1;
  }
  if (0.0 < fVar22) {
    if (iVar8 == iVar12) {
      fVar21 = ABS(fVar20);
      if (fVar22 <= ABS(fVar20)) {
        fVar21 = fVar22;
      }
      *(float *)(param_3 + 0x150) = fVar22 - fVar21;
      if (ABS(fVar20 - fVar21 * (float)iVar8) < fVar27) {
        return;
      }
      fVar20 = fVar20 - fVar21 * (float)iVar8;
    }
    else {
      *(undefined4 *)(param_3 + 0x150) = 0;
    }
  }
  fVar27 = *(float *)(param_3 + 0x108);
  lVar14 = *(long *)(param_3 + 0x20);
  fVar22 = fVar20 + fVar27;
  *(float *)(param_3 + 0x108) = fVar22;
  puVar3 = PTR_DAT_07e6bee0;
  if (lVar14 == 0) goto LAB_078ae4b0;
  if ((((iVar8 == iVar12) && (*(int *)(lVar14 + 0x1c) == 6)) && (*(float *)(param_3 + 0x98) <= 0.0))
     && ((*(float *)(param_3 + 0xa0) < 0.0 &&
         ((ABS(fVar20) <= 8.0 || (*(char *)(lVar14 + 0x65) == '\0')))))) {
    lVar14 = *(long *)(lVar14 + 0x40);
    if (lVar14 == 0) goto LAB_078ae4b0;
    if (*(uint *)(lVar14 + 0x18) <= uVar1) goto LAB_078ae4b4;
    uVar19 = *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    cVar6 = ManifoldGame+Step_Meets(fVar27 / -6.0,fVar22 / -6.0,uVar19);
    if (cVar6 != '\0') {
      fVar27 = (float)func_0x050a1d58((long)register0x00000008 + -0x28,
                                      *(undefined8 *)PTR_DAT_07e66ad0);
      *(float *)(param_3 + 0x108) = fVar27 * -6.0;
      if (*(long *)(param_3 + 0x20) == 0) goto LAB_078ae4b0;
      uVar19 = 0x40c00000;
      uVar26 = _UNK_0159cfe8;
      if (*(char *)(*(long *)(param_3 + 0x20) + 100) != '\0') {
        uVar19 = 0x41100000;
        uVar26 = 0x3f800000;
      }
      iVar12 = *(int *)(*(long *)puVar3 + 0xe4);
      uVar16 = *(undefined8 *)PTR_DAT_07e6ae30;
      *(undefined4 *)(param_3 + 0x154) = 0x3ee66666;
      *(undefined4 *)(param_3 + 0x150) = uVar19;
      if (iVar12 == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_Snd(uVar26,_UNK_0159c990,uVar16);
      ManifoldGame+Step_Buzz(0xc);
      lVar14 = *(long *)(param_3 + 0x20);
      if (lVar14 == 0) goto LAB_078ae4b0;
      if (*(char *)(lVar14 + 100) != '\0') {
        if ((*(long *)(param_3 + 0x120) == 0) || (lVar14 = *(long *)(lVar14 + 0x40), lVar14 == 0))
        goto LAB_078ae4b0;
        uVar1 = *(uint *)(*(long *)(param_3 + 0x120) + 0x18);
        if (*(uint *)(lVar14 + 0x18) <= uVar1) {
LAB_078ae4b4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if (*(long *)(param_3 + 0x158) == 0) goto LAB_078ae4b0;
        uVar9 = func_0x04cbf244(*(long *)(param_3 + 0x158),
                                *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20),
                                *(undefined8 *)PTR_DAT_07e65150);
        if ((uVar9 & 1) == 0) {
          if (((*(long *)(param_3 + 0x20) == 0) || (*(long *)(param_3 + 0x120) == 0)) ||
             (lVar14 = *(long *)(*(long *)(param_3 + 0x20) + 0x40), lVar14 == 0)) goto LAB_078ae4b0;
          uVar1 = *(uint *)(*(long *)(param_3 + 0x120) + 0x18);
          if (*(uint *)(lVar14 + 0x18) <= uVar1) goto LAB_078ae4b4;
          if (*(long *)(param_3 + 0x158) == 0) goto LAB_078ae4b0;
          func_0x0342c3b8(*(long *)(param_3 + 0x158),
                          *(undefined4 *)(lVar14 + (long)(int)uVar1 * 4 + 0x20),
                          *(undefined8 *)PTR_DAT_07e66708);
        }
      }
      uVar16 = ManifoldGame+Step_124(param_3);
      uVar9 = String+ProbabilisticMap_op_Equality(uVar16,*(undefined8 *)PTR_DAT_07f199e8,0);
      if ((uVar9 & 1) != 0) {
        *(undefined1 *)(param_3 + 0x1bd) = 1;
      }
    }
  }
  if ((0.0 < *(float *)(param_3 + 0x98)) || (0.0 <= *(float *)(param_3 + 0xa0))) {
    *(undefined8 *)(param_3 + 0x128) = 0;
    goto LAB_078ae48c;
  }
  iVar12 = *(int *)(param_3 + 0x128);
  if (iVar12 == 0) {
    *(int *)(param_3 + 0x128) = iVar8;
LAB_078ae47c:
    fVar20 = ABS(fVar20) + *(float *)(param_3 + 300);
  }
  else {
    if (iVar8 == iVar12) goto LAB_078ae47c;
    fVar20 = ABS(fVar20) + *(float *)(param_3 + 0x130);
    *(float *)(param_3 + 0x130) = fVar20;
    if (fVar20 <= 4.0) {
      return;
    }
    if (3.0 <= *(float *)(param_3 + 300)) {
      iVar7 = func_0x036546b0(*(float *)(param_3 + 0x134) / -6.0,0);
      uVar2 = iVar7 % 0x3c;
      uVar1 = uVar2 + 0x3c;
      if (uVar2 < 0xffffffc4) {
        uVar1 = uVar2;
      }
      ManifoldGame+Step_EndTurn(param_3,iVar12,uVar1);
      fVar20 = *(float *)(param_3 + 0x130);
    }
    *(int *)(param_3 + 0x128) = iVar8;
  }
  *(float *)(param_3 + 300) = fVar20;
LAB_078ae48c:
  *(undefined4 *)(param_3 + 0x130) = 0;
  *(undefined4 *)(param_3 + 0x134) = *(undefined4 *)(param_3 + 0x108);
  return;
}
//## ManifoldGame+Step.NewKey :: private static string NewKey(Def b) { }
undefined8 ManifoldGame+Step_NewKey(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if ((bRam000000000832397a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19850);
    func_0x0349d694(PTR_DAT_07f19880);
    func_0x0349d694(PTR_DAT_07e706a0);
    func_0x0349d694(PTR_DAT_07f199b8);
    func_0x0349d694(PTR_DAT_07f199e8);
    func_0x0349d694(PTR_DAT_07f199f8);
    bRam000000000832397a = 1;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 2) {
    if (iVar1 != 0) {
      if (iVar1 != 1) {
        return 0;
      }
      uVar2 = *(undefined8 *)PTR_DAT_07f199b8;
      if (*(int *)(param_1 + 0x1c) != 3) {
        uVar2 = 0;
      }
      return uVar2;
    }
    puVar3 = (undefined8 *)PTR_DAT_07f199f8;
  }
  else if (iVar1 == 2) {
    puVar3 = (undefined8 *)PTR_DAT_07e706a0;
  }
  else if (iVar1 == 3) {
    puVar3 = (undefined8 *)PTR_DAT_07f19880;
  }
  else {
    if (iVar1 != 4) {
      return 0;
    }
    if (*(int *)(param_1 + 0x1c) == 6) {
      puVar3 = (undefined8 *)PTR_DAT_07f199e8;
    }
    else {
      puVar3 = (undefined8 *)PTR_DAT_07f19850;
    }
  }
  return *puVar3;
}
//## ManifoldGame+Step.Nrm :: private static float Nrm(float d) { }
void ManifoldGame+Step_Nrm(float param_1)

{
  for (; 180.0 < param_1; param_1 = param_1 + -360.0) {
  }
  for (; param_1 < -180.0; param_1 = param_1 + 360.0) {
  }
  return;
}
//## ManifoldGame+Step.OnCircle :: private static Pt OnCircle(Pt c, float r, float deg) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ManifoldGame+Step_OnCircle(float param_1,float param_2,float param_3,float param_4)

{
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  func_0x07a3c330(param_4 * _UNK_0159db90,&fStack_2c,&fStack_30);
  uStack_28 = 0;
  Pt_Pt(param_1 + fStack_30 * param_3,param_2 + fStack_2c * param_3,&uStack_28,0);
  return (undefined4)uStack_28;
}
//## ManifoldGame+Step.PadHand :: private Nullable<ValueTuple`3<Pt, Single, Single>> PadHand() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_PadHand(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar6 = PTR_DAT_07f199f8;
  if ((bRam0000000008323984 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f25488);
    func_0x0349d694(PTR_DAT_07f25490);
    func_0x0349d694(PTR_DAT_07f199f8);
    bRam0000000008323984 = 1;
  }
  uVar7 = ManifoldGame+Step_LessonHand(param_2,*(undefined8 *)puVar6);
  fVar5 = _UNK_0159da40;
  if ((uVar7 & 1) != 0) {
    iVar11 = *(int *)(param_2 + 0x40);
    iVar3 = *(int *)(param_2 + 0x44);
    if (2 < iVar11) {
      iVar11 = 3;
    }
    iVar4 = iVar11 - iVar3;
    if ((0 < iVar4) && (fVar12 = *(float *)(param_2 + 0x1c0) + _UNK_0159ca3c, 0.0 <= fVar12)) {
      fVar16 = (float)iVar4 * _UNK_0159da40;
      fVar12 = (float)func_0x07a3c3c0(fVar12,fVar16 + _UNK_0159d59c);
      if (fVar16 <= fVar12) {
        lVar10 = *(long *)(param_2 + 0x38);
        if (lVar10 == 0) goto LAB_078aa644;
        if (iVar11 - 1U < *(uint *)(lVar10 + 0x18)) {
          uVar13 = ManifoldGame+Step_KeyAt(param_2,*(undefined4 *)
                                         (lVar10 + (long)(int)(iVar11 - 1U) * 4 + 0x20));
          uVar8 = *(undefined8 *)PTR_DAT_07f25490;
          goto LAB_078aa614;
        }
      }
      else {
        fVar16 = fVar12 / fVar5;
        uVar9 = 0x7f800000;
        iVar11 = -0x80000000;
        if (fVar16 != INFINITY) {
          iVar11 = (int)fVar16;
        }
        lVar10 = *(long *)(param_2 + 0x38);
        iVar2 = iVar4 + -1;
        if (iVar11 <= iVar4 + -1) {
          iVar2 = iVar11;
        }
        if (lVar10 == 0) {
LAB_078aa644:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar1 = iVar2 + iVar3;
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          fVar12 = fVar12 - (float)iVar2 * fVar5;
          uVar13 = ManifoldGame+Step_KeyAt(param_2,*(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20));
          if ((iVar2 != 0) || (0.25 <= fVar12)) {
            if (fVar12 < 0.25) {
              lVar10 = *(long *)(param_2 + 0x38);
              if (lVar10 == 0) goto LAB_078aa644;
              uVar1 = (iVar2 + *(int *)(param_2 + 0x44)) - 1;
              if (*(uint *)(lVar10 + 0x18) <= uVar1) goto LAB_078aa648;
              uVar15 = uVar9;
              uVar14 = ManifoldGame+Step_KeyAt(param_2,*(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20));
              if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar12 = fVar12 * 4.0;
              uVar13 = ManifoldGame+Step_Lerp(uVar14,uVar15,uVar13,uVar9,
                                    fVar12 * fVar12 * (3.0 - (fVar12 + fVar12)));
              uVar8 = *(undefined8 *)PTR_DAT_07f25490;
            }
            else {
              uVar8 = *(undefined8 *)PTR_DAT_07f25490;
            }
          }
          else {
            uVar8 = *(undefined8 *)PTR_DAT_07f25490;
          }
LAB_078aa614:
          uStack_68 = 0;
          uStack_70 = 0;
          func_0x057f4c2c(uVar13,&uStack_70,uVar8);
          puVar6 = PTR_DAT_07f25488;
          *param_1 = 0;
          param_1[1] = 0;
          uVar8 = *(undefined8 *)puVar6;
          *(undefined4 *)(param_1 + 2) = 0;
          func_0x0508e7e0((undefined4)uStack_70,uStack_70._4_4_,uStack_68 & 0xffffffff,
                          uStack_68._4_4_,param_1,uVar8);
          return;
        }
      }
LAB_078aa648:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}
//## ManifoldGame+Step.PaperAt :: private static void PaperAt(VCanvas ctx, Box b, float rot, Color fill) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_PaperAt(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 long param_6)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uStack0000000000000000;
  undefined4 uStack0000000000000004;
  undefined4 uStack0000000000000008;
  undefined4 uStack000000000000000c;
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
  
  if ((bRam00000000083239ad & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239ad = 1;
  }
  puVar1 = PTR_DAT_07e6bee0;
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar2 = param_1 + param_3 * 0.5;
  fVar3 = param_2 + param_4 * 0.5;
  VCanvas+Sub_Translate(fVar2,fVar3,param_6,0);
  VCanvas+Sub_Rotate(param_5,param_6,0);
  VCanvas+Sub_Translate(-fVar2,-fVar3,param_6,0);
  VCanvas+Sub_Save(param_6,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  VCanvas+Sub_20(0,0,0,_UNK_0159d994,param_6,0);
  VCanvas+Sub_8(0x40c00000,param_6,0);
  VCanvas+Sub_8(0x40400000,param_6,0);
  Paint_op_Implicit(&uStack_80,uStack0000000000000000,uStack0000000000000004,uStack0000000000000008,
                  uStack000000000000000c,0);
  uStack_98 = uStack_78;
  uStack_a0 = uStack_80;
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  VCanvas+Sub_32(param_6,&uStack_a0,0);
  VCanvas+Sub_FillRect(param_1,param_2,param_3,param_4,param_6,0);
  VCanvas+Sub_Restore(param_6,0);
  Paint_op_Implicit(&uStack_c0,0x3f800000,0x3f800000,0x3f800000,0x3f000000,0);
  uStack_d8 = uStack_b8;
  uStack_e0 = uStack_c0;
  uStack_c8 = uStack_a8;
  uStack_d0 = uStack_b0;
  VCanvas+Sub_32(param_6,&uStack_e0,0);
  VCanvas+Sub_FillRect(fVar2 + -22.0,param_2 + -6.0,0x42300000,0x41500000,param_6,0);
  return;
}
//## ManifoldGame+Step.PickBoard :: public static int PickBoard(int job, int variant) { }
int ManifoldGame+Step_PickBoard(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  
  puVar4 = PTR_DAT_07e64458;
  if ((bRam000000000832396e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    bRam000000000832396e = 1;
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar4;
  }
  puVar5 = PTR_DAT_07e6bee0;
  lVar10 = *(long *)(lVar8 + 0xb8);
  iVar11 = *(int *)(lVar10 + 0xc);
  if (iVar11 < 1) {
    if (param_1 == 3) {
      iVar7 = 1;
    }
    else {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)(*(long *)puVar4 + 0xb8);
      }
      if (*(int *)(lVar10 + 0x10) < 4) {
        if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar9 = Tiers_PuzzleJob(param_1,param_2,0);
        uVar6 = Tiers_TierOf(uVar9,0);
      }
      else {
        uVar6 = 4;
      }
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar8 = ManifoldGame+Step_BoardsOf(uVar6);
      if (lVar8 == 0) goto LAB_078a767c;
      if (param_1 < 2) {
        param_1 = 1;
      }
      uVar2 = *(uint *)(lVar8 + 0x18);
      iVar7 = param_1 + (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + -1;
      iVar11 = 0;
      if (uVar2 != 0) {
        iVar11 = iVar7 / (int)uVar2;
      }
      uVar3 = iVar7 - iVar11 * uVar2;
      if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      iVar7 = *(int *)(lVar8 + (long)(int)uVar3 * 4 + 0x20);
    }
  }
  else {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      iVar11 = *(int *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xc);
    }
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar5;
    }
    if (**(long **)(lVar8 + 0xb8) == 0) {
LAB_078a767c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar1 = *(int *)(**(long **)(lVar8 + 0xb8) + 0x18);
    iVar7 = iVar11;
    if (iVar1 <= iVar11) {
      iVar7 = iVar1;
    }
    if (iVar11 < 1) {
      iVar7 = 1;
    }
  }
  return iVar7;
}
//## ManifoldGame+Step.PlanRules :: public static HashSet<String> PlanRules(int tier, int board) { }
long ManifoldGame+Step_PlanRules(uint param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  
  if ((bRam000000000832397b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a1b0);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam000000000832397b = 1;
  }
  puVar2 = PTR_DAT_07e6bee0;
  if (param_2 < 1) {
    if (3 < (int)param_1) {
      param_1 = 4;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar4 = ManifoldGame+Step_BoardsOf(param_1 & ((int)param_1 >> 0x1f ^ 0xffffffffU));
    puVar3 = PTR_DAT_07f1a1b0;
    if (lVar4 != 0) {
      uVar1 = *(uint *)(lVar4 + 0x18);
      if (0 < (int)uVar1) {
        uVar9 = 0;
        lVar8 = 0;
        do {
          if (uVar1 <= uVar9) goto LAB_078a9854;
          lVar5 = *(long *)puVar2;
          iVar6 = *(int *)(lVar4 + (long)(int)uVar9 * 4 + 0x20);
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar2;
          }
          lVar5 = **(long **)(lVar5 + 0xb8);
          if (lVar5 == 0) goto LAB_078a9858;
          uVar1 = iVar6 - 1;
          if (*(uint *)(lVar5 + 0x18) <= uVar1) goto LAB_078a9854;
          lVar5 = ManifoldGame+Step_RulesOf(*(undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20));
          if (lVar8 != 0) {
            func_0x048c6f64(lVar8,lVar5,*(undefined8 *)puVar3);
            lVar5 = lVar8;
          }
          uVar1 = *(uint *)(lVar4 + 0x18);
          uVar9 = uVar9 + 1;
          lVar8 = lVar5;
        } while ((int)uVar9 < (int)uVar1);
        if (lVar5 != 0) {
          return lVar5;
        }
      }
LAB_078a980c:
      lVar4 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
      func_0x048c5a58(lVar4,*(undefined8 *)PTR_DAT_07e67790);
      return lVar4;
    }
  }
  else {
    lVar4 = *(long *)PTR_DAT_07e6bee0;
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar4 = *(long *)puVar2;
    }
    lVar8 = **(long **)(lVar4 + 0xb8);
    if (lVar8 != 0) {
      if (*(int *)(lVar8 + 0x18) < param_2) goto LAB_078a980c;
      if (*(int *)(lVar4 + 0xe4) == 0) {
        func_0x0349d814();
        lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar8 == 0) goto LAB_078a9858;
      }
      puVar3 = PTR_DAT_07e67790;
      puVar2 = PTR_DAT_07e67788;
      if (*(uint *)(lVar8 + 0x18) <= param_2 - 1U) {
LAB_078a9854:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar4 = *(long *)(lVar8 + (ulong)(param_2 - 1U) * 8 + 0x20);
      if ((bRam0000000008323979 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e67a08);
        func_0x0349d694(PTR_DAT_07e67790);
        func_0x0349d694(PTR_DAT_07e67788);
        func_0x0349d694(PTR_DAT_07eb4cf8);
        func_0x0349d694(PTR_DAT_07f19850);
        func_0x0349d694(PTR_DAT_07f19880);
        func_0x0349d694(PTR_DAT_07e706a0);
        func_0x0349d694(PTR_DAT_07f199b8);
        func_0x0349d694(PTR_DAT_07f199e8);
        func_0x0349d694(PTR_DAT_07f199f8);
        func_0x0349d694(PTR_DAT_07f19a48);
        bRam0000000008323979 = 1;
      }
      lVar8 = func_0x0349d930(*(undefined8 *)puVar2);
      func_0x048c5a58(lVar8,*(undefined8 *)puVar3);
      puVar2 = PTR_DAT_07e67a08;
      if (lVar4 == 0) goto LAB_078a9664;
      iVar6 = *(int *)(lVar4 + 0x18);
      if (iVar6 < 2) {
        if (iVar6 == 0) {
          if (lVar8 == 0) goto LAB_078a9664;
          puVar7 = (undefined8 *)PTR_DAT_07f199f8;
        }
        else {
          if (iVar6 != 1) {
            return lVar8;
          }
          if (lVar8 == 0) {
LAB_078a9664:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x048c6c54(lVar8,*(undefined8 *)PTR_DAT_07f19a48,*(undefined8 *)PTR_DAT_07e67a08);
          iVar6 = *(int *)(lVar4 + 0x1c);
          if (iVar6 == 3) {
            func_0x048c6c54(lVar8,*(undefined8 *)PTR_DAT_07f199b8,*(undefined8 *)puVar2);
            iVar6 = *(int *)(lVar4 + 0x1c);
          }
          if (iVar6 != 4) {
            return lVar8;
          }
          puVar7 = (undefined8 *)PTR_DAT_07eb4cf8;
        }
      }
      else if (iVar6 == 2) {
        if (lVar8 == 0) goto LAB_078a9664;
        puVar7 = (undefined8 *)PTR_DAT_07e706a0;
      }
      else if (iVar6 == 3) {
        if (lVar8 == 0) goto LAB_078a9664;
        puVar7 = (undefined8 *)PTR_DAT_07f19880;
      }
      else {
        if (iVar6 != 4) {
          return lVar8;
        }
        if (lVar8 == 0) goto LAB_078a9664;
        func_0x048c6c54(lVar8,*(undefined8 *)PTR_DAT_07f19850,*(undefined8 *)PTR_DAT_07e67a08);
        if (*(int *)(lVar4 + 0x1c) != 6) {
          return lVar8;
        }
        puVar7 = (undefined8 *)PTR_DAT_07f199e8;
      }
      func_0x048c6c54(lVar8,*puVar7,*(undefined8 *)puVar2);
      return lVar8;
    }
  }
LAB_078a9858:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.PlaySolution :: public bool PlaySolution() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 ManifoldGame+Step_PlaySolution(long *param_1)

{
  float fVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  (**(code **)(*param_1 + 0x248))(0x3f800000,param_1,*(undefined8 *)(*param_1 + 0x250));
  fVar1 = _UNK_0159d270;
  iVar2 = 0;
  do {
    (**(code **)(*param_1 + 0x1c8))
              (fVar1,(float)iVar2 * fVar1,param_1,*(undefined8 *)(*param_1 + 0x1d0));
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x28);
  param_1[0x3d] = 0;
  func_0x0349d638(param_1 + 0x3d,0);
  return (char)param_1[2];
}
//## ManifoldGame+Step.Pointer :: private static void Pointer(VCanvas ctx, float x, float y, float s, Color col, bool down = false) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Pointer(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,long param_8,ulong param_9)

{
  float fVar1;
  float fVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  Paint_op_Implicit(&uStack_60,param_4,param_5,param_6,param_7,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
  VCanvas+Sub_32(param_8,&uStack_80,0);
  VCanvas+Sub_BeginPath(param_8,0);
  if ((param_9 & 1) == 0) {
    fVar2 = param_3 * _UNK_0159d994;
    fVar1 = param_1 + param_3 * _UNK_0159d83c;
    VCanvas+Sub_MoveTo(fVar1,param_2 - fVar2,param_8,0);
    VCanvas+Sub_LineTo(param_3 * _UNK_0159da3c + param_1,param_2,param_8,0);
  }
  else {
    fVar1 = param_2 + param_3 * _UNK_0159d83c;
    VCanvas+Sub_MoveTo(param_1 - param_3 * 0.5,fVar1,param_8,0);
    VCanvas+Sub_LineTo(param_3 * 0.5 + param_1,fVar1,param_8,0);
    fVar2 = param_3 * _UNK_0159da3c;
    fVar1 = param_1;
  }
  VCanvas+Sub_LineTo(fVar1,fVar2 + param_2,param_8,0);
  VCanvas+Sub_ClosePath(param_8,0);
  VCanvas+Sub_Fill(param_8,0);
  return;
}
//## ManifoldGame+Step.PressOrder :: private void PressOrder(int i) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_PressOrder(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  int *piVar12;
  long lVar13;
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
  
  if ((bRam000000000832398f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f254e0);
    func_0x0349d694(PTR_DAT_07f254e8);
    func_0x0349d694(PTR_DAT_07f254f0);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e65728);
    func_0x0349d694(PTR_DAT_07f254f8);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam000000000832398f = 1;
  }
  if ((*(char *)(param_1 + 0x10) != '\0') ||
     (uVar7 = ManifoldGame+Step_Done(param_1,param_2), (uVar7 & 1) != 0)) {
    return;
  }
  lVar9 = *(long *)(param_1 + 0x70);
  if (lVar9 != 0) {
    if (*(uint *)(lVar9 + 0x18) <= param_2) {
LAB_078accec:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar10 = *(long *)(param_1 + 0x38);
    *(undefined4 *)(lVar9 + (long)(int)param_2 * 4 + 0x20) = 0x3e0f5c29;
    puVar3 = PTR_DAT_07e6bee0;
    if (lVar10 != 0) {
      uVar1 = *(uint *)(param_1 + 0x44);
      if (*(uint *)(lVar10 + 0x18) <= uVar1) goto LAB_078accec;
      if (*(uint *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) == param_2) {
        *(uint *)(param_1 + 0x44) = uVar1 + 1;
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e65728);
        iVar2 = *(int *)(param_1 + 0x40) + -1;
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        ManifoldGame+Step_Snd(0x3f800000,
                     ((float)(*(int *)(param_1 + 0x44) + -1) * _UNK_0159ce08) / (float)iVar2 +
                     _UNK_0159cd68,*(undefined8 *)PTR_DAT_07e6b0a0);
        ManifoldGame+Step_Buzz(8);
        puVar3 = PTR_DAT_07e6bee0;
        if (*(int *)(param_1 + 0x44) < *(int *)(param_1 + 0x40)) {
          return;
        }
        if ((bRam0000000008323991 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e6bee0);
          func_0x0349d694(PTR_DAT_07ecf2f0);
          bRam0000000008323991 = 1;
        }
        puVar4 = PTR_DAT_07ecf2f0;
        iVar2 = *(int *)(*(long *)puVar3 + 0xe4);
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(param_1 + 0x80) = 0;
        if (iVar2 == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar4);
        puVar3 = PTR_DAT_07e6bee0;
        if ((bRam000000000832398e & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e6bee0);
          func_0x0349d694(PTR_DAT_07e78ec8);
          bRam000000000832398e = 1;
        }
        lVar9 = *(long *)puVar3;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar3;
        }
        if (*(char *)(*(long *)(lVar9 + 0xb8) + 0x38) != '\0') {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar3 = PTR_DAT_07e78ec8;
        uVar8 = 0;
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
          uVar8 = extraout_x1;
        }
        lVar9 = *(long *)puVar3;
        lStack_40 = 0;
        alStack_38[0] = 0;
        plStack_48 = (long *)0x0;
        uStack_50 = 0;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar3;
          uVar8 = extraout_x1_00;
        }
        puVar4 = PTR_DAT_07e64458;
        if (**(char **)(lVar9 + 0xb8) != '\0') {
          if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
            func_0x0349d814();
            uVar8 = extraout_x1_01;
          }
          if (cRam00000000083235de == '\0') {
            func_0x0349d694(PTR_DAT_07e64458,uVar8);
            cRam00000000083235de = '\x01';
          }
          lVar9 = *(long *)puVar4;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar4;
          }
          if (*(char *)(*(long *)(lVar9 + 0xb8) + 0x48) == '\0') {
            if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar7 = Application+MemoryUsageChangedCallback_40(0);
            if ((uVar7 & 1) != 0) {
              lVar9 = *(long *)puVar3;
              if (*(int *)(lVar9 + 0xe4) == 0) {
                func_0x0349d814();
                lVar9 = *(long *)puVar3;
              }
              lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
              if (lVar10 != 0) {
                if (*(int *)(lVar9 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar10 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
                  if (lVar10 == 0) goto code_r0x0779c818;
                }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(lVar10 + 0x18))
                          (*(undefined8 *)(lVar10 + 0x40),0x14,*(undefined8 *)(lVar10 + 0x28));
                return;
              }
              lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
              AndroidJavaClass_AndroidJavaClass(lVar9,*(undefined8 *)PTR_DAT_07e646d8,0);
              plStack_60 = alStack_38;
              lStack_68 = 0;
              alStack_38[0] = lVar9;
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              lVar9 = func_0x0478db3c(lVar9,*(undefined8 *)PTR_DAT_07e64708,
                                      *(undefined8 *)PTR_DAT_07e63d18);
              puVar3 = PTR_DAT_07e63b48;
              plStack_70 = &lStack_40;
              lStack_78 = 0;
              lStack_40 = lVar9;
              plVar5 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
              puVar4 = PTR_DAT_07f18788;
              if (plVar5 != (long *)0x0) {
                if ((*(long *)PTR_DAT_07f18788 != 0) &&
                   (lVar10 = func_0x0349d818(*(long *)PTR_DAT_07f18788,
                                             *(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
                  uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                  FUN_0349d804(uVar8,0);
                }
                if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar5[4] = *(long *)puVar4;
                func_0x0349d638();
                if (lVar9 != 0) {
                  plVar5 = (long *)func_0x0478b970(lVar9,*(undefined8 *)PTR_DAT_07e671b8,plVar5,
                                                   *(undefined8 *)PTR_DAT_07e646d0);
                  pplStack_80 = &plStack_48;
                  uStack_88 = 0;
                  plStack_48 = plVar5;
                  if (plVar5 != (long *)0x0) {
                    lVar9 = func_0x0349d784(*(undefined8 *)puVar3,1);
                    uStack_90 = 0x14;
                    uVar8 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    func_0x03045150(lVar9,uVar8);
                    func_0x030447d0(lVar9,0,uVar8);
                    AndroidJavaObject_Call(plVar5,*(undefined8 *)PTR_DAT_07e7b4f8,lVar9,0);
                  }
                  plVar5 = plStack_48;
                  if (plStack_48 != (long *)0x0) {
                    lVar9 = *plStack_48;
                    uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    if (uVar7 != 0) {
                      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar6 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                          goto code_r0x0779c6f0;
                        }
                        uVar7 = uVar7 - 1;
                        piVar12 = piVar12 + 4;
                      } while (uVar7 != 0);
                    }
                    puVar6 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
                    (*(code *)*puVar6)(plVar5,puVar6[1]);
                  }
                  plVar5 = (long *)*plStack_70;
                  if (plVar5 != (long *)0x0) {
                    lVar9 = *plVar5;
                    uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    if (uVar7 != 0) {
                      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar6 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                          goto code_r0x0779c760;
                        }
                        uVar7 = uVar7 - 1;
                        piVar12 = piVar12 + 4;
                      } while (uVar7 != 0);
                    }
                    puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
                    (*(code *)*puVar6)(plVar5,puVar6[1]);
                  }
                  if (lStack_78 == 0) {
                    plVar5 = (long *)*plStack_60;
                    if (plVar5 != (long *)0x0) {
                      lVar9 = *plVar5;
                      uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
                      if (uVar7 != 0) {
                        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                            puVar6 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                            goto code_r0x0779c7d4;
                          }
                          uVar7 = uVar7 - 1;
                          piVar12 = piVar12 + 4;
                        } while (uVar7 != 0);
                      }
                      puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                      (*(code *)*puVar6)(plVar5,puVar6[1]);
                    }
                    if (lStack_68 == 0) {
                      return;
                    }
                    func_0x0349d938();
                  }
                  func_0x0349d938();
                  func_0x0349d938(plVar5);
code_r0x0779c818:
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
      *(uint *)(param_1 + 0x84) = param_2;
      lVar9 = *(long *)puVar3;
      *(undefined4 *)(param_1 + 0x78) = 0x3f000000;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e63c00);
      ManifoldGame+Step_Buzz(0x1e);
      if (*(int *)(param_1 + 0x44) == 0) {
        lVar13 = *(long *)(param_1 + 0x18);
        lVar10 = *(long *)PTR_DAT_07e63c38;
        lVar9 = *(long *)(lVar10 + 0x38);
        if (lVar9 == 0) {
          func_0x034d6de8(lVar10);
          lVar9 = *(long *)(lVar10 + 0x38);
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c();
        }
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + 0x10);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c();
        }
        uVar8 = **(undefined8 **)(lVar9 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        puVar6 = (undefined8 *)PTR_DAT_07f254e8;
        puVar11 = (undefined8 *)PTR_DAT_07f254f0;
      }
      else {
        lVar9 = *(long *)(param_1 + 0x38);
        uVar1 = *(int *)(param_1 + 0x44) - 1;
        *(uint *)(param_1 + 0x44) = uVar1;
        if (lVar9 == 0) goto LAB_078acce8;
        if (*(uint *)(lVar9 + 0x18) <= uVar1) goto LAB_078accec;
        *(undefined4 *)(param_1 + 0x7c) = 0x3f19999a;
        lVar10 = *(long *)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(lVar9 + (long)(int)uVar1 * 4 + 0x20);
        puVar3 = PTR_DAT_07e63c38;
        if (lVar10 == 0) goto LAB_078acce8;
        if (*(uint *)(lVar10 + 0x18) <= uVar1) goto LAB_078accec;
        lVar13 = *(long *)(param_1 + 0x18);
        *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0x3f19999a;
        lVar10 = *(long *)puVar3;
        lVar9 = *(long *)(lVar10 + 0x38);
        if (lVar9 == 0) {
          func_0x034d6de8(lVar10);
          lVar9 = *(long *)(lVar10 + 0x38);
        }
        lVar9 = *(long *)(lVar9 + 0x10);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c();
        }
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + 0x10);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c();
        }
        uVar8 = **(undefined8 **)(lVar9 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        puVar6 = (undefined8 *)PTR_DAT_07f254e0;
        puVar11 = (undefined8 *)PTR_DAT_07f254f8;
      }
      uVar8 = L_T(*puVar6,*puVar11,uVar8,0);
      if (lVar13 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078acce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar13 + 0x18))
                  (*(undefined8 *)(lVar13 + 0x40),uVar8,1,*(undefined8 *)(lVar13 + 0x28));
        return;
      }
    }
  }
LAB_078acce8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Progress :: public virtual float Progress() { }
float ManifoldGame+Step_Progress(long param_1)

{
  int iVar1;
  float fVar2;
  
  if ((bRam0000000008323975 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68838);
    bRam0000000008323975 = 1;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    return 1.0;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 4) {
    if (*(long *)(param_1 + 0x120) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(0x3f800000);
    }
    iVar1 = *(int *)(*(long *)(param_1 + 0x120) + 0x18);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 0) {
        return 0.0;
      }
      if (*(int *)(param_1 + 0x40) == 0) {
        return 0.0;
      }
      iVar1 = *(int *)(param_1 + 0x44);
      fVar2 = (float)*(int *)(param_1 + 0x40);
      goto LAB_078a8288;
    }
    iVar1 = *(int *)(param_1 + 0x160);
  }
  fVar2 = 3.0;
LAB_078a8288:
  return (float)iVar1 / fVar2;
}
//## ManifoldGame+Step.PullHandle :: private void PullHandle() { }
void ManifoldGame+Step_PullHandle(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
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
  
  if ((bRam000000000832399a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07f255e0);
    func_0x0349d694(PTR_DAT_07f255e8);
    bRam000000000832399a = 1;
  }
  *(undefined4 *)(param_1 + 0x10c) = 0x3ecccccd;
  uVar7 = ManifoldGame+Step_Locked(param_1);
  if (((uVar7 & 1) != 0) || (0.0 <= *(float *)(param_1 + 0xa0))) {
    return;
  }
  lVar10 = *(long *)(param_1 + 0x120);
  if (lVar10 != 0) {
    if (((*(int *)(lVar10 + 0x18) == 2) && (iVar1 = *(int *)(param_1 + 0x128), iVar1 != 0)) &&
       (3.0 <= *(float *)(param_1 + 300))) {
      uVar4 = ManifoldGame+Step_SafeNum(param_1);
      ManifoldGame+Step_EndTurn(param_1,iVar1,uVar4);
      lVar10 = *(long *)(param_1 + 0x120);
      if (lVar10 == 0) goto LAB_078aebdc;
    }
    puVar2 = PTR_DAT_07e6bee0;
    if (*(int *)(lVar10 + 0x18) == 3) {
      if ((bRam0000000008323991 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e6bee0);
        func_0x0349d694(PTR_DAT_07ecf2f0);
        bRam0000000008323991 = 1;
      }
      puVar3 = PTR_DAT_07ecf2f0;
      iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(undefined4 *)(param_1 + 0x80) = 0;
      if (iVar1 == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar3);
      puVar2 = PTR_DAT_07e6bee0;
      if ((bRam000000000832398e & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e6bee0);
        func_0x0349d694(PTR_DAT_07e78ec8);
        bRam000000000832398e = 1;
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
      }
      if (*(char *)(*(long *)(lVar10 + 0xb8) + 0x38) != '\0') {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar2 = PTR_DAT_07e78ec8;
      uVar8 = 0;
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
        uVar8 = extraout_x1;
      }
      lVar10 = *(long *)puVar2;
      lStack_40 = 0;
      alStack_38[0] = 0;
      plStack_48 = (long *)0x0;
      uStack_50 = 0;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar2;
        uVar8 = extraout_x1_00;
      }
      puVar3 = PTR_DAT_07e64458;
      if (**(char **)(lVar10 + 0xb8) != '\0') {
        if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
          func_0x0349d814();
          uVar8 = extraout_x1_01;
        }
        if (cRam00000000083235de == '\0') {
          func_0x0349d694(PTR_DAT_07e64458,uVar8);
          cRam00000000083235de = '\x01';
        }
        lVar10 = *(long *)puVar3;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar3;
        }
        if (*(char *)(*(long *)(lVar10 + 0xb8) + 0x48) == '\0') {
          if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar7 = Application+MemoryUsageChangedCallback_40(0);
          if ((uVar7 & 1) != 0) {
            lVar10 = *(long *)puVar2;
            if (*(int *)(lVar10 + 0xe4) == 0) {
              func_0x0349d814();
              lVar10 = *(long *)puVar2;
            }
            lVar9 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
            if (lVar9 != 0) {
              if (*(int *)(lVar10 + 0xe4) == 0) {
                func_0x0349d814();
                lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                if (lVar9 == 0) goto code_r0x0779c818;
              }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar9 + 0x18))
                        (*(undefined8 *)(lVar9 + 0x40),0x14,*(undefined8 *)(lVar9 + 0x28));
              return;
            }
            lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
            AndroidJavaClass_AndroidJavaClass(lVar10,*(undefined8 *)PTR_DAT_07e646d8,0);
            plStack_60 = alStack_38;
            lStack_68 = 0;
            alStack_38[0] = lVar10;
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar10 = func_0x0478db3c(lVar10,*(undefined8 *)PTR_DAT_07e64708,
                                     *(undefined8 *)PTR_DAT_07e63d18);
            puVar2 = PTR_DAT_07e63b48;
            plStack_70 = &lStack_40;
            lStack_78 = 0;
            lStack_40 = lVar10;
            plVar5 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
            puVar3 = PTR_DAT_07f18788;
            if (plVar5 != (long *)0x0) {
              if ((*(long *)PTR_DAT_07f18788 != 0) &&
                 (lVar9 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar5 + 0x40))
                 , lVar9 == 0)) {
                uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                FUN_0349d804(uVar8,0);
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
                  uVar8 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  func_0x03045150(lVar10,uVar8);
                  func_0x030447d0(lVar10,0,uVar8);
                  AndroidJavaObject_Call(plVar5,*(undefined8 *)PTR_DAT_07e7b4f8,lVar10,0);
                }
                plVar5 = plStack_48;
                if (plStack_48 != (long *)0x0) {
                  lVar10 = *plStack_48;
                  uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar7 != 0) {
                    piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
                        goto code_r0x0779c6f0;
                      }
                      uVar7 = uVar7 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar7 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
                  (*(code *)*puVar6)(plVar5,puVar6[1]);
                }
                plVar5 = (long *)*plStack_70;
                if (plVar5 != (long *)0x0) {
                  lVar10 = *plVar5;
                  uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar7 != 0) {
                    piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
                        goto code_r0x0779c760;
                      }
                      uVar7 = uVar7 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar7 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
                  (*(code *)*puVar6)(plVar5,puVar6[1]);
                }
                if (lStack_78 == 0) {
                  plVar5 = (long *)*plStack_60;
                  if (plVar5 != (long *)0x0) {
                    lVar10 = *plVar5;
                    uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    if (uVar7 != 0) {
                      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
                          goto code_r0x0779c7d4;
                        }
                        uVar7 = uVar7 - 1;
                        piVar11 = piVar11 + 4;
                      } while (uVar7 != 0);
                    }
                    puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                    (*(code *)*puVar6)(plVar5,puVar6[1]);
                  }
                  if (lStack_68 == 0) {
                    return;
                  }
                  func_0x0349d938();
                }
                func_0x0349d938();
                func_0x0349d938(plVar5);
code_r0x0779c818:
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
    if (0.0 < *(float *)(param_1 + 0x110)) {
      return;
    }
    lVar12 = *(long *)(param_1 + 0x18);
    lVar9 = *(long *)PTR_DAT_07e63c38;
    lVar10 = *(long *)(lVar9 + 0x38);
    if (lVar10 == 0) {
      func_0x034d6de8(lVar9);
      lVar10 = *(long *)(lVar9 + 0x38);
    }
    lVar10 = *(long *)(lVar10 + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar10 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    uVar8 = **(undefined8 **)(lVar10 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    uVar8 = L_Tr(*(undefined8 *)PTR_DAT_07f255e8,*(undefined8 *)PTR_DAT_07f255e0,uVar8,0);
    if (lVar12 != 0) {
                    /* WARNING: Could not recover jumptable at 0x078aebd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar12 + 0x18))
                (*(undefined8 *)(lVar12 + 0x40),uVar8,1,*(undefined8 *)(lVar12 + 0x28));
      return;
    }
  }
LAB_078aebdc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Raised :: private static void Raised(VCanvas ctx, float x, float y, float w, float h, float r, Paint face, float blur, float dropY, float shade = 0.5) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Raised(float param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,long param_9,
                 undefined8 *param_10)

{
  undefined *puVar1;
  undefined *puVar2;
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
  
  if ((bRam00000000083239a6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239a6 = 1;
  }
  puVar2 = PTR_DAT_07e7b8e0;
  puVar1 = PTR_DAT_07e6bee0;
  if (param_9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_Save(param_9,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  VCanvas+Sub_20(0,0,0,param_8,param_9,0);
  VCanvas+Sub_8(param_6,param_9,0);
  VCanvas+Sub_8(param_7,param_9,0);
  uStack_88 = param_10[1];
  uStack_90 = *param_10;
  uStack_78 = param_10[3];
  uStack_80 = param_10[2];
  VCanvas+Sub_32(param_9,&uStack_90,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_RR(param_1,param_2,param_3,param_4,param_5,param_9,1,0);
  VCanvas+Sub_Fill(param_9,0);
  VCanvas+Sub_Restore(param_9,0);
  Paint_op_Implicit(&uStack_b0,0x3f800000,0x3f800000,0x3f800000,_UNK_0159dc30,0);
  uStack_c8 = uStack_a8;
  uStack_d0 = uStack_b0;
  uStack_b8 = uStack_98;
  uStack_c0 = uStack_a0;
  VCanvas+Sub_32(param_9,&uStack_d0,0);
  VCanvas+Sub_FillRect(param_5 * _UNK_0159cd68 + param_1,param_2 + 1.0,param_3 + param_5 * _UNK_0159cf60,
                  _UNK_0159d820,param_9,0);
  return;
}
//## ManifoldGame+Step.Recess :: private static void Recess(VCanvas ctx, float x, float y, float w, float h, float r, Color floor, float depth) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Recess(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 )

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uStack0000000000000000;
  undefined4 uStack0000000000000004;
  undefined4 uStack0000000000000008;
  undefined4 uStack000000000000000c;
  float in_stack_00000010;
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
  
  if ((bRam00000000083239a5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam00000000083239a5 = 1;
  }
  Paint_op_Implicit(&uStack_90,uStack0000000000000000,uStack0000000000000004,uStack0000000000000008,
                  uStack000000000000000c,0);
  puVar2 = PTR_DAT_07e7b8e0;
  puVar1 = PTR_DAT_07e6bee0;
  if (param_6 != 0) {
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    VCanvas+Sub_32(param_6,&uStack_b0,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(param_1,param_2,param_3,param_4,param_5,param_6,1,0);
    VCanvas+Sub_Fill(param_6,0);
    VCanvas+Sub_Save(param_6,0);
    Board+Grid_RR(param_1,param_2,param_3,param_4,param_5,param_6,1,0);
    VCanvas+Sub_Clip(param_6,0);
    lVar3 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,param_2 + in_stack_00000010,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    if ((lVar3 != 0) && (lVar3 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,_UNK_0159c854,lVar3,0), lVar3 != 0)) {
      uVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,0,lVar3,0);
      Paint_op_Implicit(&uStack_d0,uVar4,0);
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      VCanvas+Sub_32(param_6,&uStack_f0,0);
      VCanvas+Sub_FillRect(param_1,param_2,param_3,in_stack_00000010,param_6,0);
      in_stack_00000010 = in_stack_00000010 * _UNK_0159ccd4;
      lVar3 = Gradient+<>c__DisplayClass14_0_Linear(param_1,0,in_stack_00000010 + param_1,0,0);
      if ((lVar3 != 0) && (lVar3 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,_UNK_0159da3c,lVar3,0), lVar3 != 0)) {
        uVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,0,lVar3,0);
        Paint_op_Implicit(&uStack_110,uVar4,0);
        uStack_128 = uStack_108;
        uStack_130 = uStack_110;
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        VCanvas+Sub_32(param_6,&uStack_130,0);
        VCanvas+Sub_FillRect(param_1,param_2,in_stack_00000010,param_4,param_6,0);
        fVar5 = (param_1 + param_3) - in_stack_00000010;
        lVar3 = Gradient+<>c__DisplayClass14_0_Linear(param_1 + param_3,0,fVar5,0,0);
        if ((lVar3 != 0) && (lVar3 = Gradient+<>c__DisplayClass14_0_Stop(0,0,0,0,_UNK_0159d78c,lVar3,0), lVar3 != 0)) {
          uVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0,0,0,0,lVar3,0);
          Paint_op_Implicit(&uStack_150,uVar4,0);
          uStack_168 = uStack_148;
          uStack_170 = uStack_150;
          uStack_158 = uStack_138;
          uStack_160 = uStack_140;
          VCanvas+Sub_32(param_6,&uStack_170,0);
          VCanvas+Sub_FillRect(fVar5,param_2,in_stack_00000010,param_4,param_6,0);
          param_2 = param_2 + param_4;
          lVar3 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,param_2 + -4.0,0);
          if ((lVar3 != 0) &&
             (lVar3 = Gradient+<>c__DisplayClass14_0_Stop(0,0x3f800000,0x3f800000,0x3f800000,_UNK_0159db9c,lVar3,0),
             lVar3 != 0)) {
            uVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,lVar3,0);
            Paint_op_Implicit(&uStack_190,uVar4,0);
            uStack_1a8 = uStack_188;
            uStack_1b0 = uStack_190;
            uStack_198 = uStack_178;
            uStack_1a0 = uStack_180;
            VCanvas+Sub_32(param_6,&uStack_1b0,0);
            VCanvas+Sub_FillRect(param_1,param_2 + -4.0,param_3,0x40800000,param_6,0);
            VCanvas+Sub_Restore(param_6,0);
            Paint_op_Implicit(&uStack_1d0,0x3f800000,0x3f800000,0x3f800000,_UNK_0159cec0,0);
            uStack_1e8 = uStack_1c8;
            uStack_1f0 = uStack_1d0;
            uStack_1d8 = uStack_1b8;
            uStack_1e0 = uStack_1c0;
            VCanvas+Sub_32(param_6,&uStack_1f0,0);
            VCanvas+Sub_FillRect(param_5 * _UNK_0159da40 + param_1,param_2,
                            param_3 + param_5 * _UNK_0159d1ac,0x3fc00000,param_6,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Reset :: private void Reset() { }
void ManifoldGame+Step_Reset(undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  
  if ((bRam0000000008323989 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e68820);
    func_0x0349d694(PTR_DAT_07e6c000);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e66a28);
    bRam0000000008323989 = 1;
  }
  lVar5 = *(long *)(param_3 + 0x20);
  if (lVar5 == 0) goto LAB_078a8b0c;
  *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(lVar5 + 0x18);
  uVar4 = ManifoldGame+Def_36(lVar5,0);
  *(undefined4 *)(param_3 + 0x2c) = uVar4;
  puVar2 = PTR_DAT_07e65210;
  if (*(long *)(param_3 + 0x20) == 0) goto LAB_078a8b0c;
  lVar5 = *(long *)(*(long *)(param_3 + 0x20) + 0x28);
  if (lVar5 == 0) {
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210);
  }
  plVar7 = (long *)(param_3 + 0x30);
  *plVar7 = lVar5;
  func_0x0349d638(plVar7);
  if (*(long *)(param_3 + 0x20) == 0) goto LAB_078a8b0c;
  lVar5 = *(long *)(*(long *)(param_3 + 0x20) + 0x30);
  if (lVar5 == 0) {
    lVar5 = func_0x0349d784(*(undefined8 *)puVar2);
  }
  plVar8 = (long *)(param_3 + 0x38);
  *plVar8 = lVar5;
  func_0x0349d638(plVar8);
  if (*(int *)(param_3 + 0x2c) == 0) {
    lVar5 = *plVar8;
joined_r0x078a89bc:
    if (lVar5 == 0) goto LAB_078a8b0c;
    uVar4 = *(undefined4 *)(lVar5 + 0x18);
  }
  else {
    if (*(int *)(param_3 + 0x2c) != 2) {
      if (*(long *)(param_3 + 0x20) == 0) goto LAB_078a8b0c;
      lVar5 = *(long *)(*(long *)(param_3 + 0x20) + 0x40);
      goto joined_r0x078a89bc;
    }
    uVar4 = 3;
  }
  *(undefined4 *)(param_3 + 0x40) = uVar4;
  ManifoldGame+Step_Lay(param_3);
  if (*(long *)(param_3 + 0x20) != 0) {
    lVar5 = *(long *)(*(long *)(param_3 + 0x20) + 0x38);
    if (lVar5 == 0) {
      if (*plVar7 == 0) goto LAB_078a8b0c;
      uVar9 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(*plVar7 + 0x18),0);
      lVar5 = func_0x0449083c(uVar9,*(undefined8 *)PTR_DAT_07e693d0);
    }
    else {
      lVar6 = Array+SorterObjectArray_Clone(lVar5,0);
      if (lVar6 == 0) {
        lVar5 = 0;
      }
      else {
        uVar9 = *(undefined8 *)puVar2;
        lVar5 = func_0x0349d818(lVar6,uVar9);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349dcc0(lVar6,uVar9);
        }
      }
    }
    plVar8 = (long *)(param_3 + 0x48);
    *plVar8 = lVar5;
    func_0x0349d638(plVar8);
    if (*(long *)(param_3 + 0x30) != 0) {
      lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e66a28,
                              *(undefined4 *)(*(long *)(param_3 + 0x30) + 0x18));
      plVar10 = (long *)(param_3 + 0x50);
      *plVar10 = lVar5;
      func_0x0349d638(plVar10,lVar5);
      puVar3 = PTR_DAT_07e65220;
      lVar5 = *(long *)(param_3 + 0x30);
      if (lVar5 != 0) {
        lVar6 = 0;
        uVar11 = 0;
        do {
          if ((long)*(int *)(lVar5 + 0x18) <= (long)uVar11) {
            uVar9 = func_0x0349d784(*(undefined8 *)puVar3,*(undefined4 *)(param_3 + 0x40));
            *(undefined8 *)(param_3 + 0x58) = uVar9;
            func_0x0349d638();
            uVar9 = func_0x0349d784(*(undefined8 *)puVar3,*(undefined4 *)(param_3 + 0x40));
            *(undefined8 *)(param_3 + 0x60) = uVar9;
            func_0x0349d638();
            uVar9 = func_0x0349d784(*(undefined8 *)puVar3,*(undefined4 *)(param_3 + 0x40));
            *(undefined8 *)(param_3 + 0x68) = uVar9;
            func_0x0349d638((undefined8 *)(param_3 + 0x68),uVar9);
            if (*(long *)(param_3 + 0x30) != 0) {
              uVar9 = func_0x0349d784(*(undefined8 *)puVar3,
                                      *(undefined4 *)(*(long *)(param_3 + 0x30) + 0x18));
              *(undefined8 *)(param_3 + 0x70) = uVar9;
              func_0x0349d638((undefined8 *)(param_3 + 0x70),uVar9);
              lVar5 = *(long *)(param_3 + 0x90);
              *(undefined4 *)(param_3 + 0x44) = 0;
              *(undefined4 *)(param_3 + 0x80) = 0;
              *(undefined8 *)(param_3 + 0x78) = 0;
              *(undefined8 *)(param_3 + 0x84) = 0xffffffffffffffff;
              if (lVar5 != 0) {
                *(undefined4 *)(lVar5 + 0x18) = 0;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                *(undefined8 *)(param_3 + 0x98) = 0;
                *(undefined8 *)(param_3 + 0xa0) = 0xbf800000;
                if (*(long *)(param_3 + 0x20) != 0) {
                  lVar5 = *(long *)(*(long *)(param_3 + 0x20) + 0x50);
                  if (lVar5 == 0) {
                    lVar5 = func_0x0349d784(*(undefined8 *)puVar2,0);
                  }
                  else {
                    lVar6 = Array+SorterObjectArray_Clone(lVar5,0);
                    if (lVar6 == 0) {
                      lVar5 = 0;
                    }
                    else {
                      uVar9 = *(undefined8 *)puVar2;
                      lVar5 = func_0x0349d818(lVar6,uVar9);
                      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349dcc0(lVar6,uVar9);
                      }
                    }
                  }
                  plVar7 = (long *)(param_3 + 0xa8);
                  *plVar7 = lVar5;
                  func_0x0349d638(plVar7);
                  if (*plVar7 != 0) {
                    uVar9 = func_0x0349d784(*(undefined8 *)puVar3,*(undefined4 *)(*plVar7 + 0x18));
                    *(undefined8 *)(param_3 + 0xb0) = uVar9;
                    func_0x0349d638((undefined8 *)(param_3 + 0xb0),uVar9);
                    uVar9 = *(undefined8 *)puVar3;
                    *(undefined2 *)(param_3 + 0xf0) = 0;
                    *(undefined8 *)(param_3 + 0xe4) = 0;
                    *(undefined8 *)(param_3 + 0xdc) = 0;
                    *(undefined4 *)(param_3 + 0xb8) = 0xffffffff;
                    *(undefined4 *)(param_3 + 0xf4) = 0xffffffff;
                    *(undefined4 *)(param_3 + 0xec) = 0x40400000;
                    *(undefined8 *)(param_3 + 0xd4) = 0;
                    *(undefined8 *)(param_3 + 0xcc) = 0;
                    uVar9 = func_0x0349d784(uVar9,10);
                    *(undefined8 *)(param_3 + 0x100) = uVar9;
                    func_0x0349d638(param_3 + 0x100,uVar9);
                    lVar5 = *(long *)(param_3 + 0x120);
                    *(undefined4 *)(param_3 + 0x108) = 0;
                    *(undefined1 *)(param_3 + 0x114) = 0;
                    if (lVar5 != 0) {
                      iVar1 = *(int *)(lVar5 + 0x1c);
                      uVar9 = *(undefined8 *)puVar3;
                      *(undefined4 *)(param_3 + 0x138) = 0xffffffff;
                      *(undefined4 *)(lVar5 + 0x18) = 0;
                      *(int *)(lVar5 + 0x1c) = iVar1 + 1;
                      *(undefined8 *)(param_3 + 0x10c) = 0;
                      *(undefined8 *)(param_3 + 0x128) = 0;
                      *(undefined8 *)(param_3 + 0x130) = 0;
                      *(undefined8 *)(param_3 + 0x13c) = 0;
                      *(undefined4 *)(param_3 + 0x144) = 0;
                      uVar9 = func_0x0349d784(uVar9,6);
                      *(undefined8 *)(param_3 + 0x148) = uVar9;
                      func_0x0349d638(param_3 + 0x148,uVar9);
                      uVar9 = *(undefined8 *)puVar2;
                      *(undefined4 *)(param_3 + 0x170) = 0xbf800000;
                      *(undefined1 *)(param_3 + 0x174) = 0;
                      *(undefined8 *)(param_3 + 0x168) = 0;
                      *(undefined8 *)(param_3 + 0x160) = 0;
                      uVar9 = func_0x0349d784(uVar9,0);
                      *(undefined8 *)(param_3 + 0x178) = uVar9;
                      func_0x0349d638(param_3 + 0x178,uVar9);
                      lVar5 = *(long *)(param_3 + 0x158);
                      *(undefined8 *)(param_3 + 0x150) = 0;
                      if (lVar5 != 0) {
                        iVar1 = *(int *)(lVar5 + 0x1c);
                        *(undefined8 *)(param_3 + 0x1e8) = 0;
                        *(undefined4 *)(lVar5 + 0x18) = 0;
                        *(int *)(lVar5 + 0x1c) = iVar1 + 1;
                        *(undefined2 *)(param_3 + 0x1ac) = 0;
                        func_0x0349d638(param_3 + 0x1e8,0);
                        lVar5 = *(long *)(param_3 + 0x1b0);
                        if (lVar5 != 0) {
                          iVar1 = *(int *)(lVar5 + 0x18);
                          *(undefined4 *)(lVar5 + 0x18) = 0;
                          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                          if (0 < iVar1) {
                            Array+SorterObjectArray_Clear(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
                          }
                          *(undefined4 *)(param_3 + 0x1b8) = 0;
                          *(undefined2 *)(param_3 + 0x1bc) = 0;
                          *(undefined4 *)(param_3 + 0x1c0) = 0;
                          *(undefined1 *)(param_3 + 0x10) = 0;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          lVar5 = *plVar8;
          if (lVar5 == 0) break;
          if (*(uint *)(lVar5 + 0x18) <= uVar11) {
LAB_078a8dac:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar12 = *plVar10;
          uVar4 = ManifoldGame+Step_SlotPos(param_3,*(undefined4 *)(lVar5 + uVar11 * 4 + 0x20));
          if (lVar12 == 0) break;
          if (*(uint *)(lVar12 + 0x18) <= uVar11) goto LAB_078a8dac;
          lVar12 = lVar12 + lVar6;
          lVar6 = lVar6 + 8;
          uVar11 = uVar11 + 1;
          *(undefined4 *)(lVar12 + 0x20) = uVar4;
          *(int *)(lVar12 + 0x24) = (int)param_2;
          lVar5 = *plVar7;
        } while (lVar5 != 0);
      }
    }
  }
LAB_078a8b0c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.RulesOf :: private static HashSet<String> RulesOf(Def b) { }
long ManifoldGame+Step_RulesOf(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if ((bRam0000000008323979 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07eb4cf8);
    func_0x0349d694(PTR_DAT_07f19850);
    func_0x0349d694(PTR_DAT_07f19880);
    func_0x0349d694(PTR_DAT_07e706a0);
    func_0x0349d694(PTR_DAT_07f199b8);
    func_0x0349d694(PTR_DAT_07f199e8);
    func_0x0349d694(PTR_DAT_07f199f8);
    func_0x0349d694(PTR_DAT_07f19a48);
    bRam0000000008323979 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(lVar3,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_07e67a08;
  if (param_1 == 0) goto LAB_078a9664;
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 < 2) {
    if (iVar4 == 0) {
      if (lVar3 == 0) goto LAB_078a9664;
      puVar5 = (undefined8 *)PTR_DAT_07f199f8;
    }
    else {
      if (iVar4 != 1) {
        return lVar3;
      }
      if (lVar3 == 0) {
LAB_078a9664:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07f19a48,*(undefined8 *)PTR_DAT_07e67a08);
      iVar4 = *(int *)(param_1 + 0x1c);
      if (iVar4 == 3) {
        func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07f199b8,*(undefined8 *)puVar1);
        iVar4 = *(int *)(param_1 + 0x1c);
      }
      if (iVar4 != 4) {
        return lVar3;
      }
      puVar5 = (undefined8 *)PTR_DAT_07eb4cf8;
    }
  }
  else if (iVar4 == 2) {
    if (lVar3 == 0) goto LAB_078a9664;
    puVar5 = (undefined8 *)PTR_DAT_07e706a0;
  }
  else if (iVar4 == 3) {
    if (lVar3 == 0) goto LAB_078a9664;
    puVar5 = (undefined8 *)PTR_DAT_07f19880;
  }
  else {
    if (iVar4 != 4) {
      return lVar3;
    }
    if (lVar3 == 0) goto LAB_078a9664;
    func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07f19850,*(undefined8 *)PTR_DAT_07e67a08);
    if (*(int *)(param_1 + 0x1c) != 6) {
      return lVar3;
    }
    puVar5 = (undefined8 *)PTR_DAT_07f199e8;
  }
  func_0x048c6c54(lVar3,*puVar5,*(undefined8 *)puVar1);
  return lVar3;
}
//## ManifoldGame+Step.SafeHand :: private Nullable<ValueTuple`5<Pt, Single, Single, Single, String>> SafeHand() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_SafeHand(undefined8 *param_1,long param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  float *pfVar10;
  long lVar11;
  undefined8 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  uint uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_07f199e8;
  if ((bRam0000000008323987 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f254a8);
    func_0x0349d694(PTR_DAT_07e6ceb8);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f254b0);
    func_0x0349d694(PTR_DAT_07f254b8);
    func_0x0349d694(PTR_DAT_07f254c0);
    func_0x0349d694(PTR_DAT_07f253b8);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f254c8);
    func_0x0349d694(PTR_DAT_07f19850);
    func_0x0349d694(PTR_DAT_07f199e8);
    bRam0000000008323987 = 1;
  }
  uStack_a8 = 0;
  uStack_b0 = 0;
  bVar4 = ManifoldGame+Step_LessonHand(param_2,*(undefined8 *)puVar2);
  uStack_a8 = CONCAT31(uStack_a8._1_3_,bVar4) & 0xffffff01;
  if ((bVar4 & 1) == 0) {
    uVar17 = ManifoldGame+Step_LessonHand(param_2,*(undefined8 *)PTR_DAT_07f19850);
    if ((uVar17 & 1) == 0) goto LAB_078ab194;
    if (*(long *)(param_2 + 0x120) == 0) goto LAB_078ab4d8;
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6bc90,3);
    puVar2 = PTR_DAT_07e69658;
    uStack_a0 = 0;
    func_0x057ac55c(0x42700000,_UNK_0159c990,&uStack_a0,*(undefined8 *)PTR_DAT_07e69658);
    uVar14 = _UNK_0159ce0c;
    if (lVar5 == 0) goto LAB_078ab4d8;
    if (*(int *)(lVar5 + 0x18) == 0) {
LAB_078ab4dc:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *(undefined8 *)(lVar5 + 0x20) = uStack_a0;
    uStack_d0 = 0;
    func_0x057ac55c(0xc2b40000,uVar14,&uStack_d0,*(undefined8 *)puVar2);
    uVar14 = _UNK_0159da40;
    if ((*(uint *)(lVar5 + 0x18) & 0xfffffffe) == 0) goto LAB_078ab4dc;
    *(undefined8 *)(lVar5 + 0x28) = uStack_d0;
    uStack_48 = 0;
    func_0x057ac55c(0x41f00000,uVar14,&uStack_48,*(undefined8 *)puVar2);
    if (*(uint *)(lVar5 + 0x18) < 3) goto LAB_078ab4dc;
    *(undefined8 *)(lVar5 + 0x30) = uStack_48;
  }
  else {
    if (*(long *)(param_2 + 0x120) == 0) {
LAB_078ab4d8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar16 = *(uint *)(*(long *)(param_2 + 0x120) + 0x18);
    lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6bc90,1);
    uStack_a0 = 0;
    uVar12 = 0xc2400000;
    if ((uVar16 & 0x80000001) != 1) {
      uVar12 = 0x42400000;
    }
    func_0x057ac55c(uVar12,_UNK_0159ce14,&uStack_a0,*(undefined8 *)PTR_DAT_07e69658);
    if (lVar5 == 0) goto LAB_078ab4d8;
    if (*(int *)(lVar5 + 0x18) == 0) goto LAB_078ab4dc;
    *(undefined8 *)(lVar5 + 0x20) = uStack_a0;
  }
  puVar2 = PTR_DAT_07f253b8;
  lVar6 = *(long *)PTR_DAT_07f253b8;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_07f254a8;
  puVar9 = *(undefined8 **)(lVar6 + 0xb8);
  lVar11 = puVar9[4];
  if (lVar11 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      puVar9 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar12 = *puVar9;
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6ceb8);
    func_0x048209a0(lVar11,uVar12,*(undefined8 *)PTR_DAT_07f254b8,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
    *plVar7 = lVar11;
    func_0x0349d638(plVar7,lVar11);
  }
  fVar13 = (float)func_0x0448e190(lVar5,lVar11,*(undefined8 *)puVar3);
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  puVar9 = *(undefined8 **)(lVar6 + 0xb8);
  lVar11 = puVar9[5];
  if (lVar11 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      puVar9 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar12 = *puVar9;
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6ceb8);
    func_0x048209a0(lVar11,uVar12,*(undefined8 *)PTR_DAT_07f254c0,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x28);
    *plVar7 = lVar11;
    func_0x0349d638(plVar7,lVar11);
  }
  uVar14 = func_0x0448e190(lVar5,lVar11,*(undefined8 *)puVar3);
  fVar1 = _UNK_0159d468;
  fVar19 = *(float *)(param_2 + 0x1c0) + _UNK_0159ca3c;
  if (0.0 <= fVar19) {
    fVar18 = fVar13 + 0.5 + _UNK_0159d468 + _UNK_0159d820;
    fVar13 = (float)func_0x07a3c3c0(fVar19);
    uVar15 = ManifoldGame+Step_DialC(param_2);
    uStack_b0 = CONCAT44(fVar18,uVar15);
    if (_UNK_0159d78c <= fVar13) {
      if (fVar13 + _UNK_0159d83c < _UNK_0159d148) {
        if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar17 = ManifoldGame+Step_<SafeHand>g__At|151_2(0,&uStack_b0);
        uVar12 = *(undefined8 *)PTR_DAT_07f254c8;
      }
      else {
        fVar13 = fVar13 + _UNK_0159d83c + _UNK_0159cff4;
        if (0 < (int)*(ulong *)(lVar5 + 0x18)) {
          fVar19 = 0.0;
          uVar17 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
          pfVar10 = (float *)(lVar5 + 0x24);
          do {
            fVar18 = pfVar10[-1];
            fVar20 = *pfVar10;
            if (fVar13 < fVar20) {
              if ((bVar4 & 1) == 0) {
                if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar13 = fVar13 / fVar20;
                fVar13 = fVar13 * fVar13 * (3.0 - (fVar13 + fVar13));
              }
              else {
                fVar13 = fVar13 / fVar20;
              }
              if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar16 = ManifoldGame+Step_<SafeHand>g__At|151_2(fVar19 + fVar18 * fVar13,&uStack_b0);
              uVar17 = (ulong)uVar16;
              uVar8 = ManifoldGame+Step_<SafeHand>g__Tag|151_3(fVar18,&uStack_b0);
              uVar12 = *(undefined8 *)PTR_DAT_07f254c8;
              goto LAB_078ab2a0;
            }
            fVar13 = fVar13 - fVar20;
            fVar19 = fVar19 + fVar18;
            uVar17 = uVar17 - 1;
            pfVar10 = pfVar10 + 2;
          } while (uVar17 != 0);
        }
        if (fVar1 <= fVar13) {
          if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar17 = ManifoldGame+Step_<SafeHand>g__At|151_2(uVar14,&uStack_b0);
          uVar12 = *(undefined8 *)PTR_DAT_07f254c8;
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar17 = ManifoldGame+Step_<SafeHand>g__At|151_2(uVar14,&uStack_b0);
          uVar12 = *(undefined8 *)PTR_DAT_07f254c8;
        }
      }
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar17 = ManifoldGame+Step_<SafeHand>g__At|151_2(0,&uStack_b0);
      uVar12 = *(undefined8 *)PTR_DAT_07f254c8;
    }
    uVar8 = 0;
LAB_078ab2a0:
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    func_0x05850be4(uVar17,&uStack_d0,uVar8,uVar12);
    param_1[4] = 0;
    uVar12 = *(undefined8 *)PTR_DAT_07f254b0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    uStack_98 = uStack_c8;
    uStack_a0 = uStack_d0;
    uStack_88 = uStack_b8;
    uStack_90 = uStack_c0;
    func_0x05090544(param_1,&uStack_a0,uVar12);
    return;
  }
LAB_078ab194:
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}
//## ManifoldGame+Step.SafeNum :: private int SafeNum() { }
uint ManifoldGame+Step_SafeNum(long param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  double dStack_28;
  
  fVar4 = *(float *)(param_1 + 0x108);
  if (cRam0000000008307403 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam0000000008307403 = '\x01';
  }
  fVar4 = fVar4 / -6.0;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  dVar3 = (double)fVar4;
  dVar2 = (double)func_0x07a3c350(dVar3,&dStack_28);
  if (0.0 <= fVar4) {
    if (dVar2 != 0.5) {
      dStack_28 = (double)(long)(dVar3 + 0.5);
      goto LAB_078ac638;
    }
    dVar2 = 1.0;
  }
  else {
    if (dVar2 != -0.5) {
      dStack_28 = (double)(long)(dVar3 + -0.5);
      goto LAB_078ac638;
    }
    dVar2 = -1.0;
  }
  if (((long)dStack_28 & 1U) != 0) {
    dStack_28 = dStack_28 + dVar2;
  }
LAB_078ac638:
  uVar1 = 0x34;
  if (dStack_28 != INFINITY) {
    uVar1 = (int)dStack_28 % 0x3c + 0x3c;
  }
  if (0x3b < uVar1) {
    uVar1 = uVar1 - 0x3c;
  }
  return uVar1;
}
//## ManifoldGame+Step.SlotPos :: private Vector2 SlotPos(int s) { }
float ManifoldGame+Step_SlotPos(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4,
                  undefined4 param_5)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000832398c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam000000000832398c = 1;
  }
  fVar2 = (float)ManifoldGame+Step_DevBox(param_4);
  puVar1 = PTR_DAT_07e66e28;
  if (*(long *)(param_4 + 0x1e0) != 0) {
    fVar4 = *(float *)(param_4 + 0x1cc);
    fVar3 = (float)func_0x04dc63f0(*(long *)(param_4 + 0x1e0),param_5,
                                   *(undefined8 *)PTR_DAT_07e66e28);
    ManifoldGame+Step_DevBox(param_4);
    if (*(long *)(param_4 + 0x1e0) != 0) {
      func_0x04dc63f0(*(long *)(param_4 + 0x1e0),param_5,*(undefined8 *)puVar1);
      return fVar2 + (param_3 - fVar4) * 0.5 + fVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Smooth :: private static float Smooth(float u) { }
float ManifoldGame+Step_Smooth(float param_1)

{
  return param_1 * param_1 * (3.0 - (param_1 + param_1));
}
//## ManifoldGame+Step.Snd :: private static void Snd(string name, float vol = 1, float pitch = 1) { }
void ManifoldGame+Step_Snd(float param_1,float param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_40 [16];
  
  puVar1 = PTR_DAT_07e6bee0;
  if ((bRam000000000832398d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e7b570);
    bRam000000000832398d = 1;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x38) != '\0') {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323574 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210,0);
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
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_3,0);
  puVar1 = PTR_DAT_07e64458;
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458);
      cRam00000000083235de = '\x01';
    }
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Application+MemoryUsageChangedCallback_40(0);
      puVar1 = PTR_DAT_07e7b570;
      if ((uVar3 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Init();
        fVar9 = 1.0;
        if (param_1 <= 1.0) {
          fVar9 = param_1;
        }
        fVar12 = 0.0;
        if (0.0 <= param_1) {
          fVar12 = fVar9;
        }
        fVar9 = 3.0;
        if (param_2 <= 3.0) {
          fVar9 = param_2;
        }
        fVar11 = 0.25;
        if (0.25 <= param_2) {
          fVar11 = fVar9;
        }
        uVar4 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,param_3,0);
        lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
        if (lVar6 != 0) {
          fVar9 = (float)(**(code **)(lVar6 + 0x18))
                                   (*(undefined8 *)(lVar6 + 0x40),uVar4,
                                    *(undefined8 *)(lVar6 + 0x28));
          lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
          if (lVar6 != 0) {
            fVar10 = (float)(**(code **)(lVar6 + 0x18))
                                      (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar6 + 0x28));
            lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
            if (lVar6 != 0) {
              fVar10 = fVar9 * fVar10;
              uVar3 = func_0x05f7f744(lVar6,param_3,auStack_40 + 0x18,
                                      *(undefined8 *)PTR_DAT_07e6a868);
              lVar6 = *(long *)puVar1;
              if ((uVar3 & 1) != 0) {
                if (*(int *)(lVar6 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar6 = *(long *)puVar1;
                }
                lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
                if (lVar6 != 0) {
                  (**(code **)(lVar6 + 0x18))
                            (fVar12,fVar9,*(undefined8 *)(lVar6 + 0x40),uVar4,
                             *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar6 + 0x28));
                }
                if (fVar10 <= 1.0) {
                  lVar6 = 0;
                }
                else {
                  lVar6 = *(long *)puVar1;
                  if (*(int *)(lVar6 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar6 = *(long *)puVar1;
                  }
                  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x28);
                  if (lVar6 == 0) goto code_r0x07794bc4;
                  lVar6 = (**(code **)(lVar6 + 0x18))
                                    (fVar10,*(undefined8 *)(lVar6 + 0x40),0,
                                     *(undefined8 *)(lVar6 + 0x28));
                }
                lVar5 = 0;
                if (lVar6 != 0) {
                  lVar5 = lVar6;
                }
                if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar3 = Object+MarshalledUnityObject_op_Inequality(lVar6,0,0);
                fVar10 = (float)NEON_fminnm(fVar10,0x3f800000);
                fVar9 = 1.0;
                if ((uVar3 & 1) == 0) {
                  fVar9 = fVar10;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                MiniAudio+LoopState_PlayMade(fVar12 * fVar9,fVar11,lVar5,uVar4,*(undefined8 *)PTR_DAT_07f183f0);
                return;
              }
              if (*(int *)(lVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar6 = MiniAudio+LoopState_Takes(param_3);
              if (lVar6 != 0) {
                if (*(long *)(lVar6 + 0x18) == 0) {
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
                            (fVar12,fVar9,*(undefined8 *)(lVar5 + 0x40),uVar4,
                             *(undefined8 *)PTR_DAT_07e7e3f8,*(undefined8 *)(lVar5 + 0x28));
                }
                if (*(int *)(lVar6 + 0x18) == 1) {
                  lVar5 = 0;
                  uVar7 = 1;
                }
                else {
                  iVar2 = Random+State_Range(0,*(int *)(lVar6 + 0x18),0);
                  uVar7 = (uint)*(undefined8 *)(lVar6 + 0x18);
                  lVar5 = (long)iVar2;
                }
                if (uVar7 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                uVar8 = *(undefined8 *)(lVar6 + lVar5 * 8 + 0x20);
                if (1.0 < fVar10) {
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar3 = MiniAudio+LoopState_PlayLouder(fVar12,fVar10,fVar11,uVar8,uVar4);
                  if ((uVar3 & 1) != 0) {
                    return;
                  }
                }
                if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar6 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                if (lVar6 != 0) {
                  AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar12 * fVar10,fVar11,lVar6,uVar8,0,0);
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  MiniAudio+LoopState_Sounding(fVar12,fVar9,fVar11,uVar4,uVar8);
                  return;
                }
              }
            }
          }
        }
code_r0x07794bc4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
  return;
}
//## ManifoldGame+Step.Solution :: private List<Step> Solution() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ManifoldGame+Step_Solution(undefined1 param_1 [16],ulong param_2,float param_3,float param_4,long param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  ulong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar5 = PTR_DAT_07f25618;
  puVar4 = PTR_DAT_07f25610;
  if ((bRam00000000083239a0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    func_0x0349d694(PTR_DAT_07e68fc0);
    func_0x0349d694(PTR_DAT_07f25618);
    func_0x0349d694(PTR_DAT_07f25610);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam00000000083239a0 = 1;
  }
  uStack_b8 = 0;
  uStack_b0 = 0;
  uVar7 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04e5ed6c(uVar7,*(undefined8 *)puVar5);
  uStack_b0 = uVar7;
  func_0x0349d638(&uStack_b0,uVar7);
  puVar5 = PTR_DAT_07e6bee0;
  puVar4 = PTR_DAT_07e64368;
  fVar23 = _UNK_0159d270;
  uVar19 = _UNK_0159cce0;
  fVar20 = (float)param_2;
  iVar8 = *(int *)(param_5 + 0x28);
  uStack_b8 = uStack_b8 & 0xffffffff00000000;
  if (*(int *)(param_5 + 0x2c) == 0 && iVar8 == 0) {
    if (0 < *(int *)(param_5 + 0x40)) {
      uVar14 = 0;
      do {
        uVar26 = (uint)param_2;
        lVar9 = *(long *)(param_5 + 0x38);
        if (lVar9 == 0) goto LAB_078b0c58;
        if (*(uint *)(lVar9 + 0x18) <= uVar14) goto LAB_078b140c;
        uVar19 = ManifoldGame+Step_KeyAt(param_5,*(undefined4 *)(lVar9 + uVar14 * 4 + 0x20));
        param_2 = (ulong)uVar26;
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        ManifoldGame+Step_<Solution>g__Tap|210_1(uVar19,param_2,&uStack_b8);
        uVar14 = uVar14 + 1;
      } while ((long)uVar14 < (long)*(int *)(param_5 + 0x40));
    }
    return uStack_b0;
  }
  if (iVar8 == 1) {
    fVar21 = (float)ManifoldGame+Step_DialC(param_5);
    puVar4 = PTR_DAT_07e6bee0;
    fVar29 = _UNK_0159db90;
    uVar3 = _UNK_0159d78c;
    uVar2 = _UNK_0159d4e8;
    fVar23 = _UNK_0159d270;
    uVar19 = _UNK_0159cf70;
    if (*(int *)(param_5 + 0x2c) == 0) {
      plVar11 = (long *)(param_5 + 0x38);
    }
    else {
      if (*(long *)(param_5 + 0x20) == 0) goto LAB_078b0c58;
      plVar11 = (long *)(*(long *)(param_5 + 0x20) + 0x40);
    }
    lVar9 = *plVar11;
    if (lVar9 != 0) {
      if ((int)*(ulong *)(lVar9 + 0x18) < 1) {
        return uStack_b0;
      }
      uVar14 = 0;
      uVar15 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
      while (uVar14 < uVar15) {
        uVar1 = *(undefined4 *)(lVar9 + uVar14 * 4 + 0x20);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar22 = (float)ManifoldGame+Step_HoleAng(uVar1);
        func_0x07a3c330(fVar22 * fVar29,&fStack_bc,&fStack_c0);
        uStack_a8 = 0.0;
        Pt_Pt(fVar21 + fStack_c0 * 66.0,fVar20 + fStack_bc * 66.0,&uStack_a8,0);
        ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,uVar2,100,&uStack_b8);
        fVar28 = 5.0;
        while( true ) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar24 = (float)ManifoldGame+Step_HoleMax(uVar1);
          if (fVar24 < fVar28) break;
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          func_0x07a3c330((fVar22 + fVar28) * fVar29,&fStack_c4,&fStack_c8);
          uStack_a8 = 0.0;
          Pt_Pt(fVar21 + fStack_c8 * 66.0,fVar20 + fStack_c4 * 66.0,&uStack_a8,0);
          ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,uVar19,0x6d,&uStack_b8);
          fVar28 = fVar28 + 5.0;
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar28 = (float)ManifoldGame+Step_HoleMax(uVar1);
        func_0x07a3c330((fVar22 + fVar28) * fVar29,&fStack_cc,&fStack_d0);
        uStack_a8 = 0.0;
        Pt_Pt(fVar21 + fStack_d0 * 66.0,fVar20 + fStack_cc * 66.0,&uStack_a8,0);
        dVar25 = uStack_a8;
        uVar1 = uStack_a8._4_4_;
        ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,uVar19,0x6d,&uStack_b8);
        ManifoldGame+Step_<Solution>g__Add|210_0((ulong)dVar25 & 0xffffffff,uVar1,fVar23,0x75,&uStack_b8);
        ManifoldGame+Step_<Solution>g__Add|210_0(0,0,uVar3,0x77,&uStack_b8);
        uVar15 = (ulong)*(uint *)(lVar9 + 0x18);
        uVar14 = uVar14 + 1;
        if ((long)(int)*(uint *)(lVar9 + 0x18) <= (long)uVar14) {
          return uStack_b0;
        }
      }
      goto LAB_078b140c;
    }
  }
  else if (iVar8 == 2) {
    fVar23 = (float)ManifoldGame+Step_CoverBox(param_5);
    uStack_a8 = 0.0;
    Pt_Pt(fVar23 + param_3 * 0.5,fVar20 + param_4 * 0.5,&uStack_a8,0);
    puVar4 = PTR_DAT_07e6bee0;
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar14 = (ulong)uStack_a8 >> 0x20;
    ManifoldGame+Step_<Solution>g__Tap|210_1((ulong)uStack_a8 & 0xffffffff,uVar14,&uStack_b8);
    lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e68fc0,3);
    if ((*(long *)(param_5 + 0x20) != 0) && (lVar9 != 0)) {
      if (*(int *)(lVar9 + 0x18) != 0) {
        *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x48);
        func_0x0349d638();
        if (*(long *)(param_5 + 0x20) == 0) goto LAB_078b0c58;
        if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x40);
          func_0x0349d638();
          if (*(long *)(param_5 + 0x20) == 0) goto LAB_078b0c58;
          if (2 < *(uint *)(lVar9 + 0x18)) {
            *(undefined8 *)(lVar9 + 0x30) = *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x40);
            func_0x0349d638((undefined8 *)(lVar9 + 0x30));
            puVar5 = PTR_DAT_07e65718;
            uVar26 = *(uint *)(lVar9 + 0x18);
            if ((int)uVar26 < 1) {
              return uStack_b0;
            }
            uVar15 = 0;
            while (uVar15 < uVar26) {
              lVar12 = *(long *)(lVar9 + uVar15 * 8 + 0x20);
              if (lVar12 == 0) goto LAB_078b0c58;
              if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
                uVar16 = 0;
                uVar10 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
                do {
                  uVar26 = (uint)uVar14;
                  if (uVar10 <= uVar16) goto LAB_078b140c;
                  uVar19 = func_0x03fe9180(*(undefined8 *)(param_5 + 0x30),
                                           *(undefined4 *)(lVar12 + 0x20 + uVar16 * 4),
                                           *(undefined8 *)puVar5);
                  uVar19 = ManifoldGame+Step_KeyAt(param_5,uVar19);
                  uVar14 = (ulong)uVar26;
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  ManifoldGame+Step_<Solution>g__Tap|210_1(uVar19,uVar14,&uStack_b8);
                  uVar10 = (ulong)*(uint *)(lVar12 + 0x18);
                  uVar16 = uVar16 + 1;
                } while ((long)uVar16 < (long)(int)*(uint *)(lVar12 + 0x18));
              }
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x0349d814();
              }
              uVar14 = 0;
              ManifoldGame+Step_<Solution>g__Add|210_0(0,0,0x3e800000,0x77,&uStack_b8);
              uVar26 = *(uint *)(lVar9 + 0x18);
              uVar15 = uVar15 + 1;
              if ((int)uVar26 <= (int)uVar15) {
                return uStack_b0;
              }
            }
          }
        }
      }
LAB_078b140c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
  else {
    if (iVar8 != 3) {
      fVar21 = (float)ManifoldGame+Step_DialC(param_5);
      puVar4 = PTR_DAT_07e6bee0;
      fVar29 = _UNK_0159db90;
      uVar2 = _UNK_0159d4e8;
      uVar19 = _UNK_0159d27c;
      fVar23 = _UNK_0159d270;
      fVar28 = 0.0;
      uVar14 = 0;
      fVar22 = fVar20 + _UNK_0159dc20;
      do {
        if ((*(long *)(param_5 + 0x20) == 0) ||
           (lVar9 = *(long *)(*(long *)(param_5 + 0x20) + 0x40), lVar9 == 0)) goto LAB_078b0c58;
        if (*(uint *)(lVar9 + 0x18) <= uVar14) goto LAB_078b140c;
        iVar18 = *(int *)(lVar9 + uVar14 * 4 + 0x20);
        iVar8 = 1;
        if ((uVar14 & 0x80000001) == 1) {
          iVar8 = -1;
        }
        if (cRam0000000008307403 == '\0') {
          func_0x0349d694(PTR_DAT_07e64368);
          cRam0000000008307403 = '\x01';
        }
        if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
          func_0x0349d814();
        }
        dVar31 = (double)(fVar28 / -6.0);
        dVar25 = (double)func_0x07a3c350(dVar31,&uStack_a8);
        if (0.0 <= fVar28 / -6.0) {
          if (dVar25 == 0.5) {
            dVar25 = 1.0;
            goto LAB_078b0f64;
          }
          dVar31 = (double)(long)(dVar31 + 0.5);
        }
        else if (dVar25 == -0.5) {
          dVar25 = -1.0;
LAB_078b0f64:
          dVar31 = uStack_a8;
          if (((long)uStack_a8 & 1U) != 0) {
            dVar31 = uStack_a8 + dVar25;
          }
        }
        else {
          dVar31 = (double)(long)(dVar31 + -0.5);
        }
        uVar26 = 0x34;
        if (dVar31 != INFINITY) {
          uVar26 = (int)dVar31 % 0x3c + 0x3c;
        }
        if (0x3b < uVar26) {
          uVar26 = uVar26 - 0x3c;
        }
        iVar17 = iVar18 - uVar26;
        if ((uVar14 & 0x80000001) != 1) {
          iVar17 = uVar26 - iVar18;
        }
        iVar17 = (iVar17 + 0x3c) % 0x3c;
        iVar18 = 0x3c;
        if (iVar17 != 0) {
          iVar18 = iVar17;
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uStack_a8 = 0.0;
        Pt_Pt(fVar21 + 34.999996,fVar22,&uStack_a8,0);
        ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,uVar2,100,&uStack_b8);
        if (0 < iVar18) {
          iVar6 = iVar18;
          iVar17 = iVar8 * 6;
          do {
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            func_0x07a3c330(((float)iVar17 + -60.0) * fVar29,&fStack_d4,&fStack_d8);
            uStack_a8 = 0.0;
            Pt_Pt(fVar21 + fStack_d8 * 70.0,fVar20 + fStack_d4 * 70.0,&uStack_a8,0);
            ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,uVar19,0x6d,&uStack_b8);
            iVar6 = iVar6 + -1;
            iVar17 = iVar17 + iVar8 * 6;
          } while (iVar6 != 0);
        }
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar30 = (float)(iVar8 * iVar18 * 6);
        func_0x07a3c330((fVar30 + -60.0) * fVar29,&fStack_dc,&fStack_e0);
        uStack_a8 = 0.0;
        Pt_Pt(fVar21 + fStack_e0 * 70.0,fVar20 + fStack_dc * 70.0,&uStack_a8,0);
        fVar27 = (float)((ulong)uStack_a8 >> 0x20);
        fVar24 = fVar23;
        ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,(ulong)uStack_a8 >> 0x20,fVar23,0x75,&uStack_b8);
        fVar28 = fVar28 + fVar30;
        uVar14 = uVar14 + 1;
      } while (uVar14 != 3);
      fVar23 = (float)ManifoldGame+Step_HandleBox(param_5);
      uStack_a8 = 0.0;
      Pt_Pt(fVar23 + fVar24 * 0.5,fVar27 + param_4 * 0.5,&uStack_a8,0);
      lVar9 = *(long *)puVar4;
LAB_078b11b0:
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_<Solution>g__Tap|210_1((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,&uStack_b8);
      return uStack_b0;
    }
    lVar9 = *(long *)(param_5 + 0x20);
    if (lVar9 != 0) {
      uVar14 = 0;
      while( true ) {
        fVar20 = (float)param_2;
        if (*(long *)(lVar9 + 0x40) == 0) break;
        if ((long)*(int *)(*(long *)(lVar9 + 0x40) + 0x18) <= (long)uVar14) {
          fVar23 = (float)ManifoldGame+Step_ValiBtn(param_5);
          uStack_a8 = 0.0;
          Pt_Pt(fVar23 + param_3 * 0.5,fVar20 + param_4 * 0.5,&uStack_a8,0);
          lVar9 = *(long *)puVar5;
          goto LAB_078b11b0;
        }
        fVar20 = (float)ManifoldGame+Step_WheelBox(param_5,uVar14 & 0xffffffff);
        lVar9 = *(long *)(param_5 + 0x20);
        if ((lVar9 == 0) || (lVar12 = *(long *)(lVar9 + 0x40), lVar12 == 0)) break;
        if (*(uint *)(lVar12 + 0x18) <= uVar14) goto LAB_078b140c;
        lVar13 = *(long *)(param_5 + 0xa8);
        if (lVar13 == 0) break;
        if (*(uint *)(lVar13 + 0x18) <= uVar14) goto LAB_078b140c;
        iVar8 = ((*(int *)(lVar12 + uVar14 * 4 + 0x20) - *(int *)(lVar13 + uVar14 * 4 + 0x20)) + 10)
                % 10;
        if (iVar8 < 6) {
          if (iVar8 != 0) goto LAB_078b0b10;
        }
        else {
          iVar8 = iVar8 + -10;
LAB_078b0b10:
          param_4 = param_4 * 0.5;
          uStack_a8 = 0.0;
          fVar20 = fVar20 + param_3 * 0.5;
          fVar29 = (float)param_2 + param_4;
          Pt_Pt(fVar20,fVar29,&uStack_a8,0);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,fVar23,100,&uStack_b8);
          iVar18 = 10;
          iVar17 = -iVar8;
          if (-iVar8 < iVar8) {
            iVar17 = iVar8;
          }
          iVar17 = iVar17 * 3;
          while( true ) {
            if (cRam00000000083074fc == '\0') {
              func_0x0349d694(puVar4);
              cRam00000000083074fc = '\x01';
            }
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            if (iVar17 == 0) break;
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            iVar6 = Math_Sign(iVar8,0);
            uStack_a8 = 0.0;
            Pt_Pt(fVar20,fVar29 - (float)(iVar18 * iVar6),&uStack_a8,0);
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,uStack_a8._4_4_,uVar19,0x6d,&uStack_b8);
            iVar17 = iVar17 + -1;
            iVar18 = iVar18 + 10;
          }
          uStack_a8 = 0.0;
          Pt_Pt(fVar20,fVar29 - (float)(iVar8 * 0x1e),&uStack_a8,0);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          param_2 = (ulong)uStack_a8 >> 0x20;
          param_3 = fVar23;
          ManifoldGame+Step_<Solution>g__Add|210_0((ulong)uStack_a8 & 0xffffffff,0x75,&uStack_b8);
          lVar9 = *(long *)(param_5 + 0x20);
        }
        uVar14 = uVar14 + 1;
        if (lVar9 == 0) break;
      }
    }
  }
LAB_078b0c58:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.Start :: public virtual void Start(int job, int variant = 0) { }
void ManifoldGame+Step_Start(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 int param_6,undefined4 param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_07e6bee0;
  if ((bRam0000000008323978 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f1de20);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a338);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07f1a348);
    bRam0000000008323978 = 1;
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  lVar6 = **(long **)(lVar6 + 0xb8);
  iVar5 = ManifoldGame+Step_PickBoard(param_6,param_7);
  if (lVar6 == 0) {
LAB_078a8898:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar6 + 0x18) <= iVar5 - 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  plVar10 = (long *)(param_5 + 0x20);
  *plVar10 = *(long *)(lVar6 + (long)(int)(iVar5 - 1U) * 8 + 0x20);
  func_0x0349d638(plVar10);
  *(bool *)(param_5 + 0x1ae) = param_6 == 3;
  ManifoldGame+Step_Reset(param_5);
  lVar6 = *plVar10;
  puVar1 = (undefined8 *)(param_5 + 0x184);
  *(undefined8 *)(param_5 + 0x18c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_5 + 0x194) = 0;
  if (lVar6 == 0) goto LAB_078a8898;
  if ((*(char *)(lVar6 + 0x20) != '\0') && (*(long *)(lVar6 + 0x88) != 0)) {
    lVar7 = *(long *)puVar4;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *plVar10;
      if (lVar6 == 0) goto LAB_078a8898;
      lVar7 = *(long *)puVar4;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar7 == 0) goto LAB_078a8898;
    uVar8 = func_0x048b7a00(lVar7,*(undefined4 *)(lVar6 + 0x10),*(undefined8 *)PTR_DAT_07e68508);
    if ((uVar8 & 1) != 0) {
      fVar12 = (float)ManifoldGame+Step_DevBox(param_5);
      uStack_50 = 0;
      uStack_48 = 0;
      Box_Box(fVar12 + -4.0,param_2 + -4.0,param_3 + 8.0,param_4 + 8.0,&uStack_50,0);
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      func_0x0509588c(uStack_50 & 0xffffffff,uStack_50._4_4_,(undefined4)uStack_48,uStack_48._4_4_,
                      &uStack_68,*(undefined8 *)PTR_DAT_07f1de20);
      lVar6 = *(long *)(param_5 + 0x20);
      *(undefined8 *)(param_5 + 0x18c) = uStack_60;
      *puVar1 = uStack_68;
      *(undefined4 *)(param_5 + 0x194) = uStack_58;
      puVar3 = PTR_DAT_07e63c38;
      if (lVar6 == 0) goto LAB_078a8898;
      uVar9 = *(undefined8 *)(lVar6 + 0x88);
      uVar2 = *(undefined8 *)(lVar6 + 0x90);
      lVar7 = *(long *)PTR_DAT_07e63c38;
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
      lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c();
      }
      uVar11 = **(undefined8 **)(lVar6 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      uVar9 = L_Tr(uVar9,uVar2,uVar11,0);
      *(undefined8 *)(param_5 + 0x198) = uVar9;
      func_0x0349d638(param_5 + 0x198,uVar9);
      lVar7 = *(long *)puVar3;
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
      lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c();
      }
      uVar9 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,*(undefined8 *)PTR_DAT_07f1a208,
                           **(undefined8 **)(lVar6 + 0xb8),0);
      *(undefined8 *)(param_5 + 0x1a0) = uVar9;
      func_0x0349d638(param_5 + 0x1a0,uVar9);
      uVar9 = *(undefined8 *)(param_5 + 0x20);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar9 = ManifoldGame+Step_NewKey(uVar9);
      goto LAB_078a8874;
    }
  }
  if (*(char *)(param_5 + 0x1ae) != '\0') {
    if (*plVar10 == 0) goto LAB_078a8898;
    if (*(long *)(*plVar10 + 0x98) != 0) {
      fVar12 = (float)ManifoldGame+Step_DevBox(param_5);
      uStack_50 = 0;
      uStack_48 = 0;
      Box_Box(fVar12 + -4.0,param_2 + -4.0,param_3 + 8.0,param_4 + 8.0,&uStack_50,0);
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      func_0x0509588c(uStack_50 & 0xffffffff,uStack_50._4_4_,(undefined4)uStack_48,uStack_48._4_4_,
                      &uStack_68,*(undefined8 *)PTR_DAT_07f1de20);
      lVar6 = *(long *)(param_5 + 0x20);
      *(undefined8 *)(param_5 + 0x18c) = uStack_60;
      *puVar1 = uStack_68;
      *(undefined4 *)(param_5 + 0x194) = uStack_58;
      puVar4 = PTR_DAT_07e63c38;
      if (lVar6 == 0) goto LAB_078a8898;
      uVar9 = *(undefined8 *)(lVar6 + 0x98);
      uVar2 = *(undefined8 *)(lVar6 + 0xa0);
      lVar7 = *(long *)PTR_DAT_07e63c38;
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
      lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c();
      }
      uVar11 = **(undefined8 **)(lVar6 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      uVar9 = L_Tr(uVar9,uVar2,uVar11,0);
      *(undefined8 *)(param_5 + 0x198) = uVar9;
      func_0x0349d638(param_5 + 0x198,uVar9);
      lVar7 = *(long *)puVar4;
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
      lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
      if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = func_0x034d6d8c();
      }
      uVar9 = L_Tr(*(undefined8 *)PTR_DAT_07f1a338,*(undefined8 *)PTR_DAT_07f1a348,
                           **(undefined8 **)(lVar6 + 0xb8),0);
      *(undefined8 *)(param_5 + 0x1a0) = uVar9;
      func_0x0349d638(param_5 + 0x1a0,uVar9);
    }
  }
  uVar9 = 0;
LAB_078a8874:
  *(undefined4 *)(param_5 + 0x1a8) = 0;
  ManifoldGame+Step_LessonStart(param_5,uVar9);
  return;
}
//## ManifoldGame+Step.TapAt :: private static ValueTuple<Single, Single> TapAt(float v) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ManifoldGame+Step_TapAt(float param_1)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  undefined8 uStack_18;
  
  if ((bRam0000000008323983 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69658);
    bRam0000000008323983 = 1;
  }
  if (0.25 <= param_1) {
    if (param_1 < _UNK_0159da3c) {
      uVar1 = *(undefined8 *)PTR_DAT_07e69658;
      fVar2 = (param_1 + -0.25) / _UNK_0159d08c;
      fVar3 = 1.0;
      goto LAB_078aa2d0;
    }
    if (param_1 < _UNK_0159d8dc) {
      uVar1 = *(undefined8 *)PTR_DAT_07e69658;
      fVar3 = 1.0;
      fVar2 = (param_1 + _UNK_0159ca3c) / _UNK_0159d660 + 1.0;
      goto LAB_078aa2d0;
    }
    if (_UNK_0159ce04 <= param_1) {
      fVar2 = 0.0;
      fVar3 = 0.0;
      uVar1 = *(undefined8 *)PTR_DAT_07e69658;
      goto LAB_078aa2d0;
    }
    uVar1 = *(undefined8 *)PTR_DAT_07e69658;
    fVar3 = (param_1 + _UNK_0159d8e4) / _UNK_0159d83c + 1.0;
  }
  else {
    uVar1 = *(undefined8 *)PTR_DAT_07e69658;
    fVar3 = param_1 * 4.0;
  }
  fVar2 = 0.0;
LAB_078aa2d0:
  uStack_18 = 0;
  func_0x057ac55c(fVar2,fVar3,&uStack_18,uVar1);
  return (undefined4)uStack_18;
}
//## ManifoldGame+Step.Tick :: public virtual void Tick(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Tick(float param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  
  if ((bRam000000000832399b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e68820);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f1df18);
    func_0x0349d694(PTR_DAT_07f19a48);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam000000000832399b = 1;
  }
  if (*(long *)(param_2 + 0x20) == 0) {
    return;
  }
  *(float *)(param_2 + 0x180) = *(float *)(param_2 + 0x180) + param_1;
  fVar15 = _UNK_0159cae0;
  if ((*(char *)(param_2 + 0x184) != '\0') &&
     (fVar14 = *(float *)(param_2 + 0x1a8) + param_1, *(float *)(param_2 + 0x1a8) = fVar14,
     fVar15 < fVar14)) {
    *(undefined8 *)(param_2 + 0x184) = 0;
    *(undefined8 *)(param_2 + 0x18c) = 0;
    *(undefined4 *)(param_2 + 0x194) = 0;
  }
  fVar20 = *(float *)(param_2 + 0xcc) - param_1;
  fVar21 = *(float *)(param_2 + 0x10c) - param_1;
  fVar18 = (float)*(undefined8 *)(param_2 + 0x78) - param_1;
  fVar19 = (float)((ulong)*(undefined8 *)(param_2 + 0x78) >> 0x20) - param_1;
  fVar14 = (float)*(undefined8 *)(param_2 + 0x98) - param_1;
  fVar17 = (float)((ulong)*(undefined8 *)(param_2 + 0x98) >> 0x20) - param_1;
  iVar22 = -(uint)(fVar18 < 0.0);
  iVar23 = -(uint)(fVar19 < 0.0);
  iVar28 = -(uint)(fVar14 < 0.0);
  iVar29 = -(uint)(fVar17 < 0.0);
  fVar15 = 0.0;
  if (0.0 <= fVar20) {
    fVar15 = fVar20;
  }
  fVar20 = 0.0;
  if (0.0 <= fVar21) {
    fVar20 = fVar21;
  }
  *(float *)(param_2 + 0xcc) = fVar15;
  *(ulong *)(param_2 + 0x78) =
       CONCAT17((byte)((uint)fVar19 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                CONCAT16((byte)((uint)fVar19 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                         CONCAT15((byte)((uint)fVar19 >> 8) & ~(byte)((uint)iVar23 >> 8),
                                  CONCAT14(SUB41(fVar19,0) & ~(byte)iVar23,
                                           CONCAT13((byte)((uint)fVar18 >> 0x18) &
                                                    ~(byte)((uint)iVar22 >> 0x18),
                                                    CONCAT12((byte)((uint)fVar18 >> 0x10) &
                                                             ~(byte)((uint)iVar22 >> 0x10),
                                                             CONCAT11((byte)((uint)fVar18 >> 8) &
                                                                      ~(byte)((uint)iVar22 >> 8),
                                                                      SUB41(fVar18,0) &
                                                                      ~(byte)iVar22)))))));
  *(ulong *)(param_2 + 0x98) =
       CONCAT17((byte)((uint)fVar17 >> 0x18) & ~(byte)((uint)iVar29 >> 0x18),
                CONCAT16((byte)((uint)fVar17 >> 0x10) & ~(byte)((uint)iVar29 >> 0x10),
                         CONCAT15((byte)((uint)fVar17 >> 8) & ~(byte)((uint)iVar29 >> 8),
                                  CONCAT14(SUB41(fVar17,0) & ~(byte)iVar29,
                                           CONCAT13((byte)((uint)fVar14 >> 0x18) &
                                                    ~(byte)((uint)iVar28 >> 0x18),
                                                    CONCAT12((byte)((uint)fVar14 >> 0x10) &
                                                             ~(byte)((uint)iVar28 >> 0x10),
                                                             CONCAT11((byte)((uint)fVar14 >> 8) &
                                                                      ~(byte)((uint)iVar28 >> 8),
                                                                      SUB41(fVar14,0) &
                                                                      ~(byte)iVar28)))))));
  *(float *)(param_2 + 0x10c) = fVar20;
  if ((0.0 <= *(float *)(param_2 + 0xa0)) &&
     (fVar15 = *(float *)(param_2 + 0xa0) - param_1, *(float *)(param_2 + 0xa0) = fVar15,
     fVar15 < 0.0)) {
    lVar9 = *(long *)(param_2 + 0x90);
    if (lVar9 == 0) goto LAB_078af408;
    lVar6 = *(long *)(param_2 + 0x120);
    *(undefined4 *)(lVar9 + 0x18) = 0;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar6 == 0) goto LAB_078af408;
    iVar22 = *(int *)(lVar6 + 0x1c);
    uVar16 = *(undefined4 *)(param_2 + 0x108);
    *(undefined4 *)(param_2 + 0x130) = 0;
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x134) = uVar16;
    *(int *)(lVar6 + 0x1c) = iVar22 + 1;
    *(undefined8 *)(param_2 + 0x128) = 0;
  }
  if (*(char *)(param_2 + 0x10) != '\0') {
    *(float *)(param_2 + 0x80) = *(float *)(param_2 + 0x80) + param_1;
    ManifoldGame+Step_WinSounds(param_2);
  }
  lVar9 = *(long *)(param_2 + 0xb0);
  if (lVar9 == 0) goto LAB_078af408;
  uVar8 = (uint)*(ulong *)(lVar9 + 0x18);
  if (0 < (int)uVar8) {
    uVar7 = (ulong)(uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU));
    uVar10 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
    pfVar12 = (float *)(lVar9 + 0x20);
    do {
      if (uVar10 == 0) goto LAB_078af43c;
      uVar7 = uVar7 - 1;
      uVar10 = uVar10 - 1;
      fVar15 = 0.0;
      if (0.0 <= *pfVar12 - param_1) {
        fVar15 = *pfVar12 - param_1;
      }
      *pfVar12 = fVar15;
      pfVar12 = pfVar12 + 1;
    } while (uVar7 != 0);
  }
  cVar5 = cRam00000000083074f2;
  puVar2 = PTR_DAT_07e64368;
  if ((*(char *)(param_2 + 0xf0) != '\0') && (*(int *)(param_2 + 0xf4) < 0)) {
    fVar14 = *(float *)(param_2 + 0xd0);
    fVar15 = 330.0;
    if (*(long *)(param_2 + 0x1e8) != 0) {
      fVar15 = 1200.0;
    }
    fVar17 = fVar14 - fVar15 * param_1;
    fVar15 = 0.0;
    if (0.0 <= fVar17) {
      fVar15 = fVar17;
    }
    *(float *)(param_2 + 0xd0) = fVar15;
    if (cVar5 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
      cVar5 = cRam00000000083074f2;
    }
    else {
      cVar5 = '\x01';
    }
    fVar15 = *(float *)(param_2 + 0xd0);
    iVar22 = -0x80000000;
    if ((float)(int)(fVar14 / 27.0) != INFINITY) {
      iVar22 = (int)(fVar14 / 27.0);
    }
    if (cVar5 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083074f2 = '\x01';
    }
    fVar15 = fVar15 / 27.0;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar3 = PTR_DAT_07e6bee0;
    iVar23 = -0x80000000;
    if ((float)(int)fVar15 != INFINITY) {
      iVar23 = (int)fVar15;
    }
    if ((iVar22 != iVar23) ||
       ((fVar15 = *(float *)(param_2 + 0xd0), fVar15 == 0.0 && (0.0 < fVar14)))) {
      *(undefined4 *)(param_2 + 0xd4) = 0x3df5c28f;
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_Snd(0x3f800000,_UNK_0159ce08,*(undefined8 *)PTR_DAT_07e6b100);
      ManifoldGame+Step_Buzz(4);
      fVar15 = *(float *)(param_2 + 0xd0);
    }
    if (fVar15 == 0.0) {
      *(undefined1 *)(param_2 + 0xf0) = 0;
    }
  }
  lVar9 = *(long *)(param_2 + 0x100);
  fVar14 = *(float *)(param_2 + 0xd4) - param_1;
  fVar17 = *(float *)(param_2 + 0x110) - param_1;
  fVar15 = 0.0;
  if (0.0 <= fVar14) {
    fVar15 = fVar14;
  }
  fVar14 = 0.0;
  if (0.0 <= fVar17) {
    fVar14 = fVar17;
  }
  *(float *)(param_2 + 0xd4) = fVar15;
  *(float *)(param_2 + 0x110) = fVar14;
  puVar3 = PTR_DAT_07e7b8e0;
  if (lVar9 == 0) goto LAB_078af408;
  uVar8 = *(uint *)(lVar9 + 0x18);
  lVar6 = 0;
  do {
    if ((ulong)uVar8 * 4 == lVar6) goto LAB_078af43c;
    fVar14 = *(float *)(lVar9 + 0x20 + lVar6) - param_1;
    fVar15 = 0.0;
    if (0.0 <= fVar14) {
      fVar15 = fVar14;
    }
    *(float *)(lVar9 + 0x20 + lVar6) = fVar15;
    lVar6 = lVar6 + 4;
  } while (lVar6 != 0x28);
  lVar9 = *(long *)(param_2 + 0x148);
  if (lVar9 == 0) goto LAB_078af408;
  uVar8 = (uint)*(ulong *)(lVar9 + 0x18);
  if (0 < (int)uVar8) {
    uVar7 = (ulong)(uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU));
    uVar10 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
    pfVar12 = (float *)(lVar9 + 0x20);
    do {
      if (uVar10 == 0) goto LAB_078af43c;
      uVar7 = uVar7 - 1;
      uVar10 = uVar10 - 1;
      fVar15 = 0.0;
      if (0.0 <= *pfVar12 - param_1) {
        fVar15 = *pfVar12 - param_1;
      }
      *pfVar12 = fVar15;
      pfVar12 = pfVar12 + 1;
    } while (uVar7 != 0);
  }
  fVar14 = *(float *)(param_2 + 0x16c) - param_1;
  fVar17 = (float)*(undefined8 *)(param_2 + 0xdc) - param_1;
  fVar18 = (float)((ulong)*(undefined8 *)(param_2 + 0xdc) >> 0x20) - param_1;
  fVar19 = (float)*(undefined8 *)(param_2 + 0xe4) - param_1;
  fVar20 = (float)((ulong)*(undefined8 *)(param_2 + 0xe4) >> 0x20) - param_1;
  fVar21 = *(float *)(param_2 + 0x154) - param_1;
  iVar22 = -(uint)(fVar17 < 0.0);
  iVar23 = -(uint)(fVar18 < 0.0);
  iVar28 = -(uint)(fVar19 < 0.0);
  iVar29 = -(uint)(fVar20 < 0.0);
  fVar15 = 0.0;
  if (0.0 <= fVar14) {
    fVar15 = fVar14;
  }
  fVar14 = 0.0;
  if (0.0 <= fVar21) {
    fVar14 = fVar21;
  }
  *(float *)(param_2 + 0x16c) = fVar15;
  *(ulong *)(param_2 + 0xe4) =
       CONCAT17((byte)((uint)fVar20 >> 0x18) & ~(byte)((uint)iVar29 >> 0x18),
                CONCAT16((byte)((uint)fVar20 >> 0x10) & ~(byte)((uint)iVar29 >> 0x10),
                         CONCAT15((byte)((uint)fVar20 >> 8) & ~(byte)((uint)iVar29 >> 8),
                                  CONCAT14(SUB41(fVar20,0) & ~(byte)iVar29,
                                           CONCAT13((byte)((uint)fVar19 >> 0x18) &
                                                    ~(byte)((uint)iVar28 >> 0x18),
                                                    CONCAT12((byte)((uint)fVar19 >> 0x10) &
                                                             ~(byte)((uint)iVar28 >> 0x10),
                                                             CONCAT11((byte)((uint)fVar19 >> 8) &
                                                                      ~(byte)((uint)iVar28 >> 8),
                                                                      SUB41(fVar19,0) &
                                                                      ~(byte)iVar28)))))));
  *(ulong *)(param_2 + 0xdc) =
       CONCAT17((byte)((uint)fVar18 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                CONCAT16((byte)((uint)fVar18 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                         CONCAT15((byte)((uint)fVar18 >> 8) & ~(byte)((uint)iVar23 >> 8),
                                  CONCAT14(SUB41(fVar18,0) & ~(byte)iVar23,
                                           CONCAT13((byte)((uint)fVar17 >> 0x18) &
                                                    ~(byte)((uint)iVar22 >> 0x18),
                                                    CONCAT12((byte)((uint)fVar17 >> 0x10) &
                                                             ~(byte)((uint)iVar22 >> 0x10),
                                                             CONCAT11((byte)((uint)fVar17 >> 8) &
                                                                      ~(byte)((uint)iVar22 >> 8),
                                                                      SUB41(fVar17,0) &
                                                                      ~(byte)iVar22)))))));
  *(float *)(param_2 + 0x154) = fVar14;
  fVar15 = 0.0;
  if (*(char *)(param_2 + 0x174) != '\0') {
    fVar14 = param_1 * 3.0 + *(float *)(param_2 + 0x168);
    fVar15 = 1.0;
    if (fVar14 <= 1.0) {
      fVar15 = fVar14;
    }
  }
  *(float *)(param_2 + 0x168) = fVar15;
  if ((0.0 <= *(float *)(param_2 + 0x170)) &&
     (fVar15 = *(float *)(param_2 + 0x170) - param_1, *(float *)(param_2 + 0x170) = fVar15,
     fVar15 < 0.0)) {
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_Snd(0x3f800000,0x40000000,*(undefined8 *)PTR_DAT_07e6b0a0);
  }
  if (*(int *)(param_2 + 0x28) == 1) {
    if (*(long *)(param_2 + 0x20) == 0) goto LAB_078af408;
    if ((*(char *)(*(long *)(param_2 + 0x20) + 0x21) == '\0') ||
       (*(char *)(param_2 + 0x1ae) == '\0')) {
      uVar4 = ManifoldGame+Step_124(param_2);
      uVar7 = String+ProbabilisticMap_op_Equality(uVar4,*(undefined8 *)PTR_DAT_07f19a48,0);
      if (((uVar7 & 1) == 0) || (*(char *)(param_2 + 0x1bc) == '\0')) goto LAB_078af14c;
    }
    if ((((*(char *)(param_2 + 0xf1) != '\0') || (-1 < *(int *)(param_2 + 0xf4))) ||
        (*(char *)(param_2 + 0x10) != '\0')) || (*(long *)(param_2 + 0x1e8) != 0))
    goto LAB_078af14c;
    *(float *)(param_2 + 0xd8) = *(float *)(param_2 + 0xd8) + param_1;
  }
  else {
LAB_078af14c:
    *(undefined4 *)(param_2 + 0xd8) = 0;
  }
  ManifoldGame+Step_LessonTick(param_1,param_2);
  fVar15 = _UNK_0159d278;
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar22 = (int)(param_1 / fVar15);
  uVar7 = 0x7f800000;
  if (iVar22 < 2) {
    iVar22 = 1;
  }
  uVar8 = *(uint *)(param_2 + 0x40);
  if ((float)(int)(param_1 / fVar15) == INFINITY) {
    iVar22 = 1;
  }
  if (0 < (int)uVar8) {
    lVar9 = *(long *)(param_2 + 0x68);
    if (lVar9 == 0) goto LAB_078af408;
    uVar7 = 0;
    uVar1 = *(uint *)(lVar9 + 0x18);
    uVar10 = 0;
    do {
      if (uVar10 == uVar1) goto LAB_078af43c;
      lVar6 = lVar9 + uVar10 * 4;
      iVar23 = *(int *)(param_2 + 0x2c);
      fVar14 = *(float *)(lVar6 + 0x20) - param_1;
      fVar15 = 0.0;
      if (0.0 <= fVar14) {
        fVar15 = fVar14;
      }
      *(float *)(lVar6 + 0x20) = fVar15;
      if (iVar23 == 0) {
        fVar15 = 1.0;
        if ((long)*(int *)(param_2 + 0x44) <= (long)uVar10) {
          fVar15 = 0.0;
        }
      }
      else {
        if (*(char *)(param_2 + 0x10) == '\0') {
          fVar15 = 0.0;
          if (iVar23 == 2) {
            iVar23 = *(int *)(param_2 + 0x160);
          }
          else {
            if (iVar23 != 4) goto LAB_078af238;
            if (*(long *)(param_2 + 0x120) == 0) goto LAB_078af408;
            iVar23 = *(int *)(*(long *)(param_2 + 0x120) + 0x18);
          }
          if ((long)iVar23 <= (long)uVar10) goto LAB_078af238;
        }
        fVar15 = 1.0;
      }
LAB_078af238:
      lVar6 = *(long *)(param_2 + 0x60);
      if (lVar6 == 0) goto LAB_078af408;
      if (*(uint *)(lVar6 + 0x18) <= uVar10) goto LAB_078af43c;
      lVar13 = *(long *)(param_2 + 0x58);
      if (lVar13 == 0) goto LAB_078af408;
      if (*(uint *)(lVar13 + 0x18) <= uVar10) goto LAB_078af43c;
      lVar13 = lVar13 + 0x20;
      uVar16 = *(undefined4 *)(lVar13 + uVar10 * 4);
      uVar24 = (undefined1)uVar16;
      uVar25 = (undefined1)((uint)uVar16 >> 8);
      uVar26 = (undefined1)((uint)uVar16 >> 0x10);
      uVar27 = (undefined1)((uint)uVar16 >> 0x18);
      iVar23 = iVar22;
      do {
        fVar14 = *(float *)(lVar6 + 0x20 + uVar10 * 4);
        iVar23 = iVar23 + -1;
        fVar14 = fVar14 + (param_1 / (float)iVar22) *
                          ((fVar15 - (float)CONCAT13(uVar27,CONCAT12(uVar26,CONCAT11(uVar25,uVar24))
                                                    )) * 520.0 + fVar14 * -30.0);
        *(float *)(lVar6 + 0x20 + uVar10 * 4) = fVar14;
        fVar14 = *(float *)(lVar13 + uVar10 * 4) + (param_1 / (float)iVar22) * fVar14;
        uVar24 = SUB41(fVar14,0);
        uVar25 = (undefined1)((uint)fVar14 >> 8);
        uVar26 = (undefined1)((uint)fVar14 >> 0x10);
        uVar27 = (undefined1)((uint)fVar14 >> 0x18);
        *(float *)(lVar13 + uVar10 * 4) = fVar14;
      } while (iVar23 != 0);
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar8);
  }
  lVar9 = *(long *)(param_2 + 0x30);
  if (lVar9 != 0) {
    lVar6 = 0;
    lVar13 = 8;
    do {
      uVar8 = (uint)uVar7;
      uVar10 = lVar13 - 8;
      if ((long)*(int *)(lVar9 + 0x18) <= (long)uVar10) {
        return;
      }
      lVar9 = *(long *)(param_2 + 0x70);
      if (lVar9 == 0) break;
      if (*(uint *)(lVar9 + 0x18) <= uVar10) {
LAB_078af43c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar11 = *(long *)(param_2 + 0x48);
      fVar14 = *(float *)(lVar9 + lVar13 * 4) - param_1;
      fVar15 = 0.0;
      if (0.0 <= fVar14) {
        fVar15 = fVar14;
      }
      *(float *)(lVar9 + lVar13 * 4) = fVar15;
      if (lVar11 == 0) break;
      if (*(uint *)(lVar11 + 0x18) <= uVar10) goto LAB_078af43c;
      uVar16 = ManifoldGame+Step_SlotPos(param_2,*(undefined4 *)(lVar11 + lVar13 * 4));
      lVar9 = *(long *)(param_2 + 0x50);
      if (lVar9 == 0) break;
      if (*(uint *)(lVar9 + 0x18) <= uVar10) goto LAB_078af43c;
      uVar7 = (ulong)uVar8;
      uVar30 = *(undefined4 *)(lVar9 + lVar6 + 0x20);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar16 = Board+Grid_Ease(uVar30,uVar16,param_1,0x41600000,0);
      lVar11 = *(long *)(param_2 + 0x50);
      if (lVar11 == 0) break;
      if ((*(uint *)(lVar11 + 0x18) <= uVar10) ||
         (uVar30 = Board+Grid_Ease(*(undefined4 *)(lVar11 + lVar6 + 0x24),uVar7,param_1,0x41600000,0),
         *(uint *)(lVar9 + 0x18) <= uVar10)) goto LAB_078af43c;
      lVar9 = lVar9 + lVar6;
      lVar6 = lVar6 + 8;
      *(undefined4 *)(lVar9 + 0x20) = uVar16;
      *(undefined4 *)(lVar9 + 0x24) = uVar30;
      lVar13 = lVar13 + 1;
      lVar9 = *(long *)(param_2 + 0x30);
    } while (lVar9 != 0);
  }
LAB_078af408:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.TicketBox :: private Box TicketBox() { }
undefined4 ManifoldGame+Step_TicketBox(undefined1 param_1 [16],float param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uVar1 = ManifoldGame+Step_DevBox();
  ManifoldGame+Step_DevBox(param_3);
  uStack_30 = 0;
  uStack_28 = 0;
  Box_Box(uVar1,*(float *)(param_3 + 0x1d0) + param_2 + 34.0 + 10.0 + 10.0,0x433c0000,
               0x42c80000,&uStack_30,0);
  return (undefined4)uStack_30;
}
//## ManifoldGame+Step.TierOfBoard :: public static int TierOfBoard(int no) { }
int ManifoldGame+Step_TierOfBoard(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07e6bee0;
  if ((bRam000000000832396b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    bRam000000000832396b = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = **(long **)(lVar4 + 0xb8);
  if (lVar4 != 0) {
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
    lVar4 = *(long *)(lVar4 + (long)(int)uVar2 * 8 + 0x20);
    if (lVar4 != 0) {
      return *(int *)(lVar4 + 0x14) + -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.TurnArrow :: private static void TurnArrow(VCanvas ctx, float x, float y, float r, int dir, Color col) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_TurnArrow(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,long param_8,int param_9)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fStack_c8;
  float fStack_c4;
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
  
  Paint_op_Implicit(&uStack_80,param_4,param_5,param_6,param_7,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_98 = uStack_78;
  uStack_a0 = uStack_80;
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  VCanvas+Sub_32(param_8,&uStack_a0,0);
  fVar2 = _UNK_0159d59c;
  if (_UNK_0159d59c <= param_3 * _UNK_0159d8d4) {
    fVar2 = param_3 * _UNK_0159d8d4;
  }
  VCanvas+Sub_8(fVar2,param_8,0);
  VCanvas+Sub_8(param_8,1,0);
  uVar1 = (ulong)(0 < param_9);
  fVar2 = *(float *)(&UNK_015a3aa0 + uVar1 * 4);
  fVar5 = *(float *)(&UNK_015a36b8 + uVar1 * 4);
  VCanvas+Sub_BeginPath(param_8,0);
  if (fVar2 <= fVar5) {
    fVar2 = fVar5;
  }
  VCanvas+Sub_Arc(param_1,param_2,param_3,*(undefined4 *)(&UNK_015a2b48 + uVar1 * 4),fVar2,param_8,0
                  ,0);
  VCanvas+Sub_Stroke(param_8,0);
  func_0x07a3c330(fVar5,&fStack_c4,&fStack_c8);
  param_1 = fStack_c8 * param_3 + param_1;
  param_2 = fStack_c4 * param_3 + param_2;
  Paint_op_Implicit(&uStack_80,param_4,param_5,param_6,param_7,0);
  uStack_b8 = uStack_78;
  uStack_c0 = uStack_80;
  uStack_a8 = uStack_68;
  uStack_b0 = uStack_70;
  VCanvas+Sub_32(param_8,&uStack_c0,0);
  VCanvas+Sub_BeginPath(param_8,0);
  fVar2 = param_3 * 0.75 * -(fStack_c4 * (float)param_9);
  fVar5 = param_3 * 0.75 * fStack_c8 * (float)param_9;
  VCanvas+Sub_MoveTo(param_1 + fVar2,param_2 + fVar5,param_8,0);
  fVar3 = fVar5 * _UNK_0159da40;
  fVar4 = fVar2 * _UNK_0159da40;
  fVar2 = fVar2 * _UNK_0159d148;
  fVar5 = fVar5 * _UNK_0159d148;
  VCanvas+Sub_LineTo((param_1 - fVar3) - fVar2,(param_2 + fVar4) - fVar5,param_8,0);
  VCanvas+Sub_LineTo((param_1 + fVar3) - fVar2,(param_2 - fVar4) - fVar5,param_8,0);
  VCanvas+Sub_ClosePath(param_8,0);
  VCanvas+Sub_Fill(param_8,0);
  return;
}
//## ManifoldGame+Step.TurnDial :: private void TurnDial(float dl) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_TurnDial(float param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  ulong uStack_28;
  
  if ((bRam0000000008323998 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e64ca8);
    func_0x0349d694(PTR_DAT_07e66ad0);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07f199e8);
    bRam0000000008323998 = 1;
  }
  uStack_28 = 0;
  if (*(char *)(param_2 + 0x10) != '\0') {
    return;
  }
  if (*(long *)(param_2 + 0x120) == 0) {
LAB_078ae4b0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (2 < *(int *)(*(long *)(param_2 + 0x120) + 0x18)) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar4 = Math_Sign(param_1,0);
  fVar11 = _UNK_0159dae0;
  if (iVar4 == 0) {
    return;
  }
  if (*(long *)(param_2 + 0x120) == 0) goto LAB_078ae4b0;
  uVar1 = *(uint *)(*(long *)(param_2 + 0x120) + 0x18);
  fVar10 = *(float *)(param_2 + 0x150);
  iVar7 = 1;
  if ((uVar1 & 0x80000001) == 1) {
    iVar7 = -1;
  }
  if (0.0 < fVar10) {
    if (iVar4 == iVar7) {
      fVar13 = ABS(param_1);
      if (fVar10 <= ABS(param_1)) {
        fVar13 = fVar10;
      }
      *(float *)(param_2 + 0x150) = fVar10 - fVar13;
      if (ABS(param_1 - fVar13 * (float)iVar4) < fVar11) {
        return;
      }
      param_1 = param_1 - fVar13 * (float)iVar4;
    }
    else {
      *(undefined4 *)(param_2 + 0x150) = 0;
    }
  }
  fVar11 = *(float *)(param_2 + 0x108);
  lVar8 = *(long *)(param_2 + 0x20);
  fVar10 = param_1 + fVar11;
  *(float *)(param_2 + 0x108) = fVar10;
  puVar3 = PTR_DAT_07e6bee0;
  if (lVar8 == 0) goto LAB_078ae4b0;
  if ((((iVar4 == iVar7) && (*(int *)(lVar8 + 0x1c) == 6)) && (*(float *)(param_2 + 0x98) <= 0.0))
     && ((*(float *)(param_2 + 0xa0) < 0.0 &&
         ((ABS(param_1) <= 8.0 || (*(char *)(lVar8 + 0x65) == '\0')))))) {
    lVar8 = *(long *)(lVar8 + 0x40);
    if (lVar8 == 0) goto LAB_078ae4b0;
    if (*(uint *)(lVar8 + 0x18) <= uVar1) goto LAB_078ae4b4;
    uVar12 = *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_28 = ManifoldGame+Step_Meets(fVar11 / -6.0,fVar10 / -6.0,uVar12);
    if ((uStack_28 & 0xff) != 0) {
      fVar11 = (float)func_0x050a1d58(&uStack_28,*(undefined8 *)PTR_DAT_07e66ad0);
      *(float *)(param_2 + 0x108) = fVar11 * -6.0;
      if (*(long *)(param_2 + 0x20) == 0) goto LAB_078ae4b0;
      uVar12 = 0x40c00000;
      uVar14 = _UNK_0159cfe8;
      if (*(char *)(*(long *)(param_2 + 0x20) + 100) != '\0') {
        uVar12 = 0x41100000;
        uVar14 = 0x3f800000;
      }
      iVar7 = *(int *)(*(long *)puVar3 + 0xe4);
      uVar9 = *(undefined8 *)PTR_DAT_07e6ae30;
      *(undefined4 *)(param_2 + 0x154) = 0x3ee66666;
      *(undefined4 *)(param_2 + 0x150) = uVar12;
      if (iVar7 == 0) {
        func_0x0349d814();
      }
      ManifoldGame+Step_Snd(uVar14,_UNK_0159c990,uVar9);
      ManifoldGame+Step_Buzz(0xc);
      lVar8 = *(long *)(param_2 + 0x20);
      if (lVar8 == 0) goto LAB_078ae4b0;
      if (*(char *)(lVar8 + 100) != '\0') {
        if ((*(long *)(param_2 + 0x120) == 0) || (lVar8 = *(long *)(lVar8 + 0x40), lVar8 == 0))
        goto LAB_078ae4b0;
        uVar1 = *(uint *)(*(long *)(param_2 + 0x120) + 0x18);
        if (*(uint *)(lVar8 + 0x18) <= uVar1) {
LAB_078ae4b4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if (*(long *)(param_2 + 0x158) == 0) goto LAB_078ae4b0;
        uVar6 = func_0x04cbf244(*(long *)(param_2 + 0x158),
                                *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20),
                                *(undefined8 *)PTR_DAT_07e65150);
        if ((uVar6 & 1) == 0) {
          if (((*(long *)(param_2 + 0x20) == 0) || (*(long *)(param_2 + 0x120) == 0)) ||
             (lVar8 = *(long *)(*(long *)(param_2 + 0x20) + 0x40), lVar8 == 0)) goto LAB_078ae4b0;
          uVar1 = *(uint *)(*(long *)(param_2 + 0x120) + 0x18);
          if (*(uint *)(lVar8 + 0x18) <= uVar1) goto LAB_078ae4b4;
          if (*(long *)(param_2 + 0x158) == 0) goto LAB_078ae4b0;
          func_0x0342c3b8(*(long *)(param_2 + 0x158),
                          *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20),
                          *(undefined8 *)PTR_DAT_07e66708);
        }
      }
      uVar9 = ManifoldGame+Step_124(param_2);
      uVar6 = String+ProbabilisticMap_op_Equality(uVar9,*(undefined8 *)PTR_DAT_07f199e8,0);
      if ((uVar6 & 1) != 0) {
        *(undefined1 *)(param_2 + 0x1bd) = 1;
      }
    }
  }
  if ((0.0 < *(float *)(param_2 + 0x98)) || (0.0 <= *(float *)(param_2 + 0xa0))) {
    *(undefined8 *)(param_2 + 0x128) = 0;
    goto LAB_078ae48c;
  }
  iVar7 = *(int *)(param_2 + 0x128);
  if (iVar7 == 0) {
    *(int *)(param_2 + 0x128) = iVar4;
LAB_078ae47c:
    fVar11 = ABS(param_1) + *(float *)(param_2 + 300);
  }
  else {
    if (iVar4 == iVar7) goto LAB_078ae47c;
    fVar11 = ABS(param_1) + *(float *)(param_2 + 0x130);
    *(float *)(param_2 + 0x130) = fVar11;
    if (fVar11 <= 4.0) {
      return;
    }
    if (3.0 <= *(float *)(param_2 + 300)) {
      iVar5 = func_0x036546b0(*(float *)(param_2 + 0x134) / -6.0,0);
      uVar2 = iVar5 % 0x3c;
      uVar1 = uVar2 + 0x3c;
      if (uVar2 < 0xffffffc4) {
        uVar1 = uVar2;
      }
      ManifoldGame+Step_EndTurn(param_2,iVar7,uVar1);
      fVar11 = *(float *)(param_2 + 0x130);
    }
    *(int *)(param_2 + 0x128) = iVar4;
  }
  *(float *)(param_2 + 300) = fVar11;
LAB_078ae48c:
  *(undefined4 *)(param_2 + 0x130) = 0;
  *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(param_2 + 0x108);
  return;
}
//## ManifoldGame+Step.Txt :: private static void Txt(VCanvas ctx, string s, float x, float y, float size, int weight, Color color, TextAlign align = 1, FontFace face = 0) { }
void ManifoldGame+Step_Txt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,long param_8,
                 undefined8 param_9,undefined8 param_10,undefined4 param_11,undefined4 param_12)

{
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
  
  uStack_60 = 0;
  uStack_58 = 0;
  FontSpec_FontSpec(param_3,&uStack_60,param_12,param_10,0,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_8,uStack_60,uStack_58,0);
  VCanvas+Sub_8(param_8,param_11,0);
  VCanvas+Sub_8(param_8,1,0);
  Paint_op_Implicit(&uStack_80,param_4,param_5,param_6,param_7,0);
  uStack_98 = uStack_78;
  uStack_a0 = uStack_80;
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  VCanvas+Sub_32(param_8,&uStack_a0,0);
  VCanvas+Sub_FillText(param_1,param_2,0,0,param_8,param_9,0);
  return;
}
//## ManifoldGame+Step.Up :: public virtual void Up(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_Up(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dStack_70;
  undefined4 uStack_68;
  undefined8 uStack_48;
  double in_stack_ffffffffffffffd8;
  
  if ((bRam000000000832399f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07f25600);
    func_0x0349d694(PTR_DAT_07f25608);
    bRam000000000832399f = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0xb8)) {
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
    return;
  }
  if (-1 < *(int *)(param_1 + 0xf4)) {
    if ((*(char *)(param_1 + 0xfc) != '\0') || (*(float *)(param_1 + 0xd0) <= 6.0)) {
LAB_078b0778:
      *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
      *(undefined1 *)(param_1 + 0xf0) = 1;
      return;
    }
    lVar15 = *(long *)(param_1 + 0x18);
    lVar13 = *(long *)PTR_DAT_07e63c38;
    lVar9 = *(long *)(lVar13 + 0x38);
    if (lVar9 == 0) {
      func_0x034d6de8(lVar13);
      lVar9 = *(long *)(lVar13 + 0x38);
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = func_0x034d6d8c();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar9 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = func_0x034d6d8c();
    }
    uVar14 = **(undefined8 **)(lVar9 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    uVar14 = L_Tr(*(undefined8 *)PTR_DAT_07f25600,*(undefined8 *)PTR_DAT_07f25608,uVar14,0);
    if (lVar15 != 0) {
      (**(code **)(lVar15 + 0x18))
                (*(undefined8 *)(lVar15 + 0x40),uVar14,1,*(undefined8 *)(lVar15 + 0x28));
      *(undefined4 *)(param_1 + 0xdc) = 0x3f99999a;
      *(undefined4 *)(param_1 + 0xec) = 0x3f4ccccd;
      goto LAB_078b0778;
    }
    goto LAB_078b08cc;
  }
  if (*(char *)(param_1 + 0x114) == '\0') {
    return;
  }
  fVar18 = *(float *)(param_1 + 0x108) / 6.0;
  dVar17 = (double)func_0x07a3c350((double)fVar18,(long)register0x00000008 + -0x28);
  if (0.0 <= fVar18) {
    if (dVar17 == 0.5) {
      fVar18 = 1.0;
      goto LAB_078b07ec;
    }
    fVar16 = (float)(int)(fVar18 + 0.5);
  }
  else if (dVar17 == -0.5) {
    fVar18 = -1.0;
LAB_078b07ec:
    fVar16 = (float)in_stack_ffffffffffffffd8;
    if (((long)in_stack_ffffffffffffffd8 & 1U) != 0) {
      fVar16 = (float)in_stack_ffffffffffffffd8 + fVar18;
    }
  }
  else {
    fVar16 = (float)(int)(fVar18 + -0.5);
  }
  *(undefined1 *)(param_1 + 0x114) = 0;
  *(float *)(param_1 + 0x108) = fVar16 * 6.0;
  if (*(long *)(param_1 + 0x120) == 0) {
LAB_078b08cc:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((((*(int *)(*(long *)(param_1 + 0x120) + 0x18) != 2) || (*(int *)(param_1 + 0x128) != 1)) ||
      (*(float *)(param_1 + 300) < 3.0)) ||
     ((0.0 < *(float *)(param_1 + 0x98) || (0.0 <= *(float *)(param_1 + 0xa0))))) {
    return;
  }
  iVar6 = ManifoldGame+Step_SafeNum(param_1);
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar9 == 0)) goto LAB_078b08cc;
  if (*(uint *)(lVar9 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  if (iVar6 != *(int *)(lVar9 + 0x28)) {
    return;
  }
  iVar6 = ManifoldGame+Step_SafeNum(param_1);
  if ((bRam0000000008323999 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07f255c0);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e678b8);
    func_0x0349d694(PTR_DAT_07f255c8);
    func_0x0349d694(PTR_DAT_07f255d0);
    func_0x0349d694(PTR_DAT_07f25560);
    func_0x0349d694(PTR_DAT_07f255d8);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07e63c00);
    bRam0000000008323999 = 1;
  }
  puVar4 = PTR_DAT_07f255c0;
  puVar3 = PTR_DAT_07e6bee0;
  lVar9 = *(long *)(param_1 + 0x120);
  if (lVar9 == 0) goto LAB_078aea00;
  uVar1 = *(uint *)(lVar9 + 0x18);
  lVar13 = (long)(int)uVar1;
  iVar10 = 1;
  if ((uVar1 & 0x80000001) == 1) {
    iVar10 = -1;
  }
  if (iVar10 == 1) {
    if ((*(long *)(param_1 + 0x20) == 0) ||
       (lVar15 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar15 == 0)) goto LAB_078aea00;
    if (*(uint *)(lVar15 + 0x18) <= uVar1) goto LAB_078aea04;
    if (*(int *)(lVar15 + lVar13 * 4 + 0x20) == iVar6) {
      dStack_70 = 0.0;
      func_0x05763338(&dStack_70,1,iVar6,*(undefined8 *)PTR_DAT_07e678b8);
      lVar15 = *(long *)(lVar9 + 0x10);
      lVar11 = *(long *)PTR_DAT_07e68028;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar15 != 0) {
        uVar2 = *(uint *)(lVar9 + 0x18);
        if (uVar2 < *(uint *)(lVar15 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar2 + 1;
          *(double *)(lVar15 + (long)(int)uVar2 * 8 + 0x20) = dStack_70;
        }
        else {
          func_0x04b44758(lVar9,dStack_70,
                          *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        lVar9 = *(long *)(param_1 + 0x148);
        if (lVar9 != 0) {
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(undefined4 *)(lVar9 + lVar13 * 4 + 0x20) = 0x3f19999a;
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_Snd(0x3f800000,(float)(int)uVar1 * _UNK_0159da3c + _UNK_0159c990,
                         *(undefined8 *)PTR_DAT_07e6b0a0);
            ManifoldGame+Step_Buzz(10);
            return;
          }
          goto LAB_078aea04;
        }
      }
      goto LAB_078aea00;
    }
  }
  uVar14 = *(undefined8 *)PTR_DAT_07e678b8;
  *(uint *)(param_1 + 0x138) = uVar1;
  uStack_48 = 0;
  func_0x05763338(&uStack_48,1,iVar6,uVar14);
  uStack_68 = 0;
  dStack_70 = 0.0;
  func_0x0508a650(&dStack_70,uStack_48,*(undefined8 *)puVar4);
  lVar9 = *(long *)(param_1 + 0x68);
  *(double *)(param_1 + 0x13c) = dStack_70;
  *(undefined4 *)(param_1 + 0x144) = uStack_68;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  if (lVar9 == 0) goto LAB_078aea00;
  if (*(uint *)(lVar9 + 0x18) <= uVar1) goto LAB_078aea04;
  *(undefined4 *)(lVar9 + lVar13 * 4 + 0x20) = 0x3f666666;
  lVar9 = *(long *)puVar3;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f19999a;
  puVar3 = PTR_DAT_07e63c00;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
  }
  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar3);
  ManifoldGame+Step_Buzz(0x1e);
  cVar5 = cRam0000000008307403;
  if (iVar10 == 1) {
    iVar10 = *(int *)(param_1 + 0xa4);
    iVar6 = iVar10;
    if (2 < iVar10) {
      iVar6 = 3;
    }
    *(int *)(param_1 + 0xa4) = iVar10 + 1;
    fVar18 = (float)iVar6 / 2.0 + 2.0;
    *(float *)(param_1 + 0x98) = fVar18;
    if (cVar5 == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam0000000008307403 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    dVar19 = (double)fVar18;
    dVar17 = (double)func_0x07a3c350(dVar19,&dStack_70);
    if (0.0 <= fVar18) {
      if (dVar17 == 0.5) {
        dVar17 = 1.0;
        goto LAB_078ae858;
      }
      dVar19 = (double)(long)(dVar19 + 0.5);
    }
    else if (dVar17 == -0.5) {
      dVar17 = -1.0;
LAB_078ae858:
      dVar19 = dStack_70;
      if (((long)dStack_70 & 1U) != 0) {
        dVar19 = dStack_70 + dVar17;
      }
    }
    else {
      dVar19 = (double)(long)(dVar19 + -0.5);
    }
    lVar15 = *(long *)(param_1 + 0x18);
    iVar6 = -0x80000000;
    if (dVar19 != INFINITY) {
      iVar6 = (int)dVar19;
    }
    plVar7 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    dStack_70 = (double)CONCAT44(dStack_70._4_4_,iVar6);
    lVar9 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&dStack_70);
    if (plVar7 == (long *)0x0) goto LAB_078aea00;
    if ((lVar9 != 0) &&
       (lVar13 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar7 + 0x40)), lVar13 == 0)) {
      uVar14 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar14,0);
    }
    if ((int)plVar7[3] == 0) {
LAB_078aea04:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    plVar7[4] = lVar9;
    func_0x0349d638(plVar7 + 4,lVar9);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar8 = (undefined8 *)PTR_DAT_07f255d8;
    puVar12 = (undefined8 *)PTR_DAT_07f25560;
  }
  else {
    lVar15 = *(long *)(param_1 + 0x18);
    lVar13 = *(long *)PTR_DAT_07e63c38;
    lVar9 = *(long *)(lVar13 + 0x38);
    if (lVar9 == 0) {
      func_0x034d6de8(lVar13);
      lVar9 = *(long *)(lVar13 + 0x38);
    }
    lVar9 = *(long *)(lVar9 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = func_0x034d6d8c();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar9 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = func_0x034d6d8c();
    }
    plVar7 = (long *)**(long **)(lVar9 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar8 = (undefined8 *)PTR_DAT_07f255c8;
    puVar12 = (undefined8 *)PTR_DAT_07f255d0;
  }
  uVar14 = L_Tr(*puVar8,*puVar12,plVar7,0);
  if (lVar15 != 0) {
    (**(code **)(lVar15 + 0x18))
              (*(undefined8 *)(lVar15 + 0x40),uVar14,1,*(undefined8 *)(lVar15 + 0x28));
    return;
  }
LAB_078aea00:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## ManifoldGame+Step.ValiBtn :: private Box ValiBtn() { }
undefined4 ManifoldGame+Step_ValiBtn(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  long lVar1;
  float fVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  ManifoldGame+Step_DevBox();
  if ((*(long *)(param_4 + 0x20) == 0) ||
     (lVar1 = *(long *)(*(long *)(param_4 + 0x20) + 0x40), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar2 = (float)ManifoldGame+Step_WheelBox(param_4,*(int *)(lVar1 + 0x18) + -1);
  uStack_30 = 0;
  uStack_28 = 0;
  Box_Box(fVar2 + param_3 + 18.0,param_2 + 40.0,0x42380000,0x42600000,&uStack_30,0);
  return (undefined4)uStack_30;
}
//## ManifoldGame+Step.ValiHand :: private Nullable<ValueTuple`5<Pt, Single, Single, Int32, Single>> ValiHand() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_ValiHand(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float in_s3;
  float fVar17;
  float fVar18;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_38;
  
  puVar4 = PTR_DAT_07f19880;
  if ((bRam0000000008323986 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f25498);
    func_0x0349d694(PTR_DAT_07f254a0);
    func_0x0349d694(PTR_DAT_07f19880);
    bRam0000000008323986 = 1;
  }
  uStack_38 = 0;
  uVar6 = ManifoldGame+Step_LessonHand(param_2,*(undefined8 *)puVar4);
  if ((uVar6 & 1) == 0) {
LAB_078aa9f4:
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[2] = 0;
    return;
  }
  lVar9 = *(long *)(param_2 + 0xa8);
  if (lVar9 == 0) {
LAB_078aad64:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar9 + 0x18);
  if ((long)(int)uVar1 < 1) goto LAB_078aa9f4;
  uVar6 = 0;
  iVar8 = -1;
  do {
    if ((*(long *)(param_2 + 0x20) == 0) ||
       (lVar10 = *(long *)(*(long *)(param_2 + 0x20) + 0x40), lVar10 == 0)) goto LAB_078aad64;
    if ((*(uint *)(lVar10 + 0x18) <= uVar6) || (uVar1 == uVar6)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    iVar2 = ((*(int *)(lVar10 + uVar6 * 4 + 0x20) - *(int *)(lVar9 + 0x20 + uVar6 * 4)) + 10) % 10;
    if (5 < iVar2) {
      iVar2 = iVar2 + -10;
    }
    if (iVar2 != 0) {
      iVar8 = (int)uVar6;
    }
    uVar6 = uVar6 + 1;
  } while (((long)uVar6 < (long)(int)uVar1) && (iVar8 < 0));
  if (iVar8 < 0) goto LAB_078aa9f4;
  if (cRam00000000083074fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074fc = '\x01';
  }
  puVar4 = PTR_DAT_07e64368;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
    iVar11 = -iVar2;
    if (-1 < iVar2) {
      iVar11 = iVar2;
    }
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
  }
  else {
    iVar11 = -iVar2;
    if (-1 < iVar2) {
      iVar11 = iVar2;
    }
  }
  iVar5 = Math_Sign(iVar2,0);
  fVar3 = _UNK_0159da40;
  fVar15 = _UNK_0159d994;
  fVar17 = _UNK_0159d468;
  if (*(float *)(param_2 + 0x1c0) + _UNK_0159ca3c < 0.0) goto LAB_078aa9f4;
  fVar18 = (float)iVar11 * _UNK_0159d994;
  fVar16 = fVar18 + 0.5 + _UNK_0159da40 + _UNK_0159d468 + _UNK_0159d820;
  fVar14 = _UNK_0159d820;
  fVar12 = (float)func_0x07a3c3c0();
  fVar13 = (float)ManifoldGame+Step_WheelBox(param_2,iVar8);
  fVar13 = fVar13 + fVar14 * 0.5;
  fVar16 = fVar16 + in_s3 * 0.5;
  uStack_38 = CONCAT44(fVar16,fVar13);
  if (_UNK_0159d78c <= fVar12) {
    if (_UNK_0159d148 <= fVar12 + _UNK_0159d83c) {
      fVar14 = fVar12 + _UNK_0159d83c + _UNK_0159cff4;
      if (fVar18 <= fVar14) {
        if (fVar3 <= fVar14 - fVar18) {
          if ((fVar14 - fVar18) + _UNK_0159d324 < fVar17) {
            if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_<ValiHand>g__At|150_0((float)iVar2,&uStack_38);
            uVar7 = *(undefined8 *)PTR_DAT_07f254a0;
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
              func_0x0349d814();
            }
            ManifoldGame+Step_<ValiHand>g__At|150_0((float)iVar2,&uStack_38);
            uVar7 = *(undefined8 *)PTR_DAT_07f254a0;
          }
          goto LAB_078aac24;
        }
        if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar17 = (float)iVar2;
      }
      else {
        fVar17 = (float)(int)(fVar14 / fVar15);
        if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar15 = fVar14 / fVar15 - fVar17;
        fVar17 = (fVar17 + fVar15 * fVar15 * (3.0 - (fVar15 + fVar15))) * (float)iVar5;
      }
      ManifoldGame+Step_<ValiHand>g__At|150_0(fVar17,&uStack_38);
      uVar7 = *(undefined8 *)PTR_DAT_07f254a0;
      goto LAB_078aac24;
    }
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_a0 = 0;
    Pt_Pt(fVar13,fVar16,&uStack_a0,0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e6bee0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_a0 = 0;
    Pt_Pt(fVar13,fVar16,&uStack_a0,0);
  }
  uVar7 = *(undefined8 *)PTR_DAT_07f254a0;
LAB_078aac24:
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_b8 = 0;
  func_0x0584f20c(&uStack_b8,iVar8,uVar7);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  puVar4 = PTR_DAT_07f25498;
  param_1[2] = 0;
  uStack_98 = uStack_b0;
  uStack_a0 = uStack_b8;
  uStack_90 = uStack_a8;
  func_0x050900f8(param_1,&uStack_a0,*(undefined8 *)puVar4);
  return;
}
//## ManifoldGame+Step.WheelBox :: private Box WheelBox(int i) { }
undefined4 ManifoldGame+Step_WheelBox(undefined1 param_1 [16],float param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  fVar1 = (float)ManifoldGame+Step_DevBox();
  uStack_20 = 0;
  uStack_18 = 0;
  Box_Box(fVar1 + 12.0 + (float)(param_4 * 0x36),param_2 + 8.0,0x42300000,0x42f00000,&uStack_20
               ,0);
  return (undefined4)uStack_20;
}
//## ManifoldGame+Step.Win :: private void Win() { }
void ManifoldGame+Step_Win(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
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
  
  puVar2 = PTR_DAT_07e6bee0;
  if ((bRam0000000008323991 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07ecf2f0);
    bRam0000000008323991 = 1;
  }
  puVar3 = PTR_DAT_07ecf2f0;
  iVar1 = *(int *)(*(long *)puVar2 + 0xe4);
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (iVar1 == 0) {
    func_0x0349d814();
  }
  ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_07e6bee0;
  if ((bRam000000000832398e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e78ec8);
    bRam000000000832398e = 1;
  }
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar2;
  }
  if (*(char *)(*(long *)(lVar7 + 0xb8) + 0x38) != '\0') {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e78ec8;
  uVar8 = 0;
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
    uVar8 = extraout_x1;
  }
  lVar7 = *(long *)puVar2;
  lStack_40 = 0;
  alStack_38[0] = 0;
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar2;
    uVar8 = extraout_x1_00;
  }
  puVar3 = PTR_DAT_07e64458;
  if (**(char **)(lVar7 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar8 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar8);
      cRam00000000083235de = '\x01';
    }
    lVar7 = *(long *)puVar3;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar3;
    }
    if (*(char *)(*(long *)(lVar7 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar4 & 1) != 0) {
        lVar7 = *(long *)puVar2;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar2;
        }
        lVar9 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
        if (lVar9 != 0) {
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            if (lVar9 == 0) goto code_r0x0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar9 + 0x18))
                    (*(undefined8 *)(lVar9 + 0x40),0x14,*(undefined8 *)(lVar9 + 0x28));
          return;
        }
        lVar7 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
        AndroidJavaClass_AndroidJavaClass(lVar7,*(undefined8 *)PTR_DAT_07e646d8,0);
        plStack_60 = alStack_38;
        lStack_68 = 0;
        alStack_38[0] = lVar7;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar7 = func_0x0478db3c(lVar7,*(undefined8 *)PTR_DAT_07e64708,
                                *(undefined8 *)PTR_DAT_07e63d18);
        puVar2 = PTR_DAT_07e63b48;
        plStack_70 = &lStack_40;
        lStack_78 = 0;
        lStack_40 = lVar7;
        plVar5 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar3 = PTR_DAT_07f18788;
        if (plVar5 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar9 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar5 + 0x40)),
             lVar9 == 0)) {
            uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar8,0);
          }
          if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar5[4] = *(long *)puVar3;
          func_0x0349d638();
          if (lVar7 != 0) {
            plVar5 = (long *)func_0x0478b970(lVar7,*(undefined8 *)PTR_DAT_07e671b8,plVar5,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            uStack_88 = 0;
            plStack_48 = plVar5;
            if (plVar5 != (long *)0x0) {
              lVar7 = func_0x0349d784(*(undefined8 *)puVar2,1);
              uStack_90 = 0x14;
              uVar8 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar7,uVar8);
              func_0x030447d0(lVar7,0,uVar8);
              AndroidJavaObject_Call(plVar5,*(undefined8 *)PTR_DAT_07e7b4f8,lVar7,0);
            }
            plVar5 = plStack_48;
            if (plStack_48 != (long *)0x0) {
              lVar7 = *plStack_48;
              uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar4 != 0) {
                piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                    goto code_r0x0779c6f0;
                  }
                  uVar4 = uVar4 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar4 != 0);
              }
              puVar6 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c6f0:
              (*(code *)*puVar6)(plVar5,puVar6[1]);
            }
            plVar5 = (long *)*plStack_70;
            if (plVar5 != (long *)0x0) {
              lVar7 = *plVar5;
              uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar4 != 0) {
                piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                    goto code_r0x0779c760;
                  }
                  uVar4 = uVar4 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar4 != 0);
              }
              puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c760:
              (*(code *)*puVar6)(plVar5,puVar6[1]);
            }
            if (lStack_78 == 0) {
              plVar5 = (long *)*plStack_60;
              if (plVar5 != (long *)0x0) {
                lVar7 = *plVar5;
                uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar4 != 0) {
                  piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                      goto code_r0x0779c7d4;
                    }
                    uVar4 = uVar4 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar4 != 0);
                }
                puVar6 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x0779c7d4:
                (*(code *)*puVar6)(plVar5,puVar6[1]);
              }
              if (lStack_68 == 0) {
                return;
              }
              func_0x0349d938();
            }
            func_0x0349d938();
            func_0x0349d938(plVar5);
code_r0x0779c818:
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
//## ManifoldGame+Step.WinSounds :: private void WinSounds() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ManifoldGame+Step_WinSounds(long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_40 [16];
  
  if ((bRam000000000832399c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07e6b128);
    bRam000000000832399c = 1;
  }
  puVar1 = PTR_DAT_07e6bee0;
  if ((*(char *)(param_1 + 0x1ac) == '\0') && (_UNK_0159d78c < *(float *)(param_1 + 0x80))) {
    *(undefined1 *)(param_1 + 0x1ac) = 1;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    ManifoldGame+Step_Snd(0x3f800000,0x3f800000,*(undefined8 *)PTR_DAT_07e6ae30);
  }
  puVar1 = PTR_DAT_07e6bee0;
  if ((*(char *)(param_1 + 0x1ad) != '\0') || (*(float *)(param_1 + 0x80) <= 0.5)) {
    return;
  }
  *(undefined1 *)(param_1 + 0x1ad) = 1;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e6bee0;
  uVar7 = *(undefined8 *)PTR_DAT_07e6b128;
  if ((bRam000000000832398d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bee0);
    func_0x0349d694(PTR_DAT_07e7b570);
    bRam000000000832398d = 1;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x38) != '\0') {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323574 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64210,0);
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
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(uVar7,0);
  puVar1 = PTR_DAT_07e64458;
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458);
      cRam00000000083235de = '\x01';
    }
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Application+MemoryUsageChangedCallback_40(0);
      puVar1 = PTR_DAT_07e7b570;
      if ((uVar3 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Init();
        uVar4 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar7,0);
        lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
        if (lVar6 != 0) {
          fVar9 = (float)(**(code **)(lVar6 + 0x18))
                                   (*(undefined8 *)(lVar6 + 0x40),uVar4,
                                    *(undefined8 *)(lVar6 + 0x28));
          lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
          if (lVar6 != 0) {
            fVar10 = (float)(**(code **)(lVar6 + 0x18))
                                      (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar6 + 0x28));
            lVar6 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
            if (lVar6 != 0) {
              fVar10 = fVar9 * fVar10;
              uVar3 = func_0x05f7f744(lVar6,uVar7,auStack_40 + 0x18,*(undefined8 *)PTR_DAT_07e6a868)
              ;
              lVar6 = *(long *)puVar1;
              if ((uVar3 & 1) != 0) {
                if (*(int *)(lVar6 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar6 = *(long *)puVar1;
                }
                lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
                if (lVar6 != 0) {
                  (**(code **)(lVar6 + 0x18))
                            (0x3f800000,fVar9,*(undefined8 *)(lVar6 + 0x40),uVar4,
                             *(undefined8 *)PTR_DAT_07f183f0,*(undefined8 *)(lVar6 + 0x28));
                }
                if (fVar10 <= 1.0) {
                  lVar6 = 0;
                }
                else {
                  lVar6 = *(long *)puVar1;
                  if (*(int *)(lVar6 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar6 = *(long *)puVar1;
                  }
                  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x28);
                  if (lVar6 == 0) goto code_r0x07794bc4;
                  lVar6 = (**(code **)(lVar6 + 0x18))
                                    (fVar10,*(undefined8 *)(lVar6 + 0x40),0,
                                     *(undefined8 *)(lVar6 + 0x28));
                }
                lVar5 = 0;
                if (lVar6 != 0) {
                  lVar5 = lVar6;
                }
                if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar3 = Object+MarshalledUnityObject_op_Inequality(lVar6,0,0);
                fVar10 = (float)NEON_fminnm(fVar10,0x3f800000);
                fVar9 = 1.0;
                if ((uVar3 & 1) == 0) {
                  fVar9 = fVar10;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                MiniAudio+LoopState_PlayMade(fVar9 * 1.0,0x3f800000,lVar5,uVar4,*(undefined8 *)PTR_DAT_07f183f0);
                return;
              }
              if (*(int *)(lVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar6 = MiniAudio+LoopState_Takes(uVar7);
              if (lVar6 != 0) {
                if (*(long *)(lVar6 + 0x18) == 0) {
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
                            (0x3f800000,fVar9,*(undefined8 *)(lVar5 + 0x40),uVar4,
                             *(undefined8 *)PTR_DAT_07e7e3f8,*(undefined8 *)(lVar5 + 0x28));
                }
                if (*(int *)(lVar6 + 0x18) == 1) {
                  lVar5 = 0;
                  uVar8 = 1;
                }
                else {
                  iVar2 = Random+State_Range(0,*(int *)(lVar6 + 0x18),0);
                  uVar8 = (uint)*(undefined8 *)(lVar6 + 0x18);
                  lVar5 = (long)iVar2;
                }
                if (uVar8 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                uVar7 = *(undefined8 *)(lVar6 + lVar5 * 8 + 0x20);
                if (1.0 < fVar10) {
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar3 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar10,0x3f800000,uVar7,uVar4);
                  if ((uVar3 & 1) != 0) {
                    return;
                  }
                }
                if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                lVar6 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                if (lVar6 != 0) {
                  AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar10 * 1.0,0x3f800000,lVar6,uVar7,0,0);
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  MiniAudio+LoopState_Sounding(0x3f800000,fVar9,0x3f800000,uVar4,uVar7);
                  return;
                }
              }
            }
          }
        }
code_r0x07794bc4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
  return;
}
