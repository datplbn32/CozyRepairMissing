//## RotateGame+<>c.<>c :: private static <>c() { }
void RotateGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f2aab8;
  if ((bRam0000000008323cc0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2aab8);
    bRam0000000008323cc0 = 1;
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
//## RotateGame+<>c.<>c :: public <>c() { }
void RotateGame+<>c_<>c(void)

{
  return;
}
//## RotateGame+<>c.<LessonKeys>b__68_0 :: internal string <LessonKeys>b__68_0(string w) { }
void RotateGame+<>c_<LessonKeys>b__68_0(undefined8 param_1,long param_2)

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
//## RotateGame+<>c.<Load>b__73_0 :: internal bool <Load>b__73_0(Part c) { }
bool RotateGame+<>c_<Load>b__73_0(undefined8 param_1,long param_2)

{
  if (param_2 == 0) {
    return false;
  }
  return *(int *)(param_2 + 0x10) == 0;
}
//## RotateGame+<>c.<Parse>b__21_0 :: internal String[] <Parse>b__21_0(string r) { }
/* WARNING: Removing unreachable block (ram,0x065cf608) */
/* WARNING: Removing unreachable block (ram,0x065cf65c) */

long RotateGame+<>c_<Parse>b__21_0(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined1 *puVar13;
  undefined1 *unaff_x24;
  long unaff_x25;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  if ((bRam0000000008323cc1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a98);
    bRam0000000008323cc1 = 1;
  }
  puVar1 = PTR_DAT_07e63a98;
  if (param_2 != 0) {
    lVar9 = String+ProbabilisticMap_Trim(param_2,0);
    lVar10 = func_0x0349d784(*(undefined8 *)puVar1,1);
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined2 *)(lVar10 + 0x20) = 0x20;
      puVar1 = PTR_DAT_07ea75c0;
      if (lVar9 != 0) {
        if ((bRam0000000008311716 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07ea75c0,lVar10,1,0);
          bRam0000000008311716 = 1;
        }
        auVar15 = func_0x0542f1f4(lVar10,*(undefined8 *)puVar1);
        uVar12 = 1;
        puVar2 = (undefined1 *)register0x00000008;
        do {
          uVar11 = auVar15._0_8_;
          puVar3 = puVar2 + -0x50;
          *(undefined1 **)(puVar2 + -0x50) = unaff_x29;
          *(undefined8 *)(puVar2 + -0x48) = unaff_x30;
          *(long *)(puVar2 + -0x40) = unaff_x25;
          *(undefined1 **)(puVar2 + -0x30) = unaff_x24;
          *(undefined8 *)(puVar2 + -0x28) = unaff_x23;
          *(undefined8 *)(puVar2 + -0x20) = unaff_x22;
          *(undefined8 *)(puVar2 + -0x18) = unaff_x21;
          *(undefined8 *)(puVar2 + -0x10) = unaff_x20;
          *(undefined8 *)(puVar2 + -8) = unaff_x19;
          puVar4 = puVar2 + -0x90;
          puVar13 = puVar2 + -0x90;
          unaff_x25 = tpidr_el0;
          unaff_x24 = (undefined1 *)0x8311000;
          lVar10 = 0x7fffffff;
          *(undefined8 *)(puVar2 + -0x58) = *(undefined8 *)(unaff_x25 + 0x28);
          if ((bRam0000000008311718 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07e95b48);
            func_0x0349d694(PTR_DAT_07e87ea0);
            func_0x0349d694(PTR_DAT_07e87970);
            func_0x0349d694(PTR_DAT_07e63fe8);
            func_0x0349d694(PTR_DAT_07eb5c40);
            func_0x0349d694(PTR_DAT_07eb5c48);
            func_0x0349d694(PTR_DAT_07eb5c50);
            bRam0000000008311718 = 1;
          }
          *(undefined8 *)(puVar2 + -0x78) = 0;
          *(undefined8 *)(puVar2 + -0x80) = 0;
          *(undefined8 *)(puVar2 + -0x68) = 0;
          *(undefined8 *)(puVar2 + -0x70) = 0;
          if (1 < uVar12) {
            *(uint *)(puVar2 + -0x84) = uVar12;
            uVar6 = func_0x0349d6a8(PTR_DAT_07eb5c90);
            uVar6 = func_0x0349d81c(uVar6,puVar2 + -0x84);
            uVar7 = func_0x0349d6a8(PTR_DAT_07eb5c98);
            lVar10 = SR_Format(uVar7,uVar6,0);
            func_0x0349d6a8(PTR_DAT_07e7b090);
            lVar8 = func_0x0349d930();
            ArgumentException_ArgumentException(lVar8,lVar10,0);
            uVar6 = func_0x0349d6a8(PTR_DAT_07eb5c88);
            if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(lVar8,uVar6);
            }
            goto code_r0x065cf714;
          }
          if ((uVar12 == 1) && (*(int *)(lVar9 + 0x10) == 0)) {
            lVar9 = *(long *)PTR_DAT_07e95b48;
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
            lVar5 = **(long **)(lVar10 + 0xb8);
code_r0x065cf5d8:
            puVar4 = puVar13;
            lVar8 = lVar9;
            lVar10 = lVar5;
            if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
              return lVar5;
            }
          }
          else {
            puVar13 = puVar2 + -0x290;
            func_0x07a3c480(puVar13,0,0x200);
            ValueListBuilder`1+ValueListBuilder_1(puVar2 + -0x80,puVar13,0x80,*(undefined8 *)PTR_DAT_07eb5c50);
            String+ProbabilisticMap_MakeSeparatorList(lVar9,uVar11,auVar15._8_8_,puVar2 + -0x80);
            auVar14 = ValueListBuilder`1+ValueListBuilder_AsSpan(puVar2 + -0x80,*(undefined8 *)PTR_DAT_07eb5c40);
            unaff_x24 = puVar13;
            if (auVar14._8_4_ != 0) {
              if (uVar12 == 1) {
                lVar5 = String+ProbabilisticMap_SplitOmitEmptyEntries();
              }
              else {
                lVar5 = String+ProbabilisticMap_SplitKeepEmptyEntries(lVar9,auVar14._0_8_,auVar14._8_8_,0,0,1,0x7fffffff);
              }
              func_0x065d2fd4(puVar2 + -0x80,*(undefined8 *)PTR_DAT_07eb5c48);
              goto code_r0x065cf5d8;
            }
            lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,1);
            puVar4 = puVar13;
            lVar8 = lVar9;
            if (lVar5 == 0) {
              if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
            }
            else {
              if (*(int *)(lVar5 + 0x18) != 0) {
                *(long *)(lVar5 + 0x20) = lVar9;
                func_0x0349d638((long *)(lVar5 + 0x20),lVar9);
                goto code_r0x065cf5d8;
              }
              lVar10 = lVar5;
              if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
            }
          }
code_r0x065cf714:
          auVar14 = func_0x07a3c3f0();
          puVar1 = PTR_DAT_07ea75c0;
          lVar9 = auVar14._0_8_;
          *(undefined **)(puVar4 + -0x30) = &UNK_065cf718;
          *(long *)(puVar4 + -0x20) = auVar15._8_8_;
          *(ulong *)(puVar4 + -0x18) = (ulong)uVar12;
          *(long *)(puVar4 + -0x10) = lVar10;
          *(long *)(puVar4 + -8) = lVar8;
          if ((bRam0000000008311715 & 1) == 0) {
            func_0x0349d694(PTR_DAT_07ea75c0);
            bRam0000000008311715 = 1;
          }
          auVar15 = func_0x0542f1f4(auVar14._8_8_,*(undefined8 *)puVar1);
          unaff_x20 = *(undefined8 *)(puVar4 + -0x10);
          unaff_x19 = *(undefined8 *)(puVar4 + -8);
          unaff_x22 = *(undefined8 *)(puVar4 + -0x20);
          unaff_x21 = *(undefined8 *)(puVar4 + -0x18);
          uVar12 = 0;
          unaff_x30 = *(undefined8 *)(puVar4 + -0x30);
          puVar2 = puVar4;
          unaff_x23 = uVar11;
          unaff_x29 = puVar3;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+<>c.<Ready>b__75_0 :: internal bool <Ready>b__75_0(Part c) { }
bool RotateGame+<>c_<Ready>b__75_0(undefined8 param_1,long param_2)

{
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) != 0)) {
    return false;
  }
  return *(int *)(param_2 + 0x18) == 1;
}
//## RotateGame+<>c__DisplayClass120_0.<>c__DisplayClass120_0 :: public <>c__DisplayClass120_0() { }
void RotateGame+<>c__DisplayClass120_0_<>c__DisplayClass120_0(void)

{
  return;
}
//## RotateGame+<>c__DisplayClass120_0.<SpotTile>b__0 :: internal bool <SpotTile>b__0(Part c) { }
bool RotateGame+<>c__DisplayClass120_0_<SpotTile>b__0(long param_1,long param_2)

{
  bool bVar1;
  
  if (param_2 == 0) {
    return false;
  }
  if (*(short *)(param_1 + 0x10) == 0x55) {
    if (*(int *)(param_2 + 0x10) != 0) {
      return false;
    }
    bVar1 = *(int *)(param_2 + 0x18) == 1;
  }
  else {
    if (*(short *)(param_1 + 0x10) == 0x73) {
      return *(char *)(param_2 + 0x1c) != '\0';
    }
    bVar1 = *(int *)(param_2 + 0x10) == 3;
  }
  return bVar1;
}
//## RotateGame+<>c__DisplayClass149_0.<>c__DisplayClass149_0 :: public <>c__DisplayClass149_0() { }
void RotateGame+<>c__DisplayClass149_0_<>c__DisplayClass149_0(void)

{
  return;
}
//## RotateGame+<>c__DisplayClass149_0.<RotateLevel>b__0 :: internal bool <RotateLevel>b__0(int i) { }
bool RotateGame+<>c__DisplayClass149_0_<RotateLevel>b__0(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
    return true;
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(char *)(lVar1 + (int)param_2 + 0x20) != '\0';
}
//## RotateGame+<>c__DisplayClass16_0.<>c__DisplayClass16_0 :: public <>c__DisplayClass16_0() { }
void RotateGame+<>c__DisplayClass16_0_<>c__DisplayClass16_0(void)

{
  return;
}
//## RotateGame+<>c__DisplayClass16_0.<BoardsOfTier>b__0 :: internal bool <BoardsOfTier>b__0(int b) { }
bool RotateGame+<>c__DisplayClass16_0_<BoardsOfTier>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323cc2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323cc2 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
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
//## RotateGame+<>c__DisplayClass73_0.<>c__DisplayClass73_0 :: public <>c__DisplayClass73_0() { }
void RotateGame+<>c__DisplayClass73_0_<>c__DisplayClass73_0(void)

{
  return;
}
//## RotateGame+<>c__DisplayClass73_0.<Load>b__1 :: internal bool <Load>b__1(ValueTuple<Int32, Int32, Int32, Int32> q) { }
bool RotateGame+<>c__DisplayClass73_0_<Load>b__1(long param_1,uint param_2)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x10) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 0x38), lVar1 != 0)) {
    if (*(uint *)(lVar1 + 0x18) <= *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar1 = *(long *)(lVar1 + (long)(int)*(uint *)(param_1 + 0x18) * 8 + 0x20);
    if (lVar1 != 0) {
      return (*(uint *)(lVar1 + 0x14) & param_2) != 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+BoardDef.BoardDef :: public BoardDef() { }
void RotateGame+BoardDef_BoardDef(void)

{
  return;
}
//## RotateGame+Intro.Intro :: public Intro() { }
void RotateGame+Intro_Intro(long param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0x40333333;
  return;
}
//## RotateGame+Mulberry.Mulberry :: public Mulberry(Object[] parts) { }
void RotateGame+Mulberry_Mulberry(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = PTR_DAT_07e6a668;
  if ((bRam0000000008323cbf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a668);
    bRam0000000008323cbf = 1;
  }
  Object+object_Object(param_1,0);
  lVar3 = String+ProbabilisticMap_Join(*(undefined8 *)puVar1,param_2,0);
  if (lVar3 != 0) {
    uVar5 = 0x811c9dc5;
    if (0 < *(int *)(lVar3 + 0x10)) {
      iVar4 = 0;
      do {
        uVar2 = String+ProbabilisticMap_60(lVar3,iVar4,0);
        iVar4 = iVar4 + 1;
        uVar5 = (uVar5 ^ uVar2 & 0xffff) * 0x1000193;
      } while (iVar4 < *(int *)(lVar3 + 0x10));
    }
    if (param_1 != 0) {
      if (uVar5 < 2) {
        uVar5 = 1;
      }
      *(uint *)(param_1 + 0x10) = uVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Mulberry.Next :: public double Next() { }
undefined1  [16] RotateGame+Mulberry_Next(long param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = *(int *)(param_1 + 0x10) + 0x6d2b79f5;
  *(uint *)(param_1 + 0x10) = uVar1;
  uVar1 = (uVar1 ^ uVar1 >> 0xf) * (uVar1 | 1);
  uVar1 = uVar1 + (uVar1 ^ uVar1 >> 7) * (uVar1 | 0x3d) ^ uVar1;
  auVar2._0_8_ = (double)(uVar1 ^ uVar1 >> 0xe) / 4294967296.0;
  auVar2._8_8_ = 0;
  return auVar2;
}
//## RotateGame+Part.Part :: public Part() { }
void RotateGame+Part_Part(void)

{
  return;
}
//## RotateGame+Part.244 :: private get { } //Length: 244
long RotateGame+Part_244(void)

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
  if ((bRam0000000008323c2b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2ab18);
    func_0x0349d694(PTR_DAT_07f2ab20);
    bRam0000000008323c2b = 1;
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
  puVar2 = PTR_DAT_07f2ab20;
  puVar3 = PTR_DAT_07f2ab18;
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
//## RotateGame+Part.96 :: private get { } //Length: 96
undefined8 RotateGame+Part_96(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c26 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323c26 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
    uVar2 = *(undefined8 *)puVar1;
  }
  return 0;
}
//## RotateGame+Part.100 :: get { } //Length: 100
undefined4 RotateGame+Part_100(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c1f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c1f = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar2 + 0x18);
}
//## RotateGame+Part.760 :: get { } //Length: 760
long RotateGame+Part_760(long param_1)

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
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uStack_44;
  uint uVar15;
  
  if ((bRam0000000008323c2a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2aae8);
    func_0x0349d694(PTR_DAT_07f2aaf0);
    func_0x0349d694(PTR_DAT_07f2aaf8);
    func_0x0349d694(PTR_DAT_07f2ab00);
    func_0x0349d694(PTR_DAT_07f2ab08);
    func_0x0349d694(PTR_DAT_07f2ab10);
    bRam0000000008323c2a = 1;
  }
  if ((*(char *)(param_1 + 0x8c) == '\0') || (*(char *)(param_1 + 0x10) != '\0')) {
    if (*(char *)(param_1 + 0x78) == '\0') {
      if (*(char *)(param_1 + 0x79) == '\0') {
        if ((*(int *)(param_1 + 0x68) == *(int *)(param_1 + 0x6c)) &&
           (*(int *)(param_1 + 0x74) < *(int *)(param_1 + 0x70))) {
          plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
          lVar11 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                   (long)register0x00000008 + -0x14);
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((lVar11 != 0) &&
             (lVar13 = func_0x0349d818(lVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0)) {
            uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar8,0);
          }
          if ((int)plVar9[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar9[4] = lVar11;
          func_0x0349d638(plVar9 + 4,lVar11);
          if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar11 = L_Tr(*(undefined8 *)PTR_DAT_07f2aaf0,*(undefined8 *)PTR_DAT_07f2ab10,
                                plVar9,0);
          return lVar11;
        }
        goto LAB_0794a1f8;
      }
      lVar13 = *(long *)PTR_DAT_07e63c38;
      lVar11 = *(long *)(lVar13 + 0x38);
      if (lVar11 == 0) {
        func_0x034d6de8(lVar13);
        lVar11 = *(long *)(lVar13 + 0x38);
      }
      lVar11 = *(long *)(lVar11 + 0x10);
      if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = func_0x034d6d8c();
      }
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar11 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
      if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = func_0x034d6d8c();
      }
      lVar11 = **(long **)(lVar11 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      plVar9 = (long *)PTR_DAT_07f2aae8;
      plVar12 = (long *)PTR_DAT_07f2ab00;
    }
    else {
      lVar13 = *(long *)PTR_DAT_07e63c38;
      lVar11 = *(long *)(lVar13 + 0x38);
      if (lVar11 == 0) {
        func_0x034d6de8(lVar13);
        lVar11 = *(long *)(lVar13 + 0x38);
      }
      lVar11 = *(long *)(lVar11 + 0x10);
      if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = func_0x034d6d8c();
      }
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar11 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
      if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = func_0x034d6d8c();
      }
      lVar11 = **(long **)(lVar11 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      plVar9 = (long *)PTR_DAT_07f2aaf8;
      plVar12 = (long *)PTR_DAT_07f2ab08;
    }
    lVar10 = *plVar9;
    lVar13 = *plVar12;
  }
  else {
LAB_0794a1f8:
    if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07e63c38;
    if ((bRam0000000008323c2b & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e63c38);
      func_0x0349d694(PTR_DAT_07f19d40);
      func_0x0349d694(PTR_DAT_07f2ab18);
      func_0x0349d694(PTR_DAT_07f2ab20);
      bRam0000000008323c2b = 1;
    }
    lVar13 = *(long *)puVar1;
    lVar11 = *(long *)(lVar13 + 0x38);
    if (lVar11 == 0) {
      func_0x034d6de8(lVar13);
      lVar11 = *(long *)(lVar13 + 0x38);
    }
    lVar11 = *(long *)(lVar11 + 0x10);
    if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = func_0x034d6d8c();
    }
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07f19d40;
    lVar11 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
    if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = func_0x034d6d8c();
    }
    puVar2 = PTR_DAT_07f2ab20;
    puVar3 = PTR_DAT_07f2ab18;
    lVar11 = **(long **)(lVar11 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    lVar10 = *(long *)puVar2;
    lVar13 = *(long *)puVar3;
  }
  puVar1 = PTR_DAT_07f19d40;
  if ((bRam0000000008323b3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40,lVar13,lVar11,0);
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
    if (((uVar6 & 1) == 0) && (uVar6 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0), (uVar6 & 1) == 0)) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar8 = L_TrTerm(lVar13);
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
          uVar14 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar14 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar14,1,0);
          uVar6 = String+ProbabilisticMap_IsNullOrEmpty(uVar14,0);
          lVar10 = 0;
          if ((uVar6 & 1) == 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar10 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar8,0,0,1,0,0,uVar14,1,0);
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
            lVar13 = lVar10;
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
              if (lVar13 == 0) goto LAB_0790b22c;
              lVar7 = *(long *)puVar2;
              if (lVar10 != 0) {
                lVar7 = lVar10;
              }
              lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar8,lVar7,0);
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
            lVar13 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar13,0);
          }
          return lVar13;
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
            lVar10 = L_Words(uVar8,lVar13,lVar11);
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
      lVar13 = lVar10;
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
  if (lVar13 != 0) {
    uVar15 = 0;
    if (lVar11 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < *(int *)(lVar11 + 0x18)) {
      do {
        uVar8 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
        uVar8 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar8,*(undefined8 *)puVar2,0);
        if (*(uint *)(lVar11 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar9 = *(long **)(lVar11 + (long)(int)uVar15 * 8 + 0x20);
        lVar10 = 0;
        if (plVar9 != (long *)0x0) {
          lVar10 = (**(code **)(*plVar9 + 0x168))(plVar9,*(undefined8 *)(*plVar9 + 0x170));
        }
        if (lVar13 == 0) goto LAB_0790a684;
        lVar7 = *(long *)puVar1;
        if (lVar10 != 0) {
          lVar7 = lVar10;
        }
        lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar8,lVar7,0);
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < *(int *)(lVar11 + 0x18));
    }
  }
  return lVar13;
}
//## RotateGame+Part.8 :: get { } //Length: 8
undefined4 RotateGame+Part_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
//## RotateGame+Part.8 :: private set { } //Length: 8
void RotateGame+Part_8(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}
//## RotateGame+Part.656 :: get { } //Length: 656
long RotateGame+Part_656(long param_1)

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
  
  if ((bRam0000000008323c2c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f2ab28);
    func_0x0349d694(PTR_DAT_07f2ab30);
    func_0x0349d694(PTR_DAT_07f2ab38);
    func_0x0349d694(PTR_DAT_07f2ab40);
    func_0x0349d694(PTR_DAT_07e63b58);
    bRam0000000008323c2c = 1;
  }
  if (((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x10) == '\0')) ||
     ((*(int *)(param_1 + 0x68) == *(int *)(param_1 + 0x6c) &&
      ((*(int *)(param_1 + 0x74) < *(int *)(param_1 + 0x70) && (*(char *)(param_1 + 0x10) == '\0')))
      ))) {
    return *(long *)PTR_DAT_07e63b58;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    plVar8 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
    puVar1 = PTR_DAT_07e63a58;
    lVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                             (long)register0x00000008 + -0x24);
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((lVar10 != 0) &&
       (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
LAB_0794a5c8:
      uVar9 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar9,0);
    }
    if ((int)plVar8[3] != 0) {
      plVar8[4] = lVar10;
      func_0x0349d638(plVar8 + 4,lVar10);
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),(long)register0x00000008 + -0x28);
      if ((lVar10 != 0) &&
         (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0))
      goto LAB_0794a5c8;
      if ((*(uint *)(plVar8 + 3) & 0xfffffffe) != 0) {
        plVar8[5] = lVar10;
        func_0x0349d638(plVar8 + 5,lVar10);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar10 = L_T(*(undefined8 *)PTR_DAT_07f2ab38,*(undefined8 *)PTR_DAT_07f2ab40,plVar8
                              ,0);
        return lVar10;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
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
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07f19d40);
  }
  uVar9 = *(undefined8 *)PTR_DAT_07f2ab28;
  lVar11 = *(long *)PTR_DAT_07f2ab30;
  if ((bRam0000000008323b40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e76398,lVar11,lVar10,0);
    func_0x0349d694(PTR_DAT_07e66310);
    func_0x0349d694(PTR_DAT_07e69ff0);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323b40 = 1;
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar13 = 0;
  if (lVar10 != 0) {
    lVar6 = *(long *)PTR_DAT_07f19d40;
    if (*(long *)(lVar10 + 0x18) != 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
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
      lVar13 = *(long *)puVar1;
      uStack_44 = 0;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar1;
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
      puVar2 = PTR_DAT_07e63b58;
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
          lVar6 = *(long *)puVar2;
          if (lVar13 != 0) {
            lVar6 = lVar13;
          }
          lVar11 = String+ProbabilisticMap_Replace(lVar11,uVar9,lVar6,0);
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < *(int *)(lVar10 + 0x18));
      }
      lVar10 = *(long *)puVar1;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar1;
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
      lVar6 = *(long *)puVar1;
    }
    uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar6 + 0xb8))[3],**(undefined8 **)(lVar6 + 0xb8),0);
    if ((uVar7 & 1) != 0) {
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814();
        lVar6 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
      if (lVar6 == 0) goto LAB_0790afc4;
      func_0x05f7dd64(lVar6,*(undefined8 *)PTR_DAT_07e76398);
      (*(undefined8 **)(*(long *)puVar1 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar1 + 0xb8);
      func_0x0349d638();
    }
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 != 0) {
      uVar7 = func_0x05f7f744(lVar6,uVar9,(long)register0x00000008 + -0x28,
                              *(undefined8 *)PTR_DAT_07e66310);
      if ((uVar7 & 1) == 0) {
        lVar13 = *(long *)puVar1;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x0349d814();
          lVar13 = *(long *)puVar1;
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
//## RotateGame+Part.244 :: get { } //Length: 244
long RotateGame+Part_244(void)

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
  if ((bRam0000000008323c29 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2aad8);
    func_0x0349d694(PTR_DAT_07f2aae0);
    bRam0000000008323c29 = 1;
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
  puVar1 = PTR_DAT_07f2aae0;
  puVar3 = PTR_DAT_07f2aad8;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar9 = *(undefined8 *)puVar3;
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
//## RotateGame+Part.16 :: get { } //Length: 16
bool RotateGame+Part_16(long param_1)

{
  return *(long *)(param_1 + 0xc0) != 0;
}
//## RotateGame+Part.64 :: get { } //Length: 64
undefined8 RotateGame+Part_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a170;
  if ((bRam0000000008323c27 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a170);
    bRam0000000008323c27 = 1;
  }
  return *(undefined8 *)puVar1;
}
//## RotateGame+Part.44 :: private get { } //Length: 44
bool RotateGame+Part_44(long param_1)

{
  if ((*(char *)(param_1 + 0x78) == '\0') && (*(int *)(param_1 + 0x74) == *(int *)(param_1 + 0x70)))
  {
    return *(int *)(param_1 + 0x68) == *(int *)(param_1 + 0x6c);
  }
  return false;
}
//## RotateGame+Part.244 :: get { } //Length: 244
long RotateGame+Part_244(void)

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
  if ((bRam0000000008323c28 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2aac8);
    func_0x0349d694(PTR_DAT_07f2aad0);
    bRam0000000008323c28 = 1;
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
  puVar1 = PTR_DAT_07f2aad0;
  puVar3 = PTR_DAT_07f2aac8;
  lVar10 = **(long **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar9 = *(undefined8 *)puVar3;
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
//## RotateGame+Part.36 :: private get { } //Length: 36
bool RotateGame+Part_36(long param_1)

{
  if (*(int *)(param_1 + 0x68) == *(int *)(param_1 + 0x6c)) {
    return *(int *)(param_1 + 0x74) < *(int *)(param_1 + 0x70);
  }
  return false;
}
//## RotateGame+Part.RotateGame :: public RotateGame() { }
undefined1  [16]
RotateGame+Part_RotateGame(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
            ulong param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  
  puVar4 = PTR_DAT_07f2ab58;
  puVar3 = PTR_DAT_07e6bef8;
  puVar2 = PTR_DAT_07e65220;
  puVar1 = PTR_DAT_07e65210;
  if ((bRam0000000008323c5a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e6feb8);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e66e70);
    func_0x0349d694(PTR_DAT_07f2ab58);
    func_0x0349d694(PTR_DAT_07f2acf8);
    func_0x0349d694(PTR_DAT_07f2ad00);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07e65220);
    bRam0000000008323c5a = 1;
  }
  puVar6 = PTR_DAT_07e7b8e0;
  uVar10 = *(undefined8 *)puVar4;
  *(undefined8 *)(param_5 + 0x30) = 0x300000003;
  uVar10 = func_0x0349d784(uVar10,0);
  *(undefined8 *)(param_5 + 0x38) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_5 + 0x40) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d784(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_5 + 0x48) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d784(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_5 + 0x50) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_5 + 0x58) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_5 + 0x60) = uVar10;
  func_0x0349d638((undefined8 *)(param_5 + 0x60),uVar10);
  lVar11 = *(long *)puVar3;
  *(undefined4 *)(param_5 + 0x88) = 0xffffffff;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar8 = PTR_DAT_07f2ad00;
  puVar7 = PTR_DAT_07f2acf8;
  puVar5 = PTR_DAT_07e6feb8;
  puVar4 = PTR_DAT_07e66e70;
  puVar3 = PTR_DAT_07e66850;
  puVar2 = PTR_DAT_07e66848;
  uVar14 = RotateGame+Part_96();
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar14 = Board+Grid_FitGrid(uVar14,param_2,param_3,param_4,0x41a00000,3,3,0);
  uVar10 = *(undefined8 *)puVar8;
  *(undefined4 *)(param_5 + 0x90) = uVar14;
  *(undefined4 *)(param_5 + 0x94) = param_2;
  *(undefined4 *)(param_5 + 0x98) = param_3;
  uVar10 = func_0x0349d930(uVar10);
  func_0x0524e7c0(uVar10,*(undefined8 *)puVar7);
  *(undefined8 *)(param_5 + 0xa0) = uVar10;
  func_0x0349d638((undefined8 *)(param_5 + 0xa0),uVar10);
  uVar10 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_5 + 0xa8) = uVar10;
  func_0x0349d638();
  uVar10 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04cbe634(uVar10,*(undefined8 *)puVar3);
  *(undefined8 *)(param_5 + 0xb0) = uVar10;
  func_0x0349d638((undefined8 *)(param_5 + 0xb0),uVar10);
  uVar10 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04dc5ed0(uVar10,4,*(undefined8 *)puVar5);
  *(undefined8 *)(param_5 + 0xe0) = uVar10;
  func_0x0349d638((undefined8 *)(param_5 + 0xe0),uVar10);
  puVar1 = PTR_DAT_07f27c80;
  if ((bRam0000000008323b44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7bb38,0);
    func_0x0349d694(PTR_DAT_07f27c88);
    func_0x0349d694(PTR_DAT_07f27c80);
    bRam0000000008323b44 = 1;
  }
  lVar11 = *(long *)puVar1;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar1;
  }
  puVar12 = *(undefined8 **)(lVar11 + 0xb8);
  lVar13 = puVar12[1];
  if (lVar13 == 0) {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      puVar12 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar10 = *puVar12;
    lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar13,uVar10,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar9 = lVar13;
    func_0x0349d638(plVar9,lVar13);
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(param_5 + 0x18) = lVar13;
  func_0x0349d638((long *)(param_5 + 0x18),lVar13);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = param_5;
  return auVar15;
}
//## RotateGame+Part.<Bot>b__94_0 :: private BotTile <Bot>b__94_0(int i) { }
undefined1  [16] RotateGame+Part_<Bot>b__94_0(long param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  
  if ((bRam0000000008323c5d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c5d = 1;
  }
  lVar6 = *(long *)(param_1 + 0x40);
  if (lVar6 != 0) {
    if (*(uint *)(lVar6 + 0x18) <= param_2) {
LAB_0795e9d0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar7 = *(long *)(param_1 + 0x38);
    if (lVar7 != 0) {
      if (*(uint *)(lVar7 + 0x18) <= param_2) goto LAB_0795e9d0;
      lVar7 = *(long *)(lVar7 + (long)(int)param_2 * 8 + 0x20);
      if (lVar7 != 0) {
        fVar9 = *(float *)(param_1 + 0x90);
        fVar8 = *(float *)(param_1 + 0x94);
        iVar1 = *(int *)(param_1 + 0x30);
        fVar10 = *(float *)(param_1 + 0x98);
        uVar2 = *(undefined4 *)(lVar6 + (long)(int)param_2 * 4 + 0x20);
        uVar3 = *(undefined4 *)(lVar7 + 0x14);
        if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar4 = 0;
        if (iVar1 != 0) {
          iVar4 = (int)param_2 / iVar1;
        }
        uVar5 = RotateGame+Part_TurnsTo(uVar2,uVar3);
        auVar11._8_8_ = uVar5 & 0xffffffff;
        auVar11._4_4_ = fVar10 + fVar9 * ((float)iVar4 + 0.5);
        auVar11._0_4_ = fVar8 + fVar9 * ((float)(int)(param_2 - iVar4 * iVar1) + 0.5);
        return auVar11;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.<DemoStart>b__91_0 :: private int <DemoStart>b__91_0(int m, int i) { }
uint RotateGame+Part_<DemoStart>b__91_0(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  
  if ((bRam0000000008323c5c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c5c = 1;
  }
  uVar4 = RotateGame+Part_Turnable(param_1,param_3);
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0x38);
  if (lVar5 != 0) {
    if (*(uint *)(lVar5 + 0x18) <= param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar5 = *(long *)(lVar5 + (long)(int)param_3 * 8 + 0x20);
    if (lVar5 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x14);
      if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      if ((bRam0000000008323c1d & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e6bef8);
        bRam0000000008323c1d = 1;
      }
      puVar2 = PTR_DAT_07e6bef8;
      if (param_2 == uVar1) {
        uVar3 = 0;
      }
      else {
        lVar5 = *(long *)PTR_DAT_07e6bef8;
        uVar6 = 0;
        do {
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar2;
          }
          uVar3 = uVar6 + 1;
        } while ((uVar6 < 3) &&
                (param_2 = (param_2 << 1 | param_2 >> 3) & 0xf, uVar6 = uVar3, param_2 != uVar1));
        uVar3 = uVar3 & 3;
      }
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.<DemoStart>b__91_1 :: private bool <DemoStart>b__91_1(int i) { }
bool RotateGame+Part_<DemoStart>b__91_1(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0xa8);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(int *)(lVar1 + (long)(int)param_2 * 4 + 0x20) != 0;
}
//## RotateGame+Part.<DrawBattery>g__Body|143_0 :: internal static void <DrawBattery>g__Body|143_0(ref <>c__DisplayClass143_0 unnamed_param_0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_<DrawBattery>g__Body|143_0(long *param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  puVar2 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c5e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323c5e = 1;
  }
  fVar5 = *(float *)(param_1 + 1);
  fVar6 = *(float *)((long)param_1 + 0xc);
  fVar8 = *(float *)(param_1 + 2);
  fVar7 = *(float *)((long)param_1 + 0x14);
  lVar3 = *param_1;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar8 = fVar8 - fVar6;
  fVar4 = fVar5 * -0.5;
  fVar7 = fVar7 * _UNK_0159db9c;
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
  iVar1 = *(int *)(*(long *)(lVar3 + 0x138) + 0x18);
  VCanvas+Sub_MoveTo(fVar4 + fVar7,fVar6,lVar3);
  fVar9 = fVar4 + fVar5;
  fVar10 = fVar6 + fVar8;
  VCanvas+Sub_ArcTo(fVar9,fVar6,fVar9,fVar10,fVar7,lVar3);
  VCanvas+Sub_ArcTo(fVar9,fVar10,fVar4,fVar10,fVar7,lVar3);
  VCanvas+Sub_ArcTo(fVar4,fVar10,fVar4,fVar6,fVar7,lVar3);
  VCanvas+Sub_ArcTo(fVar4,fVar6,fVar9,fVar6,fVar7,lVar3);
  VCanvas+Sub_ClosePath(lVar3);
  if (iVar1 == 0) {
    *(undefined4 *)(lVar3 + 0x15c) = 2;
    fVar9 = ABS(fVar5) * 0.5;
    fVar10 = ABS(fVar8) * 0.5;
    *(float *)(lVar3 + 0x168) = fVar9;
    *(float *)(lVar3 + 0x16c) = fVar10;
    if (fVar10 <= fVar9) {
      fVar9 = fVar10;
    }
    *(float *)(lVar3 + 0x160) = fVar5 * 0.5 + fVar4;
    *(float *)(lVar3 + 0x164) = fVar8 * 0.5 + fVar6;
    if (fVar9 <= fVar7) {
      fVar7 = fVar9;
    }
    *(float *)(lVar3 + 0x170) = fVar7;
  }
  return;
}
//## RotateGame+Part.<DrawBulb>g__Glass|141_0 :: internal static void <DrawBulb>g__Glass|141_0(ref <>c__DisplayClass141_0 unnamed_param_0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_<DrawBulb>g__Glass|141_0(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_48 [24];
  
  if (*param_1 != 0) {
    VCanvas+Sub_BeginPath(*param_1,0);
    fVar5 = _UNK_0159dba0;
    if (*param_1 != 0) {
      VCanvas+Sub_MoveTo(*(float *)(param_1 + 1) * _UNK_0159d7a8,
                      *(float *)(param_1 + 1) * _UNK_0159dba0,*param_1,0);
      if (*param_1 != 0) {
        VCanvas+Sub_LineTo(*(float *)(param_1 + 1) * _UNK_0159cb80,
                        *(float *)((long)param_1 + 0xc) + *(float *)(param_1 + 2) * _UNK_0159d4ec,
                        *param_1,0);
        if (*param_1 != 0) {
          VCanvas+Sub_Arc(0,*(undefined4 *)((long)param_1 + 0xc),(int)param_1[2],_UNK_0159dad4,
                          _UNK_0159d98c,*param_1,0,0);
          if (*param_1 != 0) {
            fVar5 = *(float *)(param_1 + 1) * fVar5;
            VCanvas+Sub_LineTo(*(float *)(param_1 + 1) * _UNK_0159d6fc,*param_1,0);
            lVar2 = *param_1;
            if (lVar2 != 0) {
              if ((bRam00000000083235be & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e678e8,0);
                func_0x0349d694(PTR_DAT_07e66e28);
                func_0x0349d694(PTR_DAT_07f187b8);
                bRam00000000083235be = 1;
              }
              puVar1 = PTR_DAT_07f187b8;
              lVar3 = *(long *)(lVar2 + 0x148);
              if (lVar3 == 0) {
                return;
              }
              if (*(long *)(lVar3 + 0x10) != 0) {
                if (*(int *)(*(long *)(lVar3 + 0x10) + 0x18) == 0) {
                  return;
                }
                *(undefined1 *)(lVar3 + 0x18) = 1;
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                M2_Inverse(auStack_48,lVar2 + 0x70);
                puVar1 = PTR_DAT_07e66e28;
                if ((*(long *)(lVar2 + 0x148) != 0) &&
                   (lVar3 = *(long *)(*(long *)(lVar2 + 0x148) + 0x10), lVar3 != 0)) {
                  fVar4 = (float)func_0x04dc63f0(lVar3,0,*(undefined8 *)PTR_DAT_07e66e28);
                  if ((*(long *)(lVar2 + 0x148) != 0) &&
                     (lVar3 = *(long *)(*(long *)(lVar2 + 0x148) + 0x10), lVar3 != 0)) {
                    func_0x04dc63f0(lVar3,0,*(undefined8 *)puVar1);
                    *(ulong *)(lVar2 + 0x150) =
                         CONCAT44(auStack_48._20_4_ +
                                  auStack_48._4_4_ * fVar4 + auStack_48._12_4_ * fVar5,
                                  auStack_48._16_4_ +
                                  auStack_48._0_4_ * fVar4 + auStack_48._8_4_ * fVar5);
                    return;
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.<Flow>b__80_0 :: private bool <Flow>b__80_0(int v) { }
bool RotateGame+Part_<Flow>b__80_0(long param_1,uint param_2)

{
  long lVar1;
  
  if ((param_2 & 1) != 0) {
    return false;
  }
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (*(uint *)(lVar1 + 0x18) <= (uint)((int)param_2 >> 1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar1 = *(long *)(lVar1 + (long)((int)param_2 >> 1) * 8 + 0x20);
    if (lVar1 != 0) {
      return *(int *)(lVar1 + 0x10) == 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.B :: private static BoardDef B(int pt, int idx, string t, string note, char spot =  , string vi = null, string en = null) { }
long RotateGame+Part_B(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined2 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f2aa58;
  if ((bRam0000000008323c1e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2aa58);
    bRam0000000008323c1e = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  RotateGame+BoardDef_BoardDef(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar2 + 0x10) = param_1;
  *(undefined4 *)(lVar2 + 0x14) = param_2;
  *(undefined8 *)(lVar2 + 0x18) = param_3;
  func_0x0349d638((undefined8 *)(lVar2 + 0x18),param_3);
  *(undefined8 *)(lVar2 + 0x20) = param_4;
  func_0x0349d638((undefined8 *)(lVar2 + 0x20),param_4);
  *(undefined2 *)(lVar2 + 0x28) = param_5;
  *(undefined8 *)(lVar2 + 0x30) = param_6;
  func_0x0349d638((undefined8 *)(lVar2 + 0x30),param_6);
  *(undefined8 *)(lVar2 + 0x38) = param_7;
  func_0x0349d638((undefined8 *)(lVar2 + 0x38),param_7);
  return lVar2;
}
//## RotateGame+Part.Bits :: private static int Bits(int m) { }
int RotateGame+Part_Bits(uint param_1)

{
  return (param_1 >> 1 & 1) + (param_1 & 1) + (param_1 >> 2 & 1) + (param_1 >> 3 & 1);
}
//## RotateGame+Part.BoardOf :: public static BoardDef BoardOf(int b) { }
undefined8 RotateGame+Part_BoardOf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c20 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c20 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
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
//## RotateGame+Part.BoardsOfTier :: public static Int32[] BoardsOfTier(int pt) { }
void RotateGame+Part_BoardsOfTier(undefined4 param_1)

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
  
  puVar1 = PTR_DAT_07f2aa60;
  if ((bRam0000000008323c22 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2aa68);
    func_0x0349d694(PTR_DAT_07f2aa60);
    bRam0000000008323c22 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  RotateGame+<>c__DisplayClass16_0_<>c__DisplayClass16_0(lVar5,0);
  puVar1 = PTR_DAT_07e6bef8;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f2aa68;
    puVar3 = PTR_DAT_07e693d0;
    puVar2 = PTR_DAT_07e691a8;
    puVar1 = PTR_DAT_07e68290;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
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
//## RotateGame+Part.Bot :: public List<BotTile> Bot() { }
undefined8 RotateGame+Part_Bot(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  
  puVar7 = PTR_DAT_07f2acb0;
  puVar6 = PTR_DAT_07f2aca8;
  puVar5 = PTR_DAT_07f2aca0;
  puVar4 = PTR_DAT_07f2ac98;
  puVar3 = PTR_DAT_07f2ac90;
  puVar2 = PTR_DAT_07e691a8;
  puVar1 = PTR_DAT_07e68290;
  if ((bRam0000000008323c3e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2aca8);
    func_0x0349d694(PTR_DAT_07f2acb0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07f2ac98);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f2ac90);
    func_0x0349d694(PTR_DAT_07f2aca0);
    bRam0000000008323c3e = 1;
  }
  uVar8 = RotateGame+Part_PowerOrder(param_1);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x0482db24(uVar9,param_1,*(undefined8 *)puVar3,0);
  uVar8 = func_0x04499790(uVar8,uVar9,*(undefined8 *)puVar2);
  uVar9 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x0482e664(uVar9,param_1,*(undefined8 *)puVar5,0);
  lVar10 = func_0x04479c68(uVar8,uVar9,*(undefined8 *)puVar6);
  lVar11 = *(long *)puVar7;
  if (*(long *)(lVar11 + 0x38) == 0) {
    func_0x034d6de8(lVar11);
  }
  if (lVar10 == 0) {
    uVar8 = func_0x0349d6a8(&DAT_080f4a20);
    uVar8 = Error_ArgumentNull(uVar8,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar8,lVar11);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar11 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar8 = func_0x0349d930();
  func_0x04ecdf88(uVar8,lVar10,*(undefined8 *)(*(long *)(lVar11 + 0x38) + 0x10));
  return uVar8;
}
//## RotateGame+Part.Center :: private Vector2 Center(int i) { }
float RotateGame+Part_Center(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return *(float *)(param_1 + 0x94) +
         *(float *)(param_1 + 0x90) * ((float)(param_2 - iVar2 * iVar1) + 0.5);
}
//## RotateGame+Part.Demo :: public virtual void Demo(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_Demo(float param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *puVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  char *pcVar23;
  undefined8 *puVar24;
  long *plVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 uVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  ulong uStack_80;
  long *plStack_68;
  
  if ((bRam0000000008323c3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam0000000008323c3d = 1;
  }
  fVar33 = _UNK_0159ce0c;
  if (*(long *)(param_2 + 0xb0) == 0) {
LAB_0794e3a8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar8 = *(int *)(*(long *)(param_2 + 0xb0) + 0x18);
  if (cRam00000000083073fc == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083073fc = '\x01';
  }
  fVar33 = (float)iVar8 * param_1 * fVar33;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar5 = PTR_DAT_07e7b570;
  puVar4 = PTR_DAT_07e65728;
  puVar3 = PTR_DAT_07e65148;
  fVar30 = _UNK_0159d0ac;
  iVar20 = *(int *)(param_2 + 0xb8);
  iVar19 = -0x80000000;
  if ((float)(int)fVar33 != INFINITY) {
    iVar19 = (int)fVar33;
  }
  if (iVar19 <= iVar8) {
    iVar8 = iVar19;
  }
  while (iVar20 < iVar8) {
    *(int *)(param_2 + 0xb8) = iVar20 + 1;
    if (*(long *)(param_2 + 0xb0) == 0) goto LAB_0794e3a8;
    uVar9 = func_0x04cbebcc(*(long *)(param_2 + 0xb0),iVar20,*(undefined8 *)puVar3);
    lVar15 = *(long *)(param_2 + 0x38);
    if (lVar15 == 0) goto LAB_0794e3a8;
    if (*(uint *)(lVar15 + 0x18) <= uVar9) {
LAB_0794e3ac:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar11 = (long)(int)uVar9;
    lVar15 = *(long *)(lVar15 + lVar11 * 8 + 0x20);
    if ((lVar15 == 0) || (lVar18 = *(long *)(param_2 + 0x40), lVar18 == 0)) goto LAB_0794e3a8;
    if (*(uint *)(lVar18 + 0x18) <= uVar9) goto LAB_0794e3ac;
    lVar16 = *(long *)(param_2 + 0x48);
    *(undefined4 *)(lVar18 + lVar11 * 4 + 0x20) = *(undefined4 *)(lVar15 + 0x14);
    if (lVar16 == 0) goto LAB_0794e3a8;
    if (*(uint *)(lVar16 + 0x18) <= uVar9) goto LAB_0794e3ac;
    lVar15 = *(long *)(param_2 + 0xa8);
    if (lVar15 == 0) goto LAB_0794e3a8;
    if (*(uint *)(lVar15 + 0x18) <= uVar9) goto LAB_0794e3ac;
    iVar19 = *(int *)(*(long *)puVar5 + 0xe4);
    *(float *)(lVar16 + 0x20 + lVar11 * 4) =
         *(float *)(lVar16 + 0x20 + lVar11 * 4) +
         (float)*(int *)(lVar15 + lVar11 * 4 + 0x20) * fVar30;
    if (iVar19 == 0) {
      func_0x0349d814();
    }
    MiniAudio+LoopState_Play(*(undefined8 *)puVar4,0);
    iVar20 = *(int *)(param_2 + 0xb8);
  }
  if ((bRam0000000008323c38 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e68a48);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e68c20);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07f2ac28);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c38 = 1;
  }
  puVar3 = PTR_DAT_07e66848;
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  if (*(long *)(param_2 + 0x38) != 0) {
    uVar9 = *(int *)(*(long *)(param_2 + 0x38) + 0x18) * 2;
    uVar27 = (ulong)uVar9;
    plStack_68 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e68a48,uVar27);
    puVar4 = PTR_DAT_07e68c20;
    if (0 < (int)uVar9) {
      uVar22 = 0;
      plVar25 = plStack_68 + 4;
      do {
        lVar15 = func_0x0349d930(*(undefined8 *)puVar3);
        func_0x04cbe6ac(lVar15,2,*(undefined8 *)puVar4);
        if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
        if ((lVar15 != 0) &&
           (lVar11 = func_0x0349d818(lVar15,*(undefined8 *)(*plStack_68 + 0x40)), lVar11 == 0)) {
          uVar29 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar29,0);
        }
        if (*(uint *)(plStack_68 + 3) <= uVar22) goto LAB_0794d304;
        *plVar25 = lVar15;
        func_0x0349d638(plVar25,lVar15);
        uVar22 = uVar22 + 1;
        plVar25 = plVar25 + 1;
      } while (uVar27 != uVar22);
    }
    puVar4 = PTR_DAT_07e66708;
    puVar3 = PTR_DAT_07e65128;
    lVar15 = *(long *)(param_2 + 0x38);
    if (lVar15 != 0) {
      uVar22 = 0;
      plVar25 = (long *)PTR_DAT_07e6bef8;
      do {
        if ((long)(int)*(uint *)(lVar15 + 0x18) <= (long)uVar22) {
          lVar15 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar27);
          if ((int)uVar9 < 1) goto LAB_0794c9b0;
          if (lVar15 != 0) {
            uVar28 = (ulong)*(uint *)(lVar15 + 0x18);
            puVar12 = (undefined4 *)(lVar15 + 0x20);
            uVar22 = uVar27;
            goto LAB_0794c99c;
          }
          break;
        }
        if (*(uint *)(lVar15 + 0x18) <= uVar22) goto LAB_0794d304;
        if (*(long *)(lVar15 + uVar22 * 8 + 0x20) != 0) {
          lVar15 = *plVar25;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x0349d814();
            lVar15 = *plVar25;
          }
          lVar15 = **(long **)(lVar15 + 0xb8);
          if (lVar15 == 0) break;
          if (0 < (int)*(ulong *)(lVar15 + 0x18)) {
            uVar28 = 0;
            uVar10 = *(ulong *)(lVar15 + 0x18) & 0xffffffff;
            puVar12 = (undefined4 *)(lVar15 + 0x28);
            do {
              if (uVar10 <= uVar28) goto LAB_0794d304;
              lVar11 = *(long *)(param_2 + 0x40);
              if (lVar11 == 0) goto LAB_0794ca9c;
              if (*(uint *)(lVar11 + 0x18) <= uVar22) goto LAB_0794d304;
              uVar7 = puVar12[-2];
              if ((*(uint *)(lVar11 + uVar22 * 4 + 0x20) & uVar7) != 0) {
                uVar1 = puVar12[1];
                uVar6 = RotateGame+Part_Nbr(param_2,uVar22 & 0xffffffff,puVar12[-1],*puVar12);
                if (-1 < (int)uVar6) {
                  lVar11 = *(long *)(param_2 + 0x40);
                  if (lVar11 == 0) goto LAB_0794ca9c;
                  if (*(uint *)(lVar11 + 0x18) <= uVar6) goto LAB_0794d304;
                  if ((*(uint *)(lVar11 + (ulong)uVar6 * 4 + 0x20) & uVar1) != 0) {
                    uVar7 = RotateGame+Part_PartOf(param_2,uVar22 & 0xffffffff,uVar7);
                    if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
                    uVar7 = uVar7 | (int)uVar22 << 1;
                    if (*(uint *)(plStack_68 + 3) <= uVar7) goto LAB_0794d304;
                    lVar11 = plStack_68[(long)(int)uVar7 + 4];
                    uVar7 = RotateGame+Part_PartOf(param_2,(ulong)uVar6,uVar1);
                    if (lVar11 == 0) goto LAB_0794ca9c;
                    lVar18 = *(long *)(lVar11 + 0x10);
                    lVar16 = *(long *)puVar4;
                    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                    if (lVar18 == 0) goto LAB_0794ca9c;
                    uVar1 = *(uint *)(lVar11 + 0x18);
                    uVar7 = uVar7 | uVar6 << 1;
                    if (uVar1 < *(uint *)(lVar18 + 0x18)) {
                      *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                      *(uint *)(lVar18 + (long)(int)uVar1 * 4 + 0x20) = uVar7;
                    }
                    else {
                      func_0x04cbeec4(lVar11,uVar7,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                }
              }
              uVar10 = (ulong)*(uint *)(lVar15 + 0x18);
              uVar28 = uVar28 + 1;
              puVar12 = puVar12 + 4;
            } while ((long)uVar28 < (long)(int)*(uint *)(lVar15 + 0x18));
          }
          lVar15 = *(long *)(param_2 + 0x38);
          plVar25 = (long *)PTR_DAT_07e6bef8;
        }
        uVar22 = uVar22 + 1;
      } while (lVar15 != 0);
    }
  }
  goto LAB_0794ca9c;
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar28 = uVar28 - 1;
    *puVar12 = 0xffffffff;
    puVar12 = puVar12 + 1;
    if (uVar22 == 0) break;
LAB_0794c99c:
    if (uVar28 == 0) goto LAB_0794d304;
  }
LAB_0794c9b0:
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
  func_0x04cbe634(lVar11,*(undefined8 *)PTR_DAT_07e66850);
  lVar18 = *(long *)(param_2 + 0x38);
  if (lVar18 != 0) {
    uVar28 = 0;
    lVar16 = 0;
    uVar22 = 0;
    do {
      if ((long)(int)*(uint *)(lVar18 + 0x18) <= (long)uVar22) {
        pcVar23 = (char *)(param_2 + 0x7c);
        pcVar23[0] = '\0';
        pcVar23[1] = '\0';
        pcVar23[2] = '\0';
        pcVar23[3] = '\0';
        pcVar23[4] = '\0';
        pcVar23[5] = '\0';
        pcVar23[6] = '\0';
        pcVar23[7] = '\0';
        *(undefined1 *)(param_2 + 0x78) = 0;
        *(undefined4 *)(param_2 + 0x84) = 0;
        if (lVar11 != 0) {
          puVar24 = (undefined8 *)PTR_DAT_07e65148;
          if (*(int *)(lVar11 + 0x18) < 1) goto LAB_0794cd30;
          iVar8 = 0;
          goto LAB_0794cad0;
        }
        break;
      }
      if (*(uint *)(lVar18 + 0x18) <= uVar22) goto LAB_0794d304;
      lVar13 = *(long *)(lVar18 + uVar22 * 8 + 0x20);
      if ((lVar13 != 0) && (*(int *)(lVar13 + 0x10) == 0)) {
        if (lVar15 == 0) break;
        if (*(uint *)(lVar15 + 0x18) <= uVar28) goto LAB_0794d304;
        *(undefined4 *)(lVar15 + (lVar16 >> 0x1e) + 0x20) = *(undefined4 *)(lVar13 + 0x18);
        if (lVar11 == 0) break;
        lVar13 = *(long *)(lVar11 + 0x10);
        lVar17 = *(long *)puVar4;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar13 == 0) break;
        uVar7 = *(uint *)(lVar11 + 0x18);
        if (uVar7 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar7 + 1;
          *(int *)(lVar13 + (long)(int)uVar7 * 4 + 0x20) = (int)uVar28;
        }
        else {
          func_0x04cbeec4(lVar11,uVar28 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
          lVar18 = *(long *)(param_2 + 0x38);
        }
      }
      uVar22 = uVar22 + 1;
      lVar16 = lVar16 + 0x200000000;
      uVar28 = uVar28 + 2;
    } while (lVar18 != 0);
  }
  goto LAB_0794ca9c;
  while( true ) {
    if (*(uint *)(plStack_68 + 3) <= uVar7) goto LAB_0794d304;
    if (plStack_68[(long)(int)uVar7 + 4] == 0) goto LAB_0794ca9c;
    func_0x04cbfa90(&uStack_a8,plStack_68[(long)(int)uVar7 + 4],*(undefined8 *)PTR_DAT_07e65138);
    puVar24 = (undefined8 *)PTR_DAT_07e65148;
    lVar18 = lVar15 + (long)(int)uVar7 * 4;
    uStack_80 = uStack_98;
    puStack_88 = puStack_a0;
    uStack_90 = uStack_a8;
    uStack_a8 = 0;
    puStack_a0 = &uStack_90;
    while (uVar22 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar3), (uVar22 & 1) != 0) {
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar1 = *(uint *)(lVar15 + 0x18);
      if (uVar1 <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      piVar14 = (int *)(lVar15 + (long)(int)(uint)uStack_80 * 4 + 0x20);
      iVar19 = *piVar14;
      if (iVar19 < 0) {
        if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *piVar14 = *(int *)(lVar18 + 0x20);
        lVar16 = *(long *)(lVar11 + 0x10);
        lVar13 = *(long *)puVar4;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar1 = *(uint *)(lVar11 + 0x18);
        if (uVar1 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar1 + 1;
          *(uint *)(lVar16 + (long)(int)uVar1 * 4 + 0x20) = (uint)uStack_80;
        }
        else {
          func_0x04cbeec4(lVar11,uStack_80 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if ((iVar19 != *(int *)(lVar18 + 0x20)) && (*pcVar23 == '\0')) {
          iVar19 = *(int *)(param_2 + 0x30);
          fVar33 = *(float *)(param_2 + 0x90);
          uStack_b0 = 0;
          iVar20 = 0;
          if (iVar19 != 0) {
            iVar20 = ((int)uVar7 >> 1) / iVar19;
          }
          iVar21 = 0;
          if (iVar19 != 0) {
            iVar21 = ((int)(uint)uStack_80 >> 1) / iVar19;
          }
          uVar29 = NEON_scvtf(CONCAT44(iVar20,((int)uVar7 >> 1) - iVar20 * iVar19),4);
          *(undefined1 *)(param_2 + 0x78) = 1;
          uVar31 = NEON_scvtf(CONCAT44(iVar21,((int)(uint)uStack_80 >> 1) - iVar21 * iVar19),4);
          uStack_b8 = 0;
          fVar32 = (float)*(undefined8 *)(param_2 + 0x94);
          fVar30 = (float)((ulong)*(undefined8 *)(param_2 + 0x94) >> 0x20);
          fVar30 = (fVar30 + ((float)((ulong)uVar29 >> 0x20) + 0.5) * fVar33 +
                   fVar30 + ((float)((ulong)uVar31 >> 0x20) + 0.5) * fVar33) * 0.5;
          func_0x050a41b8(CONCAT44(fVar30,(fVar32 + ((float)uVar29 + 0.5) * fVar33 +
                                          fVar32 + ((float)uVar31 + 0.5) * fVar33) * 0.5),fVar30,
                          &uStack_b8,*(undefined8 *)PTR_DAT_07e65d88);
          *(undefined8 *)pcVar23 = uStack_b8;
          *(undefined4 *)(param_2 + 0x84) = uStack_b0;
        }
      }
    }
    func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
    iVar8 = iVar8 + 1;
    if (*(int *)(lVar11 + 0x18) <= iVar8) break;
LAB_0794cad0:
    uVar7 = func_0x04cbebcc(lVar11,iVar8,*puVar24);
    if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
  }
LAB_0794cd30:
  lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar27);
  if (*(char *)(param_2 + 0x78) == '\0') {
LAB_0794d0cc:
    lVar18 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar27);
    plVar25 = (long *)(param_2 + 0x60);
    *plVar25 = lVar18;
    func_0x0349d638(plVar25,lVar18);
    if (0 < (int)uVar9) {
      if (lVar15 == 0) goto LAB_0794ca9c;
      lVar18 = *plVar25;
      uVar7 = *(uint *)(lVar15 + 0x18);
      uVar22 = 0;
      do {
        if (uVar7 == uVar22) goto LAB_0794d304;
        iVar8 = *(int *)(lVar15 + 0x20 + uVar22 * 4);
        if (iVar8 < 0) {
          iVar8 = -1;
        }
        else {
          if (lVar11 == 0) goto LAB_0794ca9c;
          if (*(uint *)(lVar11 + 0x18) <= uVar22) goto LAB_0794d304;
          if (*(char *)(lVar11 + 0x20 + uVar22) != '\0') {
            iVar8 = -1;
          }
        }
        if (lVar18 == 0) goto LAB_0794ca9c;
        if (*(uint *)(lVar18 + 0x18) <= uVar22) goto LAB_0794d304;
        *(int *)(lVar18 + 0x20 + uVar22 * 4) = iVar8;
        uVar22 = uVar22 + 1;
      } while (uVar27 != uVar22);
    }
    piVar14 = (int *)(param_2 + 0x68);
    piVar14[0] = 0;
    piVar14[1] = 0;
    lVar15 = *(long *)(param_2 + 0x38);
    *(undefined1 *)(param_2 + 0x79) = 0;
    *(undefined8 *)(param_2 + 0x70) = 0;
    if (lVar15 != 0) {
      uVar22 = *(ulong *)(lVar15 + 0x18);
      uVar7 = (uint)uVar22;
      if (0 < (int)uVar7) {
        uVar10 = 0;
        lVar11 = 0;
        uVar28 = 0;
        iVar8 = 0;
        iVar19 = 0;
        iVar20 = 0;
        iVar21 = 0;
        do {
          if (uVar28 == (uVar22 & 0xffffffff)) goto LAB_0794d304;
          lVar18 = *(long *)(lVar15 + uVar28 * 8 + 0x20);
          if (lVar18 != 0) {
            iVar2 = *(int *)(lVar18 + 0x10);
            lVar13 = *plVar25;
            lVar16 = 1;
            if (iVar2 == 3) {
              lVar16 = 2;
            }
            uVar26 = uVar10;
            lVar17 = lVar11;
            do {
              iVar8 = iVar8 + 1;
              *(int *)(param_2 + 0x70) = iVar8;
              if (lVar13 == 0) goto LAB_0794ca9c;
              uVar1 = *(uint *)(lVar13 + 0x18);
              if (uVar1 <= uVar26) goto LAB_0794d304;
              if (-1 < *(int *)(lVar13 + (lVar17 >> 0x1e) + 0x20)) {
                iVar19 = iVar19 + 1;
                *(int *)(param_2 + 0x74) = iVar19;
              }
              lVar16 = lVar16 + -1;
              lVar17 = lVar17 + 0x100000000;
              uVar26 = uVar26 + 1;
            } while (lVar16 != 0);
            if (iVar2 == 1) {
              iVar20 = iVar20 + 1;
              *(int *)(param_2 + 0x6c) = iVar20;
              if ((ulong)uVar1 <= uVar28 << 1) goto LAB_0794d304;
              iVar2 = *(int *)(lVar13 + ((long)(uVar28 << 0x21) >> 0x1e) + 0x20);
              if (iVar2 == *(int *)(lVar18 + 0x18)) {
                iVar21 = iVar21 + 1;
                *piVar14 = iVar21;
              }
              else if (-1 < iVar2) {
                *(undefined1 *)(param_2 + 0x79) = 1;
              }
            }
          }
          uVar28 = uVar28 + 1;
          lVar11 = lVar11 + 0x200000000;
          uVar10 = uVar10 + 2;
        } while (uVar28 != (uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)));
      }
      if (0 < (int)uVar9) {
        lVar15 = *(long *)(param_2 + 0x60);
        if (lVar15 == 0) goto LAB_0794ca9c;
        uVar9 = *(uint *)(lVar15 + 0x18);
        uVar22 = 0;
        do {
          if (uVar9 == uVar22) {
LAB_0794d304:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          iVar8 = *(int *)(lVar15 + 0x20 + uVar22 * 4);
          if (-1 < iVar8) {
            lVar11 = *(long *)(param_2 + 0x58);
            if (lVar11 == 0) goto LAB_0794ca9c;
            if (*(uint *)(lVar11 + 0x18) <= uVar22) goto LAB_0794d304;
            *(int *)(lVar11 + uVar22 * 4 + 0x20) = iVar8;
          }
          uVar22 = uVar22 + 1;
        } while (uVar27 != uVar22);
      }
      return;
    }
  }
  else {
    lVar18 = *(long *)(param_2 + 0x38);
    if (lVar18 != 0) {
      uVar22 = 0;
      do {
        if ((long)(int)*(uint *)(lVar18 + 0x18) <= (long)uVar22) goto LAB_0794d0cc;
        if (*(uint *)(lVar18 + 0x18) <= uVar22) goto LAB_0794d304;
        lVar18 = *(long *)(lVar18 + uVar22 * 8 + 0x20);
        if ((lVar18 != 0) && (*(int *)(lVar18 + 0x10) == 0)) {
          lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
          func_0x04cbe634(lVar18,*(undefined8 *)PTR_DAT_07e66850);
          if (lVar18 == 0) break;
          lVar16 = *(long *)(lVar18 + 0x10);
          lVar13 = *(long *)puVar4;
          *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
          if (lVar16 == 0) break;
          uVar7 = *(uint *)(lVar18 + 0x18);
          uVar28 = uVar22 << 1;
          if (uVar7 < *(uint *)(lVar16 + 0x18)) {
            *(uint *)(lVar18 + 0x18) = uVar7 + 1;
            *(int *)(lVar16 + (long)(int)uVar7 * 4 + 0x20) = (int)uVar28;
          }
          else {
            func_0x04cbeec4(lVar18,uVar28 & 0xffffffff,
                            *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          }
          lVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar27);
          if (lVar16 == 0) break;
          if (*(uint *)(lVar16 + 0x18) <= uVar28) goto LAB_0794d304;
          *(undefined1 *)(lVar16 + ((long)(uVar22 << 0x21) >> 0x20) + 0x20) = 1;
          if (0 < *(int *)(lVar18 + 0x18)) {
            iVar8 = 0;
            do {
              uVar7 = func_0x04cbebcc(lVar18,iVar8,*puVar24);
              if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
              if (*(uint *)(plStack_68 + 3) <= uVar7) goto LAB_0794d304;
              if (plStack_68[(long)(int)uVar7 + 4] == 0) goto LAB_0794ca9c;
              func_0x04cbfa90(&uStack_a8,plStack_68[(long)(int)uVar7 + 4],
                              *(undefined8 *)PTR_DAT_07e65138);
              uStack_80 = uStack_98;
              puStack_88 = puStack_a0;
              uStack_90 = uStack_a8;
              uStack_a8 = 0;
              puStack_a0 = &uStack_90;
              while (uVar28 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar3), (uVar28 & 1) != 0)
              {
                if (*(uint *)(lVar16 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                pcVar23 = (char *)(lVar16 + (int)(uint)uStack_80 + 0x20);
                if (*pcVar23 == '\0') {
                  *pcVar23 = '\x01';
                  lVar13 = *(long *)(lVar18 + 0x10);
                  lVar17 = *(long *)puVar4;
                  *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
                  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar7 = *(uint *)(lVar18 + 0x18);
                  if (uVar7 < *(uint *)(lVar13 + 0x18)) {
                    *(uint *)(lVar18 + 0x18) = uVar7 + 1;
                    *(uint *)(lVar13 + (long)(int)uVar7 * 4 + 0x20) = (uint)uStack_80;
                  }
                  else {
                    func_0x04cbeec4(lVar18,uStack_80 & 0xffffffff,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
              func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(lVar18 + 0x18));
          }
          uVar29 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
          func_0x0482db24(uVar29,param_2,*(undefined8 *)PTR_DAT_07f2ac28,0);
          iVar8 = func_0x0445d7d4(lVar18,uVar29,*(undefined8 *)PTR_DAT_07e69650);
          if (1 < iVar8) {
            func_0x04cbfa90(&uStack_a8,lVar18,*(undefined8 *)PTR_DAT_07e65138);
            uStack_80 = uStack_98;
            puStack_88 = puStack_a0;
            uStack_90 = uStack_a8;
            uStack_a8 = 0;
            puStack_a0 = &uStack_90;
            while (uVar28 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar3), (uVar28 & 1) != 0) {
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar11 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined1 *)(lVar11 + (int)(uint)uStack_80 + 0x20) = 1;
            }
            func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
          }
        }
        lVar18 = *(long *)(param_2 + 0x38);
        uVar22 = uVar22 + 1;
      } while (lVar18 != 0);
    }
  }
LAB_0794ca9c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RotateGame+Part_DemoStart(long param_1)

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
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  
  if ((bRam0000000008323c3c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2ac70);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f2ac78);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07f2ab48);
    func_0x0349d694(PTR_DAT_07f2ac80);
    func_0x0349d694(PTR_DAT_07f2ac88);
    bRam0000000008323c3c = 1;
  }
  puVar8 = PTR_DAT_07f2ac88;
  puVar7 = PTR_DAT_07f2ac80;
  puVar6 = PTR_DAT_07f2ac78;
  puVar5 = PTR_DAT_07f2ac70;
  puVar4 = PTR_DAT_07e693d0;
  puVar3 = PTR_DAT_07e691a8;
  puVar2 = PTR_DAT_07e691a0;
  puVar1 = PTR_DAT_07e68290;
  if (*(long *)(param_1 + 0xa0) != 0) {
    func_0x0524ea54(*(long *)(param_1 + 0xa0),*(undefined8 *)PTR_DAT_07f2ab48);
    *(undefined8 *)(param_1 + 0xc0) = 0;
    func_0x0349d638((undefined8 *)(param_1 + 0xc0),0);
    uVar9 = *(undefined8 *)puVar6;
    uVar12 = *(undefined8 *)(param_1 + 0x40);
    *(undefined1 *)(param_1 + 0xcc) = 0;
    uVar9 = func_0x0349d930(uVar9);
    func_0x0484a1fc(uVar9,param_1,*(undefined8 *)puVar7,0);
    uVar9 = func_0x04478920(uVar12,uVar9,*(undefined8 *)puVar5);
    uVar9 = func_0x0449083c(uVar9,*(undefined8 *)puVar4);
    *(undefined8 *)(param_1 + 0xa8) = uVar9;
    func_0x0349d638();
    uVar9 = RotateGame+Part_PowerOrder(param_1);
    uVar12 = func_0x0349d930(*(undefined8 *)puVar1);
    func_0x0482db24(uVar12,param_1,*(undefined8 *)puVar8,0);
    uVar9 = func_0x04499790(uVar9,uVar12,*(undefined8 *)puVar3);
    lVar10 = func_0x04494adc(uVar9,*(undefined8 *)puVar2);
    plVar11 = (long *)(param_1 + 0xb0);
    *plVar11 = lVar10;
    func_0x0349d638(plVar11,lVar10);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    if (*plVar11 != 0) {
      fVar13 = (float)*(int *)(*plVar11 + 0x18) * _UNK_0159ceb8;
      fVar14 = 2.0;
      if (2.0 <= fVar13) {
        fVar14 = fVar13;
      }
      fVar13 = 4.0;
      if (fVar14 <= 4.0) {
        fVar13 = fVar14;
      }
      return fVar13;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DimOutside :: private static void DimOutside(VCanvas ctx, Box b, float r, Color c) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DimOutside(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 )

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined4 uStack0000000000000000;
  undefined4 uStack0000000000000004;
  undefined4 uStack0000000000000008;
  undefined4 uStack000000000000000c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  Paint_op_Implicit(&uStack_70,uStack0000000000000000,uStack0000000000000004,uStack0000000000000008,
               uStack000000000000000c,0);
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  VCanvas+Sub_32(param_6,&uStack_90,0);
  VCanvas+Sub_BeginPath(param_6,0);
  uVar1 = _UNK_0159db84;
  VCanvas+Sub_Rect(0xc4480000,0xc4480000,_UNK_0159db84,param_2 + 800.0,param_6,0);
  fVar3 = param_2 + param_4;
  VCanvas+Sub_Rect(0xc4480000,fVar3,uVar1,(_UNK_0159d6f0 - param_2) - param_4,param_6,0);
  VCanvas+Sub_Rect(0xc4480000,param_2,param_1 + 800.0,param_4,param_6,0);
  fVar4 = param_1 + param_3;
  VCanvas+Sub_Rect(fVar4,param_2,(_UNK_0159c8e4 - param_1) - param_3,param_4,param_6,0);
  VCanvas+Sub_MoveTo(param_1,param_2,param_6,0);
  uVar2 = _UNK_0159d834;
  uVar1 = _UNK_0159d290;
  VCanvas+Sub_Arc(param_1 + param_5,param_2 + param_5,param_5,_UNK_0159d834,_UNK_0159d290,param_6,0,
                  0);
  VCanvas+Sub_MoveTo(fVar4,param_2,param_6,0);
  VCanvas+Sub_Arc(fVar4 - param_5,param_2 + param_5,param_5,uVar1,_UNK_0159c860,param_6,0,0);
  VCanvas+Sub_MoveTo(fVar4,fVar3,param_6,0);
  uVar1 = _UNK_0159d1f0;
  VCanvas+Sub_Arc(fVar4 - param_5,fVar3 - param_5,param_5,0,_UNK_0159d1f0,param_6,0,0);
  VCanvas+Sub_MoveTo(param_1,fVar3,param_6,0);
  VCanvas+Sub_Arc(param_1 + param_5,fVar3 - param_5,param_5,uVar1,uVar2,param_6,0,0);
  VCanvas+Sub_Fill(param_6,0);
  return;
}
//## RotateGame+Part.Down :: public virtual void Down(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_Down(float param_1,float param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if ((bRam0000000008323c39 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2ac30);
    func_0x0349d694(PTR_DAT_07f2ac38);
    func_0x0349d694(PTR_DAT_07ecf2f0);
    func_0x0349d694(PTR_DAT_07f2ac40);
    func_0x0349d694(PTR_DAT_07f2ac48);
    func_0x0349d694(PTR_DAT_07f2ac50);
    func_0x0349d694(PTR_DAT_07f2ac58);
    func_0x0349d694(PTR_DAT_07f2ac60);
    func_0x0349d694(PTR_DAT_07f2ac68);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam0000000008323c39 = 1;
  }
  if (*(char *)(param_3 + 0x10) != '\0') {
    return;
  }
  if (*(long *)(param_3 + 0xc0) != 0) {
    RotateGame+Part_NextIntro(param_3);
  }
  fVar17 = *(float *)(param_3 + 0x90);
  fVar15 = *(float *)(param_3 + 0x94);
  *(undefined2 *)(param_3 + 0xcc) = 0x100;
  cVar7 = cRam00000000083074f2;
  *(undefined4 *)(param_3 + 0xd4) = 0;
  *(undefined1 *)(param_3 + 0xce) = 1;
  if (cVar7 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  puVar5 = PTR_DAT_07e64368;
  fVar17 = (param_1 - fVar15) / fVar17;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
    cVar7 = cRam00000000083074f2;
  }
  else {
    cVar7 = '\x01';
  }
  fVar15 = *(float *)(param_3 + 0x98);
  fVar16 = *(float *)(param_3 + 0x90);
  iVar2 = -0x80000000;
  if ((float)(int)fVar17 != INFINITY) {
    iVar2 = (int)fVar17;
  }
  if (cVar7 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar16 = (param_2 - fVar15) / fVar16;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar1 = -0x80000000;
  if ((float)(int)fVar16 != INFINITY) {
    iVar1 = (int)fVar16;
  }
  if (iVar2 < 0) {
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  if (*(int *)(param_3 + 0x30) <= iVar2) {
    return;
  }
  if (*(int *)(param_3 + 0x34) <= iVar1) {
    return;
  }
  lVar12 = *(long *)(param_3 + 0x38);
  if (lVar12 == 0) goto LAB_0794d934;
  uVar4 = iVar2 + *(int *)(param_3 + 0x30) * iVar1;
  if (*(uint *)(lVar12 + 0x18) <= uVar4) goto LAB_0794d938;
  lVar13 = (long)(int)uVar4;
  lVar12 = *(long *)(lVar12 + lVar13 * 8 + 0x20);
  if (lVar12 == 0) {
    return;
  }
  if (*(int *)(lVar12 + 0x10) == 0) {
    lVar13 = *(long *)(param_3 + 0x18);
    iVar2 = *(int *)(lVar12 + 0x18);
    uVar6 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar11 = (undefined8 *)PTR_DAT_07f2ac38;
    puVar10 = (undefined8 *)PTR_DAT_07f2ac40;
    if (iVar2 != 1) {
      puVar11 = (undefined8 *)PTR_DAT_07f2ac48;
      puVar10 = (undefined8 *)PTR_DAT_07f2ac68;
    }
  }
  else if (*(char *)(lVar12 + 0x1c) == '\0') {
    if (*(int *)(lVar12 + 0x10) != 3) {
      lVar12 = *(long *)(param_3 + 0x40);
      if (lVar12 != 0) {
        uVar8 = *(uint *)(lVar12 + 0x18);
        if (uVar4 < uVar8) {
          puVar14 = (uint *)(lVar12 + lVar13 * 4 + 0x20);
          uVar3 = *puVar14;
          if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
            func_0x0349d814();
            uVar8 = *(uint *)(lVar12 + 0x18);
          }
          if (uVar4 < uVar8) {
            lVar12 = *(long *)(param_3 + 0x48);
            *puVar14 = (uVar3 << 1 | uVar3 >> 3) & 0xf;
            if (lVar12 == 0) goto LAB_0794d934;
            if (uVar4 < *(uint *)(lVar12 + 0x18)) {
              lVar12 = lVar12 + lVar13 * 4;
              iVar2 = *(int *)(param_3 + 0x74);
              *(float *)(lVar12 + 0x20) = *(float *)(lVar12 + 0x20) + _UNK_0159d0ac;
              RotateGame+Part_Flow(param_3);
              puVar11 = (undefined8 *)PTR_DAT_07ecf2f0;
              if (*(int *)(param_3 + 0x74) <= iVar2) {
                puVar11 = (undefined8 *)PTR_DAT_07e65728;
              }
              uVar6 = *puVar11;
              if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniAudio+LoopState_Play(uVar6,0);
              uVar9 = 0xe;
              if (*(int *)(param_3 + 0x74) <= iVar2) {
                uVar9 = 8;
              }
              if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniHaptics_Vibrate(uVar9,0);
              if (*(char *)(param_3 + 0x78) != '\0') {
                return;
              }
              if (*(int *)(param_3 + 0x74) != *(int *)(param_3 + 0x70)) {
                return;
              }
              if (*(int *)(param_3 + 0x68) == *(int *)(param_3 + 0x6c)) {
                *(undefined1 *)(param_3 + 0x10) = 1;
                return;
              }
              return;
            }
          }
        }
LAB_0794d938:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      goto LAB_0794d934;
    }
    lVar13 = *(long *)(param_3 + 0x18);
    uVar6 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar10 = (undefined8 *)PTR_DAT_07f2ac50;
    puVar11 = (undefined8 *)PTR_DAT_07f2ac30;
  }
  else {
    lVar13 = *(long *)(param_3 + 0x18);
    uVar6 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
    if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07f19d40);
    }
    puVar10 = (undefined8 *)PTR_DAT_07f2ac58;
    puVar11 = (undefined8 *)PTR_DAT_07f2ac60;
  }
  uVar6 = L_Tr(*puVar10,*puVar11,uVar6,0);
  if (lVar13 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0794d800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar13 + 0x18))
              (*(undefined8 *)(lVar13 + 0x40),uVar6,0,*(undefined8 *)(lVar13 + 0x28));
    return;
  }
LAB_0794d934:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_Draw(undefined4 param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined8 uVar16;
  char *pcVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  uint uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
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
  
  puVar5 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c49 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e66dd8);
    func_0x0349d694(PTR_DAT_07e68760);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07e678f0);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2ad08);
    func_0x0349d694(PTR_DAT_07f2ad10);
    func_0x0349d694(PTR_DAT_07f2ad18);
    func_0x0349d694(PTR_DAT_07f2ad20);
    bRam0000000008323c49 = 1;
  }
  puVar4 = PTR_DAT_07f2ad10;
  puVar6 = PTR_DAT_07f18398;
  lVar9 = *(long *)puVar5;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  puVar7 = PTR_DAT_07f2ad20;
  lVar9 = *(long *)(lVar9 + 0xb8);
  Board+Grid_DrawPCB(*(undefined4 *)(lVar9 + 0xe0),*(undefined4 *)(lVar9 + 0xe4),
               *(undefined4 *)(lVar9 + 0xe8),*(undefined4 *)(lVar9 + 0xec),param_3,
               *(undefined8 *)puVar4,0);
  fVar29 = *(float *)(param_2 + 0x90);
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
  Paint_op_Implicit(&uStack_c0,0);
  if (param_3 != 0) {
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_3,&uStack_e0,0);
    VCanvas+Sub_BeginPath(param_3,0);
    puVar8 = PTR_DAT_07f2ad18;
    puVar7 = PTR_DAT_07f2ad08;
    plVar23 = (long *)PTR_DAT_07e6bef8;
    puVar4 = PTR_DAT_07e66dd8;
    lVar9 = *(long *)(param_2 + 0x38);
    if (lVar9 != 0) {
      fVar30 = fVar29 * 0.5;
      fVar31 = fVar29 + -6.0;
      uVar18 = 0;
      do {
        if ((long)(int)*(uint *)(lVar9 + 0x18) <= (long)uVar18) {
          VCanvas+Sub_Fill(param_3,0);
          lVar9 = *(long *)(param_2 + 0x38);
          if (lVar9 != 0) {
            uVar18 = 0;
            goto LAB_0795059c;
          }
          break;
        }
        if (*(uint *)(lVar9 + 0x18) <= uVar18) goto LAB_07950c08;
        lVar12 = *(long *)(lVar9 + uVar18 * 8 + 0x20);
        if ((lVar12 != 0) && (*(char *)(lVar12 + 0x1c) == '\0')) {
          fVar32 = *(float *)(param_2 + 0x94);
          fVar34 = *(float *)(param_2 + 0x98);
          iVar1 = *(int *)(param_2 + 0x30);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          iVar3 = 0;
          if (iVar1 != 0) {
            iVar3 = (int)uVar18 / iVar1;
          }
          Board+Grid_RR(fVar32 + fVar29 * (float)((int)uVar18 - iVar3 * iVar1) + 3.0,
                       fVar34 + fVar29 * (float)iVar3 + 3.0,fVar31,fVar31,0x41200000,param_3,0,0);
          lVar9 = *(long *)(param_2 + 0x38);
        }
        uVar18 = uVar18 + 1;
      } while (lVar9 != 0);
    }
  }
  goto LAB_07950b44;
  while( true ) {
    if (*(uint *)(lVar9 + 0x18) <= uVar18) goto LAB_07950c08;
    lVar12 = *(long *)(lVar9 + uVar18 * 8 + 0x20);
    if ((lVar12 != 0) && (*(char *)(lVar12 + 0x1c) != '\0')) {
      fVar32 = *(float *)(param_2 + 0x94);
      fVar34 = *(float *)(param_2 + 0x98);
      iVar1 = *(int *)(param_2 + 0x30);
      if (*(int *)(*plVar23 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = (int)uVar18 / iVar1;
      }
      RotateGame+Part_DrawScrewPlate(fVar32 + fVar29 * (float)((int)uVar18 - iVar3 * iVar1),
                   fVar34 + fVar29 * (float)iVar3,fVar29,param_3);
      lVar9 = *(long *)(param_2 + 0x38);
    }
    uVar18 = uVar18 + 1;
    if (lVar9 == 0) break;
LAB_0795059c:
    if ((long)(int)*(uint *)(lVar9 + 0x18) <= (long)uVar18) {
      if (*(char *)(param_2 + 0x7a) == '\0') goto LAB_0795071c;
      uVar18 = 0;
      goto LAB_0795062c;
    }
  }
  goto LAB_07950b44;
  while( true ) {
    if (*(uint *)(lVar9 + 0x18) <= uVar18) goto LAB_07950c08;
    lVar12 = *(long *)(lVar9 + uVar18 * 8 + 0x20);
    if ((lVar12 != 0) && (*(int *)(lVar12 + 0x10) == 1)) {
      puVar19 = (undefined8 *)puVar8;
      if (*(int *)(lVar12 + 0x18) != 1) {
        puVar19 = (undefined8 *)puVar7;
      }
      uVar16 = *puVar19;
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(uVar16,0);
      Paint_op_Implicit(&uStack_c0,0);
      uStack_f8 = uStack_b8;
      uStack_100 = uStack_c0;
      uStack_e8 = uStack_a8;
      uStack_f0 = uStack_b0;
      VCanvas+Sub_32(param_3,&uStack_100,0);
      fVar32 = *(float *)(param_2 + 0x94);
      fVar34 = *(float *)(param_2 + 0x98);
      iVar1 = *(int *)(param_2 + 0x30);
      if (*(int *)(*plVar23 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = (int)uVar18 / iVar1;
      }
      RotateGame+Part_RR(fVar32 + fVar29 * (float)((int)uVar18 - iVar3 * iVar1) + 3.0,
                   fVar34 + fVar29 * (float)iVar3 + 3.0,fVar31,fVar31,0x41200000,param_3,1);
      VCanvas+Sub_Fill(param_3,0);
      lVar9 = *(long *)(param_2 + 0x38);
    }
    uVar18 = uVar18 + 1;
    if (lVar9 == 0) break;
LAB_0795062c:
    if ((long)(int)*(uint *)(lVar9 + 0x18) <= (long)uVar18) goto LAB_0795071c;
  }
  goto LAB_07950b44;
LAB_0795071c:
  fVar31 = _UNK_0159d0ac;
  uVar20 = 0x40d00000;
  uVar18 = 0;
  fVar32 = 6.5;
  if (6.5 <= fVar29 * _UNK_0159d4f4) {
    fVar32 = fVar29 * _UNK_0159d4f4;
  }
  do {
    puVar5 = PTR_DAT_07e678f0;
    uVar26 = (undefined4)uVar20;
    if ((long)(int)*(uint *)(lVar9 + 0x18) <= (long)uVar18) {
      pcVar17 = (char *)(param_2 + 0x7c);
      if ((*pcVar17 != '\0') && (*(char *)(param_2 + 0x10) == '\0')) {
        uVar25 = func_0x050a41d0(pcVar17,*(undefined8 *)PTR_DAT_07e678f0);
        func_0x050a41d0(pcVar17,*(undefined8 *)puVar5);
        if (*(int *)(*plVar23 + 0xe4) == 0) {
          func_0x0349d814();
        }
        RotateGame+Part_DrawSpark(uVar25,uVar26,fVar29,param_1,param_3);
      }
      if (*(char *)(param_2 + 0x10) == '\0') {
        if (*(long *)(param_2 + 0xc0) != 0) {
          RotateGame+Part_DrawIntro(param_2,param_3);
        }
        if (*(char *)(param_2 + 0xcc) != '\0') {
          RotateGame+Part_DrawHand(param_2);
        }
      }
      return;
    }
    if (*(uint *)(lVar9 + 0x18) <= uVar18) goto LAB_07950c08;
    lVar9 = *(long *)(lVar9 + uVar18 * 8 + 0x20);
    if (lVar9 != 0) {
      iVar1 = *(int *)(param_2 + 0x30);
      fVar27 = *(float *)(param_2 + 0x90);
      fVar34 = *(float *)(param_2 + 0x94);
      iVar3 = 0;
      iVar15 = (int)uVar18;
      if (iVar1 != 0) {
        iVar3 = iVar15 / iVar1;
      }
      fVar28 = *(float *)(param_2 + 0x98);
      VCanvas+Sub_Save(param_3,0);
      VCanvas+Sub_Translate(fVar34 + fVar27 * ((float)(iVar15 - iVar3 * iVar1) + 0.5),
                      fVar28 + fVar27 * ((float)iVar3 + 0.5),param_3,0);
      lVar12 = *(long *)(param_2 + 0x48);
      if (lVar12 == 0) break;
      if (*(uint *)(lVar12 + 0x18) <= uVar18) goto LAB_07950c08;
      VCanvas+Sub_Rotate(*(undefined4 *)(lVar12 + uVar18 * 4 + 0x20),param_3,0);
      if (*(int *)(lVar9 + 0x10) == 3) {
        uVar20 = (ulong)(uint)fVar30;
        RotateGame+Part_DrawCross(fVar29,uVar20,fVar32,param_2,param_3,uVar18 & 0xffffffff);
      }
      else {
        lVar12 = *(long *)(param_2 + 0x50);
        if (lVar12 == 0) break;
        uVar21 = uVar18 << 1;
        if (*(uint *)(lVar12 + 0x18) <= uVar21) {
LAB_07950c08:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar13 = *(long *)(param_2 + 0x58);
        if (lVar13 == 0) break;
        if (*(uint *)(lVar13 + 0x18) <= uVar21) goto LAB_07950c08;
        lVar14 = *(long *)(param_2 + 0xe0);
        if (lVar14 == 0) break;
        uVar22 = -(uVar18 >> 0x1e & 1) & 0xffffffff00000000 | (uVar18 & 0x7fffffff) << 1;
        lVar10 = *plVar23;
        uVar33 = *(uint *)(lVar12 + uVar22 * 4 + 0x20);
        uVar26 = *(undefined4 *)(lVar13 + uVar22 * 4 + 0x20);
        *(undefined4 *)(lVar14 + 0x18) = 0;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *plVar23;
        }
        lVar12 = **(long **)(lVar10 + 0xb8);
        if (lVar12 == 0) break;
        if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
          uVar20 = 0;
          uVar11 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
          puVar19 = (undefined8 *)(lVar12 + 0x28);
          do {
            if (uVar11 <= uVar20) goto LAB_07950c08;
            lVar13 = *(long *)(param_2 + 0x40);
            if (lVar13 == 0) goto LAB_07950b44;
            if (*(uint *)(lVar13 + 0x18) <= uVar18) goto LAB_07950c08;
            if ((*(uint *)(lVar13 + uVar18 * 4 + 0x20) & *(uint *)(puVar19 + -1)) != 0) {
              lVar13 = *(long *)(param_2 + 0xe0);
              if (lVar13 == 0) goto LAB_07950b44;
              iVar1 = *(int *)((long)puVar19 + -4);
              lVar14 = *(long *)(lVar13 + 0x10);
              uVar16 = *puVar19;
              lVar10 = *(long *)puVar4;
              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
              if (lVar14 == 0) goto LAB_07950b44;
              uVar24 = *(uint *)(lVar13 + 0x18);
              if (uVar24 < *(uint *)(lVar14 + 0x18)) {
                lVar14 = lVar14 + (long)(int)uVar24 * 8;
                *(uint *)(lVar13 + 0x18) = uVar24 + 1;
                *(float *)(lVar14 + 0x20) = (float)iVar1;
                *(float *)(lVar14 + 0x24) = (float)(int)uVar16;
              }
              else {
                func_0x04dc66f0(lVar13,*(undefined8 *)
                                        (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
            }
            uVar11 = (ulong)*(uint *)(lVar12 + 0x18);
            uVar20 = uVar20 + 1;
            puVar19 = puVar19 + 2;
          } while ((long)uVar20 < (long)(int)*(uint *)(lVar12 + 0x18));
        }
        uVar20 = (ulong)(uint)fVar30;
        RotateGame+Part_DrawTrace(fVar29,(ulong)(uint)fVar30,fVar32,uVar33,param_2,param_3,uVar26);
        plVar23 = (long *)PTR_DAT_07e6bef8;
        lVar12 = *(long *)(param_2 + 0xe0);
        if (lVar12 == 0) break;
        if (0 < *(int *)(lVar12 + 0x18)) {
          uVar24 = func_0x04dc63f0(lVar12,0,*(undefined8 *)PTR_DAT_07e66e28);
          if (*(int *)(lVar9 + 0x10) == 0) {
            VCanvas+Sub_Save(param_3,0);
            uVar21 = uVar20 & 0xffffffff;
            uVar20 = (ulong)uVar24;
            fVar34 = (float)func_0x07a3c400(uVar21);
            VCanvas+Sub_Rotate(fVar34 + fVar31,param_3,0);
            if (*(int *)(lVar9 + 0x18) == 1) {
              if (*(int *)(*plVar23 + 0xe4) == 0) {
                func_0x0349d814();
              }
              RotateGame+Part_DrawUsb(fVar29,param_3);
            }
            else {
              if (*(int *)(*plVar23 + 0xe4) == 0) {
                func_0x0349d814();
              }
              RotateGame+Part_DrawBattery(fVar29,param_3);
            }
          }
          else {
            if (*(long *)(param_2 + 0xe0) == 0) break;
            iVar1 = *(int *)(*(long *)(param_2 + 0xe0) + 0x18);
            if (iVar1 != 1) {
              if (2 < iVar1) {
                if (*(int *)(*plVar23 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                uVar20 = (ulong)uVar33;
                RotateGame+Part_DrawChip(fVar29,param_3,uVar26);
              }
              goto LAB_07950ae0;
            }
            VCanvas+Sub_Save(param_3,0);
            fVar34 = (float)func_0x07a3c400(uVar20 & 0xffffffff,uVar24);
            VCanvas+Sub_Rotate(fVar34 + fVar31,param_3,0);
            lVar12 = *(long *)(param_2 + 0x58);
            if (lVar12 == 0) break;
            if (*(uint *)(lVar12 + 0x18) <= uVar21) goto LAB_07950c08;
            iVar1 = *(int *)(lVar9 + 0x18);
            cVar2 = *(char *)(param_2 + 0x7a);
            uVar20 = (ulong)uVar33;
            if (*(int *)(lVar12 + uVar22 * 4 + 0x20) != iVar1) {
              uVar20 = 0;
            }
            if (*(int *)(*plVar23 + 0xe4) == 0) {
              func_0x0349d814();
            }
            RotateGame+Part_DrawBulb(fVar29,param_3,iVar1,cVar2 != '\0');
          }
          VCanvas+Sub_Restore(param_3,0);
        }
      }
LAB_07950ae0:
      VCanvas+Sub_Restore(param_3,0);
      if (*(char *)(lVar9 + 0x1c) != '\0') {
        fVar34 = *(float *)(param_2 + 0x94);
        fVar27 = *(float *)(param_2 + 0x98);
        iVar1 = *(int *)(param_2 + 0x30);
        if (*(int *)(*plVar23 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar3 = 0;
        if (iVar1 != 0) {
          iVar3 = iVar15 / iVar1;
        }
        uVar20 = (ulong)(uint)(fVar27 + fVar29 * (float)iVar3);
        RotateGame+Part_DrawScrews(fVar34 + fVar29 * (float)(iVar15 - iVar3 * iVar1),uVar20,fVar29,param_3);
      }
    }
    lVar9 = *(long *)(param_2 + 0x38);
    uVar18 = uVar18 + 1;
  } while (lVar9 != 0);
LAB_07950b44:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawBattery :: private static void DrawBattery(VCanvas ctx, float s) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawBattery(float param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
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
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_07f18398;
  if ((bRam0000000008323c52 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f2ad70);
    func_0x0349d694(PTR_DAT_07f26b18);
    func_0x0349d694(PTR_DAT_07f26b30);
    func_0x0349d694(PTR_DAT_07f2ad78);
    func_0x0349d694(PTR_DAT_07f2ad80);
    func_0x0349d694(PTR_DAT_07f2ad88);
    func_0x0349d694(PTR_DAT_07f2ad90);
    func_0x0349d694(PTR_DAT_07f2ad98);
    func_0x0349d694(PTR_DAT_07f258e0);
    bRam0000000008323c52 = 1;
  }
  puVar2 = PTR_DAT_07f1a510;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_78 = param_2;
  func_0x0349d638(&lStack_78,param_2);
  lVar5 = lStack_78;
  uStack_70._0_4_ = (float)_UNK_015a3320 * param_1;
  uStack_70._4_4_ = (float)((ulong)_UNK_015a3320 >> 0x20) * param_1;
  uStack_68._0_4_ = param_1 * _UNK_0159d148;
  fVar10 = _UNK_0159d4f0;
  if (_UNK_0159d4f0 <= param_1 * _UNK_0159d470) {
    fVar10 = param_1 * _UNK_0159d470;
  }
  uStack_68._4_4_ = param_1;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  Paint_op_Implicit(&uStack_98,0);
  puVar3 = PTR_DAT_07e7b8e0;
  if (lVar5 != 0) {
    uStack_b8 = uStack_90;
    uStack_c0 = uStack_98;
    uStack_a8 = uStack_80;
    uStack_b0 = uStack_88;
    VCanvas+Sub_32(lVar5,&uStack_c0,0);
    fVar7 = uStack_68._4_4_;
    fVar6 = (float)uStack_68;
    fVar12 = uStack_70._4_4_;
    fVar11 = (float)uStack_70;
    lVar5 = lStack_78;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar11 * -0.5 + 1.5,fVar12 + 2.5,fVar11,fVar6 - fVar12,fVar7 * _UNK_0159db9c,lVar5,
                 1,0);
    puVar3 = PTR_DAT_07f26b30;
    if (lStack_78 != 0) {
      VCanvas+Sub_Fill(lStack_78,0);
      lVar5 = lStack_78;
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
      Paint_op_Implicit(&uStack_e0,0);
      if (lVar5 != 0) {
        uStack_f8 = uStack_d8;
        uStack_100 = uStack_e0;
        uStack_e8 = uStack_c8;
        uStack_f0 = uStack_d0;
        VCanvas+Sub_32(lVar5,&uStack_100,0);
        Board+Grid_RR(uStack_68._4_4_ * _UNK_0159d360,
                     (float)uStack_68 + uStack_68._4_4_ * _UNK_0159cd7c,
                     uStack_68._4_4_ * _UNK_0159cec0,uStack_68._4_4_ * _UNK_0159d4e8,
                     uStack_68._4_4_ * _UNK_0159cce0,lStack_78,1,0);
        puVar2 = PTR_DAT_07e6bef8;
        if (lStack_78 != 0) {
          VCanvas+Sub_Fill(lStack_78,0);
          lVar5 = lStack_78;
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar8 = *(long *)puVar2;
          }
          lVar8 = *(long *)(lVar8 + 0xb8);
          Paint_op_Implicit(&uStack_120,*(undefined4 *)(lVar8 + 0x20),*(undefined4 *)(lVar8 + 0x24),
                       *(undefined4 *)(lVar8 + 0x28),*(undefined4 *)(lVar8 + 0x2c),0);
          if (lVar5 != 0) {
            uStack_138 = uStack_118;
            uStack_140 = uStack_120;
            uStack_128 = uStack_108;
            uStack_130 = uStack_110;
            VCanvas+Sub_32(lVar5,&uStack_140,0);
            if (((lStack_78 != 0) && (VCanvas+Sub_8(fVar10,lStack_78,0), lStack_78 != 0)) &&
               (VCanvas+Sub_Stroke(lStack_78,0), fVar11 = uStack_68._4_4_, lStack_78 != 0)) {
              VCanvas+Sub_Save(lStack_78,0);
              RotateGame+Part_<DrawBattery>g__Body|143_0(&lStack_78);
              if (lStack_78 != 0) {
                VCanvas+Sub_Clip(lStack_78,0);
                lVar5 = lStack_78;
                lVar8 = Gradient+<>c__DisplayClass14_0_Linear((float)uStack_70 * -0.5,0,(float)uStack_70 * 0.5,0,0);
                if (((lVar8 != 0) &&
                    (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar8,*(undefined8 *)PTR_DAT_07f2ad88,0),
                    uVar1 = _UNK_0159da3c, lVar8 != 0)) &&
                   (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159da3c,lVar8,*(undefined8 *)PTR_DAT_07f2ad98,0),
                   lVar8 != 0)) {
                  uVar9 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar8,*(undefined8 *)PTR_DAT_07f258e0,0);
                  Paint_op_Implicit(&uStack_160,uVar9,0);
                  if (lVar5 != 0) {
                    uStack_178 = uStack_158;
                    uStack_180 = uStack_160;
                    uStack_168 = uStack_148;
                    uStack_170 = uStack_150;
                    VCanvas+Sub_32(lVar5,&uStack_180,0);
                    if (lStack_78 != 0) {
                      VCanvas+Sub_FillRect((float)uStack_70 * -0.5,uStack_70._4_4_,(float)uStack_70,
                                      (float)uStack_68 - uStack_70._4_4_,lStack_78,0);
                      lVar5 = lStack_78;
                      lVar8 = Gradient+<>c__DisplayClass14_0_Linear((float)uStack_70 * -0.5,0,(float)uStack_70 * 0.5,0,0);
                      if (((lVar8 != 0) &&
                          (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar8,*(undefined8 *)PTR_DAT_07f2ad70,0),
                          lVar8 != 0)) &&
                         (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(uVar1,lVar8,*(undefined8 *)PTR_DAT_07f2ad80,0),
                         lVar8 != 0)) {
                        uVar9 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar8,*(undefined8 *)PTR_DAT_07f2ad90,0);
                        Paint_op_Implicit(&uStack_1a0,uVar9,0);
                        if (lVar5 != 0) {
                          uStack_1b8 = uStack_198;
                          uStack_1c0 = uStack_1a0;
                          uStack_1a8 = uStack_188;
                          uStack_1b0 = uStack_190;
                          VCanvas+Sub_32(lVar5,&uStack_1c0,0);
                          puVar4 = PTR_DAT_07f26b18;
                          if (lStack_78 != 0) {
                            fVar11 = fVar11 * _UNK_0159d844;
                            VCanvas+Sub_FillRect((float)uStack_70 * -0.5,fVar11,(float)uStack_70,
                                            (float)uStack_68 - fVar11,lStack_78,0);
                            lVar5 = lStack_78;
                            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
                            Paint_op_Implicit(&uStack_1e0,0);
                            if (lVar5 != 0) {
                              uStack_1f8 = uStack_1d8;
                              uStack_200 = uStack_1e0;
                              uStack_1e8 = uStack_1c8;
                              uStack_1f0 = uStack_1d0;
                              VCanvas+Sub_32(lVar5,&uStack_200,0);
                              if ((lStack_78 != 0) &&
                                 (VCanvas+Sub_FillRect((float)uStack_70 * _UNK_0159d04c,uStack_70._4_4_,
                                                  (float)uStack_70 * _UNK_0159d6fc,
                                                  (float)uStack_68 - uStack_70._4_4_,lStack_78,0),
                                 lStack_78 != 0)) {
                                VCanvas+Sub_Restore(lStack_78,0);
                                lVar5 = lStack_78;
                                lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
                                Paint_op_Implicit(&uStack_220,*(undefined4 *)(lVar8 + 0x20),
                                             *(undefined4 *)(lVar8 + 0x24),
                                             *(undefined4 *)(lVar8 + 0x28),
                                             *(undefined4 *)(lVar8 + 0x2c),0);
                                if (lVar5 != 0) {
                                  uStack_238 = uStack_218;
                                  uStack_240 = uStack_220;
                                  uStack_228 = uStack_208;
                                  uStack_230 = uStack_210;
                                  VCanvas+Sub_32(lVar5,&uStack_240,0);
                                  if (lStack_78 != 0) {
                                    VCanvas+Sub_8(fVar10,lStack_78,0);
                                    RotateGame+Part_<DrawBattery>g__Body|143_0(&lStack_78);
                                    if ((((lStack_78 != 0) &&
                                         (VCanvas+Sub_Stroke(lStack_78,0), lStack_78 != 0)) &&
                                        (VCanvas+Sub_BeginPath(lStack_78,0), lStack_78 != 0)) &&
                                       ((VCanvas+Sub_MoveTo((float)uStack_70 * -0.5,fVar11,lStack_78,0)
                                        , lStack_78 != 0 &&
                                        (VCanvas+Sub_LineTo((float)uStack_70 * 0.5,fVar11,lStack_78,0),
                                        lStack_78 != 0)))) {
                                      VCanvas+Sub_Stroke(lStack_78,0);
                                      fVar10 = uStack_68._4_4_;
                                      puVar2 = PTR_DAT_07f2ad78;
                                      fVar12 = 2.0;
                                      if (2.0 <= uStack_68._4_4_ * _UNK_0159ca34) {
                                        fVar12 = uStack_68._4_4_ * _UNK_0159ca34;
                                      }
                                      if (lStack_78 != 0) {
                                        VCanvas+Sub_8(lStack_78,1,0);
                                        lVar5 = lStack_78;
                                        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
                                        Paint_op_Implicit(&uStack_260,0);
                                        if (lVar5 != 0) {
                                          uStack_278 = uStack_258;
                                          uStack_280 = uStack_260;
                                          uStack_268 = uStack_248;
                                          uStack_270 = uStack_250;
                                          VCanvas+Sub_32(lVar5,&uStack_280,0);
                                          if (((lStack_78 != 0) &&
                                              (VCanvas+Sub_8(fVar12,lStack_78,0),
                                              fVar12 = (float)uStack_68, lStack_78 != 0)) &&
                                             (VCanvas+Sub_BeginPath(lStack_78,0), lStack_78 != 0)) {
                                            fVar10 = fVar10 * _UNK_0159d280;
                                            fVar12 = (fVar11 + fVar12) * 0.5;
                                            VCanvas+Sub_MoveTo(-fVar10,fVar12,lStack_78,0);
                                            if ((((lStack_78 != 0) &&
                                                 (VCanvas+Sub_LineTo(fVar10,fVar12,lStack_78,0),
                                                 lStack_78 != 0)) &&
                                                (VCanvas+Sub_MoveTo(0,fVar12 - fVar10,lStack_78,0),
                                                lStack_78 != 0)) &&
                                               (VCanvas+Sub_LineTo(0,fVar10 + fVar12,lStack_78,0),
                                               lStack_78 != 0)) {
                                              VCanvas+Sub_Stroke(lStack_78,0);
                                              lVar5 = lStack_78;
                                              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                                              Paint_op_Implicit(&uStack_2a0,0);
                                              if (lVar5 != 0) {
                                                uStack_2b8 = uStack_298;
                                                uStack_2c0 = uStack_2a0;
                                                uStack_2a8 = uStack_288;
                                                uStack_2b0 = uStack_290;
                                                VCanvas+Sub_32(lVar5,&uStack_2c0,0);
                                                fVar12 = uStack_70._4_4_;
                                                if ((lStack_78 != 0) &&
                                                   (VCanvas+Sub_BeginPath(lStack_78,0), lStack_78 != 0)) {
                                                  fVar11 = (fVar11 + fVar12) * 0.5;
                                                  VCanvas+Sub_MoveTo(-fVar10,fVar11,lStack_78,0);
                                                  if ((lStack_78 != 0) &&
                                                     (VCanvas+Sub_LineTo(fVar10,fVar11,lStack_78,0),
                                                     lStack_78 != 0)) {
                                                    VCanvas+Sub_Stroke(lStack_78,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawBulb :: private static void DrawBulb(VCanvas ctx, float s, float pw, int owner, bool tinted) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawBulb(float param_1,float param_2,long param_3,int param_4,ulong param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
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
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long lStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  
  puVar11 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c50 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f2ada0);
    func_0x0349d694(PTR_DAT_07f2ada8);
    func_0x0349d694(PTR_DAT_07f2adb0);
    func_0x0349d694(PTR_DAT_07f2adb8);
    func_0x0349d694(PTR_DAT_07f2adc0);
    func_0x0349d694(PTR_DAT_07f2adc8);
    func_0x0349d694(PTR_DAT_07f2add0);
    func_0x0349d694(PTR_DAT_07f2add8);
    func_0x0349d694(PTR_DAT_07f199c0);
    func_0x0349d694(PTR_DAT_07f1adb0);
    func_0x0349d694(PTR_DAT_07f20c08);
    func_0x0349d694(PTR_DAT_07f1ae90);
    func_0x0349d694(PTR_DAT_07f2ade0);
    func_0x0349d694(PTR_DAT_07f2ade8);
    func_0x0349d694(PTR_DAT_07f2adf0);
    bRam0000000008323c50 = 1;
  }
  fStack_b0 = 0.0;
  fStack_ac = 0.0;
  fStack_a8 = 0.0;
  uStack_a4 = 0;
  lStack_b8 = param_3;
  func_0x0349d638(&lStack_b8,param_3);
  lVar14 = *(long *)puVar11;
  fStack_b0 = param_1;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814();
    lVar14 = *(long *)puVar11;
  }
  lVar13 = lStack_b8;
  fVar9 = _UNK_0159d4f0;
  lVar18 = *(long *)(lVar14 + 0xb8);
  lVar20 = *(long *)(lVar18 + 0x38);
  if (lVar20 != 0) {
    if (*(uint *)(lVar20 + 0x18) <= (uint)(param_4 == 1)) {
LAB_0795332c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar20 = lVar20 + (ulong)(param_4 == 1) * 0x40;
    uVar21 = *(undefined8 *)(lVar20 + 0x30);
    uVar16 = *(undefined8 *)(lVar20 + 0x20);
    uVar4 = *(undefined8 *)(lVar20 + 0x28);
    fStack_ac = (float)_UNK_015a4db8 * fStack_b0;
    fStack_a8 = (float)((ulong)_UNK_015a4db8 >> 0x20) * fStack_b0;
    uVar24 = *(undefined8 *)(lVar20 + 0x58);
    iVar2 = *(int *)(lVar20 + 0x38);
    iVar3 = *(int *)(lVar20 + 0x3c);
    uVar15 = *(undefined8 *)(lVar20 + 0x48);
    uVar5 = *(undefined8 *)(lVar20 + 0x50);
    iVar6 = *(int *)(lVar20 + 0x40);
    fVar32 = _UNK_0159d4f0;
    if (_UNK_0159d4f0 <= fStack_b0 * _UNK_0159d470) {
      fVar32 = fStack_b0 * _UNK_0159d470;
    }
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x0349d814();
      lVar18 = *(long *)(*(long *)puVar11 + 0xb8);
    }
    Paint_op_Implicit(&uStack_d8,*(undefined4 *)(lVar18 + 0x20),*(undefined4 *)(lVar18 + 0x24),
                 *(undefined4 *)(lVar18 + 0x28),*(undefined4 *)(lVar18 + 0x2c),0);
    puVar12 = PTR_DAT_07e7b8e0;
    if (lVar13 != 0) {
      uStack_f8 = uStack_d0;
      uStack_100 = uStack_d8;
      uStack_e8 = uStack_c0;
      uStack_f0 = uStack_c8;
      VCanvas+Sub_32(lVar13,&uStack_100,0);
      fVar29 = fStack_b0;
      lVar14 = lStack_b8;
      if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar28 = _UNK_0159d824;
      fVar30 = _UNK_0159d6fc;
      Board+Grid_RR(fVar29 * _UNK_0159d360,fVar29 * _UNK_0159cb74,fVar29 * _UNK_0159cec0,
                   fVar29 * _UNK_0159d6fc,fVar29 * _UNK_0159d824,lVar14,1,0);
      if (lStack_b8 != 0) {
        VCanvas+Sub_Fill(lStack_b8,0);
        lVar14 = lStack_b8;
        fVar29 = _UNK_0159d264;
        lVar20 = Gradient+<>c__DisplayClass14_0_Linear(fStack_b0 * _UNK_0159d264,0,fStack_b0 * _UNK_0159d4f4,0,0);
        if ((param_5 & 1) == 0) {
          if (((lVar20 == 0) ||
              (lVar20 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar20,*(undefined8 *)PTR_DAT_07f2adc0,0), lVar20 == 0)) ||
             (lVar20 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d468,lVar20,*(undefined8 *)PTR_DAT_07f1ae90,0),
             lVar20 == 0)) goto LAB_07953328;
          uVar24 = *(undefined8 *)PTR_DAT_07f2add8;
        }
        else if (((lVar20 == 0) || (lVar20 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar20,uVar15,0), lVar20 == 0)) ||
                (lVar20 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d468,lVar20,uVar5,0), lVar20 == 0))
        goto LAB_07953328;
        uVar15 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar20,uVar24,0);
        Paint_op_Implicit(&uStack_d8,uVar15,0);
        if (lVar14 != 0) {
          uStack_118 = uStack_d0;
          uStack_120 = uStack_d8;
          uStack_108 = uStack_c0;
          uStack_110 = uStack_c8;
          VCanvas+Sub_32(lVar14,&uStack_120,0);
          fVar8 = fStack_b0;
          lVar14 = lStack_b8;
          if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
            func_0x0349d814();
          }
          fVar7 = _UNK_0159dc2c;
          Board+Grid_RR(fVar8 * fVar29,fVar8 * _UNK_0159dc2c,fVar8 * _UNK_0159d328,
                       fVar8 * _UNK_0159d5a0,fVar8 * _UNK_0159ca34,lVar14,1,0);
          if (lStack_b8 != 0) {
            VCanvas+Sub_Fill(lStack_b8,0);
            lVar14 = lStack_b8;
            lVar20 = *(long *)puVar11;
            if (*(int *)(lVar20 + 0xe4) == 0) {
              func_0x0349d814();
              lVar20 = *(long *)puVar11;
            }
            lVar20 = *(long *)(lVar20 + 0xb8);
            Paint_op_Implicit(&uStack_140,*(undefined4 *)(lVar20 + 0x20),*(undefined4 *)(lVar20 + 0x24),
                         *(undefined4 *)(lVar20 + 0x28),*(undefined4 *)(lVar20 + 0x2c),0);
            if (lVar14 != 0) {
              uStack_158 = uStack_138;
              uStack_160 = uStack_140;
              uStack_148 = uStack_128;
              uStack_150 = uStack_130;
              VCanvas+Sub_32(lVar14,&uStack_160,0);
              if (lStack_b8 != 0) {
                VCanvas+Sub_8(fVar32,lStack_b8,0);
                puVar10 = PTR_DAT_07f2ade0;
                puVar12 = PTR_DAT_07f18398;
                if (lStack_b8 != 0) {
                  VCanvas+Sub_Stroke(lStack_b8,0);
                  lVar14 = lStack_b8;
                  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar10,0);
                  Paint_op_Implicit(&uStack_180,0);
                  if (lVar14 != 0) {
                    uStack_198 = uStack_178;
                    uStack_1a0 = uStack_180;
                    uStack_188 = uStack_168;
                    uStack_190 = uStack_170;
                    VCanvas+Sub_32(lVar14,&uStack_1a0,0);
                    puVar10 = PTR_DAT_07e65220;
                    if (lStack_b8 != 0) {
                      fVar29 = 1.0;
                      if (1.0 <= fVar32 * _UNK_0159ccd4) {
                        fVar29 = fVar32 * _UNK_0159ccd4;
                      }
                      VCanvas+Sub_8(fVar29,lStack_b8,0);
                      lVar14 = func_0x0349d784(*(undefined8 *)puVar10,2);
                      if (lVar14 != 0) {
                        iVar17 = (int)*(ulong *)(lVar14 + 0x18);
                        if ((iVar17 == 0) ||
                           (*(undefined4 *)(lVar14 + 0x20) = 0x3dbe76c9, iVar17 == 1))
                        goto LAB_0795332c;
                        *(undefined4 *)(lVar14 + 0x24) = 0x3e16872b;
                        fVar8 = _UNK_0159ceb8;
                        fVar29 = _UNK_0159cb80;
                        if (0 < iVar17) {
                          uVar23 = 0;
                          uVar19 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
                          do {
                            if (uVar19 <= uVar23) goto LAB_0795332c;
                            if (lStack_b8 == 0) goto LAB_07953328;
                            fVar33 = *(float *)(lVar14 + 0x20 + uVar23 * 4);
                            VCanvas+Sub_BeginPath(lStack_b8,0);
                            if (((lStack_b8 == 0) ||
                                (VCanvas+Sub_MoveTo(fStack_b0 * fVar29,fVar33 * fStack_b0,lStack_b8,0),
                                lStack_b8 == 0)) ||
                               (VCanvas+Sub_LineTo(fStack_b0 * fVar8,fVar33 * fStack_b0,lStack_b8,0),
                               lStack_b8 == 0)) goto LAB_07953328;
                            VCanvas+Sub_Stroke(lStack_b8,0);
                            uVar19 = (ulong)*(uint *)(lVar14 + 0x18);
                            uVar23 = uVar23 + 1;
                          } while ((long)uVar23 < (long)(int)*(uint *)(lVar14 + 0x18));
                        }
                        if (lStack_b8 != 0) {
                          VCanvas+Sub_Save(lStack_b8,0);
                          lVar14 = lStack_b8;
                          if (fVar28 < param_2) {
                            if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            Css+<>c__DisplayClass4_0_Rgba((float)iVar2,(float)iVar3,(float)iVar6,
                                         param_2 * _UNK_0159d14c,0);
                            if ((lVar14 == 0) || (VCanvas+Sub_20(lVar14,0), lStack_b8 == 0))
                            goto LAB_07953328;
                            VCanvas+Sub_8(fStack_b0 * _UNK_0159d994 * param_2,lStack_b8,0);
                          }
                          lVar14 = lStack_b8;
                          puVar10 = PTR_DAT_07f2ada0;
                          fVar30 = fStack_a8 * fVar30;
                          uVar26 = 0;
                          fVar29 = fStack_ac + fStack_a8 * _UNK_0159c8fc;
                          lVar20 = Gradient+<>c__DisplayClass14_0_RadialG(fStack_a8 * _UNK_0159d83c,fVar29,fVar30,0,fStack_ac,
                                                fStack_a8 * _UNK_0159d8e8,0);
                          if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                            func_0x0349d814(*(long *)puVar12);
                          }
                          uVar25 = Css+<>c__DisplayClass4_0_Mix(param_2,*(undefined8 *)puVar10,uVar16,0);
                          puVar10 = PTR_DAT_07f2ade8;
                          if (lVar20 != 0) {
                            lVar20 = Gradient+<>c__DisplayClass14_0_Stop(0,uVar25,fVar29,fVar30,uVar26,lVar20,0);
                            uVar26 = Css+<>c__DisplayClass4_0_Mix(param_2,*(undefined8 *)puVar10,uVar4,0);
                            puVar10 = PTR_DAT_07f2adb0;
                            if (lVar20 != 0) {
                              lVar20 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,uVar26,uVar25,fVar29,fVar30,lVar20
                                                    ,0);
                              uVar27 = Css+<>c__DisplayClass4_0_Mix(param_2,*(undefined8 *)puVar10,uVar21,0);
                              if (lVar20 != 0) {
                                uVar16 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,uVar27,uVar26,uVar25,fVar29,lVar20,
                                                      0);
                                Paint_op_Implicit(&uStack_d8,uVar16,0);
                                if (lVar14 != 0) {
                                  uStack_1b8 = uStack_d0;
                                  uStack_1c0 = uStack_d8;
                                  uStack_1a8 = uStack_c0;
                                  uStack_1b0 = uStack_c8;
                                  VCanvas+Sub_32(lVar14,&uStack_1c0,0);
                                  if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
                                    func_0x0349d814();
                                  }
                                  RotateGame+Part_<DrawBulb>g__Glass|141_0(&lStack_b8);
                                  if (((lStack_b8 != 0) &&
                                      (VCanvas+Sub_HintShadowCircle(0,fStack_ac,fStack_a8 * _UNK_0159dc40,
                                                       lStack_b8,0), lStack_b8 != 0)) &&
                                     (VCanvas+Sub_Fill(lStack_b8,0), lStack_b8 != 0)) {
                                    VCanvas+Sub_Restore(lStack_b8,0);
                                    lVar14 = lStack_b8;
                                    lVar20 = *(long *)(*(long *)puVar11 + 0xb8);
                                    Paint_op_Implicit(&uStack_140,*(undefined4 *)(lVar20 + 0x20),
                                                 *(undefined4 *)(lVar20 + 0x24),
                                                 *(undefined4 *)(lVar20 + 0x28),
                                                 *(undefined4 *)(lVar20 + 0x2c),0);
                                    if (lVar14 != 0) {
                                      uStack_1d8 = uStack_138;
                                      uStack_1e0 = uStack_140;
                                      uStack_1c8 = uStack_128;
                                      uStack_1d0 = uStack_130;
                                      VCanvas+Sub_32(lVar14,&uStack_1e0,0);
                                      if (lStack_b8 != 0) {
                                        VCanvas+Sub_8(fVar32,lStack_b8,0);
                                        RotateGame+Part_<DrawBulb>g__Glass|141_0(&lStack_b8);
                                        puVar1 = (undefined8 *)PTR_DAT_07f2add0;
                                        puVar10 = PTR_DAT_07f2adb8;
                                        puVar11 = PTR_DAT_07f2ada8;
                                        if (lStack_b8 != 0) {
                                          VCanvas+Sub_Stroke(lStack_b8,0);
                                          lVar14 = lStack_b8;
                                          uVar16 = *(undefined8 *)puVar10;
                                          if (param_4 != 1) {
                                            puVar1 = (undefined8 *)puVar11;
                                          }
                                          uVar15 = *puVar1;
                                          if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                                            func_0x0349d814();
                                          }
                                          Css+<>c__DisplayClass4_0_Mix(param_2,uVar16,uVar15,0);
                                          Paint_op_Implicit(&uStack_d8,0);
                                          if (lVar14 != 0) {
                                            uStack_1f8 = uStack_d0;
                                            uStack_200 = uStack_d8;
                                            uStack_1e8 = uStack_c0;
                                            uStack_1f0 = uStack_c8;
                                            VCanvas+Sub_32(lVar14,&uStack_200,0);
                                            if (lStack_b8 != 0) {
                                              fVar32 = 1.0;
                                              if (1.0 <= fStack_b0 * _UNK_0159caa4) {
                                                fVar32 = fStack_b0 * _UNK_0159caa4;
                                              }
                                              VCanvas+Sub_8(fVar32,lStack_b8,0);
                                              if ((lStack_b8 != 0) &&
                                                 (VCanvas+Sub_BeginPath(lStack_b8,0), lStack_b8 != 0)) {
                                                VCanvas+Sub_MoveTo(fStack_b0 * _UNK_0159d5b0,
                                                                fStack_b0 * fVar7,lStack_b8,0);
                                                fVar29 = _UNK_0159d844;
                                                fVar32 = _UNK_0159cec8;
                                                if (lStack_b8 != 0) {
                                                  VCanvas+Sub_LineTo(fStack_b0 * _UNK_0159cec8,
                                                                  fStack_ac +
                                                                  fStack_b0 * _UNK_0159d844,
                                                                  lStack_b8,0);
                                                  fVar30 = _UNK_0159d270;
                                                  if ((lStack_b8 != 0) &&
                                                     (VCanvas+Sub_MoveTo(fStack_b0 * _UNK_0159d270,
                                                                      fStack_b0 * fVar7,lStack_b8,0)
                                                     , lStack_b8 != 0)) {
                                                    VCanvas+Sub_LineTo(fStack_b0 * _UNK_0159ce00,
                                                                    fStack_ac + fStack_b0 * fVar29,
                                                                    lStack_b8,0);
                                                    puVar10 = PTR_DAT_07f2adf0;
                                                    puVar1 = (undefined8 *)PTR_DAT_07f2adc8;
                                                    puVar11 = PTR_DAT_07f20c08;
                                                    if (lStack_b8 != 0) {
                                                      VCanvas+Sub_Stroke(lStack_b8,0);
                                                      lVar14 = lStack_b8;
                                                      if (param_4 != 1) {
                                                        puVar1 = (undefined8 *)puVar11;
                                                      }
                                                      uVar16 = *(undefined8 *)puVar10;
                                                      uVar15 = *puVar1;
                                                      if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
                                                        func_0x0349d814();
                                                      }
                                                      Css+<>c__DisplayClass4_0_Mix(param_2,uVar16,uVar15,0);
                                                      Paint_op_Implicit(&uStack_d8,0);
                                                      if (lVar14 != 0) {
                                                        uStack_218 = uStack_d0;
                                                        uStack_220 = uStack_d8;
                                                        uStack_208 = uStack_c0;
                                                        uStack_210 = uStack_c8;
                                                        VCanvas+Sub_32(lVar14,&uStack_220,0);
                                                        fVar8 = _UNK_0159ce08;
                                                        if (lStack_b8 != 0) {
                                                          fVar7 = _UNK_0159ce08;
                                                          if (_UNK_0159ce08 <= fStack_b0 * fVar29) {
                                                            fVar7 = fStack_b0 * fVar29;
                                                          }
                                                          VCanvas+Sub_8(fVar7,lStack_b8,0);
                                                          if (lStack_b8 != 0) {
                                                            VCanvas+Sub_BeginPath(lStack_b8,0);
                                                            puVar10 = PTR_DAT_07f1adb0;
                                                            puVar11 = PTR_DAT_07f199c0;
                                                            if (lStack_b8 != 0) {
                                                              VCanvas+Sub_MoveTo(fStack_b0 * fVar32,
                                                                              fStack_ac +
                                                                              fStack_b0 * fVar29,
                                                                              lStack_b8,0);
                                                              fVar33 = _UNK_0159d81c;
                                                              fVar7 = _UNK_0159ceb8;
                                                              uVar22 = 1;
                                                              do {
                                                                if (lStack_b8 == 0)
                                                                goto LAB_07953328;
                                                                fVar31 = 0.0;
                                                                if ((uVar22 & 1) != 0) {
                                                                  fVar31 = fStack_b0 * fVar33;
                                                                }
                                                                VCanvas+Sub_LineTo((fStack_b0 *
                                                                                 (float)(int)uVar22
                                                                                * fVar7) / 6.0 +
                                                                                fStack_b0 * fVar32,
                                                                                fStack_ac +
                                                                                fStack_b0 * fVar29 +
                                                                                fVar31,lStack_b8,0);
                                                                uVar22 = uVar22 + 1;
                                                              } while (uVar22 != 7);
                                                              if (lStack_b8 != 0) {
                                                                VCanvas+Sub_Stroke(lStack_b8,0);
                                                                lVar14 = lStack_b8;
                                                                if (*(int *)(*(long *)puVar12 + 0xe4
                                                                            ) == 0) {
                                                                  func_0x0349d814();
                                                                }
                                                                Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar10,
                                                                             0);
                                                                Paint_op_Implicit(&uStack_d8,0);
                                                                if (lVar14 != 0) {
                                                                  uStack_238 = uStack_d0;
                                                                  uStack_240 = uStack_d8;
                                                                  uStack_228 = uStack_c0;
                                                                  uStack_230 = uStack_c8;
                                                                  VCanvas+Sub_32(lVar14,&uStack_240
                                                                                  ,0);
                                                                  if (lStack_b8 != 0) {
                                                                    fVar28 = fStack_b0 * fVar28;
                                                                    if (fVar9 <= fVar28) {
                                                                      fVar9 = fVar28;
                                                                    }
                                                                    VCanvas+Sub_8(fVar9,lStack_b8,
                                                                                    0);
                                                                    if (((lStack_b8 != 0) &&
                                                                        (VCanvas+Sub_BeginPath(lStack_b8,0
                                                                                        ),
                                                                        lStack_b8 != 0)) &&
                                                                       (VCanvas+Sub_Arc(0,fStack_ac,
                                                                                        fStack_a8 *
                                                                                                                                                                                
                                                  _UNK_0159da40,_UNK_0159d3a4,_UNK_0159dab4,
                                                  lStack_b8,0,0), lStack_b8 != 0)) {
                                                    VCanvas+Sub_Stroke(lStack_b8,0);
                                                    lVar14 = lStack_b8;
                                                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar11,0);
                                                    Paint_op_Implicit(&uStack_140,0);
                                                    if (lVar14 != 0) {
                                                      uStack_258 = uStack_138;
                                                      uStack_260 = uStack_140;
                                                      uStack_248 = uStack_128;
                                                      uStack_250 = uStack_130;
                                                      VCanvas+Sub_32(lVar14,&uStack_260,0);
                                                      if ((lStack_b8 != 0) &&
                                                         (VCanvas+Sub_BeginPath(lStack_b8,0),
                                                         lStack_b8 != 0)) {
                                                        if (fVar8 <= fStack_b0 * _UNK_0159d374) {
                                                          fVar8 = fStack_b0 * _UNK_0159d374;
                                                        }
                                                        VCanvas+Sub_Arc(fStack_a8 * fVar30,
                                                                        fStack_ac +
                                                                        fStack_a8 * _UNK_0159dc38,
                                                                        fVar8,0,_UNK_0159c860,
                                                                        lStack_b8,0,0);
                                                        if (lStack_b8 != 0) {
                                                          VCanvas+Sub_Fill(lStack_b8,0);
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
LAB_07953328:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawChip :: private static void DrawChip(VCanvas ctx, float s, float pw, int owner) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawChip(float param_1,float param_2,long param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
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
  float fVar34;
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
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  if ((bRam0000000008323c51 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f2adf8);
    func_0x0349d694(PTR_DAT_07e6fc28);
    func_0x0349d694(PTR_DAT_07f2ae00);
    func_0x0349d694(PTR_DAT_07f256c0);
    func_0x0349d694(PTR_DAT_07f21c68);
    func_0x0349d694(PTR_DAT_07f2ae08);
    func_0x0349d694(PTR_DAT_07f2ae10);
    func_0x0349d694(PTR_DAT_07f2ae18);
    func_0x0349d694(PTR_DAT_07f2ae20);
    func_0x0349d694(PTR_DAT_07f25920);
    func_0x0349d694(PTR_DAT_07f2ae28);
    func_0x0349d694(PTR_DAT_07f2ae30);
    bRam0000000008323c51 = 1;
  }
  puVar5 = PTR_DAT_07f1a510;
  fVar26 = 1.5;
  if (1.5 <= param_1 * _UNK_0159cdf8) {
    fVar26 = param_1 * _UNK_0159cdf8;
  }
  fVar29 = 3.0;
  if (3.0 <= param_1 * _UNK_0159d280) {
    fVar29 = param_1 * _UNK_0159d280;
  }
  if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
  Paint_op_Implicit(&uStack_c0,0);
  puVar5 = PTR_DAT_07e7b8e0;
  puVar16 = (undefined8 *)PTR_DAT_07e65210;
  fVar2 = _UNK_0159d26c;
  fVar1 = _UNK_0159d098;
  if (param_3 != 0) {
    fVar32 = param_1 * _UNK_0159ca54;
    fVar31 = param_1 * _UNK_0159d098;
    fVar27 = param_1 * _UNK_0159d26c;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_3,&uStack_e0,0);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar3 = _UNK_0159d270;
    fVar21 = fVar31 * -0.5;
    fVar25 = fVar32 * -0.5;
    Board+Grid_RR((fVar21 - fVar27) + 1.5,fVar25 + 2.5,fVar31 + fVar27 + fVar27,fVar32,
                 param_1 * _UNK_0159d270,param_3,1,0);
    VCanvas+Sub_Fill(param_3,0);
    lVar9 = func_0x0349d784(*puVar16,2);
    if (lVar9 != 0) {
      iVar12 = (int)*(ulong *)(lVar9 + 0x18);
      if ((iVar12 == 0) ||
         (*(undefined4 *)(lVar9 + 0x20) = 0xffffffff, puVar5 = PTR_DAT_07e6bef8, iVar12 == 1)) {
LAB_07953d94:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined4 *)(lVar9 + 0x24) = 1;
      puVar8 = PTR_DAT_07f2ae20;
      puVar6 = PTR_DAT_07f2ae08;
      puVar7 = PTR_DAT_07f2adf8;
      fVar4 = _UNK_0159d78c;
      if (0 < iVar12) {
        uVar19 = 0;
        uVar14 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
        fVar34 = 2.0;
        if (fVar29 / 3.0 <= 2.0) {
          fVar34 = fVar29 / 3.0;
        }
        fVar33 = 1.0;
        if (1.0 <= fVar26 * _UNK_0159da40) {
          fVar33 = fVar26 * _UNK_0159da40;
        }
        do {
          if (uVar14 <= uVar19) goto LAB_07953d94;
          iVar12 = *(int *)(lVar9 + uVar19 * 4 + 0x20);
          lVar10 = func_0x0349d784(*puVar16,3);
          if (lVar10 == 0) goto LAB_07953d90;
          uVar13 = (uint)*(ulong *)(lVar10 + 0x18);
          if ((uVar13 == 0) || (*(undefined4 *)(lVar10 + 0x20) = 0xffffffff, uVar13 < 3))
          goto LAB_07953d94;
          *(undefined4 *)(lVar10 + 0x28) = 1;
          if (0 < (int)uVar13) {
            uVar14 = 0;
            uVar15 = *(ulong *)(lVar10 + 0x18) & 0xffffffff;
            fVar28 = fVar21 - fVar27;
            if (-1 < iVar12) {
              fVar28 = fVar31 * 0.5 + -2.0;
            }
            do {
              if (uVar15 <= uVar14) goto LAB_07953d94;
              uVar23 = 0;
              fVar30 = fVar32 * (float)*(int *)(lVar10 + 0x20 + uVar14 * 4) * fVar4 - fVar29 * 0.5;
              fVar24 = fVar29 + fVar30;
              fVar22 = fVar30;
              lVar11 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar30,0,fVar24,0);
              if (lVar11 == 0) goto LAB_07953d90;
              lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)PTR_DAT_07f2ae30,0);
              uVar17 = *(undefined8 *)puVar6;
              puVar16 = (undefined8 *)puVar7;
              if (param_4 != 1) {
                puVar16 = (undefined8 *)puVar8;
              }
              uVar18 = *puVar16;
              if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                func_0x0349d814(*(long *)PTR_DAT_07f18398);
              }
              uVar20 = Css+<>c__DisplayClass4_0_Mix(param_2,uVar17,uVar18,0);
              if (lVar11 == 0) goto LAB_07953d90;
              uVar17 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,uVar20,fVar22,uVar23,fVar24,lVar11,0);
              Paint_op_Implicit(&uStack_c0,uVar17,0);
              uStack_f8 = uStack_b8;
              uStack_100 = uStack_c0;
              uStack_e8 = uStack_a8;
              uStack_f0 = uStack_b0;
              VCanvas+Sub_32(param_3,&uStack_100,0);
              if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Board+Grid_RR(fVar28,fVar30,fVar27 + 2.0,fVar29,fVar34,param_3,1,0);
              VCanvas+Sub_Fill(param_3,0);
              lVar11 = *(long *)puVar5;
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x0349d814();
                lVar11 = *(long *)puVar5;
              }
              lVar11 = *(long *)(lVar11 + 0xb8);
              Paint_op_Implicit(&uStack_120,*(undefined4 *)(lVar11 + 0x20),*(undefined4 *)(lVar11 + 0x24)
                           ,*(undefined4 *)(lVar11 + 0x28),*(undefined4 *)(lVar11 + 0x2c),0);
              uStack_138 = uStack_118;
              uStack_140 = uStack_120;
              uStack_128 = uStack_108;
              uStack_130 = uStack_110;
              VCanvas+Sub_32(param_3,&uStack_140,0);
              VCanvas+Sub_8(fVar33,param_3,0);
              VCanvas+Sub_Stroke(param_3,0);
              uVar15 = (ulong)*(uint *)(lVar10 + 0x18);
              uVar14 = uVar14 + 1;
            } while ((long)uVar14 < (long)(int)*(uint *)(lVar10 + 0x18));
          }
          uVar14 = (ulong)*(uint *)(lVar9 + 0x18);
          uVar19 = uVar19 + 1;
          puVar16 = (undefined8 *)PTR_DAT_07e65210;
        } while ((long)uVar19 < (long)(int)*(uint *)(lVar9 + 0x18));
      }
      lVar9 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar25,0,fVar32 * 0.5,0);
      if ((lVar9 != 0) &&
         (lVar9 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar9,*(undefined8 *)PTR_DAT_07f256c0,0), lVar9 != 0)) {
        uVar17 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar9,*(undefined8 *)PTR_DAT_07f2ae10,0);
        Paint_op_Implicit(&uStack_c0,uVar17,0);
        uStack_158 = uStack_b8;
        uStack_160 = uStack_c0;
        uStack_148 = uStack_a8;
        uStack_150 = uStack_b0;
        VCanvas+Sub_32(param_3,&uStack_160,0);
        if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Board+Grid_RR(fVar21,fVar25,fVar31,fVar32,param_1 * _UNK_0159dba0,param_3,1,0);
        VCanvas+Sub_Fill(param_3,0);
        lVar9 = *(long *)puVar5;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)puVar5;
        }
        puVar7 = PTR_DAT_07f25920;
        puVar5 = PTR_DAT_07f21c68;
        lVar9 = *(long *)(lVar9 + 0xb8);
        Paint_op_Implicit(&uStack_120,*(undefined4 *)(lVar9 + 0x20),*(undefined4 *)(lVar9 + 0x24),
                     *(undefined4 *)(lVar9 + 0x28),*(undefined4 *)(lVar9 + 0x2c),0);
        uStack_178 = uStack_118;
        uStack_180 = uStack_120;
        uStack_168 = uStack_108;
        uStack_170 = uStack_110;
        VCanvas+Sub_32(param_3,&uStack_180,0);
        VCanvas+Sub_8(fVar26,param_3,0);
        VCanvas+Sub_Stroke(param_3,0);
        if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar16 = (undefined8 *)PTR_DAT_07f2ae28;
        puVar8 = PTR_DAT_07f2ae00;
        puVar6 = PTR_DAT_07e6fc28;
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
        Paint_op_Implicit(&uStack_1a0,0);
        uStack_1b8 = uStack_198;
        uStack_1c0 = uStack_1a0;
        uStack_1a8 = uStack_188;
        uStack_1b0 = uStack_190;
        VCanvas+Sub_32(param_3,&uStack_1c0,0);
        fVar29 = 1.0;
        if (1.0 <= fVar26 * _UNK_0159ccd4) {
          fVar29 = fVar26 * _UNK_0159ccd4;
        }
        VCanvas+Sub_8(fVar29,param_3,0);
        Board+Grid_RR(fVar21 + fVar26 * _UNK_0159d59c,fVar25 + fVar26 * _UNK_0159d59c,
                     fVar31 - fVar26 * _UNK_0159cae0,fVar32 - fVar26 * _UNK_0159cae0,
                     param_1 * _UNK_0159d824,param_3,1,0);
        VCanvas+Sub_Stroke(param_3,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
        Paint_op_Implicit(&uStack_1e0,0);
        uStack_1f8 = uStack_1d8;
        uStack_200 = uStack_1e0;
        uStack_1e8 = uStack_1c8;
        uStack_1f0 = uStack_1d0;
        VCanvas+Sub_32(param_3,&uStack_200,0);
        VCanvas+Sub_BeginPath(param_3,0);
        VCanvas+Sub_Arc(0,fVar25,fVar31 * _UNK_0159d4f4,0,_UNK_0159d834,param_3,0,0);
        VCanvas+Sub_Fill(param_3,0);
        VCanvas+Sub_Save(param_3,0);
        if (fVar3 < param_2) {
          if (param_4 == 1) {
            if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar17 = 0x42700000;
            uVar23 = 0x43480000;
            uVar20 = 0x437f0000;
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar17 = 0x437f0000;
            uVar23 = 0x43200000;
            uVar20 = 0x42200000;
          }
          Css+<>c__DisplayClass4_0_Rgba(uVar17,uVar23,uVar20,param_2,0);
          VCanvas+Sub_20(param_3,0);
          VCanvas+Sub_8(param_1 * _UNK_0159ceb8 * param_2,param_3,0);
        }
        puVar5 = PTR_DAT_07f2ae18;
        uVar17 = *(undefined8 *)puVar8;
        if (param_4 != 1) {
          puVar16 = (undefined8 *)puVar6;
        }
        uVar18 = *puVar16;
        if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_Mix(param_2,uVar17,uVar18,0);
        Paint_op_Implicit(&uStack_c0,0);
        uStack_218 = uStack_b8;
        uStack_220 = uStack_c0;
        uStack_208 = uStack_a8;
        uStack_210 = uStack_b0;
        VCanvas+Sub_32(param_3,&uStack_220,0);
        VCanvas+Sub_BeginPath(param_3,0);
        VCanvas+Sub_Arc(fVar31 * _UNK_0159cc48,fVar32 * _UNK_0159d83c,fVar31 * fVar2,0,_UNK_0159c860
                        ,param_3,0,0);
        VCanvas+Sub_Fill(param_3,0);
        VCanvas+Sub_Restore(param_3,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
        Paint_op_Implicit(&uStack_120,0);
        uStack_238 = uStack_118;
        uStack_240 = uStack_120;
        uStack_228 = uStack_108;
        uStack_230 = uStack_110;
        VCanvas+Sub_32(param_3,&uStack_240,0);
        if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        fVar29 = fVar31 * _UNK_0159d1ec;
        fVar26 = 1.5;
        if (1.5 <= param_1 * _UNK_0159d8fc) {
          fVar26 = param_1 * _UNK_0159d8fc;
        }
        Board+Grid_RR(fVar29,0,fVar31 * _UNK_0159d654,fVar26,0x3f800000,param_3,1,0);
        VCanvas+Sub_Fill(param_3,0);
        Board+Grid_RR(fVar29,fVar32 * _UNK_0159cec0,fVar31 * fVar1,fVar26,0x3f800000,param_3,1,0);
        VCanvas+Sub_Fill(param_3,0);
        return;
      }
    }
  }
LAB_07953d90:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawCross :: private void DrawCross(VCanvas ctx, float s, float h, float Wd, int i) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawCross(undefined4 param_1,float param_2,float param_3,long param_4,long param_5,
                 int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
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
  
  if ((bRam0000000008323c4e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f2ad40);
    func_0x0349d694(PTR_DAT_07f1ae88);
    func_0x0349d694(PTR_DAT_07f1a658);
    func_0x0349d694(PTR_DAT_07f2ad48);
    bRam0000000008323c4e = 1;
  }
  lVar9 = *(long *)(param_4 + 0x50);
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
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  if (lVar9 == 0) goto LAB_07951318;
  uVar2 = param_6 << 1;
  if (uVar2 < *(uint *)(lVar9 + 0x18)) {
    uVar10 = (ulong)(int)uVar2;
    uVar12 = uVar10 | 1;
    if ((uint)uVar12 < *(uint *)(lVar9 + 0x18)) {
      lVar11 = *(long *)(param_4 + 0x58);
      if (lVar11 != 0) {
        if (*(uint *)(lVar11 + 0x18) <= uVar2) goto LAB_0795131c;
        uVar13 = *(undefined4 *)(lVar9 + uVar10 * 4 + 0x20);
        uVar15 = *(undefined4 *)(lVar9 + uVar12 * 4 + 0x20);
        uVar1 = *(undefined4 *)(lVar11 + uVar10 * 4 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        RotateGame+Part_LiveOf(&uStack_c0,uVar1);
        lVar9 = *(long *)(param_4 + 0x58);
        if (lVar9 != 0) {
          if (*(uint *)(lVar9 + 0x18) <= (uint)uVar12) goto LAB_0795131c;
          RotateGame+Part_LiveOf(&uStack_100,*(undefined4 *)(lVar9 + uVar12 * 4 + 0x20));
          puVar6 = PTR_DAT_07f2ad48;
          puVar5 = PTR_DAT_07f2ad40;
          puVar4 = PTR_DAT_07f18398;
          puVar3 = PTR_DAT_07e65220;
          if (param_5 != 0) {
            fVar14 = param_2 * _UNK_0159d828;
            VCanvas+Sub_8(param_5,1,0);
            VCanvas+Sub_Save(param_5,0);
            VCanvas+Sub_Translate(_UNK_0159ce08,_UNK_0159d088,param_5,0);
            RotateGame+Part_PathOf(param_1,param_2,param_4,param_5,1);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
            Paint_op_Implicit(&uStack_120,0);
            uStack_138 = uStack_118;
            uStack_140 = uStack_120;
            uStack_128 = uStack_108;
            uStack_130 = uStack_110;
            VCanvas+Sub_32(param_5,&uStack_140,0);
            VCanvas+Sub_8(param_3 + 3.0,param_5,0);
            VCanvas+Sub_Stroke(param_5,0);
            VCanvas+Sub_Restore(param_5,0);
            uStack_178 = uStack_f8;
            uStack_180 = uStack_100;
            uStack_168 = uStack_e8;
            uStack_170 = uStack_f0;
            uStack_158 = uStack_d8;
            uStack_160 = uStack_e0;
            uStack_148 = uStack_c8;
            uStack_150 = uStack_d0;
            RotateGame+Part_StrokeTrack(param_1,param_2,param_3,uVar15,param_4,param_5,1,&uStack_180);
            fVar16 = -fVar14;
            uStack_1b8 = uStack_f8;
            uStack_1c0 = uStack_100;
            uStack_1a8 = uStack_e8;
            uStack_1b0 = uStack_f0;
            uStack_198 = uStack_d8;
            uStack_1a0 = uStack_e0;
            uStack_188 = uStack_c8;
            uStack_190 = uStack_d0;
            RotateGame+Part_DrawPad(fVar16,0,param_3,uVar15,param_5,&uStack_1c0);
            uStack_1f8 = uStack_f8;
            uStack_200 = uStack_100;
            uStack_1e8 = uStack_e8;
            uStack_1f0 = uStack_f0;
            uStack_1d8 = uStack_d8;
            uStack_1e0 = uStack_e0;
            uStack_1c8 = uStack_c8;
            uStack_1d0 = uStack_d0;
            RotateGame+Part_DrawPad(fVar14,0,param_3,uVar15,param_5,&uStack_200);
            uStack_238 = uStack_b8;
            uStack_240 = uStack_c0;
            uStack_228 = uStack_a8;
            uStack_230 = uStack_b0;
            uStack_218 = uStack_98;
            uStack_220 = uStack_a0;
            uStack_208 = uStack_88;
            uStack_210 = uStack_90;
            RotateGame+Part_DrawPad(0,fVar16,param_3,uVar13,param_5,&uStack_240);
            uStack_278 = uStack_b8;
            uStack_280 = uStack_c0;
            uStack_268 = uStack_a8;
            uStack_270 = uStack_b0;
            uStack_258 = uStack_98;
            uStack_260 = uStack_a0;
            uStack_248 = uStack_88;
            uStack_250 = uStack_90;
            RotateGame+Part_DrawPad(0,fVar14,param_3,uVar13,param_5,&uStack_280);
            VCanvas+Sub_Save(param_5,0);
            VCanvas+Sub_Translate(0x40800000,0x40a00000,param_5,0);
            RotateGame+Part_PathOf(param_1,param_2,param_4,param_5,2);
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
            Paint_op_Implicit(&uStack_2a0,0);
            uStack_2b8 = uStack_298;
            uStack_2c0 = uStack_2a0;
            uStack_2a8 = uStack_288;
            uStack_2b0 = uStack_290;
            VCanvas+Sub_32(param_5,&uStack_2c0,0);
            VCanvas+Sub_8(param_3 + 4.0,param_5,0);
            VCanvas+Sub_Stroke(param_5,0);
            VCanvas+Sub_Restore(param_5,0);
            uStack_2f8 = uStack_b8;
            uStack_300 = uStack_c0;
            uStack_2e8 = uStack_a8;
            uStack_2f0 = uStack_b0;
            uStack_2d8 = uStack_98;
            uStack_2e0 = uStack_a0;
            uStack_2c8 = uStack_88;
            uStack_2d0 = uStack_90;
            RotateGame+Part_StrokeTrack(param_1,param_2,param_3 * _UNK_0159dc40,uVar13,param_4,param_5,2,
                         &uStack_300);
            lVar9 = func_0x0349d784(*(undefined8 *)puVar3,2);
            if (lVar9 != 0) {
              iVar8 = (int)*(ulong *)(lVar9 + 0x18);
              if ((iVar8 != 0) && (*(float *)(lVar9 + 0x20) = fVar16, iVar8 != 1)) {
                *(float *)(lVar9 + 0x24) = fVar14;
                puVar4 = PTR_DAT_07f1ae88;
                puVar3 = PTR_DAT_07f1a658;
                uVar1 = _UNK_0159c860;
                if (0 < iVar8) {
                  param_3 = param_3 * _UNK_0159d4ec;
                  uVar10 = 0;
                  uVar12 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
                  do {
                    if (uVar12 <= uVar10) goto LAB_0795131c;
                    fVar14 = *(float *)(lVar9 + 0x20 + uVar10 * 4);
                    lVar11 = Gradient+<>c__DisplayClass14_0_RadialG(0xbf800000,fVar14 + -1.5,0x3f000000,0,fVar14,param_3,0);
                    if ((lVar11 == 0) ||
                       (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)puVar3,0), lVar11 == 0))
                    goto LAB_07951318;
                    uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)puVar4,0);
                    Paint_op_Implicit(&uStack_120,uVar7,0);
                    uStack_318 = uStack_118;
                    uStack_320 = uStack_120;
                    uStack_308 = uStack_108;
                    uStack_310 = uStack_110;
                    VCanvas+Sub_32(param_5,&uStack_320,0);
                    VCanvas+Sub_BeginPath(param_5,0);
                    VCanvas+Sub_Arc(0,fVar14,param_3,0,uVar1,param_5,0,0);
                    VCanvas+Sub_Fill(param_5,0);
                    uVar12 = (ulong)*(uint *)(lVar9 + 0x18);
                    uVar10 = uVar10 + 1;
                  } while ((long)uVar10 < (long)(int)*(uint *)(lVar9 + 0x18));
                }
                return;
              }
              goto LAB_0795131c;
            }
          }
        }
      }
LAB_07951318:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
LAB_0795131c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RotateGame+Part.DrawHand :: private void DrawHand(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 RotateGame+Part_DrawHand(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float extraout_s0;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar3 = func_0x07a3c3c0(*(undefined4 *)(param_1 + 0xd0),_UNK_0159ca00);
  if (_UNK_0159d468 <= extraout_s0) {
    if (extraout_s0 < _UNK_0159c974) {
      fVar10 = 1.0;
      fVar9 = (extraout_s0 + _UNK_0159c8fc) / _UNK_0159dc30;
      goto LAB_0794ffb0;
    }
    fVar9 = 1.0;
    fVar10 = 1.0;
    if (extraout_s0 < _UNK_0159c854) goto LAB_0794ffb0;
    if (extraout_s0 < _UNK_0159d828) {
      fVar9 = (extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38 + _UNK_0159d660) / _UNK_0159cff4 + 1.0;
      goto LAB_0794ffb0;
    }
    if (_UNK_0159d3c0 <= extraout_s0) {
      return uVar3;
    }
    fVar10 = (extraout_s0 + _UNK_0159c8fc + _UNK_0159cc38 + _UNK_0159d660 + _UNK_0159cff4) /
             _UNK_0159d83c + 1.0;
  }
  else {
    fVar10 = extraout_s0 / _UNK_0159d468;
  }
  fVar9 = 0.0;
LAB_0794ffb0:
  uVar5 = *(undefined4 *)(param_1 + 0xd8);
  uVar7 = *(undefined4 *)(param_1 + 0xdc);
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
    uStack_50 = 0;
    uStack_48 = 0;
    fVar6 = 1.0;
    if (fVar9 <= 1.0) {
      fVar6 = fVar9;
    }
    fVar8 = 0.0;
    if (0.0 <= fVar9) {
      fVar8 = fVar6;
    }
    fVar9 = 1.0;
    if (fVar10 <= 1.0) {
      fVar9 = fVar10;
    }
    fVar6 = 0.0;
    if (0.0 <= fVar10) {
      fVar6 = fVar9;
    }
    func_0x057f4c2c(uVar5,uVar7,fVar8,fVar6,&uStack_50,*(undefined8 *)PTR_DAT_07f25490);
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uVar3 = func_0x0508e7e0(uStack_50 & 0xffffffff,uStack_50._4_4_,uStack_48 & 0xffffffff,
                            uStack_48._4_4_,&uStack_68,*(undefined8 *)puVar1);
    puVar4 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    *(undefined4 *)(puVar4 + 2) = uStack_58;
    puVar4[1] = uStack_60;
    *puVar4 = uStack_68;
  }
  return uVar3;
}
//## RotateGame+Part.DrawIntro :: private void DrawIntro(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawIntro(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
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
  
  if ((bRam0000000008323c46 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1a688);
    func_0x0349d694(PTR_DAT_07f1a690);
    bRam0000000008323c46 = 1;
  }
  lVar7 = *(long *)(param_1 + 0xc0);
  uStack_b0 = 0;
  uStack_a8 = 0;
  fVar11 = *(float *)(param_1 + 200) * 4.0;
  fVar17 = 1.0;
  if (fVar11 <= 1.0) {
    fVar17 = fVar11;
  }
  if ((lVar7 != 0) &&
     (Box_Box(*(float *)(lVar7 + 0x10) + -8.0,*(float *)(lVar7 + 0x14) + -8.0,
                   *(float *)(lVar7 + 0x18) + 16.0,*(float *)(lVar7 + 0x1c) + 16.0,&uStack_b0,0),
     puVar2 = PTR_DAT_07f18398, puVar1 = PTR_DAT_07e6bef8, param_2 != 0)) {
    VCanvas+Sub_Save(param_2,0);
    uVar15 = uStack_b0 & 0xffffffff;
    uVar6 = uStack_b0._4_4_;
    uVar14 = (undefined4)uStack_a8;
    uVar13 = uStack_a8._4_4_;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_Rgba(0x40c00000,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar5 = PTR_DAT_07f1a690;
    puVar4 = PTR_DAT_07f1a688;
    puVar3 = PTR_DAT_07f1a538;
    RotateGame+Part_DimOutside(uVar15,uVar6,uVar14,uVar13,0x41600000,param_2);
    Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x43530000,0x42d40000,fVar17 * _UNK_0159c990,0);
    Paint_op_Implicit(&uStack_d0,0);
    uStack_e8 = uStack_c8;
    uStack_f0 = uStack_d0;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    VCanvas+Sub_32(param_2,&uStack_f0,0);
    VCanvas+Sub_8(0x40400000,param_2,0);
    RotateGame+Part_RR(uStack_b0 & 0xffffffff,uStack_b0._4_4_,(undefined4)uStack_a8,uStack_a8._4_4_,
                 0x41600000,param_2,1);
    VCanvas+Sub_Stroke(param_2,0);
    uStack_130 = 0;
    uStack_128 = 0;
    FontSpec_FontSpec(0x41a00000,&uStack_130,0,800,0,0);
    VCanvas+Sub_12(param_2,uStack_130,uStack_128,0);
    uVar9 = 0x15;
    do {
      if (*(long *)(param_1 + 0xc0) == 0) goto LAB_0794fad0;
      fVar11 = (float)VCanvas+Sub_MeasureText(param_2,*(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x20),0);
      if (fVar11 <= 330.0) {
        iVar10 = uVar9 - 1;
        goto LAB_0794f8bc;
      }
      uStack_d0 = 0;
      uStack_c8 = 0;
      FontSpec_FontSpec((float)(int)(uVar9 - 2),&uStack_d0,0,800,0,0);
      VCanvas+Sub_12(param_2,uStack_d0,uStack_c8,0);
      uVar9 = uVar9 - 1;
    } while (0xe < uVar9);
    iVar10 = 0xd;
LAB_0794f8bc:
    if (*(long *)(param_1 + 0xc0) != 0) {
      fVar12 = (float)VCanvas+Sub_MeasureText(param_2,*(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x20),0);
      fVar11 = -66.0;
      if (uStack_b0._4_4_ <= 420.0) {
        fVar11 = uStack_a8._4_4_;
      }
      fVar12 = fVar12 + 40.0;
      fVar16 = -14.0;
      if (uStack_b0._4_4_ <= 420.0) {
        fVar16 = 14.0;
      }
      fVar11 = uStack_b0._4_4_ + fVar11;
      VCanvas+Sub_32(0x43160000,fVar17,param_2,0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar11 = fVar11 + fVar16;
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_d0,0);
      uStack_108 = uStack_c8;
      uStack_110 = uStack_d0;
      uStack_f8 = uStack_b8;
      uStack_100 = uStack_c0;
      VCanvas+Sub_32(param_2,&uStack_110,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar6 = 0x42840000;
      RotateGame+Part_RR(fVar12 * -0.5 + 195.0,fVar11,fVar12,0x42840000,0x41800000,param_2,1);
      VCanvas+Sub_Fill(param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
      Paint_op_Implicit(&uStack_130,0);
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      uStack_138 = uStack_118;
      uStack_140 = uStack_120;
      VCanvas+Sub_32(param_2,&uStack_150,0);
      uVar14 = (undefined4)uStack_120;
      VCanvas+Sub_8(0x3fc00000,param_2,0);
      VCanvas+Sub_Stroke(param_2,0);
      if (*(long *)(param_1 + 0xc0) != 0) {
        uVar8 = *(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x28);
        uVar13 = Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
        RotateGame+Part_Text(0x43430000,fVar11 + 19.0,0x41400000,uVar13,uVar14,fVar12,uVar6,param_2,uVar8);
        if (*(long *)(param_1 + 0xc0) != 0) {
          RotateGame+Part_Text(0x43430000,fVar11 + 44.0,(float)iVar10,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000,param_2,*(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x20));
          VCanvas+Sub_Restore(param_2,0);
          return;
        }
      }
    }
  }
LAB_0794fad0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawPad :: private static void DrawPad(VCanvas ctx, float px, float py, float Wd, float p, Live L0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawPad(float param_1,float param_2,float param_3,undefined4 param_4,long param_5,
                 undefined8 *param_6)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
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
  
  puVar2 = PTR_DAT_07f18398;
  if ((bRam0000000008323c4d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f22b78);
    func_0x0349d694(PTR_DAT_07f2ae60);
    func_0x0349d694(PTR_DAT_07f2ae68);
    func_0x0349d694(PTR_DAT_07f2ae38);
    bRam0000000008323c4d = 1;
  }
  puVar3 = PTR_DAT_07f1a510;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_80,0);
  puVar3 = PTR_DAT_07f2ae38;
  puVar2 = PTR_DAT_07f22b78;
  if (param_5 != 0) {
    param_3 = param_3 * _UNK_0159c990;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    VCanvas+Sub_32(param_5,&uStack_a0,0);
    VCanvas+Sub_BeginPath(param_5,0);
    uVar1 = _UNK_0159c860;
    fVar10 = param_3 + _UNK_0159d59c;
    VCanvas+Sub_Arc(param_1 + 1.0,param_2 + _UNK_0159d4f0,fVar10,0,_UNK_0159c860,param_5,0,0);
    VCanvas+Sub_Fill(param_5,0);
    Css+<>c__DisplayClass4_0_Mix(param_4,*(undefined8 *)puVar2,*param_6,0);
    Paint_op_Implicit(&uStack_c0,0);
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_5,&uStack_e0,0);
    VCanvas+Sub_BeginPath(param_5,0);
    VCanvas+Sub_Arc(param_1,param_2,fVar10,0,uVar1,param_5,0,0);
    VCanvas+Sub_Fill(param_5,0);
    uVar9 = 0x3f000000;
    fVar8 = param_2 - param_3 * _UNK_0159d468;
    fVar10 = param_1;
    lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 - param_3 * _UNK_0159d468,fVar8,0x3f000000,param_1,param_2,param_3,
                         0);
    uVar6 = Css+<>c__DisplayClass4_0_Mix(param_4,*(undefined8 *)puVar3,param_6[2],0);
    puVar2 = PTR_DAT_07f2ae68;
    if (lVar4 != 0) {
      lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,uVar6,fVar8,uVar9,fVar10,lVar4,0);
      uVar7 = Css+<>c__DisplayClass4_0_Mix(param_4,*(undefined8 *)puVar2,param_6[3],0);
      puVar2 = PTR_DAT_07f2ae60;
      if (lVar4 != 0) {
        uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,uVar7,uVar6,fVar8,uVar9,lVar4,0);
        Paint_op_Implicit(&uStack_100,uVar5,0);
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        uStack_108 = uStack_e8;
        uStack_110 = uStack_f0;
        VCanvas+Sub_32(param_5,&uStack_120,0);
        VCanvas+Sub_BeginPath(param_5,0);
        VCanvas+Sub_Arc(param_1,param_2,param_3,0,uVar1,param_5,0,0);
        VCanvas+Sub_Fill(param_5,0);
        Css+<>c__DisplayClass4_0_Mix(param_4,*(undefined8 *)puVar2,param_6[4],0);
        Paint_op_Implicit(&uStack_140,0);
        uStack_158 = uStack_138;
        uStack_160 = uStack_140;
        uStack_148 = uStack_128;
        uStack_150 = uStack_130;
        VCanvas+Sub_32(param_5,&uStack_160,0);
        VCanvas+Sub_BeginPath(param_5,0);
        VCanvas+Sub_Arc(param_1,param_2,param_3 * _UNK_0159d098,0,uVar1,param_5,0,0);
        VCanvas+Sub_Fill(param_5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawScrewPlate :: private static void DrawScrewPlate(VCanvas ctx, float x, float y, float s) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawScrewPlate(float param_1,float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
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
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008323c54 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2ad28);
    func_0x0349d694(PTR_DAT_07f2ad30);
    func_0x0349d694(PTR_DAT_07f2ad38);
    bRam0000000008323c54 = 1;
  }
  lVar3 = Gradient+<>c__DisplayClass14_0_Linear(param_1,param_2,param_1 + param_3,param_2 + param_3,0);
  if ((lVar3 != 0) && (lVar3 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar3,*(undefined8 *)PTR_DAT_07f2ad28,0), lVar3 != 0))
  {
    uVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar3,*(undefined8 *)PTR_DAT_07f2ad30,0);
    Paint_op_Implicit(&uStack_60,uVar4,0);
    puVar2 = PTR_DAT_07f18398;
    puVar1 = PTR_DAT_07e6bef8;
    if (param_4 != 0) {
      uStack_78 = uStack_58;
      uStack_80 = uStack_60;
      uStack_68 = uStack_48;
      uStack_70 = uStack_50;
      VCanvas+Sub_32(param_4,&uStack_80,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar1 = PTR_DAT_07f2ad38;
      RotateGame+Part_RR(param_1 + 3.0,param_2 + 3.0,param_3 + -6.0,param_3 + -6.0,0x41200000,param_4,1);
      VCanvas+Sub_Fill(param_4,0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
      Paint_op_Implicit(&uStack_a0,0);
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      uStack_a8 = uStack_88;
      uStack_b0 = uStack_90;
      VCanvas+Sub_32(param_4,&uStack_c0,0);
      VCanvas+Sub_8(_UNK_0159ce08,param_4,0);
      VCanvas+Sub_Stroke(param_4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawScrews :: private static void DrawScrews(VCanvas ctx, float x, float y, float s) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawScrews(float param_1,float param_2,float param_3,long param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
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
  
  puVar4 = PTR_DAT_07e6bc90;
  puVar3 = PTR_DAT_07e69658;
  if ((bRam0000000008323c55 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f22cc8);
    func_0x0349d694(PTR_DAT_07f20b98);
    func_0x0349d694(PTR_DAT_07f2ae38);
    func_0x0349d694(PTR_DAT_07f2ae40);
    bRam0000000008323c55 = 1;
  }
  fVar22 = param_3 * _UNK_0159d08c;
  fVar1 = _UNK_0159cf5c;
  if (_UNK_0159cf5c <= param_3 * _UNK_0159ccf8) {
    fVar1 = param_3 * _UNK_0159ccf8;
  }
  lVar9 = func_0x0349d784(*(undefined8 *)puVar4,4);
  uStack_c0 = 0;
  func_0x057ac55c(fVar22 + param_1,fVar22 + param_2,&uStack_c0,*(undefined8 *)puVar3);
  if (lVar9 == 0) {
LAB_0795428c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar9 + 0x18) != 0) {
    *(undefined8 *)(lVar9 + 0x20) = uStack_c0;
    uStack_100 = 0;
    fVar20 = (param_1 + param_3) - fVar22;
    func_0x057ac55c(fVar20,fVar22 + param_2,&uStack_100,*(undefined8 *)puVar3);
    if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar9 + 0x28) = uStack_100;
      uStack_140 = 0;
      fVar17 = (param_2 + param_3) - fVar22;
      func_0x057ac55c(fVar22 + param_1,fVar17,&uStack_140,*(undefined8 *)puVar3);
      if (2 < *(uint *)(lVar9 + 0x18)) {
        *(undefined8 *)(lVar9 + 0x30) = uStack_140;
        uStack_180 = 0;
        func_0x057ac55c(fVar20,fVar17,&uStack_180,*(undefined8 *)puVar3);
        uVar12 = *(ulong *)(lVar9 + 0x18);
        if ((uVar12 & 0xfffffffc) != 0) {
          uVar13 = uVar12 & 0xffffffff;
          *(undefined8 *)(lVar9 + 0x38) = uStack_180;
          puVar8 = PTR_DAT_07f2ae40;
          puVar7 = PTR_DAT_07f2ae38;
          puVar6 = PTR_DAT_07f22cc8;
          puVar5 = PTR_DAT_07f20b98;
          puVar4 = PTR_DAT_07f18398;
          puVar3 = PTR_DAT_07e6bef8;
          fVar17 = _UNK_0159d820;
          fVar20 = _UNK_0159d78c;
          fVar22 = _UNK_0159cd68;
          uVar2 = _UNK_0159c860;
          if (0 < (int)uVar12) {
            fVar16 = fVar1 + _UNK_0159ccd4;
            fVar24 = fVar1 * _UNK_0159da3c;
            fVar18 = fVar1 * _UNK_0159d8dc;
            fVar19 = fVar1 * _UNK_0159d148;
            fVar15 = 1.0;
            if (1.0 <= fVar1 * _UNK_0159d78c) {
              fVar15 = fVar1 * _UNK_0159d78c;
            }
            uVar12 = 0;
            pfVar14 = (float *)(lVar9 + 0x24);
            do {
              if (uVar13 <= uVar12) goto LAB_07954290;
              fVar21 = pfVar14[-1];
              fVar23 = *pfVar14;
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
              Paint_op_Implicit(&uStack_c0,0);
              if (param_4 == 0) goto LAB_0795428c;
              uStack_d8 = uStack_b8;
              uStack_e0 = uStack_c0;
              uStack_c8 = uStack_a8;
              uStack_d0 = uStack_b0;
              VCanvas+Sub_32(param_4,&uStack_e0,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_Arc(fVar21 + fVar22,fVar23 + fVar17,fVar16,0,uVar2,param_4,0,0);
              VCanvas+Sub_Fill(param_4,0);
              lVar10 = Gradient+<>c__DisplayClass14_0_RadialG(fVar21 - fVar24,fVar23 - fVar24,fVar20,fVar21,fVar23,fVar1,0);
              if ((lVar10 == 0) ||
                 (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)puVar7,0), lVar10 == 0))
              goto LAB_0795428c;
              uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*(undefined8 *)puVar8,0);
              Paint_op_Implicit(&uStack_100,uVar11,0);
              uStack_118 = uStack_f8;
              uStack_120 = uStack_100;
              uStack_108 = uStack_e8;
              uStack_110 = uStack_f0;
              VCanvas+Sub_32(param_4,&uStack_120,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_Arc(fVar21,fVar23,fVar1,0,uVar2,param_4,0,0);
              VCanvas+Sub_Fill(param_4,0);
              lVar10 = *(long *)puVar3;
              if (*(int *)(lVar10 + 0xe4) == 0) {
                func_0x0349d814();
                lVar10 = *(long *)puVar3;
              }
              lVar10 = *(long *)(lVar10 + 0xb8);
              Paint_op_Implicit(&uStack_140,*(undefined4 *)(lVar10 + 0x20),*(undefined4 *)(lVar10 + 0x24)
                           ,*(undefined4 *)(lVar10 + 0x28),*(undefined4 *)(lVar10 + 0x2c),0);
              uStack_158 = uStack_138;
              uStack_160 = uStack_140;
              uStack_148 = uStack_128;
              uStack_150 = uStack_130;
              VCanvas+Sub_32(param_4,&uStack_160,0);
              VCanvas+Sub_8(0x3f800000,param_4,0);
              VCanvas+Sub_Stroke(param_4,0);
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
              Paint_op_Implicit(&uStack_180,0);
              uStack_198 = uStack_178;
              uStack_1a0 = uStack_180;
              uStack_188 = uStack_168;
              uStack_190 = uStack_170;
              VCanvas+Sub_32(param_4,&uStack_1a0,0);
              VCanvas+Sub_8(fVar15,param_4,0);
              VCanvas+Sub_BeginPath(param_4,0);
              VCanvas+Sub_MoveTo(fVar21 - fVar18,fVar23 - fVar19,param_4,0);
              VCanvas+Sub_LineTo(fVar18 + fVar21,fVar19 + fVar23,param_4,0);
              VCanvas+Sub_MoveTo(fVar21 - fVar19,fVar18 + fVar23,param_4,0);
              VCanvas+Sub_LineTo(fVar19 + fVar21,fVar23 - fVar18,param_4,0);
              VCanvas+Sub_Stroke(param_4,0);
              uVar13 = (ulong)*(uint *)(lVar9 + 0x18);
              uVar12 = uVar12 + 1;
              pfVar14 = pfVar14 + 2;
            } while ((long)uVar12 < (long)(int)*(uint *)(lVar9 + 0x18));
          }
          return;
        }
      }
    }
  }
LAB_07954290:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RotateGame+Part.DrawSpark :: private static void DrawSpark(VCanvas ctx, float x, float y, float s, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawSpark(undefined4 param_1,undefined4 param_2,float param_3,float param_4,long param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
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
  float fStack_28;
  float fStack_24;
  
  if ((bRam0000000008323c4f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f24188);
    func_0x0349d694(PTR_DAT_07f2ae48);
    func_0x0349d694(PTR_DAT_07f2ae50);
    func_0x0349d694(PTR_DAT_07f242a8);
    bRam0000000008323c4f = 1;
  }
  if (param_5 != 0) {
    param_3 = param_3 * _UNK_0159d790;
    VCanvas+Sub_Save(param_5,0);
    VCanvas+Sub_Translate(param_1,param_2,param_5,0);
    fVar14 = param_3 * _UNK_0159d820;
    lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(0,0,0x3f800000,0,0,fVar14,0);
    if (((lVar6 != 0) &&
        (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f2ae48,0), lVar6 != 0)) &&
       (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d468,lVar6,*(undefined8 *)PTR_DAT_07f2ae50,0),
       puVar5 = PTR_DAT_07f242a8, puVar4 = PTR_DAT_07f18398, lVar6 != 0)) {
      uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f24188,0);
      Paint_op_Implicit(&uStack_90,uVar7,0);
      uStack_a8 = uStack_88;
      uStack_b0 = uStack_90;
      uStack_98 = uStack_78;
      uStack_a0 = uStack_80;
      VCanvas+Sub_32(param_5,&uStack_b0,0);
      VCanvas+Sub_BeginPath(param_5,0);
      VCanvas+Sub_Arc(0,0,fVar14,0,_UNK_0159c860,param_5,0,0);
      VCanvas+Sub_Fill(param_5,0);
      VCanvas+Sub_Rotate(param_4 * _UNK_0159ce08,param_5,0);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_d0,0);
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      VCanvas+Sub_32(param_5,&uStack_f0,0);
      VCanvas+Sub_8(param_5,1,0);
      fVar3 = _UNK_0159d8d8;
      fVar2 = _UNK_0159d834;
      fVar1 = _UNK_0159d08c;
      fVar14 = _UNK_0159ce04;
      uVar9 = 0;
      do {
        uVar8 = (ulong)((uVar9 & 1) == 0);
        fVar11 = *(float *)(&UNK_015a5190 + uVar8 * 4);
        uVar13 = *(undefined4 *)(&UNK_015a3468 + uVar8 * 4);
        fVar10 = (float)func_0x07a3c340(param_4 * 5.0 + (float)(int)uVar9);
        fVar12 = ((float)(int)uVar9 / 8.0) * fVar2;
        fVar15 = param_3 * fVar11 * (fVar10 * fVar1 + fVar14);
        VCanvas+Sub_8(uVar13,param_5,0);
        VCanvas+Sub_BeginPath(param_5,0);
        func_0x07a3c330(fVar12 + fVar12,&fStack_24,&fStack_28);
        fVar11 = fStack_24;
        fVar10 = fStack_28;
        VCanvas+Sub_MoveTo(param_3 * fStack_28 * fVar3,param_3 * fStack_24 * fVar3,param_5,0);
        VCanvas+Sub_LineTo(fVar10 * fVar15,fVar11 * fVar15,param_5,0);
        VCanvas+Sub_Stroke(param_5,0);
        uVar9 = uVar9 + 1;
      } while (uVar9 != 8);
      VCanvas+Sub_Restore(param_5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawTrace :: private void DrawTrace(VCanvas ctx, float s, float h, float Wd, float p, int k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawTrace(undefined4 param_1,float param_2,float param_3,undefined4 param_4,long param_5,
                 long param_6,undefined4 param_7)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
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
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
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
  
  puVar4 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c4b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e67ad8);
    func_0x0349d694(PTR_DAT_07e679d8);
    func_0x0349d694(PTR_DAT_07e679e8);
    func_0x0349d694(PTR_DAT_07e67a18);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2ad48);
    bRam0000000008323c4b = 1;
  }
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  RotateGame+Part_LiveOf(&uStack_b0,param_7);
  puVar3 = PTR_DAT_07f2ad48;
  puVar2 = PTR_DAT_07f18398;
  if (param_6 != 0) {
    VCanvas+Sub_8(param_6,1,0);
    VCanvas+Sub_8(param_6,1,0);
    VCanvas+Sub_Save(param_6,0);
    VCanvas+Sub_Translate(_UNK_0159ce08,_UNK_0159d088,param_6,0);
    RotateGame+Part_PathOf(param_1,param_2,param_5,param_6,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_e8,0);
    uStack_108 = puStack_e0;
    uStack_110 = uStack_e8;
    uStack_f8 = uStack_d0;
    uStack_100 = uStack_d8;
    VCanvas+Sub_32(param_6,&uStack_110,0);
    VCanvas+Sub_8(param_3 + 3.0,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
    VCanvas+Sub_Restore(param_6,0);
    uStack_148 = uStack_a8;
    uStack_150 = uStack_b0;
    uStack_138 = uStack_98;
    uStack_140 = uStack_a0;
    uStack_128 = uStack_88;
    uStack_130 = uStack_90;
    uStack_118 = uStack_78;
    uStack_120 = uStack_80;
    RotateGame+Part_StrokeTrack(param_1,param_2,param_3,param_4,param_5,param_6,0,&uStack_150);
    puVar3 = PTR_DAT_07e67ad8;
    puVar2 = PTR_DAT_07e679d8;
    if (*(long *)(param_5 + 0xe0) != 0) {
      func_0x04dc72fc(&uStack_c8,*(long *)(param_5 + 0xe0),*(undefined8 *)PTR_DAT_07e67a18);
      fVar1 = _UNK_0159d828;
      uStack_e8 = 0;
      puStack_e0 = &uStack_c8;
      while (uVar7 = func_0x0614c60c(&uStack_c8,*(undefined8 *)puVar2), (uVar7 & 1) != 0) {
        fVar5 = (float)uStack_b8;
        fVar6 = uStack_b8._4_4_;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uStack_188 = uStack_a8;
        uStack_190 = uStack_b0;
        uStack_178 = uStack_98;
        uStack_180 = uStack_a0;
        uStack_168 = uStack_88;
        uStack_170 = uStack_90;
        uStack_158 = uStack_78;
        uStack_160 = uStack_80;
        RotateGame+Part_DrawPad(fVar5 * param_2 * fVar1,fVar6 * param_2 * fVar1,param_3,param_4,param_6,
                     &uStack_190);
      }
      func_0x0614c608(&uStack_c8,*(undefined8 *)puVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.DrawUsb :: private static void DrawUsb(VCanvas ctx, float s) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_DrawUsb(float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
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
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  puVar2 = PTR_DAT_07f18398;
  if ((bRam0000000008323c53 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f256b0);
    func_0x0349d694(PTR_DAT_07f2ad50);
    func_0x0349d694(PTR_DAT_07f28090);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f2ad58);
    func_0x0349d694(PTR_DAT_07f2ad60);
    func_0x0349d694(PTR_DAT_07f26b30);
    func_0x0349d694(PTR_DAT_07f2ad68);
    func_0x0349d694(PTR_DAT_07f26b58);
    bRam0000000008323c53 = 1;
  }
  puVar1 = PTR_DAT_07f26b30;
  fVar11 = _UNK_0159d4f0;
  if (_UNK_0159d4f0 <= param_1 * _UNK_0159d470) {
    fVar11 = param_1 * _UNK_0159d470;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
  Paint_op_Implicit(&uStack_b0,0);
  puVar1 = PTR_DAT_07e65220;
  if (param_2 != 0) {
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    uStack_b8 = uStack_98;
    uStack_c0 = uStack_a0;
    VCanvas+Sub_32(param_2,&uStack_d0,0);
    lVar4 = func_0x0349d784(*(undefined8 *)puVar1,2);
    if (lVar4 != 0) {
      iVar6 = (int)*(ulong *)(lVar4 + 0x18);
      if ((iVar6 == 0) ||
         (*(undefined4 *)(lVar4 + 0x20) = 0xbdb851ec, puVar1 = PTR_DAT_07e6bef8, iVar6 == 1)) {
LAB_07951dc4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar15 = param_1 * _UNK_0159d5a0;
      *(undefined4 *)(lVar4 + 0x24) = 0x3d4ccccd;
      if (0 < iVar6) {
        fVar14 = param_1 * _UNK_0159dc2c;
        uVar10 = 0;
        fVar12 = param_1 * _UNK_0159cd7c;
        fVar17 = param_1 * _UNK_0159d3dc;
        uVar7 = *(ulong *)(lVar4 + 0x18) & 0xffffffff;
        fVar16 = param_1 * _UNK_0159d598;
        do {
          if (uVar7 <= uVar10) goto LAB_07951dc4;
          fVar13 = *(float *)(lVar4 + 0x20 + uVar10 * 4);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          RotateGame+Part_RR(fVar13 * param_1,fVar15 + fVar12,fVar14,fVar16,fVar17,param_2,1);
          VCanvas+Sub_Fill(param_2,0);
          uVar7 = (ulong)*(uint *)(lVar4 + 0x18);
          uVar10 = uVar10 + 1;
        } while ((long)uVar10 < (long)(int)*(uint *)(lVar4 + 0x18));
      }
      puVar3 = PTR_DAT_07f1a510;
      fVar14 = _UNK_0159d1ec;
      fVar12 = _UNK_0159ca54;
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar12 = param_1 * fVar12;
      fVar14 = param_1 * fVar14;
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
      Paint_op_Implicit(&uStack_b0,0);
      uStack_e8 = uStack_a8;
      uStack_f0 = uStack_b0;
      uStack_d8 = uStack_98;
      uStack_e0 = uStack_a0;
      VCanvas+Sub_32(param_2,&uStack_f0,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar16 = param_1 * _UNK_0159ce00;
      RotateGame+Part_RR(fVar12 * -0.5 + 1.5,fVar14 + 2.5,fVar12,fVar15 - fVar14,fVar16,param_2,1);
      VCanvas+Sub_Fill(param_2,0);
      lVar4 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar14,0,fVar15,0);
      if ((lVar4 != 0) &&
         (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f2ad60,0), lVar4 != 0)) {
        uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f256b0,0);
        Paint_op_Implicit(&uStack_110,uVar5,0);
        uStack_128 = uStack_108;
        uStack_130 = uStack_110;
        uStack_118 = uStack_f8;
        uStack_120 = uStack_100;
        VCanvas+Sub_32(param_2,&uStack_130,0);
        RotateGame+Part_RR(fVar12 * -0.5,fVar14,fVar12,fVar15 - fVar14,fVar16,param_2,1);
        VCanvas+Sub_Fill(param_2,0);
        lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
        Paint_op_Implicit(&uStack_150,*(undefined4 *)(lVar4 + 0x20),*(undefined4 *)(lVar4 + 0x24),
                     *(undefined4 *)(lVar4 + 0x28),*(undefined4 *)(lVar4 + 0x2c),0);
        uStack_168 = uStack_148;
        uStack_170 = uStack_150;
        uStack_158 = uStack_138;
        uStack_160 = uStack_140;
        VCanvas+Sub_32(param_2,&uStack_170,0);
        VCanvas+Sub_8(fVar11,param_2,0);
        VCanvas+Sub_Stroke(param_2,0);
        fVar15 = param_1 * _UNK_0159d08c;
        fVar14 = fVar14 + param_1 * _UNK_0159dc2c;
        lVar4 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar14,0,fVar15 + fVar14,0);
        if ((lVar4 != 0) &&
           ((lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f2ad58,0), lVar4 != 0 &&
            (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar4,*(undefined8 *)PTR_DAT_07f28090,0),
            puVar3 = PTR_DAT_07f2ad68, puVar2 = PTR_DAT_07f26b58, lVar4 != 0)))) {
          fVar17 = param_1 * _UNK_0159d098;
          uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f2ad50,0);
          Paint_op_Implicit(&uStack_190,uVar5,0);
          uStack_1a8 = uStack_188;
          uStack_1b0 = uStack_190;
          uStack_198 = uStack_178;
          uStack_1a0 = uStack_180;
          VCanvas+Sub_32(param_2,&uStack_1b0,0);
          RotateGame+Part_RR(fVar17 * -0.5,fVar14,fVar17,fVar15,fVar15 * 0.5,param_2,1);
          VCanvas+Sub_Fill(param_2,0);
          lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
          Paint_op_Implicit(&uStack_1d0,*(undefined4 *)(lVar4 + 0x20),*(undefined4 *)(lVar4 + 0x24),
                       *(undefined4 *)(lVar4 + 0x28),*(undefined4 *)(lVar4 + 0x2c),0);
          uStack_1e8 = uStack_1c8;
          uStack_1f0 = uStack_1d0;
          uStack_1d8 = uStack_1b8;
          uStack_1e0 = uStack_1c0;
          VCanvas+Sub_32(param_2,&uStack_1f0,0);
          fVar12 = _UNK_0159ce08;
          if (_UNK_0159ce08 <= fVar11 * _UNK_0159cd68) {
            fVar12 = fVar11 * _UNK_0159cd68;
          }
          VCanvas+Sub_8(fVar12,param_2,0);
          VCanvas+Sub_Stroke(param_2,0);
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
          Paint_op_Implicit(&uStack_210,0);
          uStack_228 = uStack_208;
          uStack_230 = uStack_210;
          uStack_218 = uStack_1f8;
          uStack_220 = uStack_200;
          VCanvas+Sub_32(param_2,&uStack_230,0);
          RotateGame+Part_RR(param_1 * _UNK_0159d824 + fVar17 * -0.5,param_1 * _UNK_0159d824 + fVar14,
                       fVar17 - fVar16,fVar15 - fVar16,(fVar15 - fVar16) * 0.5,param_2,1);
          VCanvas+Sub_Fill(param_2,0);
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
          Paint_op_Implicit(&uStack_250,0);
          uStack_268 = uStack_248;
          uStack_270 = uStack_250;
          uStack_258 = uStack_238;
          uStack_260 = uStack_240;
          VCanvas+Sub_32(param_2,&uStack_270,0);
          RotateGame+Part_RR(fVar17 * _UNK_0159d83c,(fVar14 + fVar15 * 0.5) - param_1 * _UNK_0159d27c,
                       fVar17 * _UNK_0159ccd4,param_1 * _UNK_0159cdf8,param_2,1);
          VCanvas+Sub_Fill(param_2,0);
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
          Paint_op_Implicit(&uStack_290,0);
          uStack_2a8 = uStack_288;
          uStack_2b0 = uStack_290;
          uStack_298 = uStack_278;
          uStack_2a0 = uStack_280;
          VCanvas+Sub_32(param_2,&uStack_2b0,0);
          VCanvas+Sub_BeginPath(param_2,0);
          uVar9 = 0;
          do {
            lVar4 = *(long *)puVar1;
            if (*(int *)(lVar4 + 0xe4) == 0) {
              func_0x0349d814();
              lVar4 = *(long *)puVar1;
            }
            lVar8 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x40);
            if (lVar8 == 0) break;
            if (*(int *)(lVar8 + 0x18) <= (int)uVar9) {
              VCanvas+Sub_ClosePath(param_2,0);
              VCanvas+Sub_Fill(param_2,0);
              return;
            }
            if (uVar9 == 0) {
              if (*(int *)(lVar4 + 0xe4) == 0) {
                func_0x0349d814();
                lVar8 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x40);
                if (lVar8 == 0) break;
              }
              if ((*(int *)(lVar8 + 0x18) == 1) || (*(int *)(lVar8 + 0x18) == 0)) goto LAB_07951dc4;
              VCanvas+Sub_MoveTo(*(float *)(lVar8 + 0x20) * param_1,*(float *)(lVar8 + 0x24) * param_1,
                              param_2,0);
            }
            else {
              if (*(int *)(lVar4 + 0xe4) == 0) {
                func_0x0349d814();
                lVar8 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x40);
                if (lVar8 == 0) break;
              }
              if ((*(uint *)(lVar8 + 0x18) <= uVar9) || (*(uint *)(lVar8 + 0x18) <= uVar9 + 1))
              goto LAB_07951dc4;
              VCanvas+Sub_LineTo(*(float *)(lVar8 + 0x20 + (long)(int)uVar9 * 4) * param_1,
                              *(float *)(lVar8 + 0x20 + (long)(int)(uVar9 + 1) * 4) * param_1,
                              param_2,0);
            }
            uVar9 = uVar9 + 2;
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.Flow :: private void Flow() { }
void RotateGame+Part_Flow(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  long *plVar23;
  char *pcVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 uVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  ulong uStack_80;
  
  if ((bRam0000000008323c38 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e68a48);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e68c20);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e65d88);
    func_0x0349d694(PTR_DAT_07e65d80);
    func_0x0349d694(PTR_DAT_07f2ac28);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c38 = 1;
  }
  puVar4 = PTR_DAT_07e66848;
  uStack_90 = 0;
  puStack_88 = (undefined8 *)0x0;
  uStack_80 = 0;
  if (*(long *)(param_1 + 0x38) != 0) {
    uVar3 = *(int *)(*(long *)(param_1 + 0x38) + 0x18) * 2;
    uVar27 = (ulong)uVar3;
    plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e68a48,uVar27);
    puVar5 = PTR_DAT_07e68c20;
    if (0 < (int)uVar3) {
      uVar22 = 0;
      plVar23 = plVar9 + 4;
      do {
        lVar10 = func_0x0349d930(*(undefined8 *)puVar4);
        func_0x04cbe6ac(lVar10,2,*(undefined8 *)puVar5);
        if (plVar9 == (long *)0x0) goto LAB_0794ca9c;
        if ((lVar10 != 0) &&
           (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
          uVar29 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar29,0);
        }
        if (*(uint *)(plVar9 + 3) <= uVar22) goto LAB_0794d304;
        *plVar23 = lVar10;
        func_0x0349d638(plVar23,lVar10);
        uVar22 = uVar22 + 1;
        plVar23 = plVar23 + 1;
      } while (uVar27 != uVar22);
    }
    puVar5 = PTR_DAT_07e66708;
    puVar4 = PTR_DAT_07e65128;
    lVar10 = *(long *)(param_1 + 0x38);
    if (lVar10 != 0) {
      uVar22 = 0;
      plVar23 = (long *)PTR_DAT_07e6bef8;
      do {
        if ((long)(int)*(uint *)(lVar10 + 0x18) <= (long)uVar22) {
          lVar10 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar27);
          if ((int)uVar3 < 1) goto LAB_0794c9b0;
          if (lVar10 != 0) {
            uVar28 = (ulong)*(uint *)(lVar10 + 0x18);
            puVar15 = (undefined4 *)(lVar10 + 0x20);
            uVar22 = uVar27;
            goto LAB_0794c99c;
          }
          break;
        }
        if (*(uint *)(lVar10 + 0x18) <= uVar22) goto LAB_0794d304;
        if (*(long *)(lVar10 + uVar22 * 8 + 0x20) != 0) {
          lVar10 = *plVar23;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *plVar23;
          }
          lVar10 = **(long **)(lVar10 + 0xb8);
          if (lVar10 == 0) break;
          if (0 < (int)*(ulong *)(lVar10 + 0x18)) {
            uVar28 = 0;
            uVar12 = *(ulong *)(lVar10 + 0x18) & 0xffffffff;
            puVar15 = (undefined4 *)(lVar10 + 0x28);
            do {
              if (uVar12 <= uVar28) goto LAB_0794d304;
              lVar11 = *(long *)(param_1 + 0x40);
              if (lVar11 == 0) goto LAB_0794ca9c;
              if (*(uint *)(lVar11 + 0x18) <= uVar22) goto LAB_0794d304;
              uVar7 = puVar15[-2];
              if ((*(uint *)(lVar11 + uVar22 * 4 + 0x20) & uVar7) != 0) {
                uVar1 = puVar15[1];
                uVar6 = RotateGame+Part_Nbr(param_1,uVar22 & 0xffffffff,puVar15[-1],*puVar15);
                if (-1 < (int)uVar6) {
                  lVar11 = *(long *)(param_1 + 0x40);
                  if (lVar11 == 0) goto LAB_0794ca9c;
                  if (*(uint *)(lVar11 + 0x18) <= uVar6) goto LAB_0794d304;
                  if ((*(uint *)(lVar11 + (ulong)uVar6 * 4 + 0x20) & uVar1) != 0) {
                    uVar7 = RotateGame+Part_PartOf(param_1,uVar22 & 0xffffffff,uVar7);
                    if (plVar9 == (long *)0x0) goto LAB_0794ca9c;
                    uVar7 = uVar7 | (int)uVar22 << 1;
                    if (*(uint *)(plVar9 + 3) <= uVar7) goto LAB_0794d304;
                    lVar11 = plVar9[(long)(int)uVar7 + 4];
                    uVar7 = RotateGame+Part_PartOf(param_1,(ulong)uVar6,uVar1);
                    if (lVar11 == 0) goto LAB_0794ca9c;
                    lVar13 = *(long *)(lVar11 + 0x10);
                    lVar14 = *(long *)puVar5;
                    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                    if (lVar13 == 0) goto LAB_0794ca9c;
                    uVar1 = *(uint *)(lVar11 + 0x18);
                    uVar7 = uVar7 | uVar6 << 1;
                    if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                      *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                      *(uint *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = uVar7;
                    }
                    else {
                      func_0x04cbeec4(lVar11,uVar7,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                }
              }
              uVar12 = (ulong)*(uint *)(lVar10 + 0x18);
              uVar28 = uVar28 + 1;
              puVar15 = puVar15 + 4;
            } while ((long)uVar28 < (long)(int)*(uint *)(lVar10 + 0x18));
          }
          lVar10 = *(long *)(param_1 + 0x38);
          plVar23 = (long *)PTR_DAT_07e6bef8;
        }
        uVar22 = uVar22 + 1;
      } while (lVar10 != 0);
    }
  }
  goto LAB_0794ca9c;
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar28 = uVar28 - 1;
    *puVar15 = 0xffffffff;
    puVar15 = puVar15 + 1;
    if (uVar22 == 0) break;
LAB_0794c99c:
    if (uVar28 == 0) goto LAB_0794d304;
  }
LAB_0794c9b0:
  lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
  func_0x04cbe634(lVar11,*(undefined8 *)PTR_DAT_07e66850);
  lVar13 = *(long *)(param_1 + 0x38);
  if (lVar13 != 0) {
    uVar28 = 0;
    lVar14 = 0;
    uVar22 = 0;
    do {
      if ((long)(int)*(uint *)(lVar13 + 0x18) <= (long)uVar22) {
        pcVar24 = (char *)(param_1 + 0x7c);
        pcVar24[0] = '\0';
        pcVar24[1] = '\0';
        pcVar24[2] = '\0';
        pcVar24[3] = '\0';
        pcVar24[4] = '\0';
        pcVar24[5] = '\0';
        pcVar24[6] = '\0';
        pcVar24[7] = '\0';
        *(undefined1 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x84) = 0;
        if (lVar11 != 0) {
          puVar25 = (undefined8 *)PTR_DAT_07e65148;
          if (*(int *)(lVar11 + 0x18) < 1) goto LAB_0794cd30;
          iVar8 = 0;
          goto LAB_0794cad0;
        }
        break;
      }
      if (*(uint *)(lVar13 + 0x18) <= uVar22) goto LAB_0794d304;
      lVar16 = *(long *)(lVar13 + uVar22 * 8 + 0x20);
      if ((lVar16 != 0) && (*(int *)(lVar16 + 0x10) == 0)) {
        if (lVar10 == 0) break;
        if (*(uint *)(lVar10 + 0x18) <= uVar28) goto LAB_0794d304;
        *(undefined4 *)(lVar10 + (lVar14 >> 0x1e) + 0x20) = *(undefined4 *)(lVar16 + 0x18);
        if (lVar11 == 0) break;
        lVar16 = *(long *)(lVar11 + 0x10);
        lVar18 = *(long *)puVar5;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar16 == 0) break;
        uVar7 = *(uint *)(lVar11 + 0x18);
        if (uVar7 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar7 + 1;
          *(int *)(lVar16 + (long)(int)uVar7 * 4 + 0x20) = (int)uVar28;
        }
        else {
          func_0x04cbeec4(lVar11,uVar28 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
          lVar13 = *(long *)(param_1 + 0x38);
        }
      }
      uVar22 = uVar22 + 1;
      lVar14 = lVar14 + 0x200000000;
      uVar28 = uVar28 + 2;
    } while (lVar13 != 0);
  }
  goto LAB_0794ca9c;
  while( true ) {
    if (*(uint *)(plVar9 + 3) <= uVar7) goto LAB_0794d304;
    if (plVar9[(long)(int)uVar7 + 4] == 0) goto LAB_0794ca9c;
    func_0x04cbfa90(&uStack_a8,plVar9[(long)(int)uVar7 + 4],*(undefined8 *)PTR_DAT_07e65138);
    puVar25 = (undefined8 *)PTR_DAT_07e65148;
    lVar13 = lVar10 + (long)(int)uVar7 * 4;
    uStack_80 = uStack_98;
    puStack_88 = puStack_a0;
    uStack_90 = uStack_a8;
    uStack_a8 = 0;
    puStack_a0 = &uStack_90;
    while (uVar22 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar4), (uVar22 & 1) != 0) {
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar1 = *(uint *)(lVar10 + 0x18);
      if (uVar1 <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      piVar17 = (int *)(lVar10 + (long)(int)(uint)uStack_80 * 4 + 0x20);
      iVar19 = *piVar17;
      if (iVar19 < 0) {
        if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *piVar17 = *(int *)(lVar13 + 0x20);
        lVar14 = *(long *)(lVar11 + 0x10);
        lVar16 = *(long *)puVar5;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar1 = *(uint *)(lVar11 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar1 + 1;
          *(uint *)(lVar14 + (long)(int)uVar1 * 4 + 0x20) = (uint)uStack_80;
        }
        else {
          func_0x04cbeec4(lVar11,uStack_80 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if ((iVar19 != *(int *)(lVar13 + 0x20)) && (*pcVar24 == '\0')) {
          iVar19 = *(int *)(param_1 + 0x30);
          fVar32 = *(float *)(param_1 + 0x90);
          uStack_b0 = 0;
          iVar20 = 0;
          if (iVar19 != 0) {
            iVar20 = ((int)uVar7 >> 1) / iVar19;
          }
          iVar21 = 0;
          if (iVar19 != 0) {
            iVar21 = ((int)(uint)uStack_80 >> 1) / iVar19;
          }
          uVar29 = NEON_scvtf(CONCAT44(iVar20,((int)uVar7 >> 1) - iVar20 * iVar19),4);
          *(undefined1 *)(param_1 + 0x78) = 1;
          uVar31 = NEON_scvtf(CONCAT44(iVar21,((int)(uint)uStack_80 >> 1) - iVar21 * iVar19),4);
          uStack_b8 = 0;
          fVar33 = (float)*(undefined8 *)(param_1 + 0x94);
          fVar30 = (float)((ulong)*(undefined8 *)(param_1 + 0x94) >> 0x20);
          fVar30 = (fVar30 + ((float)((ulong)uVar29 >> 0x20) + 0.5) * fVar32 +
                   fVar30 + ((float)((ulong)uVar31 >> 0x20) + 0.5) * fVar32) * 0.5;
          func_0x050a41b8(CONCAT44(fVar30,(fVar33 + ((float)uVar29 + 0.5) * fVar32 +
                                          fVar33 + ((float)uVar31 + 0.5) * fVar32) * 0.5),fVar30,
                          &uStack_b8,*(undefined8 *)PTR_DAT_07e65d88);
          *(undefined8 *)pcVar24 = uStack_b8;
          *(undefined4 *)(param_1 + 0x84) = uStack_b0;
        }
      }
    }
    func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
    iVar8 = iVar8 + 1;
    if (*(int *)(lVar11 + 0x18) <= iVar8) break;
LAB_0794cad0:
    uVar7 = func_0x04cbebcc(lVar11,iVar8,*puVar25);
    if (plVar9 == (long *)0x0) goto LAB_0794ca9c;
  }
LAB_0794cd30:
  lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar27);
  if (*(char *)(param_1 + 0x78) == '\0') {
LAB_0794d0cc:
    lVar13 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar27);
    plVar9 = (long *)(param_1 + 0x60);
    *plVar9 = lVar13;
    func_0x0349d638(plVar9,lVar13);
    if (0 < (int)uVar3) {
      if (lVar10 == 0) goto LAB_0794ca9c;
      lVar13 = *plVar9;
      uVar7 = *(uint *)(lVar10 + 0x18);
      uVar22 = 0;
      do {
        if (uVar7 == uVar22) goto LAB_0794d304;
        iVar8 = *(int *)(lVar10 + 0x20 + uVar22 * 4);
        if (iVar8 < 0) {
          iVar8 = -1;
        }
        else {
          if (lVar11 == 0) goto LAB_0794ca9c;
          if (*(uint *)(lVar11 + 0x18) <= uVar22) goto LAB_0794d304;
          if (*(char *)(lVar11 + 0x20 + uVar22) != '\0') {
            iVar8 = -1;
          }
        }
        if (lVar13 == 0) goto LAB_0794ca9c;
        if (*(uint *)(lVar13 + 0x18) <= uVar22) goto LAB_0794d304;
        *(int *)(lVar13 + 0x20 + uVar22 * 4) = iVar8;
        uVar22 = uVar22 + 1;
      } while (uVar27 != uVar22);
    }
    piVar17 = (int *)(param_1 + 0x68);
    piVar17[0] = 0;
    piVar17[1] = 0;
    lVar10 = *(long *)(param_1 + 0x38);
    *(undefined1 *)(param_1 + 0x79) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    if (lVar10 != 0) {
      uVar22 = *(ulong *)(lVar10 + 0x18);
      uVar7 = (uint)uVar22;
      if (0 < (int)uVar7) {
        uVar12 = 0;
        lVar11 = 0;
        uVar28 = 0;
        iVar8 = 0;
        iVar19 = 0;
        iVar20 = 0;
        iVar21 = 0;
        do {
          if (uVar28 == (uVar22 & 0xffffffff)) goto LAB_0794d304;
          lVar13 = *(long *)(lVar10 + uVar28 * 8 + 0x20);
          if (lVar13 != 0) {
            iVar2 = *(int *)(lVar13 + 0x10);
            lVar16 = *plVar9;
            lVar14 = 1;
            if (iVar2 == 3) {
              lVar14 = 2;
            }
            uVar26 = uVar12;
            lVar18 = lVar11;
            do {
              iVar8 = iVar8 + 1;
              *(int *)(param_1 + 0x70) = iVar8;
              if (lVar16 == 0) goto LAB_0794ca9c;
              uVar1 = *(uint *)(lVar16 + 0x18);
              if (uVar1 <= uVar26) goto LAB_0794d304;
              if (-1 < *(int *)(lVar16 + (lVar18 >> 0x1e) + 0x20)) {
                iVar19 = iVar19 + 1;
                *(int *)(param_1 + 0x74) = iVar19;
              }
              lVar14 = lVar14 + -1;
              lVar18 = lVar18 + 0x100000000;
              uVar26 = uVar26 + 1;
            } while (lVar14 != 0);
            if (iVar2 == 1) {
              iVar20 = iVar20 + 1;
              *(int *)(param_1 + 0x6c) = iVar20;
              if ((ulong)uVar1 <= uVar28 << 1) goto LAB_0794d304;
              iVar2 = *(int *)(lVar16 + ((long)(uVar28 << 0x21) >> 0x1e) + 0x20);
              if (iVar2 == *(int *)(lVar13 + 0x18)) {
                iVar21 = iVar21 + 1;
                *piVar17 = iVar21;
              }
              else if (-1 < iVar2) {
                *(undefined1 *)(param_1 + 0x79) = 1;
              }
            }
          }
          uVar28 = uVar28 + 1;
          lVar11 = lVar11 + 0x200000000;
          uVar12 = uVar12 + 2;
        } while (uVar28 != (uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)));
      }
      if (0 < (int)uVar3) {
        lVar10 = *(long *)(param_1 + 0x60);
        if (lVar10 == 0) goto LAB_0794ca9c;
        uVar3 = *(uint *)(lVar10 + 0x18);
        uVar22 = 0;
        do {
          if (uVar3 == uVar22) {
LAB_0794d304:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          iVar8 = *(int *)(lVar10 + 0x20 + uVar22 * 4);
          if (-1 < iVar8) {
            lVar11 = *(long *)(param_1 + 0x58);
            if (lVar11 == 0) goto LAB_0794ca9c;
            if (*(uint *)(lVar11 + 0x18) <= uVar22) goto LAB_0794d304;
            *(int *)(lVar11 + uVar22 * 4 + 0x20) = iVar8;
          }
          uVar22 = uVar22 + 1;
        } while (uVar27 != uVar22);
      }
      return;
    }
  }
  else {
    lVar13 = *(long *)(param_1 + 0x38);
    if (lVar13 != 0) {
      uVar22 = 0;
      do {
        if ((long)(int)*(uint *)(lVar13 + 0x18) <= (long)uVar22) goto LAB_0794d0cc;
        if (*(uint *)(lVar13 + 0x18) <= uVar22) goto LAB_0794d304;
        lVar13 = *(long *)(lVar13 + uVar22 * 8 + 0x20);
        if ((lVar13 != 0) && (*(int *)(lVar13 + 0x10) == 0)) {
          lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
          func_0x04cbe634(lVar13,*(undefined8 *)PTR_DAT_07e66850);
          if (lVar13 == 0) break;
          lVar14 = *(long *)(lVar13 + 0x10);
          lVar16 = *(long *)puVar5;
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (lVar14 == 0) break;
          uVar7 = *(uint *)(lVar13 + 0x18);
          uVar28 = uVar22 << 1;
          if (uVar7 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(lVar13 + 0x18) = uVar7 + 1;
            *(int *)(lVar14 + (long)(int)uVar7 * 4 + 0x20) = (int)uVar28;
          }
          else {
            func_0x04cbeec4(lVar13,uVar28 & 0xffffffff,
                            *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar27);
          if (lVar14 == 0) break;
          if (*(uint *)(lVar14 + 0x18) <= uVar28) goto LAB_0794d304;
          *(undefined1 *)(lVar14 + ((long)(uVar22 << 0x21) >> 0x20) + 0x20) = 1;
          if (0 < *(int *)(lVar13 + 0x18)) {
            iVar8 = 0;
            do {
              uVar7 = func_0x04cbebcc(lVar13,iVar8,*puVar25);
              if (plVar9 == (long *)0x0) goto LAB_0794ca9c;
              if (*(uint *)(plVar9 + 3) <= uVar7) goto LAB_0794d304;
              if (plVar9[(long)(int)uVar7 + 4] == 0) goto LAB_0794ca9c;
              func_0x04cbfa90(&uStack_a8,plVar9[(long)(int)uVar7 + 4],
                              *(undefined8 *)PTR_DAT_07e65138);
              uStack_80 = uStack_98;
              puStack_88 = puStack_a0;
              uStack_90 = uStack_a8;
              uStack_a8 = 0;
              puStack_a0 = &uStack_90;
              while (uVar28 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar4), (uVar28 & 1) != 0)
              {
                if (*(uint *)(lVar14 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                pcVar24 = (char *)(lVar14 + (int)(uint)uStack_80 + 0x20);
                if (*pcVar24 == '\0') {
                  *pcVar24 = '\x01';
                  lVar16 = *(long *)(lVar13 + 0x10);
                  lVar18 = *(long *)puVar5;
                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar7 = *(uint *)(lVar13 + 0x18);
                  if (uVar7 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)(lVar13 + 0x18) = uVar7 + 1;
                    *(uint *)(lVar16 + (long)(int)uVar7 * 4 + 0x20) = (uint)uStack_80;
                  }
                  else {
                    func_0x04cbeec4(lVar13,uStack_80 & 0xffffffff,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
              func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(lVar13 + 0x18));
          }
          uVar29 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
          func_0x0482db24(uVar29,param_1,*(undefined8 *)PTR_DAT_07f2ac28,0);
          iVar8 = func_0x0445d7d4(lVar13,uVar29,*(undefined8 *)PTR_DAT_07e69650);
          if (1 < iVar8) {
            func_0x04cbfa90(&uStack_a8,lVar13,*(undefined8 *)PTR_DAT_07e65138);
            uStack_80 = uStack_98;
            puStack_88 = puStack_a0;
            uStack_90 = uStack_a8;
            uStack_a8 = 0;
            puStack_a0 = &uStack_90;
            while (uVar28 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar4), (uVar28 & 1) != 0) {
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar11 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined1 *)(lVar11 + (int)(uint)uStack_80 + 0x20) = 1;
            }
            func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
          }
        }
        lVar13 = *(long *)(param_1 + 0x38);
        uVar22 = uVar22 + 1;
      } while (lVar13 != 0);
    }
  }
LAB_0794ca9c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.GoalIntro :: private Intro GoalIntro() { }
long RotateGame+Part_GoalIntro(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_07f2aba0;
  if ((bRam0000000008323c43 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f2aba0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f2aba8);
    func_0x0349d694(PTR_DAT_07f1a338);
    func_0x0349d694(PTR_DAT_07f2abb0);
    func_0x0349d694(PTR_DAT_07f1a348);
    bRam0000000008323c43 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  RotateGame+Intro_Intro(lVar5,0);
  uStack_40 = 0;
  uStack_38 = 0;
  Box_Box(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
               *(float *)(param_1 + 0x90) * (float)*(int *)(param_1 + 0x30),
               *(float *)(param_1 + 0x90) * (float)*(int *)(param_1 + 0x34),&uStack_40,0);
  puVar1 = PTR_DAT_07e63c38;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar7 = *(long *)PTR_DAT_07e63c38;
  *(undefined8 *)(lVar5 + 0x18) = uStack_38;
  *(undefined8 *)(lVar5 + 0x10) = uStack_40;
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
  puVar2 = PTR_DAT_07f19d40;
  lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
  if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = func_0x034d6d8c();
  }
  puVar4 = PTR_DAT_07f2abb0;
  puVar3 = PTR_DAT_07f2aba8;
  uVar8 = **(undefined8 **)(lVar6 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  uVar8 = L_Tr(*(undefined8 *)puVar4,*(undefined8 *)puVar3,uVar8,0);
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
  puVar2 = PTR_DAT_07f1a348;
  puVar1 = PTR_DAT_07f1a338;
  lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
  if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = func_0x034d6d8c();
  }
  uVar8 = L_Tr(*(undefined8 *)puVar1,*(undefined8 *)puVar2,**(undefined8 **)(lVar6 + 0xb8),0
                      );
  *(undefined8 *)(lVar5 + 0x28) = uVar8;
  func_0x0349d638();
  return lVar5;
}
//## RotateGame+Part.HandShape :: private static void HandShape(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_HandShape(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_48 [24];
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_BeginPath(param_1,0);
  VCanvas+Sub_MoveTo(0x42f60000,0x42d00000,param_1,0);
  VCanvas+Sub_LineTo(0x42f60000,0x41c80000,param_1,0);
  uVar2 = _UNK_0159d834;
  uVar1 = _UNK_0159c860;
  VCanvas+Sub_Arc(0x43100000,0x41c80000,0x41a80000,_UNK_0159d834,_UNK_0159c860,param_1,0,0);
  VCanvas+Sub_LineTo(0x43250000,0x42900000,param_1,0);
  VCanvas+Sub_Arc(_UNK_0159cfe4,0x42900000,0x418c0000,uVar2,uVar1,param_1,0,0);
  VCanvas+Sub_Arc(0x43580000,0x42940000,0x41800000,uVar2,uVar1,param_1,0,0);
  VCanvas+Sub_Arc(0x43770000,0x42a40000,0x41700000,uVar2,uVar1,param_1,0,0);
  VCanvas+Sub_LineTo(0x43830000,0x43200000,param_1,0);
  VCanvas+Sub_BezierCurveTo(0x43830000,0x434d0000,0x43660000,0x43560000,0x43390000,0x43560000,param_1,0);
  VCanvas+Sub_BezierCurveTo(0x430c0000,0x43560000,0x42d80000,0x43440000,0x42d40000,0x431e0000,param_1,0);
  VCanvas+Sub_LineTo(_UNK_0159db7c,_UNK_0159d8cc,param_1,0);
  VCanvas+Sub_LineTo(_UNK_0159cb64,_UNK_0159cc24,param_1,0);
  VCanvas+Sub_Arc(0x42a40000,0x42e00000,0x41600000,_UNK_0159d818,_UNK_0159d988,param_1,0,0);
  fVar6 = _UNK_0159cf4c;
  VCanvas+Sub_LineTo(_UNK_0159cb68,param_1,0);
  if ((bRam00000000083235be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678e8,0);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f187b8);
    bRam00000000083235be = 1;
  }
  puVar3 = PTR_DAT_07f187b8;
  lVar4 = *(long *)(param_1 + 0x148);
  if (lVar4 == 0) {
    return;
  }
  if (*(long *)(lVar4 + 0x10) != 0) {
    if (*(int *)(*(long *)(lVar4 + 0x10) + 0x18) == 0) {
      return;
    }
    *(undefined1 *)(lVar4 + 0x18) = 1;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    M2_Inverse(auStack_48,param_1 + 0x70);
    puVar3 = PTR_DAT_07e66e28;
    if ((*(long *)(param_1 + 0x148) != 0) &&
       (lVar4 = *(long *)(*(long *)(param_1 + 0x148) + 0x10), lVar4 != 0)) {
      fVar5 = (float)func_0x04dc63f0(lVar4,0,*(undefined8 *)PTR_DAT_07e66e28);
      if ((*(long *)(param_1 + 0x148) != 0) &&
         (lVar4 = *(long *)(*(long *)(param_1 + 0x148) + 0x10), lVar4 != 0)) {
        func_0x04dc63f0(lVar4,0,*(undefined8 *)puVar3);
        *(ulong *)(param_1 + 0x150) =
             CONCAT44(auStack_48._20_4_ + auStack_48._4_4_ * fVar5 + auStack_48._12_4_ * fVar6,
                      auStack_48._16_4_ + auStack_48._0_4_ * fVar5 + auStack_48._8_4_ * fVar6);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.IsStraight :: private static bool IsStraight(int m) { }
bool RotateGame+Part_IsStraight(int param_1)

{
  return param_1 == 5 || param_1 == 10;
}
//## RotateGame+Part.LessonIntro :: private Intro LessonIntro(string rule) { }
long RotateGame+Part_LessonIntro(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  long lVar15;
  undefined8 uVar16;
  float fVar17;
  undefined1 auStack_c0 [128];
  
  puVar3 = PTR_DAT_07e93740;
  if ((bRam0000000008323c32 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2abc0);
    func_0x0349d694(PTR_DAT_07f2abc8);
    func_0x0349d694(PTR_DAT_07e71dd8);
    func_0x0349d694(PTR_DAT_07e93740);
    func_0x0349d694(PTR_DAT_07f2abd0);
    func_0x0349d694(PTR_DAT_07f2abd8);
    func_0x0349d694(PTR_DAT_07f2abe0);
    func_0x0349d694(PTR_DAT_07f2abe8);
    bRam0000000008323c32 = 1;
  }
  uVar7 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)puVar3,0);
  puVar4 = PTR_DAT_07f2abe8;
  puVar13 = (undefined8 *)PTR_DAT_07f2abe0;
  puVar3 = PTR_DAT_07f2abd0;
  puVar11 = (undefined8 *)PTR_DAT_07f2abc0;
  if ((uVar7 & 1) == 0) {
    uVar7 = String+ProbabilisticMap_op_Equality(param_2,*(undefined8 *)PTR_DAT_07e71dd8,0);
    bVar5 = (uVar7 & 1) == 0;
    if (bVar5) {
      puVar11 = (undefined8 *)puVar4;
      puVar13 = (undefined8 *)puVar3;
    }
    uVar14 = 0x73;
    if (bVar5) {
      uVar14 = 0x78;
    }
  }
  else {
    uVar14 = 0x55;
    puVar11 = (undefined8 *)PTR_DAT_07f2abd8;
    puVar13 = (undefined8 *)PTR_DAT_07f2abc8;
  }
  uVar9 = *puVar13;
  uVar10 = *puVar11;
  if ((bRam0000000008323c45 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f2aba0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a208);
    bRam0000000008323c45 = 1;
  }
  iVar6 = RotateGame+Part_SpotTile(param_1,uVar14);
  if (iVar6 < 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2aba0);
    RotateGame+Intro_Intro(lVar8,0);
    iVar1 = *(int *)(param_1 + 0x30);
    fVar17 = *(float *)(param_1 + 0x90);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar6 / iVar1;
    }
    Box_Box(*(float *)(param_1 + 0x94) + fVar17 * (float)(iVar6 - iVar2 * iVar1),
                 *(float *)(param_1 + 0x98) + fVar17 * (float)iVar2,fVar17,fVar17,auStack_c0 + 0x80,
                 0);
    puVar3 = PTR_DAT_07e63c38;
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar15 = *(long *)PTR_DAT_07e63c38;
    *(undefined8 *)(lVar8 + 0x18) = 0;
    *(undefined8 *)(lVar8 + 0x10) = 0;
    lVar12 = *(long *)(lVar15 + 0x38);
    if (lVar12 == 0) {
      func_0x034d6de8(lVar15);
      lVar12 = *(long *)(lVar15 + 0x38);
    }
    lVar12 = *(long *)(lVar12 + 0x10);
    if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = func_0x034d6d8c();
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar4 = PTR_DAT_07f19d40;
    lVar12 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
    if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = func_0x034d6d8c();
    }
    uVar16 = **(undefined8 **)(lVar12 + 0xb8);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar4);
    }
    uVar9 = L_Tr(uVar9,uVar10,uVar16,0);
    *(undefined8 *)(lVar8 + 0x20) = uVar9;
    func_0x0349d638();
    lVar15 = *(long *)puVar3;
    lVar12 = *(long *)(lVar15 + 0x38);
    if (lVar12 == 0) {
      func_0x034d6de8(lVar15);
      lVar12 = *(long *)(lVar15 + 0x38);
    }
    lVar12 = *(long *)(lVar12 + 0x10);
    if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = func_0x034d6d8c();
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar4 = PTR_DAT_07f1a208;
    puVar3 = PTR_DAT_07f19e80;
    lVar12 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
    if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = func_0x034d6d8c();
    }
    uVar9 = L_Tr(*(undefined8 *)puVar3,*(undefined8 *)puVar4,
                         **(undefined8 **)(lVar12 + 0xb8),0);
    *(undefined8 *)(lVar8 + 0x28) = uVar9;
    func_0x0349d638((undefined8 *)(lVar8 + 0x28),uVar9);
    *(undefined4 *)(lVar8 + 0x30) = 0x40800000;
  }
  return lVar8;
}
//## RotateGame+Part.LessonKeys :: private List<String> LessonKeys(string want) { }
long RotateGame+Part_LessonKeys(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  
  puVar3 = PTR_DAT_07e640b8;
  puVar2 = PTR_DAT_07e640b0;
  if ((bRam0000000008323c31 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d8);
    func_0x0349d694(PTR_DAT_07e673e0);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6a4c0);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2abb8);
    func_0x0349d694(PTR_DAT_07f2aab8);
    bRam0000000008323c31 = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04d02684(lVar7,*(undefined8 *)puVar3);
  uVar8 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  if ((uVar8 & 1) != 0) {
    return lVar7;
  }
  if (param_2 != 0) {
    uVar9 = String+ProbabilisticMap_Split(param_2,0x2c,0,0);
    puVar2 = PTR_DAT_07f2aab8;
    lVar11 = *(long *)PTR_DAT_07f2aab8;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814(lVar11);
      lVar11 = *(long *)puVar2;
    }
    puVar14 = *(undefined8 **)(lVar11 + 0xb8);
    lVar16 = puVar14[2];
    if (lVar16 == 0) {
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814(lVar11);
        puVar14 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar17 = *puVar14;
      lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e673e0);
      func_0x048357ec(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f2abb8,0);
      plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
      *plVar10 = lVar16;
      func_0x0349d638(plVar10,lVar16);
    }
    uVar9 = func_0x0447dfac(uVar9,lVar16,*(undefined8 *)PTR_DAT_07e673d8);
    lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
    func_0x048c5b48(lVar11,uVar9,*(undefined8 *)PTR_DAT_07e6a4c0);
    puVar2 = PTR_DAT_07e6bef8;
    lVar16 = *(long *)PTR_DAT_07e6bef8;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *(long *)puVar2;
    }
    puVar4 = PTR_DAT_07e69f70;
    puVar3 = PTR_DAT_07e64680;
    lVar16 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x10);
    if (lVar16 != 0) {
      if ((int)*(ulong *)(lVar16 + 0x18) < 1) {
        return lVar7;
      }
      uVar8 = 0;
      uVar12 = *(ulong *)(lVar16 + 0x18) & 0xffffffff;
      do {
        if (uVar12 <= uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if (lVar11 == 0) break;
        uVar9 = *(undefined8 *)(lVar16 + 0x20 + uVar8 * 8);
        uVar12 = func_0x048c6164(lVar11,uVar9,*(undefined8 *)puVar4);
        if ((uVar12 & 1) != 0) {
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar5 = RotateGame+Part_TokenOf(uVar9);
          iVar6 = RotateGame+Part_SpotTile(param_1,uVar5);
          if (-1 < iVar6) {
            if (lVar7 == 0) break;
            lVar13 = *(long *)(lVar7 + 0x10);
            lVar15 = *(long *)puVar3;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar13 == 0) break;
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
              *puVar14 = uVar9;
              func_0x0349d638(puVar14,uVar9);
            }
            else {
              func_0x04d02eec(lVar7,uVar9,
                              *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        uVar12 = (ulong)*(uint *)(lVar16 + 0x18);
        uVar8 = uVar8 + 1;
        if ((long)(int)*(uint *)(lVar16 + 0x18) <= (long)uVar8) {
          return lVar7;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.LitFrom :: public static HashSet<Int32> LitFrom(Int32[] tiles, int cols, int rows, int src) { }
long RotateGame+Part_LitFrom(long param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  
  puVar7 = PTR_DAT_07e685c0;
  puVar6 = PTR_DAT_07e685b8;
  if ((bRam0000000008323c56 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e69440);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c56 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x048b67b8(lVar9,*(undefined8 *)puVar7);
  puVar7 = PTR_DAT_07e66850;
  puVar6 = PTR_DAT_07e66848;
  if (lVar9 != 0) {
    func_0x048b7a00(lVar9,param_4,*(undefined8 *)PTR_DAT_07e68508);
    lVar10 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x04cbe634(lVar10,*(undefined8 *)puVar7);
    if (lVar10 != 0) {
      lVar11 = *(long *)(lVar10 + 0x10);
      lVar13 = *(long *)PTR_DAT_07e66708;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar8 = *(uint *)(lVar10 + 0x18);
        if (uVar8 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar8 + 1;
          *(undefined4 *)(lVar11 + (long)(int)uVar8 * 4 + 0x20) = param_4;
        }
        else {
          func_0x04cbeec4(lVar10,param_4,
                          *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
        iVar3 = *(int *)(lVar10 + 0x18);
        plVar5 = (long *)PTR_DAT_07e6bef8;
        while( true ) {
          if (iVar3 < 1) {
            PTR_DAT_07e6bef8 = (undefined *)plVar5;
            return lVar9;
          }
          PTR_DAT_07e6bef8 = (undefined *)plVar5;
          uVar8 = func_0x04cbebcc(lVar10,iVar3 + -1,*(undefined8 *)PTR_DAT_07e65148);
          func_0x04cc0724(lVar10,*(int *)(lVar10 + 0x18) + -1,*(undefined8 *)PTR_DAT_07e69440);
          lVar11 = *plVar5;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *plVar5;
          }
          lVar11 = **(long **)(lVar11 + 0xb8);
          if (lVar11 == 0) break;
          if (0 < (int)*(ulong *)(lVar11 + 0x18)) {
            uVar16 = 0;
            uVar12 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
            piVar15 = (int *)(lVar11 + 0x28);
            iVar3 = 0;
            if (param_2 != 0) {
              iVar3 = (int)uVar8 / param_2;
            }
            do {
              if (uVar12 <= uVar16) {
LAB_079555bc:
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              if (param_1 == 0) goto LAB_079555c0;
              if (*(uint *)(param_1 + 0x18) <= uVar8) goto LAB_079555bc;
              if (((((*(uint *)(param_1 + (long)(int)uVar8 * 4 + 0x20) & piVar15[-2]) != 0) &&
                   (uVar1 = iVar3 + *piVar15, (int)uVar1 < param_3)) &&
                  (uVar2 = (uVar8 - iVar3 * param_2) + piVar15[-1], (int)uVar2 < param_2)) &&
                 (-1 < (int)(uVar2 | uVar1))) {
                uVar4 = piVar15[1];
                uVar2 = uVar2 + uVar1 * param_2;
                uVar12 = func_0x048b6ec4(lVar9,uVar2,*(undefined8 *)PTR_DAT_07e68518);
                if ((uVar12 & 1) == 0) {
                  if (*(uint *)(param_1 + 0x18) <= uVar2) goto LAB_079555bc;
                  if ((*(uint *)(param_1 + (long)(int)uVar2 * 4 + 0x20) & uVar4) != 0) {
                    func_0x048b7a00(lVar9,uVar2,*(undefined8 *)PTR_DAT_07e68508);
                    lVar13 = *(long *)(lVar10 + 0x10);
                    lVar14 = *(long *)PTR_DAT_07e66708;
                    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                    if (lVar13 == 0) goto LAB_079555c0;
                    uVar1 = *(uint *)(lVar10 + 0x18);
                    if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                      *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                      *(uint *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = uVar2;
                    }
                    else {
                      func_0x04cbeec4(lVar10,uVar2,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                }
              }
              uVar12 = (ulong)*(uint *)(lVar11 + 0x18);
              uVar16 = uVar16 + 1;
              piVar15 = piVar15 + 4;
            } while ((long)uVar16 < (long)(int)*(uint *)(lVar11 + 0x18));
          }
          iVar3 = *(int *)(lVar10 + 0x18);
          plVar5 = (long *)PTR_DAT_07e6bef8;
        }
      }
    }
  }
LAB_079555c0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.LiveOf :: private static Live LiveOf(int k) { }
void RotateGame+Part_LiveOf(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c48 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c48 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x30);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar2 + 0x18) <= (uint)(param_2 == 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar2 = lVar2 + (ulong)(param_2 == 1) * 0x40;
  uVar3 = *(undefined8 *)(lVar2 + 0x20);
  uVar5 = *(undefined8 *)(lVar2 + 0x38);
  uVar4 = *(undefined8 *)(lVar2 + 0x30);
  param_1[1] = *(undefined8 *)(lVar2 + 0x28);
  *param_1 = uVar3;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  uVar3 = *(undefined8 *)(lVar2 + 0x40);
  uVar5 = *(undefined8 *)(lVar2 + 0x58);
  uVar4 = *(undefined8 *)(lVar2 + 0x50);
  param_1[5] = *(undefined8 *)(lVar2 + 0x48);
  param_1[4] = uVar3;
  param_1[7] = uVar5;
  param_1[6] = uVar4;
  return;
}
//## RotateGame+Part.Load :: private void Load(int b) { }
void RotateGame+Part_Load(long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  uint uVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  puVar2 = PTR_DAT_07f2ab60;
  if ((bRam0000000008323c35 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2ab68);
    func_0x0349d694(PTR_DAT_07f2ab70);
    func_0x0349d694(PTR_DAT_07f2ab78);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f2ab80);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f2ab88);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2ab90);
    func_0x0349d694(PTR_DAT_07f2ab98);
    func_0x0349d694(PTR_DAT_07f2ab60);
    func_0x0349d694(PTR_DAT_07f2aab8);
    func_0x0349d694(PTR_DAT_07e6a170);
    bRam0000000008323c35 = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
  RotateGame+<>c__DisplayClass73_0_<>c__DisplayClass73_0(lVar6,0);
  puVar2 = PTR_DAT_07e6bef8;
  if (lVar6 != 0) {
    *(long *)(lVar6 + 0x10) = param_1;
    func_0x0349d638((long *)(lVar6 + 0x10),param_1);
    lVar7 = *(long *)puVar2;
    *(int *)(param_1 + 0x20) = param_2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar7 != 0) {
      if (*(uint *)(lVar7 + 0x18) <= param_2 - 1U) goto LAB_0794b3d4;
      plVar12 = (long *)(param_1 + 0x28);
      *plVar12 = *(long *)(lVar7 + (long)(int)(param_2 - 1U) * 8 + 0x20);
      func_0x0349d638(plVar12);
      puVar1 = PTR_DAT_07f2aab8;
      if (*plVar12 != 0) {
        auVar20 = RotateGame+Part_Parse(*(undefined8 *)(*plVar12 + 0x18));
        plVar11 = (long *)(param_1 + 0x38);
        *plVar11 = auVar20._8_8_;
        *(int *)(param_1 + 0x30) = auVar20._0_4_;
        *(int *)(param_1 + 0x34) = auVar20._4_4_;
        func_0x0349d638(plVar11);
        lVar7 = *(long *)puVar1;
        lVar13 = *plVar11;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar1;
        }
        puVar3 = PTR_DAT_07f2ab68;
        puVar10 = *(undefined8 **)(lVar7 + 0xb8);
        lVar16 = puVar10[3];
        if (lVar16 == 0) {
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            puVar10 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
          }
          uVar17 = *puVar10;
          lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2ab88);
          func_0x051a3eb0(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f2ab90,0);
          plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
          *plVar8 = lVar16;
          func_0x0349d638(plVar8,lVar16);
        }
        iVar4 = func_0x03fe8530(lVar13,lVar16,*(undefined8 *)puVar3);
        lVar7 = *(long *)(param_1 + 0x28);
        *(int *)(lVar6 + 0x18) = iVar4;
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
        puVar1 = PTR_DAT_07e63b48;
        if (lVar7 != 0) {
          if ((*(int *)(lVar7 + 0x10) == 0) && (-1 < iVar4)) {
            lVar7 = *(long *)puVar2;
            if (*(int *)(lVar7 + 0xe4) == 0) {
              func_0x0349d814();
              lVar7 = *(long *)puVar2;
            }
            uVar14 = **(undefined8 **)(lVar7 + 0xb8);
            uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2ab78);
            func_0x04827254(uVar17,lVar6,*(undefined8 *)PTR_DAT_07f2ab98,0);
            auVar20 = func_0x044648cc(uVar14,uVar17,*(undefined8 *)PTR_DAT_07f2ab70);
            uVar5 = RotateGame+Part_Nbr(param_1,*(undefined4 *)(lVar6 + 0x18),auVar20._0_8_ >> 0x20,
                                 auVar20._8_8_);
            *(undefined4 *)(param_1 + 0x88) = uVar5;
          }
          plVar8 = (long *)func_0x0349d784(*(undefined8 *)puVar1,3);
          puVar1 = PTR_DAT_07e6a170;
          if (plVar8 != (long *)0x0) {
            if ((*(long *)PTR_DAT_07e6a170 != 0) &&
               (lVar6 = func_0x0349d818(*(long *)PTR_DAT_07e6a170,*(undefined8 *)(*plVar8 + 0x40)),
               lVar6 == 0)) {
LAB_0794b3d8:
              uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
              FUN_0349d804(uVar17,0);
            }
            if ((int)plVar8[3] == 0) {
LAB_0794b3d4:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar8[4] = *(long *)puVar1;
            func_0x0349d638();
            puVar1 = PTR_DAT_07e63a58;
            if (*plVar12 != 0) {
              uStack_74 = *(undefined4 *)(*plVar12 + 0x10);
              lVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_74);
              if ((lVar6 != 0) &&
                 (lVar7 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0))
              goto LAB_0794b3d8;
              if ((*(uint *)(plVar8 + 3) & 0xfffffffe) == 0) goto LAB_0794b3d4;
              plVar8[5] = lVar6;
              func_0x0349d638(plVar8 + 5,lVar6);
              if (*plVar12 != 0) {
                uStack_78 = *(undefined4 *)(*plVar12 + 0x14);
                lVar6 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_78);
                if ((lVar6 != 0) &&
                   (lVar7 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0))
                goto LAB_0794b3d8;
                puVar1 = PTR_DAT_07f2ab80;
                if (*(uint *)(plVar8 + 3) < 3) goto LAB_0794b3d4;
                plVar8[6] = lVar6;
                func_0x0349d638(plVar8 + 6,lVar6);
                lVar6 = func_0x0349d930(*(undefined8 *)puVar1);
                RotateGame+Mulberry_Mulberry(lVar6,plVar8,0);
                if (*plVar11 != 0) {
                  lVar7 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,
                                          *(undefined4 *)(*plVar11 + 0x18));
                  plVar12 = (long *)(param_1 + 0x40);
                  *plVar12 = lVar7;
                  func_0x0349d638(plVar12,lVar7);
                  puVar1 = PTR_DAT_07e64368;
                  lVar7 = *(long *)(param_1 + 0x38);
                  if (lVar7 != 0) {
                    uVar15 = 0;
                    do {
                      if ((long)(int)*(uint *)(lVar7 + 0x18) <= (long)uVar15) {
                        RotateGame+Part_Ready(param_1);
                        return;
                      }
                      if (*(uint *)(lVar7 + 0x18) <= uVar15) goto LAB_0794b3d4;
                      lVar7 = *(long *)(lVar7 + uVar15 * 8 + 0x20);
                      if (lVar7 != 0) {
                        if (*(char *)(lVar7 + 0x1d) == '\0') {
                          if (uVar15 == *(uint *)(param_1 + 0x88)) {
                            lVar13 = *plVar12;
                            uVar18 = *(uint *)(lVar7 + 0x14);
                            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            if (lVar13 == 0) break;
                            if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_0794b3d4;
                            uVar18 = uVar18 << 1 | uVar18 >> 3;
                            uVar18 = uVar18 >> 2 & 3 | (uVar18 & 3) << 2;
                          }
                          else {
                            iVar4 = *(int *)(lVar7 + 0x14);
                            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            if ((iVar4 == 10) || (iVar4 == 5)) {
                              lVar13 = *plVar12;
                              uVar18 = *(uint *)(lVar7 + 0x14);
                              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              if (lVar13 == 0) break;
                              if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_0794b3d4;
                              uVar18 = (uVar18 << 1 | uVar18 >> 3) & 0xf;
                            }
                            else {
                              if (lVar6 == 0) break;
                              uVar18 = *(uint *)(lVar7 + 0x14);
                              dVar19 = (double)RotateGame+Mulberry_Next(lVar6,0);
                              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              if (((double)(long)(dVar19 * 3.0) != INFINITY) &&
                                 (uVar9 = (uint)(dVar19 * 3.0), uVar9 < 0x7fffffff)) {
                                lVar7 = *(long *)puVar2;
                                iVar4 = uVar9 + 2;
                                do {
                                  if (*(int *)(lVar7 + 0xe4) == 0) {
                                    func_0x0349d814();
                                    lVar7 = *(long *)puVar2;
                                  }
                                  iVar4 = iVar4 + -1;
                                  uVar18 = (uVar18 << 1 | uVar18 >> 3) & 0xf;
                                } while (1 < iVar4);
                              }
                              lVar13 = *plVar12;
                              if (lVar13 == 0) break;
                              if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_0794b3d4;
                            }
                          }
                        }
                        else {
                          lVar13 = *plVar12;
                          if (lVar13 == 0) break;
                          if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_0794b3d4;
                          uVar18 = *(uint *)(lVar7 + 0x14);
                        }
                        *(uint *)(lVar13 + uVar15 * 4 + 0x20) = uVar18;
                      }
                      lVar7 = *plVar11;
                      uVar15 = uVar15 + 1;
                    } while (lVar7 != 0);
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
//## RotateGame+Part.LoadPuzzle :: private void LoadPuzzle(Puzzle p) { }
void RotateGame+Part_LoadPuzzle(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 long *param_5,long param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined4 *puVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  char *pcVar25;
  long *plVar26;
  undefined8 uVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  ulong uStack_80;
  long *plStack_68;
  
  if ((bRam0000000008323c36 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f2ab58);
    func_0x0349d694(PTR_DAT_07f2aaa8);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c36 = 1;
  }
  param_5[5] = 0;
  *(undefined4 *)(param_5 + 4) = 0;
  func_0x0349d638(param_5 + 5,0);
  puVar4 = PTR_DAT_07f2ab58;
  if (param_6 != 0) {
    iVar10 = *(int *)(param_6 + 0x60);
    iVar21 = *(int *)(param_6 + 100);
    *(int *)(param_5 + 6) = iVar10;
    *(int *)((long)param_5 + 0x34) = iVar21;
    lVar11 = func_0x0349d784(*(undefined8 *)puVar4,iVar21 * iVar10);
    plVar26 = param_5 + 7;
    *plVar26 = lVar11;
    plStack_68 = param_5;
    func_0x0349d638(plVar26,lVar11);
    puVar4 = PTR_DAT_07f2aaa8;
    lVar11 = *plVar26;
    if (lVar11 != 0) {
      lVar30 = 8;
      lVar32 = 0x20;
      do {
        uVar37 = (undefined4)param_3;
        uVar13 = (undefined4)param_2;
        uVar29 = lVar30 - 8;
        if ((long)*(int *)(lVar11 + 0x18) <= (long)uVar29) {
          if (*(long *)(param_6 + 0x78) != 0) {
            lVar11 = Array+SorterObjectArray_Clone(*(long *)(param_6 + 0x78),0);
            plVar26 = plStack_68;
            puVar4 = PTR_DAT_07e65210;
            if (lVar11 == 0) {
              lVar30 = 0;
              plStack_68[8] = 0;
            }
            else {
              uVar27 = *(undefined8 *)PTR_DAT_07e65210;
              lVar30 = func_0x0349d818(lVar11,uVar27);
              if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349dcc0(lVar11,uVar27);
              }
              uVar27 = *(undefined8 *)puVar4;
              plVar26[8] = lVar30;
              lVar30 = func_0x0349d818(lVar11,uVar27);
              if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349dcc0(lVar11,uVar27);
              }
            }
            func_0x0349d638(plVar26 + 8,lVar30);
            *(undefined4 *)(plVar26 + 0x11) = 0xffffffff;
            puVar4 = PTR_DAT_07f2aab8;
            if ((bRam0000000008323c37 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e7b8e0);
              func_0x0349d694(PTR_DAT_07f2ac10);
              func_0x0349d694(PTR_DAT_07f2ac18);
              func_0x0349d694(PTR_DAT_07e65210);
              func_0x0349d694(PTR_DAT_07e6bef8);
              func_0x0349d694(PTR_DAT_07e65220);
              func_0x0349d694(PTR_DAT_07f2ac20);
              func_0x0349d694(PTR_DAT_07f2aab8);
              bRam0000000008323c37 = 1;
            }
            lVar11 = *(long *)puVar4;
            lVar30 = plVar26[7];
            if (*(int *)(lVar11 + 0xe4) == 0) {
              func_0x0349d814();
              lVar11 = *(long *)puVar4;
            }
            puVar6 = PTR_DAT_07f2ac10;
            puVar5 = PTR_DAT_07e6bef8;
            puVar15 = *(undefined8 **)(lVar11 + 0xb8);
            lVar32 = puVar15[4];
            if (lVar32 == 0) {
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x0349d814();
                puVar15 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
              }
              uVar27 = *puVar15;
              lVar32 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2ac18);
              func_0x04834748(lVar32,uVar27,*(undefined8 *)PTR_DAT_07f2ac20,0);
              plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
              *plVar12 = lVar32;
              func_0x0349d638(plVar12,lVar32);
            }
            puVar4 = PTR_DAT_07e7b8e0;
            bVar7 = func_0x0441e228(lVar30,lVar32,*(undefined8 *)puVar6);
            lVar11 = plVar26[6];
            uVar34 = *(undefined4 *)((long)plVar26 + 0x34);
            iVar10 = *(int *)(*(long *)puVar5 + 0xe4);
            *(byte *)((long)plVar26 + 0x7a) = bVar7 & 1;
            if (iVar10 == 0) {
              func_0x0349d814();
            }
            uVar33 = RotateGame+Part_96();
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar34 = Board+Grid_FitGrid(uVar33,uVar13,uVar37,param_4,0x41a00000,(int)lVar11,uVar34,0);
            *(undefined4 *)(plVar26 + 0x12) = uVar34;
            *(undefined4 *)((long)plVar26 + 0x94) = uVar13;
            *(undefined4 *)(plVar26 + 0x13) = uVar37;
            puVar4 = PTR_DAT_07e65220;
            if (plVar26[7] != 0) {
              lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,
                                       *(undefined4 *)(plVar26[7] + 0x18));
              plVar26[9] = lVar11;
              func_0x0349d638(plVar26 + 9,lVar11);
              if (plVar26[7] != 0) {
                lVar11 = func_0x0349d784(*(undefined8 *)puVar4,*(int *)(plVar26[7] + 0x18) << 1);
                plVar26[10] = lVar11;
                func_0x0349d638(plVar26 + 10,lVar11);
                if (plVar26[7] != 0) {
                  lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,
                                           *(int *)(plVar26[7] + 0x18) << 1);
                  plVar26[0xb] = lVar11;
                  func_0x0349d638();
                  if ((bRam0000000008323c38 & 1) == 0) {
                    func_0x0349d694(PTR_DAT_07e686d8);
                    func_0x0349d694(PTR_DAT_07e69650);
                    func_0x0349d694(PTR_DAT_07e65120);
                    func_0x0349d694(PTR_DAT_07e65128);
                    func_0x0349d694(PTR_DAT_07e65130);
                    func_0x0349d694(PTR_DAT_07e68290);
                    func_0x0349d694(PTR_DAT_07e65210);
                    func_0x0349d694(PTR_DAT_07e68a48);
                    func_0x0349d694(PTR_DAT_07e66708);
                    func_0x0349d694(PTR_DAT_07e65138);
                    func_0x0349d694(PTR_DAT_07e66850);
                    func_0x0349d694(PTR_DAT_07e68c20);
                    func_0x0349d694(PTR_DAT_07e65140);
                    func_0x0349d694(PTR_DAT_07e65148);
                    func_0x0349d694(PTR_DAT_07e66848);
                    func_0x0349d694(PTR_DAT_07e65d88);
                    func_0x0349d694(PTR_DAT_07e65d80);
                    func_0x0349d694(PTR_DAT_07f2ac28);
                    func_0x0349d694(PTR_DAT_07e6bef8);
                    bRam0000000008323c38 = 1;
                  }
                  puVar4 = PTR_DAT_07e66848;
                  uStack_90 = 0;
                  puStack_88 = (undefined8 *)0x0;
                  uStack_80 = 0;
                  if (plVar26[7] == 0) goto LAB_0794ca9c;
                  uVar3 = *(int *)(plVar26[7] + 0x18) * 2;
                  uVar29 = (ulong)uVar3;
                  plStack_68 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e68a48,uVar29);
                  puVar5 = PTR_DAT_07e68c20;
                  if ((int)uVar3 < 1) goto LAB_0794c7ac;
                  uVar24 = 0;
                  plVar12 = plStack_68 + 4;
                  goto LAB_0794c740;
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          break;
        }
        lVar14 = *(long *)(param_6 + 0x70);
        if (lVar14 == 0) break;
        if (*(uint *)(lVar14 + 0x18) <= uVar29) {
LAB_0794aca4:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar3 = *(uint *)(lVar14 + lVar30 * 4);
        if (uVar3 != 0) {
          uVar9 = *(uint *)(param_6 + 0x68);
          if (uVar29 == uVar9) {
            uVar13 = 0;
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
              func_0x0349d814();
              lVar11 = *plVar26;
            }
            uVar13 = 1;
            if ((uVar3 >> 1 & 1) + (uVar3 & 1) + (uVar3 >> 2 & 1) + (uVar3 >> 3 & 1) != 1) {
              uVar13 = 2;
            }
          }
          lVar14 = func_0x0349d930(*(undefined8 *)puVar4);
          RotateGame+Part_Part(lVar14,0);
          if (lVar14 == 0) break;
          *(undefined4 *)(lVar14 + 0x10) = uVar13;
          *(uint *)(lVar14 + 0x14) = uVar3;
          *(bool *)(lVar14 + 0x1d) = uVar29 == uVar9;
          if (lVar11 == 0) break;
          if (*(uint *)(lVar11 + 0x18) <= uVar29) goto LAB_0794aca4;
          *(long *)(lVar11 + lVar32) = lVar14;
          func_0x0349d638(lVar11 + lVar32,lVar14);
          lVar11 = *plVar26;
        }
        lVar30 = lVar30 + 1;
        lVar32 = lVar32 + 8;
      } while (lVar11 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
  while( true ) {
    if ((lVar11 != 0) &&
       (lVar30 = func_0x0349d818(lVar11,*(undefined8 *)(*plStack_68 + 0x40)), lVar30 == 0)) {
      uVar27 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar27,0);
    }
    if (*(uint *)(plStack_68 + 3) <= uVar24) goto LAB_0794d304;
    *plVar12 = lVar11;
    func_0x0349d638(plVar12,lVar11);
    uVar24 = uVar24 + 1;
    plVar12 = plVar12 + 1;
    if (uVar29 == uVar24) break;
LAB_0794c740:
    lVar11 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x04cbe6ac(lVar11,2,*(undefined8 *)puVar5);
    if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
  }
LAB_0794c7ac:
  puVar5 = PTR_DAT_07e66708;
  puVar4 = PTR_DAT_07e65128;
  lVar11 = plVar26[7];
  if (lVar11 != 0) {
    uVar24 = 0;
    plVar12 = (long *)PTR_DAT_07e6bef8;
    do {
      if ((long)(int)*(uint *)(lVar11 + 0x18) <= (long)uVar24) {
        lVar11 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar29);
        if ((int)uVar3 < 1) goto LAB_0794c9b0;
        if (lVar11 != 0) {
          uVar31 = (ulong)*(uint *)(lVar11 + 0x18);
          puVar17 = (undefined4 *)(lVar11 + 0x20);
          uVar24 = uVar29;
          goto LAB_0794c99c;
        }
        break;
      }
      if (*(uint *)(lVar11 + 0x18) <= uVar24) goto LAB_0794d304;
      if (*(long *)(lVar11 + uVar24 * 8 + 0x20) != 0) {
        lVar11 = *plVar12;
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          lVar11 = *plVar12;
        }
        lVar11 = **(long **)(lVar11 + 0xb8);
        if (lVar11 == 0) break;
        if (0 < (int)*(ulong *)(lVar11 + 0x18)) {
          uVar31 = 0;
          uVar16 = *(ulong *)(lVar11 + 0x18) & 0xffffffff;
          puVar17 = (undefined4 *)(lVar11 + 0x28);
          do {
            if (uVar16 <= uVar31) goto LAB_0794d304;
            lVar30 = plVar26[8];
            if (lVar30 == 0) goto LAB_0794ca9c;
            if (*(uint *)(lVar30 + 0x18) <= uVar24) goto LAB_0794d304;
            uVar9 = puVar17[-2];
            if ((*(uint *)(lVar30 + uVar24 * 4 + 0x20) & uVar9) != 0) {
              uVar1 = puVar17[1];
              uVar8 = RotateGame+Part_Nbr(plVar26,uVar24 & 0xffffffff,puVar17[-1],*puVar17);
              if (-1 < (int)uVar8) {
                lVar30 = plVar26[8];
                if (lVar30 == 0) goto LAB_0794ca9c;
                if (*(uint *)(lVar30 + 0x18) <= uVar8) goto LAB_0794d304;
                if ((*(uint *)(lVar30 + (ulong)uVar8 * 4 + 0x20) & uVar1) != 0) {
                  uVar9 = RotateGame+Part_PartOf(plVar26,uVar24 & 0xffffffff,uVar9);
                  if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
                  uVar9 = uVar9 | (int)uVar24 << 1;
                  if (*(uint *)(plStack_68 + 3) <= uVar9) goto LAB_0794d304;
                  lVar30 = plStack_68[(long)(int)uVar9 + 4];
                  uVar9 = RotateGame+Part_PartOf(plVar26,(ulong)uVar8,uVar1);
                  if (lVar30 == 0) goto LAB_0794ca9c;
                  lVar32 = *(long *)(lVar30 + 0x10);
                  lVar14 = *(long *)puVar5;
                  *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
                  if (lVar32 == 0) goto LAB_0794ca9c;
                  uVar1 = *(uint *)(lVar30 + 0x18);
                  uVar9 = uVar9 | uVar8 << 1;
                  if (uVar1 < *(uint *)(lVar32 + 0x18)) {
                    *(uint *)(lVar30 + 0x18) = uVar1 + 1;
                    *(uint *)(lVar32 + (long)(int)uVar1 * 4 + 0x20) = uVar9;
                  }
                  else {
                    func_0x04cbeec4(lVar30,uVar9,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
            }
            uVar16 = (ulong)*(uint *)(lVar11 + 0x18);
            uVar31 = uVar31 + 1;
            puVar17 = puVar17 + 4;
          } while ((long)uVar31 < (long)(int)*(uint *)(lVar11 + 0x18));
        }
        lVar11 = plVar26[7];
        plVar12 = (long *)PTR_DAT_07e6bef8;
      }
      uVar24 = uVar24 + 1;
    } while (lVar11 != 0);
  }
  goto LAB_0794ca9c;
  while( true ) {
    uVar24 = uVar24 - 1;
    uVar31 = uVar31 - 1;
    *puVar17 = 0xffffffff;
    puVar17 = puVar17 + 1;
    if (uVar24 == 0) break;
LAB_0794c99c:
    if (uVar31 == 0) goto LAB_0794d304;
  }
LAB_0794c9b0:
  lVar30 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
  func_0x04cbe634(lVar30,*(undefined8 *)PTR_DAT_07e66850);
  lVar32 = plVar26[7];
  if (lVar32 != 0) {
    uVar31 = 0;
    lVar14 = 0;
    uVar24 = 0;
    do {
      if ((long)(int)*(uint *)(lVar32 + 0x18) <= (long)uVar24) {
        pcVar25 = (char *)((long)plVar26 + 0x7c);
        pcVar25[0] = '\0';
        pcVar25[1] = '\0';
        pcVar25[2] = '\0';
        pcVar25[3] = '\0';
        pcVar25[4] = '\0';
        pcVar25[5] = '\0';
        pcVar25[6] = '\0';
        pcVar25[7] = '\0';
        *(undefined1 *)(plVar26 + 0xf) = 0;
        *(undefined4 *)((long)plVar26 + 0x84) = 0;
        if (lVar30 != 0) {
          puVar15 = (undefined8 *)PTR_DAT_07e65148;
          if (*(int *)(lVar30 + 0x18) < 1) goto LAB_0794cd30;
          iVar10 = 0;
          goto LAB_0794cad0;
        }
        break;
      }
      if (*(uint *)(lVar32 + 0x18) <= uVar24) goto LAB_0794d304;
      lVar18 = *(long *)(lVar32 + uVar24 * 8 + 0x20);
      if ((lVar18 != 0) && (*(int *)(lVar18 + 0x10) == 0)) {
        if (lVar11 == 0) break;
        if (*(uint *)(lVar11 + 0x18) <= uVar31) goto LAB_0794d304;
        *(undefined4 *)(lVar11 + (lVar14 >> 0x1e) + 0x20) = *(undefined4 *)(lVar18 + 0x18);
        if (lVar30 == 0) break;
        lVar18 = *(long *)(lVar30 + 0x10);
        lVar20 = *(long *)puVar5;
        *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
        if (lVar18 == 0) break;
        uVar9 = *(uint *)(lVar30 + 0x18);
        if (uVar9 < *(uint *)(lVar18 + 0x18)) {
          *(uint *)(lVar30 + 0x18) = uVar9 + 1;
          *(int *)(lVar18 + (long)(int)uVar9 * 4 + 0x20) = (int)uVar31;
        }
        else {
          func_0x04cbeec4(lVar30,uVar31 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
          lVar32 = plVar26[7];
        }
      }
      uVar24 = uVar24 + 1;
      lVar14 = lVar14 + 0x200000000;
      uVar31 = uVar31 + 2;
    } while (lVar32 != 0);
  }
  goto LAB_0794ca9c;
  while( true ) {
    if (*(uint *)(plStack_68 + 3) <= uVar9) goto LAB_0794d304;
    if (plStack_68[(long)(int)uVar9 + 4] == 0) goto LAB_0794ca9c;
    func_0x04cbfa90(&uStack_a8,plStack_68[(long)(int)uVar9 + 4],*(undefined8 *)PTR_DAT_07e65138);
    puVar15 = (undefined8 *)PTR_DAT_07e65148;
    lVar32 = lVar11 + (long)(int)uVar9 * 4;
    uStack_80 = uStack_98;
    puStack_88 = puStack_a0;
    uStack_90 = uStack_a8;
    uStack_a8 = 0;
    puStack_a0 = &uStack_90;
    while (uVar24 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar4), (uVar24 & 1) != 0) {
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar1 = *(uint *)(lVar11 + 0x18);
      if (uVar1 <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      piVar19 = (int *)(lVar11 + (long)(int)(uint)uStack_80 * 4 + 0x20);
      iVar21 = *piVar19;
      if (iVar21 < 0) {
        if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *piVar19 = *(int *)(lVar32 + 0x20);
        lVar14 = *(long *)(lVar30 + 0x10);
        lVar18 = *(long *)puVar5;
        *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar1 = *(uint *)(lVar30 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar30 + 0x18) = uVar1 + 1;
          *(uint *)(lVar14 + (long)(int)uVar1 * 4 + 0x20) = (uint)uStack_80;
        }
        else {
          func_0x04cbeec4(lVar30,uStack_80 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if ((iVar21 != *(int *)(lVar32 + 0x20)) && (*pcVar25 == '\0')) {
          iVar21 = (int)plVar26[6];
          fVar38 = *(float *)(plVar26 + 0x12);
          uStack_b0 = 0;
          iVar22 = 0;
          if (iVar21 != 0) {
            iVar22 = ((int)uVar9 >> 1) / iVar21;
          }
          iVar23 = 0;
          if (iVar21 != 0) {
            iVar23 = ((int)(uint)uStack_80 >> 1) / iVar21;
          }
          uVar27 = NEON_scvtf(CONCAT44(iVar22,((int)uVar9 >> 1) - iVar22 * iVar21),4);
          *(undefined1 *)(plVar26 + 0xf) = 1;
          uVar36 = NEON_scvtf(CONCAT44(iVar23,((int)(uint)uStack_80 >> 1) - iVar23 * iVar21),4);
          uStack_b8 = 0;
          fVar39 = (float)*(undefined8 *)((long)plVar26 + 0x94);
          fVar35 = (float)((ulong)*(undefined8 *)((long)plVar26 + 0x94) >> 0x20);
          fVar35 = (fVar35 + ((float)((ulong)uVar27 >> 0x20) + 0.5) * fVar38 +
                   fVar35 + ((float)((ulong)uVar36 >> 0x20) + 0.5) * fVar38) * 0.5;
          func_0x050a41b8(CONCAT44(fVar35,(fVar39 + ((float)uVar27 + 0.5) * fVar38 +
                                          fVar39 + ((float)uVar36 + 0.5) * fVar38) * 0.5),fVar35,
                          &uStack_b8,*(undefined8 *)PTR_DAT_07e65d88);
          *(undefined8 *)pcVar25 = uStack_b8;
          *(undefined4 *)((long)plVar26 + 0x84) = uStack_b0;
        }
      }
    }
    func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
    iVar10 = iVar10 + 1;
    if (*(int *)(lVar30 + 0x18) <= iVar10) break;
LAB_0794cad0:
    uVar9 = func_0x04cbebcc(lVar30,iVar10,*puVar15);
    if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
  }
LAB_0794cd30:
  lVar30 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar29);
  if ((char)plVar26[0xf] == '\0') {
LAB_0794d0cc:
    lVar32 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar29);
    plVar12 = plVar26 + 0xc;
    *plVar12 = lVar32;
    func_0x0349d638(plVar12,lVar32);
    if (0 < (int)uVar3) {
      if (lVar11 == 0) goto LAB_0794ca9c;
      lVar32 = *plVar12;
      uVar9 = *(uint *)(lVar11 + 0x18);
      uVar24 = 0;
      do {
        if (uVar9 == uVar24) goto LAB_0794d304;
        iVar10 = *(int *)(lVar11 + 0x20 + uVar24 * 4);
        if (iVar10 < 0) {
          iVar10 = -1;
        }
        else {
          if (lVar30 == 0) goto LAB_0794ca9c;
          if (*(uint *)(lVar30 + 0x18) <= uVar24) goto LAB_0794d304;
          if (*(char *)(lVar30 + 0x20 + uVar24) != '\0') {
            iVar10 = -1;
          }
        }
        if (lVar32 == 0) goto LAB_0794ca9c;
        if (*(uint *)(lVar32 + 0x18) <= uVar24) goto LAB_0794d304;
        *(int *)(lVar32 + 0x20 + uVar24 * 4) = iVar10;
        uVar24 = uVar24 + 1;
      } while (uVar29 != uVar24);
    }
    plVar26[0xd] = 0;
    lVar11 = plVar26[7];
    *(undefined1 *)((long)plVar26 + 0x79) = 0;
    plVar26[0xe] = 0;
    if (lVar11 != 0) {
      uVar24 = *(ulong *)(lVar11 + 0x18);
      uVar9 = (uint)uVar24;
      if (0 < (int)uVar9) {
        uVar16 = 0;
        lVar30 = 0;
        uVar31 = 0;
        iVar10 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar23 = 0;
        do {
          if (uVar31 == (uVar24 & 0xffffffff)) goto LAB_0794d304;
          lVar32 = *(long *)(lVar11 + uVar31 * 8 + 0x20);
          if (lVar32 != 0) {
            iVar2 = *(int *)(lVar32 + 0x10);
            lVar18 = *plVar12;
            lVar14 = 1;
            if (iVar2 == 3) {
              lVar14 = 2;
            }
            uVar28 = uVar16;
            lVar20 = lVar30;
            do {
              iVar10 = iVar10 + 1;
              *(int *)(plVar26 + 0xe) = iVar10;
              if (lVar18 == 0) goto LAB_0794ca9c;
              uVar1 = *(uint *)(lVar18 + 0x18);
              if (uVar1 <= uVar28) goto LAB_0794d304;
              if (-1 < *(int *)(lVar18 + (lVar20 >> 0x1e) + 0x20)) {
                iVar21 = iVar21 + 1;
                *(int *)((long)plVar26 + 0x74) = iVar21;
              }
              lVar14 = lVar14 + -1;
              lVar20 = lVar20 + 0x100000000;
              uVar28 = uVar28 + 1;
            } while (lVar14 != 0);
            if (iVar2 == 1) {
              iVar22 = iVar22 + 1;
              *(int *)((long)plVar26 + 0x6c) = iVar22;
              if ((ulong)uVar1 <= uVar31 << 1) goto LAB_0794d304;
              iVar2 = *(int *)(lVar18 + ((long)(uVar31 << 0x21) >> 0x1e) + 0x20);
              if (iVar2 == *(int *)(lVar32 + 0x18)) {
                iVar23 = iVar23 + 1;
                *(int *)(plVar26 + 0xd) = iVar23;
              }
              else if (-1 < iVar2) {
                *(undefined1 *)((long)plVar26 + 0x79) = 1;
              }
            }
          }
          uVar31 = uVar31 + 1;
          lVar30 = lVar30 + 0x200000000;
          uVar16 = uVar16 + 2;
        } while (uVar31 != (uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU)));
      }
      if (0 < (int)uVar3) {
        lVar11 = plVar26[0xc];
        if (lVar11 == 0) goto LAB_0794ca9c;
        uVar3 = *(uint *)(lVar11 + 0x18);
        uVar24 = 0;
        do {
          if (uVar3 == uVar24) {
LAB_0794d304:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          iVar10 = *(int *)(lVar11 + 0x20 + uVar24 * 4);
          if (-1 < iVar10) {
            lVar30 = plVar26[0xb];
            if (lVar30 == 0) goto LAB_0794ca9c;
            if (*(uint *)(lVar30 + 0x18) <= uVar24) goto LAB_0794d304;
            *(int *)(lVar30 + uVar24 * 4 + 0x20) = iVar10;
          }
          uVar24 = uVar24 + 1;
        } while (uVar29 != uVar24);
      }
      return;
    }
  }
  else {
    lVar32 = plVar26[7];
    if (lVar32 != 0) {
      uVar24 = 0;
      do {
        if ((long)(int)*(uint *)(lVar32 + 0x18) <= (long)uVar24) goto LAB_0794d0cc;
        if (*(uint *)(lVar32 + 0x18) <= uVar24) goto LAB_0794d304;
        lVar32 = *(long *)(lVar32 + uVar24 * 8 + 0x20);
        if ((lVar32 != 0) && (*(int *)(lVar32 + 0x10) == 0)) {
          lVar32 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
          func_0x04cbe634(lVar32,*(undefined8 *)PTR_DAT_07e66850);
          if (lVar32 == 0) break;
          lVar14 = *(long *)(lVar32 + 0x10);
          lVar18 = *(long *)puVar5;
          *(int *)(lVar32 + 0x1c) = *(int *)(lVar32 + 0x1c) + 1;
          if (lVar14 == 0) break;
          uVar9 = *(uint *)(lVar32 + 0x18);
          uVar31 = uVar24 << 1;
          if (uVar9 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(lVar32 + 0x18) = uVar9 + 1;
            *(int *)(lVar14 + (long)(int)uVar9 * 4 + 0x20) = (int)uVar31;
          }
          else {
            func_0x04cbeec4(lVar32,uVar31 & 0xffffffff,
                            *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
          }
          lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar29);
          if (lVar14 == 0) break;
          if (*(uint *)(lVar14 + 0x18) <= uVar31) goto LAB_0794d304;
          *(undefined1 *)(lVar14 + ((long)(uVar24 << 0x21) >> 0x20) + 0x20) = 1;
          if (0 < *(int *)(lVar32 + 0x18)) {
            iVar10 = 0;
            do {
              uVar9 = func_0x04cbebcc(lVar32,iVar10,*puVar15);
              if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
              if (*(uint *)(plStack_68 + 3) <= uVar9) goto LAB_0794d304;
              if (plStack_68[(long)(int)uVar9 + 4] == 0) goto LAB_0794ca9c;
              func_0x04cbfa90(&uStack_a8,plStack_68[(long)(int)uVar9 + 4],
                              *(undefined8 *)PTR_DAT_07e65138);
              uStack_80 = uStack_98;
              puStack_88 = puStack_a0;
              uStack_90 = uStack_a8;
              uStack_a8 = 0;
              puStack_a0 = &uStack_90;
              while (uVar31 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar4), (uVar31 & 1) != 0)
              {
                if (*(uint *)(lVar14 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                pcVar25 = (char *)(lVar14 + (int)(uint)uStack_80 + 0x20);
                if (*pcVar25 == '\0') {
                  *pcVar25 = '\x01';
                  lVar18 = *(long *)(lVar32 + 0x10);
                  lVar20 = *(long *)puVar5;
                  *(int *)(lVar32 + 0x1c) = *(int *)(lVar32 + 0x1c) + 1;
                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar9 = *(uint *)(lVar32 + 0x18);
                  if (uVar9 < *(uint *)(lVar18 + 0x18)) {
                    *(uint *)(lVar32 + 0x18) = uVar9 + 1;
                    *(uint *)(lVar18 + (long)(int)uVar9 * 4 + 0x20) = (uint)uStack_80;
                  }
                  else {
                    func_0x04cbeec4(lVar32,uStack_80 & 0xffffffff,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
              func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
              iVar10 = iVar10 + 1;
            } while (iVar10 < *(int *)(lVar32 + 0x18));
          }
          uVar27 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
          func_0x0482db24(uVar27,plVar26,*(undefined8 *)PTR_DAT_07f2ac28,0);
          iVar10 = func_0x0445d7d4(lVar32,uVar27,*(undefined8 *)PTR_DAT_07e69650);
          if (1 < iVar10) {
            func_0x04cbfa90(&uStack_a8,lVar32,*(undefined8 *)PTR_DAT_07e65138);
            uStack_80 = uStack_98;
            puStack_88 = puStack_a0;
            uStack_90 = uStack_a8;
            uStack_a8 = 0;
            puStack_a0 = &uStack_90;
            while (uVar31 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar4), (uVar31 & 1) != 0) {
              if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar30 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined1 *)(lVar30 + (int)(uint)uStack_80 + 0x20) = 1;
            }
            func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
          }
        }
        lVar32 = plVar26[7];
        uVar24 = uVar24 + 1;
      } while (lVar32 != 0);
    }
  }
LAB_0794ca9c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.Nbr :: private int Nbr(int i, int dx, int dy) { }
uint RotateGame+Part_Nbr(long param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  iVar3 = *(int *)(param_1 + 0x30);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = param_2 / iVar3;
  }
  uVar1 = (param_2 - iVar4 * iVar3) + param_3;
  uVar5 = 0xffffffff;
  if (((int)uVar1 < iVar3) && (uVar2 = iVar4 + param_4, -1 < (int)(uVar1 | uVar2))) {
    if ((int)uVar2 < *(int *)(param_1 + 0x34)) {
      lVar6 = *(long *)(param_1 + 0x38);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar5 = uVar1 + uVar2 * iVar3;
      if (*(uint *)(lVar6 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (*(long *)(lVar6 + (long)(int)uVar5 * 8 + 0x20) == 0) {
        uVar5 = 0xffffffff;
      }
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}
//## RotateGame+Part.NextIntro :: private void NextIntro() { }
void RotateGame+Part_NextIntro(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  
  if ((bRam0000000008323c33 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2abf0);
    func_0x0349d694(PTR_DAT_07f2abf8);
    bRam0000000008323c33 = 1;
  }
  plVar2 = (long *)(param_1 + 0xc0);
  lVar3 = *plVar2;
  lVar1 = *(long *)(param_1 + 0xa0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar1 + 0x20) < 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = func_0x0524ef1c(lVar1,*(undefined8 *)PTR_DAT_07f2abf0);
  }
  *plVar2 = lVar1;
  func_0x0349d638(plVar2);
  uVar4 = 0;
  if ((lVar3 != 0) && (uVar4 = 0, *plVar2 != 0)) {
    uVar4 = 0x3e800000;
  }
  *(undefined4 *)(param_1 + 200) = uVar4;
  return;
}
//## RotateGame+Part.NoteOf :: public static string NoteOf(int b) { }
undefined8 RotateGame+Part_NoteOf(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c24 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = RotateGame+Part_BoardOf(param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined8 *)(lVar2 + 0x20);
}
//## RotateGame+Part.Parse :: private static ValueTuple<Int32, Int32, Part[]> Parse(string str) { }
undefined1  [16] RotateGame+Part_Parse(long param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  undefined4 uVar24;
  byte bVar25;
  byte bVar26;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000008323c25 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63aa0);
    func_0x0349d694(PTR_DAT_07f2aa70);
    func_0x0349d694(PTR_DAT_07f2aa78);
    func_0x0349d694(PTR_DAT_07f2aa80);
    func_0x0349d694(PTR_DAT_07f2aa88);
    func_0x0349d694(PTR_DAT_07f2aa90);
    func_0x0349d694(PTR_DAT_07f2aa98);
    func_0x0349d694(PTR_DAT_07f2aaa0);
    func_0x0349d694(PTR_DAT_07f2aaa8);
    func_0x0349d694(PTR_DAT_07f2aab0);
    func_0x0349d694(PTR_DAT_07f2aab8);
    func_0x0349d694(PTR_DAT_07f2aac0);
    func_0x0349d694(PTR_DAT_07e80808);
    bRam0000000008323c25 = 1;
  }
  puVar5 = PTR_DAT_07f2aab8;
  if (param_1 != 0) {
    uVar10 = String+ProbabilisticMap_Split(param_1,0x2f,0,0);
    lVar13 = *(long *)puVar5;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814(lVar13);
      lVar13 = *(long *)puVar5;
    }
    puVar7 = PTR_DAT_07f2aaa0;
    puVar6 = PTR_DAT_07f2aa98;
    puVar4 = PTR_DAT_07f2aa78;
    puVar3 = PTR_DAT_07f2aa70;
    puVar16 = *(undefined8 **)(lVar13 + 0xb8);
    lVar21 = puVar16[1];
    if (lVar21 == 0) {
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814(lVar13);
        puVar16 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
      }
      uVar22 = *puVar16;
      lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2aa80);
      func_0x048357ec(lVar21,uVar22,*(undefined8 *)PTR_DAT_07f2aab0,0);
      plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
      *plVar11 = lVar21;
      func_0x0349d638(plVar11,lVar21);
    }
    uVar10 = func_0x0447dfac(uVar10,lVar21,*(undefined8 *)puVar3);
    lVar13 = func_0x04490a5c(uVar10,*(undefined8 *)puVar4);
    lVar21 = func_0x0349d930(*(undefined8 *)puVar7);
    func_0x04d02684(lVar21,*(undefined8 *)puVar6);
    puVar5 = PTR_DAT_07f2aa88;
    if (lVar13 != 0) {
      uVar14 = (ulong)*(uint *)(lVar13 + 0x18);
      if (0 < (int)*(uint *)(lVar13 + 0x18)) {
        uVar17 = 0;
        puVar16 = (undefined8 *)PTR_DAT_07e80808;
        do {
          if (uVar14 <= uVar17) goto LAB_07949c9c;
          lVar20 = *(long *)(lVar13 + uVar17 * 8 + 0x20);
          if (lVar20 == 0) goto LAB_07949c98;
          if (0 < (int)*(ulong *)(lVar20 + 0x18)) {
            uVar14 = 0;
            uVar15 = *(ulong *)(lVar20 + 0x18) & 0xffffffff;
            do {
              if (uVar15 <= uVar14) goto LAB_07949c9c;
              lVar23 = *(long *)(lVar20 + 0x20 + uVar14 * 8);
              uVar15 = String+ProbabilisticMap_op_Equality(lVar23,*puVar16,0);
              if ((uVar15 & 1) == 0) {
                if (lVar23 == 0) goto LAB_07949c98;
                uVar8 = String+ProbabilisticMap_60(lVar23,0,0);
                uVar10 = String+ProbabilisticMap_Substring(lVar23,1,1,0);
                if (*(int *)(*(long *)PTR_DAT_07e63aa0 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07e63aa0);
                }
                uVar9 = Convert_ToInt32(uVar10,0x10,0);
                if (uVar8 < 99) {
                  bVar25 = 0;
                  bVar26 = 1;
                  if (uVar8 == 0x50) {
                    uVar24 = 0;
                  }
                  else {
                    uVar24 = 0;
                    if (uVar8 != 0x55) goto LAB_07949b28;
                  }
                }
                else if ((uVar8 == 99) || (uVar8 == 0x6f)) {
                  bVar26 = 0;
                  bVar25 = 0;
                  uVar24 = 1;
                }
                else if (uVar8 == 0x78) {
                  bVar26 = 0;
                  uVar24 = 3;
                  bVar25 = 1;
                }
                else {
LAB_07949b28:
                  bVar26 = 0;
                  bVar25 = 0;
                  uVar24 = 2;
                }
                lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2aaa8);
                RotateGame+Part_Part(lVar23,0);
                if (lVar23 == 0) goto LAB_07949c98;
                *(undefined4 *)(lVar23 + 0x10) = uVar24;
                *(undefined4 *)(lVar23 + 0x14) = uVar9;
                bVar26 = bVar26 | bVar25;
                *(uint *)(lVar23 + 0x18) = (uint)(uVar8 == 0x55 || uVar8 == 99);
                if (uVar8 == 0x73) {
                  bVar26 = 1;
                }
                *(bool *)(lVar23 + 0x1c) = uVar8 == 0x73;
                *(byte *)(lVar23 + 0x1d) = bVar26;
                if (lVar21 == 0) goto LAB_07949c98;
                lVar18 = *(long *)(lVar21 + 0x10);
                lVar19 = *(long *)puVar5;
                *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
                if (lVar18 == 0) goto LAB_07949c98;
                uVar1 = *(uint *)(lVar21 + 0x18);
                if (uVar1 < *(uint *)(lVar18 + 0x18)) {
                  *(uint *)(lVar21 + 0x18) = uVar1 + 1;
                  plVar11 = (long *)(lVar18 + (long)(int)uVar1 * 8 + 0x20);
                  *plVar11 = lVar23;
                  func_0x0349d638(plVar11,lVar23);
                }
                else {
                  func_0x04d02eec(lVar21,lVar23,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                puVar16 = (undefined8 *)PTR_DAT_07e80808;
              }
              else {
                if (lVar21 == 0) goto LAB_07949c98;
                lVar23 = *(long *)(lVar21 + 0x10);
                lVar18 = *(long *)puVar5;
                *(int *)(lVar21 + 0x1c) = *(int *)(lVar21 + 0x1c) + 1;
                if (lVar23 == 0) goto LAB_07949c98;
                uVar1 = *(uint *)(lVar21 + 0x18);
                if (uVar1 < *(uint *)(lVar23 + 0x18)) {
                  *(uint *)(lVar21 + 0x18) = uVar1 + 1;
                  puVar12 = (undefined8 *)(lVar23 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar12 = 0;
                  func_0x0349d638(puVar12,0);
                }
                else {
                  func_0x04d02eec(lVar21,0,*(undefined8 *)
                                            (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
                }
              }
              uVar15 = (ulong)*(uint *)(lVar20 + 0x18);
              uVar14 = uVar14 + 1;
            } while ((long)uVar14 < (long)(int)*(uint *)(lVar20 + 0x18));
          }
          uVar14 = (ulong)*(uint *)(lVar13 + 0x18);
          uVar17 = uVar17 + 1;
        } while ((int)uVar17 < (int)*(uint *)(lVar13 + 0x18));
      }
      puVar5 = PTR_DAT_07f2aac0;
      if (uVar14 == 0) {
LAB_07949c9c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar20 = *(long *)(lVar13 + 0x20);
      if ((lVar20 != 0) && (lVar21 != 0)) {
        uVar10 = func_0x04d04b28(lVar21,*(undefined8 *)PTR_DAT_07f2aa90);
        uStack_70 = 0;
        uStack_68 = 0;
        func_0x057cbf1c(&uStack_70,*(undefined4 *)(lVar20 + 0x18),*(undefined4 *)(lVar13 + 0x18),
                        uVar10,*(undefined8 *)puVar5);
        auVar2._8_8_ = uStack_68;
        auVar2._0_8_ = uStack_70;
        return auVar2;
      }
    }
  }
LAB_07949c98:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.PartOf :: private int PartOf(int i, int bit) { }
bool RotateGame+Part_PartOf(long param_1,uint param_2,int param_3)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar2 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar2 = *(long *)(lVar2 + (long)(int)param_2 * 8 + 0x20);
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x10) != 3)) {
    bVar1 = false;
  }
  else {
    bVar1 = param_3 != 1 && param_3 != 4;
  }
  return bVar1;
}
//## RotateGame+Part.PathOf :: private void PathOf(VCanvas ctx, int mode, float s, float h) { }
/* WARNING: Possible PIC construction at 0x079546a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07954808: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079548d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0795486c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x079546c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077a0b78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077a0e0c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x079546cc) */
/* WARNING: Removing unreachable block (ram,0x077a0b08) */
/* WARNING: Removing unreachable block (ram,0x077a0b4c) */
/* WARNING: Removing unreachable block (ram,0x077a0b60) */
/* WARNING: Removing unreachable block (ram,0x077a0b7c) */
/* WARNING: Removing unreachable block (ram,0x077a0b90) */
/* WARNING: Removing unreachable block (ram,0x077a0ba4) */
/* WARNING: Removing unreachable block (ram,0x077a0bc0) */
/* WARNING: Removing unreachable block (ram,0x077a0bb8) */
/* WARNING: Removing unreachable block (ram,0x077a0bd0) */
/* WARNING: Removing unreachable block (ram,0x077a0bd8) */
/* WARNING: Removing unreachable block (ram,0x077a0bec) */
/* WARNING: Removing unreachable block (ram,0x077a0c0c) */
/* WARNING: Removing unreachable block (ram,0x077a0c04) */
/* WARNING: Removing unreachable block (ram,0x077a0c1c) */
/* WARNING: Removing unreachable block (ram,0x077a0c3c) */
/* WARNING: Removing unreachable block (ram,0x077a0c78) */
/* WARNING: Removing unreachable block (ram,0x077a0c94) */
/* WARNING: Removing unreachable block (ram,0x077a0c98) */
/* WARNING: Removing unreachable block (ram,0x077a0cc8) */
/* WARNING: Removing unreachable block (ram,0x077a0ccc) */
/* WARNING: Removing unreachable block (ram,0x077a0d14) */
/* WARNING: Removing unreachable block (ram,0x077a0d28) */
/* WARNING: Removing unreachable block (ram,0x077a0d44) */
/* WARNING: Removing unreachable block (ram,0x077a0d48) */
/* WARNING: Removing unreachable block (ram,0x077a0d6c) */
/* WARNING: Removing unreachable block (ram,0x077a0d7c) */
/* WARNING: Removing unreachable block (ram,0x077a0d80) */
/* WARNING: Removing unreachable block (ram,0x077a0d84) */
/* WARNING: Removing unreachable block (ram,0x077a0b6c) */
/* WARNING: Removing unreachable block (ram,0x07954870) */
/* WARNING: Removing unreachable block (ram,0x0795480c) */
/* WARNING: Removing unreachable block (ram,0x07954810) */
/* WARNING: Removing unreachable block (ram,0x079548d4) */
/* WARNING: Removing unreachable block (ram,0x07954814) */
/* WARNING: Removing unreachable block (ram,0x079548fc) */
/* WARNING: Removing unreachable block (ram,0x079546a8) */
/* WARNING: Removing unreachable block (ram,0x07954908) */
/* WARNING: Removing unreachable block (ram,0x0779fee8) */
/* WARNING: Removing unreachable block (ram,0x0779fef8) */
/* WARNING: Removing unreachable block (ram,0x0779fef4) */
/* WARNING: Removing unreachable block (ram,0x077a0e10) */
/* WARNING: Removing unreachable block (ram,0x077a0d90) */
/* WARNING: Removing unreachable block (ram,0x0779fc40) */
/* WARNING: Removing unreachable block (ram,0x0779fc64) */
/* WARNING: Removing unreachable block (ram,0x0779fcc0) */
/* WARNING: Removing unreachable block (ram,0x0779fd34) */
/* WARNING: Removing unreachable block (ram,0x0779fce8) */
/* WARNING: Removing unreachable block (ram,0x0779fcf0) */
/* WARNING: Removing unreachable block (ram,0x0779fcf8) */
/* WARNING: Removing unreachable block (ram,0x0779fd3c) */
/* WARNING: Removing unreachable block (ram,0x0779fd6c) */
/* WARNING: Removing unreachable block (ram,0x0779fd74) */
/* WARNING: Removing unreachable block (ram,0x0779fd90) */
/* WARNING: Removing unreachable block (ram,0x0779fda8) */
/* WARNING: Removing unreachable block (ram,0x0779fdcc) */
/* WARNING: Removing unreachable block (ram,0x0779fdb8) */
/* WARNING: Removing unreachable block (ram,0x0779fde0) */
/* WARNING: Removing unreachable block (ram,0x0779fdf4) */
/* WARNING: Removing unreachable block (ram,0x0779fdf8) */
/* WARNING: Removing unreachable block (ram,0x0779fe00) */
/* WARNING: Removing unreachable block (ram,0x0779fe08) */
/* WARNING: Removing unreachable block (ram,0x0779fe2c) */
/* WARNING: Removing unreachable block (ram,0x0779fe5c) */
/* WARNING: Removing unreachable block (ram,0x0779fe60) */
/* WARNING: Removing unreachable block (ram,0x0779fe64) */
/* WARNING: Removing unreachable block (ram,0x0779fe68) */
/* WARNING: Removing unreachable block (ram,0x0779fee4) */
/* WARNING: Removing unreachable block (ram,0x0779fe80) */
/* WARNING: Removing unreachable block (ram,0x0779fea0) */
/* WARNING: Removing unreachable block (ram,0x0779fe8c) */
/* WARNING: Removing unreachable block (ram,0x0779febc) */
/* WARNING: Removing unreachable block (ram,0x077a0e18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_PathOf(float param_1,float param_2,long param_3,long param_4,int param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  fVar10 = param_2;
  if ((bRam0000000008323c4a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67ad8);
    func_0x0349d694(PTR_DAT_07e679d8);
    func_0x0349d694(PTR_DAT_07e679e8);
    func_0x0349d694(PTR_DAT_07e67a18);
    func_0x0349d694(PTR_DAT_07e678e8);
    func_0x0349d694(PTR_DAT_07e66e28);
    bRam0000000008323c4a = 1;
  }
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (param_4 == 0) goto LAB_07954930;
  param_2 = param_2 * _UNK_0159d828;
  VCanvas+Sub_BeginPath(param_4,0);
  puVar2 = PTR_DAT_07e66e28;
  if (param_5 == 2) {
    param_2 = -param_2;
    fVar8 = 0.0;
  }
  else if (param_5 == 1) {
    fVar8 = -param_2;
    param_2 = 0.0;
  }
  else {
    lVar7 = *(long *)(param_3 + 0xe0);
    if (lVar7 == 0) goto LAB_07954930;
    if (*(int *)(lVar7 + 0x18) == 1) {
      param_1 = param_1 * _UNK_0159ceb8;
    }
    else {
      param_1 = 0.0;
      if (*(int *)(lVar7 + 0x18) == 2) {
        fVar8 = (float)func_0x04dc63f0(lVar7,0,*(undefined8 *)PTR_DAT_07e66e28);
        if (*(long *)(param_3 + 0xe0) != 0) {
          func_0x04dc63f0(*(long *)(param_3 + 0xe0),1,*(undefined8 *)puVar2);
          if (*(long *)(param_3 + 0xe0) != 0) {
            fVar9 = (float)func_0x04dc63f0(*(long *)(param_3 + 0xe0),0,*(undefined8 *)puVar2);
            if (*(long *)(param_3 + 0xe0) != 0) {
              fVar8 = param_2 * fVar8;
              param_2 = param_2 * fVar10;
              fVar10 = (float)func_0x04dc63f0(*(long *)(param_3 + 0xe0),1,*(undefined8 *)puVar2);
              if (fVar9 != -fVar10) goto code_r0x0779fb1c;
              if (*(long *)(param_3 + 0xe0) != 0) {
                func_0x04dc63f0(*(long *)(param_3 + 0xe0),0,*(undefined8 *)puVar2);
                if (*(long *)(param_3 + 0xe0) != 0) {
                  func_0x04dc63f0(*(long *)(param_3 + 0xe0),1,*(undefined8 *)puVar2);
                  goto code_r0x0779fb1c;
                }
              }
            }
          }
        }
LAB_07954930:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
    func_0x04dc72fc(&uStack_88,lVar7,*(undefined8 *)PTR_DAT_07e67a18);
    uVar4 = func_0x0614c60c(&uStack_88,*(undefined8 *)PTR_DAT_07e679d8);
    if ((uVar4 & 1) == 0) {
      func_0x0614c608(&uStack_88,*(undefined8 *)PTR_DAT_07e67ad8);
      return;
    }
    fVar8 = param_1 * (float)uStack_78;
    param_2 = param_1 * uStack_78._4_4_;
  }
code_r0x0779fb1c:
  if ((bRam00000000083235bc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66dd8,0);
    func_0x0349d694(PTR_DAT_07f187b8);
    bRam00000000083235bc = 1;
  }
  *(undefined4 *)(param_4 + 0x15c) = 0;
  uVar3 = VCanvas+Sub_NewSub(param_4);
  *(undefined8 *)(param_4 + 0x148) = uVar3;
  func_0x0349d638(param_4 + 0x148,uVar3);
  if (*(long *)(param_4 + 0x148) != 0) {
    lVar7 = *(long *)(*(long *)(param_4 + 0x148) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07f187b8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    if (lVar7 != 0) {
      lVar5 = *(long *)(lVar7 + 0x10);
      uVar11 = *(undefined8 *)(param_4 + 0x70);
      uVar3 = *(undefined8 *)(param_4 + 0x78);
      uVar12 = *(undefined8 *)(param_4 + 0x80);
      lVar6 = *(long *)PTR_DAT_07e66dd8;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar5 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        fVar10 = (float)((ulong)uVar12 >> 0x20) +
                 (float)((ulong)uVar11 >> 0x20) * fVar8 + (float)((ulong)uVar3 >> 0x20) * param_2;
        uVar3 = CONCAT44(fVar10,(float)uVar12 + (float)uVar11 * fVar8 + (float)uVar3 * param_2);
        if (uVar1 < *(uint *)(lVar5 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = uVar3;
        }
        else {
          func_0x04dc66f0(uVar3,fVar10,lVar7,
                          *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        *(undefined1 *)(param_4 + 0x158) = 1;
        *(float *)(param_4 + 0x150) = fVar8;
        *(float *)(param_4 + 0x154) = param_2;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.PickByTier :: private static int PickByTier(int job, int variant) { }
undefined4 RotateGame+Part_PickByTier(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar5 = PTR_DAT_07e64458;
  if ((bRam0000000008323c34 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    bRam0000000008323c34 = 1;
  }
  lVar7 = *(long *)puVar5;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar5;
  }
  puVar5 = PTR_DAT_07e6bef8;
  if (*(int *)(*(long *)(lVar7 + 0xb8) + 0x10) == 4) {
    uVar6 = 4;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar8 = Tiers_PuzzleJob(param_1,param_2,0);
    uVar6 = Tiers_TierOf(uVar8,0);
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar7 = RotateGame+Part_TierBoards(uVar6);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (param_1 < 2) {
    param_1 = 1;
  }
  uVar1 = *(uint *)(lVar7 + 0x18);
  iVar4 = param_1 + (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + -1;
  iVar3 = 0;
  if (uVar1 != 0) {
    iVar3 = iVar4 / (int)uVar1;
  }
  uVar2 = iVar4 - iVar3 * uVar1;
  if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar7 + (long)(int)uVar2 * 4 + 0x20);
}
//## RotateGame+Part.PlanRules :: public static HashSet<String> PlanRules(int tier, int board) { }
long RotateGame+Part_PlanRules(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  short sVar5;
  short sVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  
  puVar3 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c30 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a1b0);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c30 = 1;
  }
  lVar8 = *(long *)puVar3;
  if (param_2 < 1) {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar8 = RotateGame+Part_TierBoards(param_1);
    puVar4 = PTR_DAT_07f1a1b0;
    if (lVar8 != 0) {
      if (0 < (int)*(ulong *)(lVar8 + 0x18)) {
        uVar14 = 0;
        uVar10 = *(ulong *)(lVar8 + 0x18) & 0xffffffff;
        lVar7 = 0;
        do {
          if (uVar10 <= uVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar2 = *(undefined4 *)(lVar8 + 0x20 + uVar14 * 4);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar9 = RotateGame+Part_RulesOf(uVar2);
          if (lVar7 != 0) {
            func_0x048c6f64(lVar7,lVar9,*(undefined8 *)puVar4);
            lVar9 = lVar7;
          }
          uVar10 = (ulong)*(uint *)(lVar8 + 0x18);
          uVar14 = uVar14 + 1;
          lVar7 = lVar9;
        } while ((long)uVar14 < (long)(int)*(uint *)(lVar8 + 0x18));
        if (lVar9 != 0) {
          return lVar9;
        }
      }
      lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
      func_0x048c5a58(lVar8,*(undefined8 *)PTR_DAT_07e67790);
      return lVar8;
    }
  }
  else {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar3;
    }
    puVar4 = PTR_DAT_07e67790;
    puVar3 = PTR_DAT_07e67788;
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar8 != 0) {
      iVar1 = *(int *)(lVar8 + 0x18);
      if (iVar1 <= param_2) {
        param_2 = iVar1;
      }
      if ((bRam0000000008323c2f & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e63a98);
        func_0x0349d694(PTR_DAT_07e67a08);
        func_0x0349d694(PTR_DAT_07e67790);
        func_0x0349d694(PTR_DAT_07e67788);
        func_0x0349d694(PTR_DAT_07e6bef8);
        bRam0000000008323c2f = 1;
      }
      lVar8 = func_0x0349d930(*(undefined8 *)puVar3);
      func_0x048c5a58(lVar8,*(undefined8 *)puVar4);
      puVar3 = PTR_DAT_07e6bef8;
      if (param_2 < 1) {
        return lVar8;
      }
      lVar7 = *(long *)PTR_DAT_07e6bef8;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar3;
      }
      lVar9 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
      if (lVar9 != 0) {
        if (*(int *)(lVar9 + 0x18) < param_2) {
          return lVar8;
        }
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar9 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          if (lVar9 == 0) goto LAB_0794c090;
        }
        if (*(uint *)(lVar9 + 0x18) <= param_2 - 1U) goto LAB_0794c094;
        lVar7 = *(long *)(lVar9 + (ulong)(param_2 - 1U) * 8 + 0x20);
        if (lVar7 != 0) {
          lVar9 = *(long *)(lVar7 + 0x18);
          lVar7 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63a98,2);
          if (lVar7 != 0) {
            if ((*(int *)(lVar7 + 0x18) == 0) ||
               (*(undefined2 *)(lVar7 + 0x20) = 0x20, *(int *)(lVar7 + 0x18) == 1)) {
LAB_0794c094:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            *(undefined2 *)(lVar7 + 0x22) = 0x2f;
            if (lVar9 != 0) {
              lVar7 = String+ProbabilisticMap_Split(lVar9,lVar7,1,0);
              puVar4 = PTR_DAT_07e67a08;
              if (lVar7 != 0) {
                if ((int)*(ulong *)(lVar7 + 0x18) < 1) {
                  return lVar8;
                }
                uVar14 = 0;
                uVar10 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
                while (uVar14 < uVar10) {
                  lVar9 = *(long *)puVar3;
                  lVar12 = *(long *)(lVar7 + uVar14 * 8 + 0x20);
                  if (*(int *)(lVar9 + 0xe4) == 0) {
                    func_0x0349d814();
                    lVar9 = *(long *)puVar3;
                  }
                  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
                  if (lVar9 == 0) goto LAB_0794c090;
                  if (0 < (int)*(ulong *)(lVar9 + 0x18)) {
                    uVar10 = 0;
                    uVar11 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
                    do {
                      if (uVar11 <= uVar10) goto LAB_0794c094;
                      if (lVar12 == 0) goto LAB_0794c090;
                      uVar13 = *(undefined8 *)(lVar9 + 0x20 + uVar10 * 8);
                      sVar5 = String+ProbabilisticMap_60(lVar12,0,0);
                      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                        func_0x0349d814(*(long *)puVar3);
                      }
                      sVar6 = RotateGame+Part_TokenOf(uVar13);
                      if (sVar5 == sVar6) {
                        if (lVar8 == 0) goto LAB_0794c090;
                        func_0x048c6c54(lVar8,uVar13,*(undefined8 *)puVar4);
                      }
                      uVar11 = (ulong)*(uint *)(lVar9 + 0x18);
                      uVar10 = uVar10 + 1;
                    } while ((long)uVar10 < (long)(int)*(uint *)(lVar9 + 0x18));
                  }
                  uVar10 = (ulong)*(uint *)(lVar7 + 0x18);
                  uVar14 = uVar14 + 1;
                  if ((long)(int)*(uint *)(lVar7 + 0x18) <= (long)uVar14) {
                    return lVar8;
                  }
                }
                goto LAB_0794c094;
              }
            }
          }
        }
      }
LAB_0794c090:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.PowerOrder :: private List<Int32> PowerOrder() { }
long RotateGame+Part_PowerOrder(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  undefined4 *puVar21;
  
  puVar8 = PTR_DAT_07e69a48;
  puVar7 = PTR_DAT_07e69a38;
  puVar6 = PTR_DAT_07e685c0;
  puVar5 = PTR_DAT_07e685b8;
  puVar4 = PTR_DAT_07e66850;
  puVar3 = PTR_DAT_07e66848;
  if ((bRam0000000008323c3b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e69a28);
    func_0x0349d694(PTR_DAT_07e69a30);
    func_0x0349d694(PTR_DAT_07e69a38);
    func_0x0349d694(PTR_DAT_07e69a40);
    func_0x0349d694(PTR_DAT_07e69a48);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c3b = 1;
  }
  lVar11 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04cbe634(lVar11,*(undefined8 *)puVar4);
  lVar12 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x048b67b8(lVar12,*(undefined8 *)puVar6);
  lVar13 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x0524d074(lVar13,*(undefined8 *)puVar7);
  plVar20 = (long *)PTR_DAT_07e6bef8;
  lVar16 = *(long *)(param_1 + 0x38);
  if (lVar16 != 0) {
    uVar19 = 0;
    do {
      if ((long)(int)*(uint *)(lVar16 + 0x18) <= (long)uVar19) {
        if (lVar13 != 0) {
          if (*(int *)(lVar13 + 0x20) < 1) goto LAB_0794ded4;
          goto LAB_0794dd4c;
        }
        break;
      }
      if (*(uint *)(lVar16 + 0x18) <= uVar19) goto LAB_0794dfb4;
      lVar16 = *(long *)(lVar16 + uVar19 * 8 + 0x20);
      if ((lVar16 != 0) && (*(int *)(lVar16 + 0x10) == 0)) {
        if (lVar12 == 0) break;
        uVar14 = func_0x048b7a00(lVar12,uVar19 & 0xffffffff,*(undefined8 *)PTR_DAT_07e68508);
        if ((uVar14 & 1) != 0) {
          if (lVar13 == 0) break;
          func_0x0524d5f8(lVar13,uVar19 & 0xffffffff,*(undefined8 *)PTR_DAT_07e69a30);
        }
      }
      lVar16 = *(long *)(param_1 + 0x38);
      uVar19 = uVar19 + 1;
    } while (lVar16 != 0);
  }
  goto LAB_0794df8c;
  while( true ) {
    lVar16 = *(long *)(lVar11 + 0x10);
    lVar17 = *(long *)PTR_DAT_07e66708;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (lVar16 == 0) goto LAB_0794df8c;
    uVar2 = *(uint *)(lVar11 + 0x18);
    if (uVar2 < *(uint *)(lVar16 + 0x18)) {
      *(uint *)(lVar11 + 0x18) = uVar2 + 1;
      *(uint *)(lVar16 + (long)(int)uVar2 * 4 + 0x20) = uVar9;
    }
    else {
      func_0x04cbeec4(lVar11,uVar9,
                      *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
    }
    lVar16 = *plVar20;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x0349d814();
      lVar16 = *plVar20;
    }
    lVar16 = **(long **)(lVar16 + 0xb8);
    if (lVar16 == 0) goto LAB_0794df8c;
    if (0 < (int)*(ulong *)(lVar16 + 0x18)) {
      uVar19 = 0;
      uVar14 = *(ulong *)(lVar16 + 0x18) & 0xffffffff;
      puVar21 = (undefined4 *)(lVar16 + 0x28);
      do {
        if (uVar14 <= uVar19) goto LAB_0794dfb4;
        uVar2 = puVar21[-2];
        uVar1 = puVar21[1];
        uVar10 = RotateGame+Part_Nbr(param_1,uVar9,puVar21[-1],*puVar21);
        if (-1 < (int)uVar10) {
          lVar17 = *(long *)(param_1 + 0x38);
          if (lVar17 == 0) goto LAB_0794df8c;
          if (*(uint *)(lVar17 + 0x18) <= uVar9) goto LAB_0794dfb4;
          lVar18 = *(long *)(lVar17 + (long)(int)uVar9 * 8 + 0x20);
          if (lVar18 == 0) goto LAB_0794df8c;
          if ((*(uint *)(lVar18 + 0x14) & uVar2) != 0) {
            uVar14 = (ulong)uVar10;
            if (*(uint *)(lVar17 + 0x18) <= uVar10) goto LAB_0794dfb4;
            lVar17 = *(long *)(lVar17 + uVar14 * 8 + 0x20);
            if (lVar17 == 0) goto LAB_0794df8c;
            if ((*(uint *)(lVar17 + 0x14) & uVar1) != 0) {
              if (lVar12 == 0) goto LAB_0794df8c;
              uVar15 = func_0x048b7a00(lVar12,uVar14,*(undefined8 *)PTR_DAT_07e68508);
              if ((uVar15 & 1) != 0) {
                func_0x0524d5f8(lVar13,uVar14,*(undefined8 *)PTR_DAT_07e69a30);
              }
            }
          }
        }
        uVar14 = (ulong)*(uint *)(lVar16 + 0x18);
        uVar19 = uVar19 + 1;
        puVar21 = puVar21 + 4;
      } while ((long)uVar19 < (long)(int)*(uint *)(lVar16 + 0x18));
    }
    plVar20 = (long *)PTR_DAT_07e6bef8;
    if (*(int *)(lVar13 + 0x20) < 1) break;
LAB_0794dd4c:
    uVar9 = func_0x0524d774(lVar13,*(undefined8 *)PTR_DAT_07e69a28);
    if (lVar11 == 0) goto LAB_0794df8c;
  }
LAB_0794ded4:
  lVar13 = *(long *)(param_1 + 0x38);
  if (lVar13 != 0) {
    uVar19 = 0;
    do {
      if ((long)(int)*(uint *)(lVar13 + 0x18) <= (long)uVar19) {
        return lVar11;
      }
      if (*(uint *)(lVar13 + 0x18) <= uVar19) {
LAB_0794dfb4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (*(long *)(lVar13 + uVar19 * 8 + 0x20) != 0) {
        if (lVar12 == 0) break;
        uVar14 = func_0x048b7a00(lVar12,uVar19 & 0xffffffff,*(undefined8 *)PTR_DAT_07e68508);
        if ((uVar14 & 1) != 0) {
          if (lVar11 == 0) break;
          lVar13 = *(long *)(lVar11 + 0x10);
          lVar16 = *(long *)PTR_DAT_07e66708;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          if (lVar13 == 0) break;
          uVar9 = *(uint *)(lVar11 + 0x18);
          if (uVar9 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar11 + 0x18) = uVar9 + 1;
            *(int *)(lVar13 + (long)(int)uVar9 * 4 + 0x20) = (int)uVar19;
          }
          else {
            func_0x04cbeec4(lVar11,uVar19 & 0xffffffff,
                            *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      lVar13 = *(long *)(param_1 + 0x38);
      uVar19 = uVar19 + 1;
    } while (lVar13 != 0);
  }
LAB_0794df8c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.Progress :: public virtual float Progress() { }
float RotateGame+Part_Progress(long param_1)

{
  if (*(int *)(param_1 + 0x6c) < 1) {
    return 0.0;
  }
  return (float)*(int *)(param_1 + 0x68) / (float)*(int *)(param_1 + 0x6c);
}
//## RotateGame+Part.Ready :: private void Ready() { }
void RotateGame+Part_Ready(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  long lVar19;
  int *piVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  ulong uVar26;
  char *pcVar27;
  long lVar28;
  undefined8 uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  ulong uStack_80;
  long *plStack_68;
  
  puVar5 = PTR_DAT_07f2aab8;
  if ((bRam0000000008323c37 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f2ac10);
    func_0x0349d694(PTR_DAT_07f2ac18);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f2ac20);
    func_0x0349d694(PTR_DAT_07f2aab8);
    bRam0000000008323c37 = 1;
  }
  lVar12 = *(long *)puVar5;
  uVar25 = *(undefined8 *)(param_5 + 0x38);
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar5;
  }
  puVar7 = PTR_DAT_07f2ac10;
  puVar6 = PTR_DAT_07e6bef8;
  puVar14 = *(undefined8 **)(lVar12 + 0xb8);
  lVar28 = puVar14[4];
  if (lVar28 == 0) {
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      puVar14 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
    }
    uVar29 = *puVar14;
    lVar28 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2ac18);
    func_0x04834748(lVar28,uVar29,*(undefined8 *)PTR_DAT_07f2ac20,0);
    plVar13 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
    *plVar13 = lVar28;
    func_0x0349d638(plVar13,lVar28);
  }
  puVar5 = PTR_DAT_07e7b8e0;
  bVar8 = func_0x0441e228(uVar25,lVar28,*(undefined8 *)puVar7);
  uVar34 = *(undefined4 *)(param_5 + 0x30);
  uVar1 = *(undefined4 *)(param_5 + 0x34);
  iVar11 = *(int *)(*(long *)puVar6 + 0xe4);
  *(byte *)(param_5 + 0x7a) = bVar8 & 1;
  if (iVar11 == 0) {
    func_0x0349d814();
  }
  uVar33 = RotateGame+Part_96();
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar34 = Board+Grid_FitGrid(uVar33,param_2,param_3,param_4,0x41a00000,uVar34,uVar1,0);
  *(undefined4 *)(param_5 + 0x90) = uVar34;
  *(undefined4 *)(param_5 + 0x94) = param_2;
  *(undefined4 *)(param_5 + 0x98) = param_3;
  puVar5 = PTR_DAT_07e65220;
  if (*(long *)(param_5 + 0x38) != 0) {
    uVar25 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,
                             *(undefined4 *)(*(long *)(param_5 + 0x38) + 0x18));
    *(undefined8 *)(param_5 + 0x48) = uVar25;
    func_0x0349d638((undefined8 *)(param_5 + 0x48),uVar25);
    if (*(long *)(param_5 + 0x38) != 0) {
      uVar25 = func_0x0349d784(*(undefined8 *)puVar5,*(int *)(*(long *)(param_5 + 0x38) + 0x18) << 1
                              );
      *(undefined8 *)(param_5 + 0x50) = uVar25;
      func_0x0349d638((undefined8 *)(param_5 + 0x50),uVar25);
      if (*(long *)(param_5 + 0x38) != 0) {
        uVar25 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,
                                 *(int *)(*(long *)(param_5 + 0x38) + 0x18) << 1);
        *(undefined8 *)(param_5 + 0x58) = uVar25;
        func_0x0349d638();
        if ((bRam0000000008323c38 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e686d8);
          func_0x0349d694(PTR_DAT_07e69650);
          func_0x0349d694(PTR_DAT_07e65120);
          func_0x0349d694(PTR_DAT_07e65128);
          func_0x0349d694(PTR_DAT_07e65130);
          func_0x0349d694(PTR_DAT_07e68290);
          func_0x0349d694(PTR_DAT_07e65210);
          func_0x0349d694(PTR_DAT_07e68a48);
          func_0x0349d694(PTR_DAT_07e66708);
          func_0x0349d694(PTR_DAT_07e65138);
          func_0x0349d694(PTR_DAT_07e66850);
          func_0x0349d694(PTR_DAT_07e68c20);
          func_0x0349d694(PTR_DAT_07e65140);
          func_0x0349d694(PTR_DAT_07e65148);
          func_0x0349d694(PTR_DAT_07e66848);
          func_0x0349d694(PTR_DAT_07e65d88);
          func_0x0349d694(PTR_DAT_07e65d80);
          func_0x0349d694(PTR_DAT_07f2ac28);
          func_0x0349d694(PTR_DAT_07e6bef8);
          bRam0000000008323c38 = 1;
        }
        puVar5 = PTR_DAT_07e66848;
        uStack_90 = 0;
        puStack_88 = (undefined8 *)0x0;
        uStack_80 = 0;
        if (*(long *)(param_5 + 0x38) != 0) {
          uVar4 = *(int *)(*(long *)(param_5 + 0x38) + 0x18) * 2;
          uVar31 = (ulong)uVar4;
          plStack_68 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e68a48,uVar31);
          puVar6 = PTR_DAT_07e68c20;
          if (0 < (int)uVar4) {
            uVar26 = 0;
            plVar13 = plStack_68 + 4;
            do {
              lVar12 = func_0x0349d930(*(undefined8 *)puVar5);
              func_0x04cbe6ac(lVar12,2,*(undefined8 *)puVar6);
              if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
              if ((lVar12 != 0) &&
                 (lVar28 = func_0x0349d818(lVar12,*(undefined8 *)(*plStack_68 + 0x40)), lVar28 == 0)
                 ) {
                uVar25 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                FUN_0349d804(uVar25,0);
              }
              if (*(uint *)(plStack_68 + 3) <= uVar26) goto LAB_0794d304;
              *plVar13 = lVar12;
              func_0x0349d638(plVar13,lVar12);
              uVar26 = uVar26 + 1;
              plVar13 = plVar13 + 1;
            } while (uVar31 != uVar26);
          }
          puVar6 = PTR_DAT_07e66708;
          puVar5 = PTR_DAT_07e65128;
          lVar12 = *(long *)(param_5 + 0x38);
          if (lVar12 != 0) {
            uVar26 = 0;
            plVar13 = (long *)PTR_DAT_07e6bef8;
            do {
              if ((long)(int)*(uint *)(lVar12 + 0x18) <= (long)uVar26) {
                lVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar31);
                if ((int)uVar4 < 1) goto LAB_0794c9b0;
                if (lVar12 != 0) {
                  uVar32 = (ulong)*(uint *)(lVar12 + 0x18);
                  puVar18 = (undefined4 *)(lVar12 + 0x20);
                  uVar26 = uVar31;
                  goto LAB_0794c99c;
                }
                break;
              }
              if (*(uint *)(lVar12 + 0x18) <= uVar26) goto LAB_0794d304;
              if (*(long *)(lVar12 + uVar26 * 8 + 0x20) != 0) {
                lVar12 = *plVar13;
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar12 = *plVar13;
                }
                lVar12 = **(long **)(lVar12 + 0xb8);
                if (lVar12 == 0) break;
                if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
                  uVar32 = 0;
                  uVar15 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
                  puVar18 = (undefined4 *)(lVar12 + 0x28);
                  do {
                    if (uVar15 <= uVar32) goto LAB_0794d304;
                    lVar28 = *(long *)(param_5 + 0x40);
                    if (lVar28 == 0) goto LAB_0794ca9c;
                    if (*(uint *)(lVar28 + 0x18) <= uVar26) goto LAB_0794d304;
                    uVar10 = puVar18[-2];
                    if ((*(uint *)(lVar28 + uVar26 * 4 + 0x20) & uVar10) != 0) {
                      uVar2 = puVar18[1];
                      uVar9 = RotateGame+Part_Nbr(param_5,uVar26 & 0xffffffff,puVar18[-1],*puVar18);
                      if (-1 < (int)uVar9) {
                        lVar28 = *(long *)(param_5 + 0x40);
                        if (lVar28 == 0) goto LAB_0794ca9c;
                        if (*(uint *)(lVar28 + 0x18) <= uVar9) goto LAB_0794d304;
                        if ((*(uint *)(lVar28 + (ulong)uVar9 * 4 + 0x20) & uVar2) != 0) {
                          uVar10 = RotateGame+Part_PartOf(param_5,uVar26 & 0xffffffff,uVar10);
                          if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
                          uVar10 = uVar10 | (int)uVar26 << 1;
                          if (*(uint *)(plStack_68 + 3) <= uVar10) goto LAB_0794d304;
                          lVar28 = plStack_68[(long)(int)uVar10 + 4];
                          uVar10 = RotateGame+Part_PartOf(param_5,(ulong)uVar9,uVar2);
                          if (lVar28 == 0) goto LAB_0794ca9c;
                          lVar16 = *(long *)(lVar28 + 0x10);
                          lVar17 = *(long *)puVar6;
                          *(int *)(lVar28 + 0x1c) = *(int *)(lVar28 + 0x1c) + 1;
                          if (lVar16 == 0) goto LAB_0794ca9c;
                          uVar2 = *(uint *)(lVar28 + 0x18);
                          uVar10 = uVar10 | uVar9 << 1;
                          if (uVar2 < *(uint *)(lVar16 + 0x18)) {
                            *(uint *)(lVar28 + 0x18) = uVar2 + 1;
                            *(uint *)(lVar16 + (long)(int)uVar2 * 4 + 0x20) = uVar10;
                          }
                          else {
                            func_0x04cbeec4(lVar28,uVar10,
                                            *(undefined8 *)
                                             (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                          }
                        }
                      }
                    }
                    uVar15 = (ulong)*(uint *)(lVar12 + 0x18);
                    uVar32 = uVar32 + 1;
                    puVar18 = puVar18 + 4;
                  } while ((long)uVar32 < (long)(int)*(uint *)(lVar12 + 0x18));
                }
                lVar12 = *(long *)(param_5 + 0x38);
                plVar13 = (long *)PTR_DAT_07e6bef8;
              }
              uVar26 = uVar26 + 1;
            } while (lVar12 != 0);
          }
        }
        goto LAB_0794ca9c;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
  while( true ) {
    uVar26 = uVar26 - 1;
    uVar32 = uVar32 - 1;
    *puVar18 = 0xffffffff;
    puVar18 = puVar18 + 1;
    if (uVar26 == 0) break;
LAB_0794c99c:
    if (uVar32 == 0) goto LAB_0794d304;
  }
LAB_0794c9b0:
  lVar28 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
  func_0x04cbe634(lVar28,*(undefined8 *)PTR_DAT_07e66850);
  lVar16 = *(long *)(param_5 + 0x38);
  if (lVar16 != 0) {
    uVar32 = 0;
    lVar17 = 0;
    uVar26 = 0;
    do {
      if ((long)(int)*(uint *)(lVar16 + 0x18) <= (long)uVar26) {
        pcVar27 = (char *)(param_5 + 0x7c);
        pcVar27[0] = '\0';
        pcVar27[1] = '\0';
        pcVar27[2] = '\0';
        pcVar27[3] = '\0';
        pcVar27[4] = '\0';
        pcVar27[5] = '\0';
        pcVar27[6] = '\0';
        pcVar27[7] = '\0';
        *(undefined1 *)(param_5 + 0x78) = 0;
        *(undefined4 *)(param_5 + 0x84) = 0;
        if (lVar28 != 0) {
          puVar14 = (undefined8 *)PTR_DAT_07e65148;
          if (*(int *)(lVar28 + 0x18) < 1) goto LAB_0794cd30;
          iVar11 = 0;
          goto LAB_0794cad0;
        }
        break;
      }
      if (*(uint *)(lVar16 + 0x18) <= uVar26) goto LAB_0794d304;
      lVar19 = *(long *)(lVar16 + uVar26 * 8 + 0x20);
      if ((lVar19 != 0) && (*(int *)(lVar19 + 0x10) == 0)) {
        if (lVar12 == 0) break;
        if (*(uint *)(lVar12 + 0x18) <= uVar32) goto LAB_0794d304;
        *(undefined4 *)(lVar12 + (lVar17 >> 0x1e) + 0x20) = *(undefined4 *)(lVar19 + 0x18);
        if (lVar28 == 0) break;
        lVar19 = *(long *)(lVar28 + 0x10);
        lVar21 = *(long *)puVar6;
        *(int *)(lVar28 + 0x1c) = *(int *)(lVar28 + 0x1c) + 1;
        if (lVar19 == 0) break;
        uVar10 = *(uint *)(lVar28 + 0x18);
        if (uVar10 < *(uint *)(lVar19 + 0x18)) {
          *(uint *)(lVar28 + 0x18) = uVar10 + 1;
          *(int *)(lVar19 + (long)(int)uVar10 * 4 + 0x20) = (int)uVar32;
        }
        else {
          func_0x04cbeec4(lVar28,uVar32 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
          lVar16 = *(long *)(param_5 + 0x38);
        }
      }
      uVar26 = uVar26 + 1;
      lVar17 = lVar17 + 0x200000000;
      uVar32 = uVar32 + 2;
    } while (lVar16 != 0);
  }
  goto LAB_0794ca9c;
  while( true ) {
    if (*(uint *)(plStack_68 + 3) <= uVar10) goto LAB_0794d304;
    if (plStack_68[(long)(int)uVar10 + 4] == 0) goto LAB_0794ca9c;
    func_0x04cbfa90(&uStack_a8,plStack_68[(long)(int)uVar10 + 4],*(undefined8 *)PTR_DAT_07e65138);
    puVar14 = (undefined8 *)PTR_DAT_07e65148;
    lVar16 = lVar12 + (long)(int)uVar10 * 4;
    uStack_80 = uStack_98;
    puStack_88 = puStack_a0;
    uStack_90 = uStack_a8;
    uStack_a8 = 0;
    puStack_a0 = &uStack_90;
    while (uVar26 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar5), (uVar26 & 1) != 0) {
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      uVar2 = *(uint *)(lVar12 + 0x18);
      if (uVar2 <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      piVar20 = (int *)(lVar12 + (long)(int)(uint)uStack_80 * 4 + 0x20);
      iVar22 = *piVar20;
      if (iVar22 < 0) {
        if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *piVar20 = *(int *)(lVar16 + 0x20);
        lVar17 = *(long *)(lVar28 + 0x10);
        lVar19 = *(long *)puVar6;
        *(int *)(lVar28 + 0x1c) = *(int *)(lVar28 + 0x1c) + 1;
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        uVar2 = *(uint *)(lVar28 + 0x18);
        if (uVar2 < *(uint *)(lVar17 + 0x18)) {
          *(uint *)(lVar28 + 0x18) = uVar2 + 1;
          *(uint *)(lVar17 + (long)(int)uVar2 * 4 + 0x20) = (uint)uStack_80;
        }
        else {
          func_0x04cbeec4(lVar28,uStack_80 & 0xffffffff,
                          *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if ((iVar22 != *(int *)(lVar16 + 0x20)) && (*pcVar27 == '\0')) {
          iVar22 = *(int *)(param_5 + 0x30);
          fVar36 = *(float *)(param_5 + 0x90);
          uStack_b0 = 0;
          iVar23 = 0;
          if (iVar22 != 0) {
            iVar23 = ((int)uVar10 >> 1) / iVar22;
          }
          iVar24 = 0;
          if (iVar22 != 0) {
            iVar24 = ((int)(uint)uStack_80 >> 1) / iVar22;
          }
          uVar25 = NEON_scvtf(CONCAT44(iVar23,((int)uVar10 >> 1) - iVar23 * iVar22),4);
          *(undefined1 *)(param_5 + 0x78) = 1;
          uVar29 = NEON_scvtf(CONCAT44(iVar24,((int)(uint)uStack_80 >> 1) - iVar24 * iVar22),4);
          uStack_b8 = 0;
          fVar37 = (float)*(undefined8 *)(param_5 + 0x94);
          fVar35 = (float)((ulong)*(undefined8 *)(param_5 + 0x94) >> 0x20);
          fVar35 = (fVar35 + ((float)((ulong)uVar25 >> 0x20) + 0.5) * fVar36 +
                   fVar35 + ((float)((ulong)uVar29 >> 0x20) + 0.5) * fVar36) * 0.5;
          func_0x050a41b8(CONCAT44(fVar35,(fVar37 + ((float)uVar25 + 0.5) * fVar36 +
                                          fVar37 + ((float)uVar29 + 0.5) * fVar36) * 0.5),fVar35,
                          &uStack_b8,*(undefined8 *)PTR_DAT_07e65d88);
          *(undefined8 *)pcVar27 = uStack_b8;
          *(undefined4 *)(param_5 + 0x84) = uStack_b0;
        }
      }
    }
    func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
    iVar11 = iVar11 + 1;
    if (*(int *)(lVar28 + 0x18) <= iVar11) break;
LAB_0794cad0:
    uVar10 = func_0x04cbebcc(lVar28,iVar11,*puVar14);
    if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
  }
LAB_0794cd30:
  lVar28 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar31);
  if (*(char *)(param_5 + 0x78) == '\0') {
LAB_0794d0cc:
    lVar16 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,uVar31);
    plVar13 = (long *)(param_5 + 0x60);
    *plVar13 = lVar16;
    func_0x0349d638(plVar13,lVar16);
    if (0 < (int)uVar4) {
      if (lVar12 == 0) goto LAB_0794ca9c;
      lVar16 = *plVar13;
      uVar10 = *(uint *)(lVar12 + 0x18);
      uVar26 = 0;
      do {
        if (uVar10 == uVar26) goto LAB_0794d304;
        iVar11 = *(int *)(lVar12 + 0x20 + uVar26 * 4);
        if (iVar11 < 0) {
          iVar11 = -1;
        }
        else {
          if (lVar28 == 0) goto LAB_0794ca9c;
          if (*(uint *)(lVar28 + 0x18) <= uVar26) goto LAB_0794d304;
          if (*(char *)(lVar28 + 0x20 + uVar26) != '\0') {
            iVar11 = -1;
          }
        }
        if (lVar16 == 0) goto LAB_0794ca9c;
        if (*(uint *)(lVar16 + 0x18) <= uVar26) goto LAB_0794d304;
        *(int *)(lVar16 + 0x20 + uVar26 * 4) = iVar11;
        uVar26 = uVar26 + 1;
      } while (uVar31 != uVar26);
    }
    piVar20 = (int *)(param_5 + 0x68);
    piVar20[0] = 0;
    piVar20[1] = 0;
    lVar12 = *(long *)(param_5 + 0x38);
    *(undefined1 *)(param_5 + 0x79) = 0;
    *(undefined8 *)(param_5 + 0x70) = 0;
    if (lVar12 != 0) {
      uVar26 = *(ulong *)(lVar12 + 0x18);
      uVar10 = (uint)uVar26;
      if (0 < (int)uVar10) {
        uVar15 = 0;
        lVar28 = 0;
        uVar32 = 0;
        iVar11 = 0;
        iVar22 = 0;
        iVar23 = 0;
        iVar24 = 0;
        do {
          if (uVar32 == (uVar26 & 0xffffffff)) goto LAB_0794d304;
          lVar16 = *(long *)(lVar12 + uVar32 * 8 + 0x20);
          if (lVar16 != 0) {
            iVar3 = *(int *)(lVar16 + 0x10);
            lVar19 = *plVar13;
            lVar17 = 1;
            if (iVar3 == 3) {
              lVar17 = 2;
            }
            uVar30 = uVar15;
            lVar21 = lVar28;
            do {
              iVar11 = iVar11 + 1;
              *(int *)(param_5 + 0x70) = iVar11;
              if (lVar19 == 0) goto LAB_0794ca9c;
              uVar2 = *(uint *)(lVar19 + 0x18);
              if (uVar2 <= uVar30) goto LAB_0794d304;
              if (-1 < *(int *)(lVar19 + (lVar21 >> 0x1e) + 0x20)) {
                iVar22 = iVar22 + 1;
                *(int *)(param_5 + 0x74) = iVar22;
              }
              lVar17 = lVar17 + -1;
              lVar21 = lVar21 + 0x100000000;
              uVar30 = uVar30 + 1;
            } while (lVar17 != 0);
            if (iVar3 == 1) {
              iVar23 = iVar23 + 1;
              *(int *)(param_5 + 0x6c) = iVar23;
              if ((ulong)uVar2 <= uVar32 << 1) goto LAB_0794d304;
              iVar3 = *(int *)(lVar19 + ((long)(uVar32 << 0x21) >> 0x1e) + 0x20);
              if (iVar3 == *(int *)(lVar16 + 0x18)) {
                iVar24 = iVar24 + 1;
                *piVar20 = iVar24;
              }
              else if (-1 < iVar3) {
                *(undefined1 *)(param_5 + 0x79) = 1;
              }
            }
          }
          uVar32 = uVar32 + 1;
          lVar28 = lVar28 + 0x200000000;
          uVar15 = uVar15 + 2;
        } while (uVar32 != (uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU)));
      }
      if (0 < (int)uVar4) {
        lVar12 = *(long *)(param_5 + 0x60);
        if (lVar12 == 0) goto LAB_0794ca9c;
        uVar4 = *(uint *)(lVar12 + 0x18);
        uVar26 = 0;
        do {
          if (uVar4 == uVar26) {
LAB_0794d304:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          iVar11 = *(int *)(lVar12 + 0x20 + uVar26 * 4);
          if (-1 < iVar11) {
            lVar28 = *(long *)(param_5 + 0x58);
            if (lVar28 == 0) goto LAB_0794ca9c;
            if (*(uint *)(lVar28 + 0x18) <= uVar26) goto LAB_0794d304;
            *(int *)(lVar28 + uVar26 * 4 + 0x20) = iVar11;
          }
          uVar26 = uVar26 + 1;
        } while (uVar31 != uVar26);
      }
      return;
    }
  }
  else {
    lVar16 = *(long *)(param_5 + 0x38);
    if (lVar16 != 0) {
      uVar26 = 0;
      do {
        if ((long)(int)*(uint *)(lVar16 + 0x18) <= (long)uVar26) goto LAB_0794d0cc;
        if (*(uint *)(lVar16 + 0x18) <= uVar26) goto LAB_0794d304;
        lVar16 = *(long *)(lVar16 + uVar26 * 8 + 0x20);
        if ((lVar16 != 0) && (*(int *)(lVar16 + 0x10) == 0)) {
          lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
          func_0x04cbe634(lVar16,*(undefined8 *)PTR_DAT_07e66850);
          if (lVar16 == 0) break;
          lVar17 = *(long *)(lVar16 + 0x10);
          lVar19 = *(long *)puVar6;
          *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
          if (lVar17 == 0) break;
          uVar10 = *(uint *)(lVar16 + 0x18);
          uVar32 = uVar26 << 1;
          if (uVar10 < *(uint *)(lVar17 + 0x18)) {
            *(uint *)(lVar16 + 0x18) = uVar10 + 1;
            *(int *)(lVar17 + (long)(int)uVar10 * 4 + 0x20) = (int)uVar32;
          }
          else {
            func_0x04cbeec4(lVar16,uVar32 & 0xffffffff,
                            *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
          }
          lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar31);
          if (lVar17 == 0) break;
          if (*(uint *)(lVar17 + 0x18) <= uVar32) goto LAB_0794d304;
          *(undefined1 *)(lVar17 + ((long)(uVar26 << 0x21) >> 0x20) + 0x20) = 1;
          if (0 < *(int *)(lVar16 + 0x18)) {
            iVar11 = 0;
            do {
              uVar10 = func_0x04cbebcc(lVar16,iVar11,*puVar14);
              if (plStack_68 == (long *)0x0) goto LAB_0794ca9c;
              if (*(uint *)(plStack_68 + 3) <= uVar10) goto LAB_0794d304;
              if (plStack_68[(long)(int)uVar10 + 4] == 0) goto LAB_0794ca9c;
              func_0x04cbfa90(&uStack_a8,plStack_68[(long)(int)uVar10 + 4],
                              *(undefined8 *)PTR_DAT_07e65138);
              uStack_80 = uStack_98;
              puStack_88 = puStack_a0;
              uStack_90 = uStack_a8;
              uStack_a8 = 0;
              puStack_a0 = &uStack_90;
              while (uVar32 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar5), (uVar32 & 1) != 0)
              {
                if (*(uint *)(lVar17 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                pcVar27 = (char *)(lVar17 + (int)(uint)uStack_80 + 0x20);
                if (*pcVar27 == '\0') {
                  *pcVar27 = '\x01';
                  lVar19 = *(long *)(lVar16 + 0x10);
                  lVar21 = *(long *)puVar6;
                  *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  uVar10 = *(uint *)(lVar16 + 0x18);
                  if (uVar10 < *(uint *)(lVar19 + 0x18)) {
                    *(uint *)(lVar16 + 0x18) = uVar10 + 1;
                    *(uint *)(lVar19 + (long)(int)uVar10 * 4 + 0x20) = (uint)uStack_80;
                  }
                  else {
                    func_0x04cbeec4(lVar16,uStack_80 & 0xffffffff,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
              func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
              iVar11 = iVar11 + 1;
            } while (iVar11 < *(int *)(lVar16 + 0x18));
          }
          uVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
          func_0x0482db24(uVar25,param_5,*(undefined8 *)PTR_DAT_07f2ac28,0);
          iVar11 = func_0x0445d7d4(lVar16,uVar25,*(undefined8 *)PTR_DAT_07e69650);
          if (1 < iVar11) {
            func_0x04cbfa90(&uStack_a8,lVar16,*(undefined8 *)PTR_DAT_07e65138);
            uStack_80 = uStack_98;
            puStack_88 = puStack_a0;
            uStack_90 = uStack_a8;
            uStack_a8 = 0;
            puStack_a0 = &uStack_90;
            while (uVar32 = func_0x06120ef4(&uStack_90,*(undefined8 *)puVar5), (uVar32 & 1) != 0) {
              if (lVar28 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              if (*(uint *)(lVar28 + 0x18) <= (uint)uStack_80) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              *(undefined1 *)(lVar28 + (int)(uint)uStack_80 + 0x20) = 1;
            }
            func_0x06120ef0(&uStack_90,*(undefined8 *)PTR_DAT_07e65120);
          }
        }
        lVar16 = *(long *)(param_5 + 0x38);
        uVar26 = uVar26 + 1;
      } while (lVar16 != 0);
    }
  }
LAB_0794ca9c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.ResetSeen :: public static void ResetSeen() { }
void RotateGame+Part_ResetSeen(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c40 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68510);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c40 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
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
//## RotateGame+Part.RotateLevel :: public static ValueTuple<Int32, Int32, Int32, Int32[], Int32[]> RotateLevel(int job, long seed = -1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_RotateLevel(undefined8 *param_1,int param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  ulong uVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  uint uStack_14c;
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_88;
  
  puVar5 = PTR_DAT_07f2ae70;
  if ((bRam0000000008323c57 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e6fda0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e68030);
    func_0x0349d694(PTR_DAT_07e69440);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e68048);
    func_0x0349d694(PTR_DAT_07f2ae78);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07f2ae80);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68058);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f2ae88);
    func_0x0349d694(PTR_DAT_07f2ae70);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07e678b8);
    func_0x0349d694(PTR_DAT_07e66e98);
    func_0x0349d694(PTR_DAT_07f282d8);
    func_0x0349d694(PTR_DAT_07e6a170);
    bRam0000000008323c57 = 1;
  }
  lVar10 = func_0x0349d930(*(undefined8 *)puVar5);
  RotateGame+<>c__DisplayClass149_0_<>c__DisplayClass149_0(lVar10,0);
  puVar7 = PTR_DAT_07f1a0a8;
  puVar6 = PTR_DAT_07e6fea8;
  puVar5 = PTR_DAT_07e678b8;
  if ((param_2 == 3) && (param_3 < 0)) {
    if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    RotateGame+Part_TeachBoard(&uStack_b0);
    param_1[1] = CONCAT44(uStack_a4,uStack_a8);
    *param_1 = uStack_b0;
    param_1[3] = uStack_98;
    param_1[2] = uStack_a0;
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar8 = Tiers_TierOf(param_2,0);
  iVar18 = 4;
  if (uVar8 != 0) {
    iVar18 = 0x19;
  }
  iVar29 = 0x14;
  if (uVar8 != 3) {
    iVar29 = iVar18;
  }
  lVar11 = func_0x0349d784(*(undefined8 *)puVar6,0xc);
  uStack_b0 = 0;
  func_0x05763338(&uStack_b0,3,3,*(undefined8 *)puVar5);
  if (lVar11 == 0) goto LAB_07956474;
  if (*(int *)(lVar11 + 0x18) != 0) {
    *(undefined8 *)(lVar11 + 0x20) = uStack_b0;
    uStack_88 = 0;
    func_0x05763338(&uStack_88,4,4,*(undefined8 *)puVar5);
    if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) != 0) {
      *(undefined8 *)(lVar11 + 0x28) = uStack_88;
      uStack_b8 = 0;
      func_0x05763338(&uStack_b8,4,4,*(undefined8 *)puVar5);
      if (2 < *(uint *)(lVar11 + 0x18)) {
        *(undefined8 *)(lVar11 + 0x30) = uStack_b8;
        uStack_c0 = 0;
        func_0x05763338(&uStack_c0,4,4,*(undefined8 *)puVar5);
        if ((*(uint *)(lVar11 + 0x18) & 0xfffffffc) != 0) {
          *(undefined8 *)(lVar11 + 0x38) = uStack_c0;
          uStack_c8 = 0;
          func_0x05763338(&uStack_c8,4,5,*(undefined8 *)puVar5);
          if (4 < *(uint *)(lVar11 + 0x18)) {
            *(undefined8 *)(lVar11 + 0x40) = uStack_c8;
            uStack_d0 = 0;
            func_0x05763338(&uStack_d0,5,5,*(undefined8 *)puVar5);
            if (5 < *(uint *)(lVar11 + 0x18)) {
              *(undefined8 *)(lVar11 + 0x48) = uStack_d0;
              uStack_d8 = 0;
              func_0x05763338(&uStack_d8,5,5,*(undefined8 *)puVar5);
              if (6 < *(uint *)(lVar11 + 0x18)) {
                *(undefined8 *)(lVar11 + 0x50) = uStack_d8;
                uStack_e0 = 0;
                func_0x05763338(&uStack_e0,5,6,*(undefined8 *)puVar5);
                if ((*(uint *)(lVar11 + 0x18) & 0xfffffff8) != 0) {
                  *(undefined8 *)(lVar11 + 0x58) = uStack_e0;
                  uStack_e8 = 0;
                  func_0x05763338(&uStack_e8,5,6,*(undefined8 *)puVar5);
                  if (8 < *(uint *)(lVar11 + 0x18)) {
                    *(undefined8 *)(lVar11 + 0x60) = uStack_e8;
                    uStack_f0 = 0;
                    func_0x05763338(&uStack_f0,6,6,*(undefined8 *)puVar5);
                    if (9 < *(uint *)(lVar11 + 0x18)) {
                      *(undefined8 *)(lVar11 + 0x68) = uStack_f0;
                      uStack_f8 = 0;
                      func_0x05763338(&uStack_f8,6,7,*(undefined8 *)puVar5);
                      if (10 < *(uint *)(lVar11 + 0x18)) {
                        *(undefined8 *)(lVar11 + 0x70) = uStack_f8;
                        uStack_100 = 0;
                        func_0x05763338(&uStack_100,6,8,*(undefined8 *)puVar5);
                        if (0xb < *(uint *)(lVar11 + 0x18)) {
                          uVar1 = uVar8 + 2;
                          uVar19 = (uint)(iVar29 < param_2) | uVar1 * 2;
                          *(undefined8 *)(lVar11 + 0x78) = uStack_100;
                          if (uVar19 < *(uint *)(lVar11 + 0x18)) {
                            lVar11 = lVar11 + (long)(int)uVar19 * 8;
                            iVar18 = *(int *)(lVar11 + 0x20);
                            iVar29 = *(int *)(lVar11 + 0x24);
                            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            iVar9 = Tiers_Variant(*(undefined8 *)PTR_DAT_07e6a170,param_2,0);
                            if (lVar10 == 0) {
LAB_07956474:
                    /* WARNING: Subroutine does not return */
                              FUN_0349d940();
                            }
                            plVar12 = (long *)(lVar10 + 0x10);
                            *plVar12 = 0;
                            func_0x0349d638(plVar12,0);
                            puVar5 = PTR_DAT_07e6bef8;
                            if (0 < iVar9) {
                              lVar11 = *(long *)PTR_DAT_07e6bef8;
                              if (uVar8 == 0) {
                                iVar18 = 4;
                                iVar29 = 5;
                              }
                              else {
                                if (*(int *)(lVar11 + 0xe4) == 0) {
                                  func_0x0349d814();
                                  lVar11 = *(long *)puVar5;
                                }
                                lVar20 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x48);
                                if (lVar20 == 0) goto LAB_07956474;
                                if (*(uint *)(lVar20 + 0x18) <= uVar1) goto LAB_07956470;
                                lVar20 = lVar20 + (long)(int)uVar1 * 8;
                                iVar18 = *(int *)(lVar20 + 0x20);
                                iVar29 = *(int *)(lVar20 + 0x24);
                              }
                              if (*(int *)(lVar11 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              lVar11 = RotateGame+Part_Shape(iVar9,iVar18,iVar29);
                              *plVar12 = lVar11;
                              func_0x0349d638();
                            }
                            iVar9 = iVar18 * iVar29;
                            uVar13 = Enumerable+WhereSelectListIterator_Range(0,iVar9,0);
                            uVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
                            func_0x0482db24(uVar14,lVar10,*(undefined8 *)PTR_DAT_07f2ae88,0);
                            uVar13 = func_0x04499790(uVar13,uVar14,*(undefined8 *)PTR_DAT_07e691a8);
                            lVar10 = func_0x04494adc(uVar13,*(undefined8 *)PTR_DAT_07e691a0);
                            if (param_3 < 0) {
                              param_3 = (long)(param_2 * 0x26f5 + 7);
                            }
                            lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a908);
                            Seeded_Seeded(lVar11,param_3,0);
                            iVar24 = 2;
                            if (uVar1 == 1) {
                              iVar24 = 3;
                            }
                            iVar27 = 5;
                            if (4 < (int)uVar1) {
                              iVar27 = 6;
                            }
                            iVar31 = 4;
                            if (0x7ffffffd < uVar8) {
                              iVar31 = iVar24;
                            }
                            if ((int)uVar1 < 4) {
                              iVar27 = iVar31;
                            }
                            dVar33 = _UNK_015a4988;
                            if (uVar1 != 3) {
                              dVar33 = *(double *)(&UNK_015a0c90 + (ulong)(uVar1 == 4) * 8);
                            }
                            iVar24 = 0;
                            dVar34 = *(double *)(&UNK_015a0320 + (ulong)(uVar1 == 1) * 8);
                            if (1 < uVar8 + 1) {
                              dVar34 = dVar33;
                            }
                            do {
                              lVar20 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,iVar9);
                              if (*plVar12 == 0) {
                                if (lVar11 == 0) goto LAB_07956474;
                                dVar33 = (double)Seeded_Next(lVar11,0);
                                if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                dVar33 = dVar33 * (double)iVar18 * (double)iVar29;
                                uVar8 = 0x80000000;
                                if ((double)(long)dVar33 != INFINITY) {
                                  uVar8 = (int)dVar33;
                                }
                                uStack_14c = iVar9 - 1U;
                                if ((int)uVar8 <= (int)(iVar9 - 1U)) {
                                  uStack_14c = uVar8;
                                }
                              }
                              else {
                                if ((lVar10 == 0) || (lVar11 == 0)) goto LAB_07956474;
                                iVar31 = *(int *)(lVar10 + 0x18);
                                dVar33 = (double)Seeded_Next(lVar11,0);
                                iVar4 = *(int *)(lVar10 + 0x18);
                                if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                dVar33 = dVar33 * (double)iVar4;
                                iVar31 = iVar31 + -1;
                                iVar4 = -0x80000000;
                                if ((double)(long)dVar33 != INFINITY) {
                                  iVar4 = (int)dVar33;
                                }
                                if (iVar4 <= iVar31) {
                                  iVar31 = iVar4;
                                }
                                uStack_14c = func_0x04cbebcc(lVar10,iVar31,
                                                             *(undefined8 *)PTR_DAT_07e65148);
                              }
                              lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
                              func_0x048b67b8(lVar15,*(undefined8 *)PTR_DAT_07e685c0);
                              if (lVar15 == 0) goto LAB_07956474;
                              func_0x048b7a00(lVar15,uStack_14c,*(undefined8 *)PTR_DAT_07e68508);
                              lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e66848);
                              func_0x04cbe634(lVar16,*(undefined8 *)PTR_DAT_07e66850);
                              if (lVar16 == 0) goto LAB_07956474;
                              lVar21 = *(long *)(lVar16 + 0x10);
                              lVar25 = *(long *)PTR_DAT_07e66708;
                              *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                              if (lVar21 == 0) goto LAB_07956474;
                              uVar8 = *(uint *)(lVar16 + 0x18);
                              if (uVar8 < *(uint *)(lVar21 + 0x18)) {
                                *(uint *)(lVar16 + 0x18) = uVar8 + 1;
                                *(uint *)(lVar21 + (long)(int)uVar8 * 4 + 0x20) = uStack_14c;
                              }
                              else {
                                func_0x04cbeec4(lVar16,uStack_14c,
                                                *(undefined8 *)
                                                 (*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70)
                                               );
                              }
                              iVar31 = *(int *)(lVar16 + 0x18);
                              if (0 < iVar31) {
                                lVar21 = lVar20 + 0x20;
                                do {
                                  if ((int)uVar1 < 1 || param_2 == 5) {
LAB_07955ef4:
                                    iVar31 = iVar31 + -1;
                                  }
                                  else {
                                    if (lVar11 == 0) goto LAB_07956474;
                                    dVar33 = (double)Seeded_Next(lVar11,0);
                                    if (dVar34 <= dVar33) {
                                      iVar31 = *(int *)(lVar16 + 0x18);
                                      goto LAB_07955ef4;
                                    }
                                    dVar33 = (double)Seeded_Next(lVar11,0);
                                    iVar31 = *(int *)(lVar16 + 0x18);
                                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    dVar33 = dVar33 * (double)iVar31;
                                    iVar31 = -0x80000000;
                                    if ((double)(long)dVar33 != INFINITY) {
                                      iVar31 = (int)dVar33;
                                    }
                                  }
                                  uVar8 = func_0x04cbebcc(lVar16,iVar31,
                                                          *(undefined8 *)PTR_DAT_07e65148);
                                  lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68058);
                                  func_0x04b9a5a8(lVar25,*(undefined8 *)PTR_DAT_07e68048);
                                  puVar5 = PTR_DAT_07e6bef8;
                                  lVar17 = *(long *)PTR_DAT_07e6bef8;
                                  if (*(int *)(lVar17 + 0xe4) == 0) {
                                    func_0x0349d814();
                                    lVar17 = *(long *)puVar5;
                                  }
                                  lVar17 = **(long **)(lVar17 + 0xb8);
                                  if (lVar17 == 0) goto LAB_07956474;
                                  if (0 < (int)*(ulong *)(lVar17 + 0x18)) {
                                    uVar32 = 0;
                                    uVar22 = *(ulong *)(lVar17 + 0x18) & 0xffffffff;
                                    piVar28 = (int *)(lVar17 + 0x28);
                                    iVar4 = 0;
                                    if (iVar18 != 0) {
                                      iVar4 = (int)uVar8 / iVar18;
                                    }
                                    do {
                                      if (uVar22 <= uVar32) goto LAB_07956470;
                                      iVar2 = (uVar8 - iVar4 * iVar18) + piVar28[-1];
                                      if ((((iVar2 < iVar18) && (-1 < iVar2)) &&
                                          (iVar3 = iVar4 + *piVar28, -1 < iVar3)) &&
                                         (iVar3 < iVar29)) {
                                        uVar19 = iVar2 + iVar3 * iVar18;
                                        iVar3 = piVar28[-2];
                                        iVar2 = piVar28[1];
                                        lVar23 = *plVar12;
                                        if (lVar23 != 0) {
                                          if (*(uint *)(lVar23 + 0x18) <= uVar19) goto LAB_07956470;
                                          if (*(char *)(lVar23 + (int)uVar19 + 0x20) == '\0')
                                          goto LAB_079560a8;
                                        }
                                        uVar22 = func_0x048b6ec4(lVar15,uVar19,
                                                                 *(undefined8 *)PTR_DAT_07e68518);
                                        if ((uVar22 & 1) == 0) {
                                          uStack_a8 = 0;
                                          uStack_b0 = 0;
                                          func_0x057c98c4(&uStack_b0,iVar3,iVar2,uVar19,
                                                          *(undefined8 *)PTR_DAT_07e66e98);
                                          if (lVar25 == 0) goto LAB_07956474;
                                          lVar23 = *(long *)(lVar25 + 0x10);
                                          lVar26 = *(long *)PTR_DAT_07e68030;
                                          *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
                                          if (lVar23 == 0) goto LAB_07956474;
                                          uVar19 = *(uint *)(lVar25 + 0x18);
                                          if (uVar19 < *(uint *)(lVar23 + 0x18)) {
                                            lVar23 = lVar23 + (long)(int)uVar19 * 0xc;
                                            *(uint *)(lVar25 + 0x18) = uVar19 + 1;
                                            *(undefined8 *)(lVar23 + 0x20) = uStack_b0;
                                            *(undefined4 *)(lVar23 + 0x28) = uStack_a8;
                                          }
                                          else {
                                            func_0x04b9ae64(lVar25,uStack_b0,uStack_a8,
                                                            *(undefined8 *)
                                                             (*(long *)(*(long *)(lVar26 + 0x20) +
                                                                       0xc0) + 0x70));
                                          }
                                        }
                                      }
LAB_079560a8:
                                      uVar22 = (ulong)*(uint *)(lVar17 + 0x18);
                                      uVar32 = uVar32 + 1;
                                      piVar28 = piVar28 + 4;
                                    } while ((long)uVar32 < (long)(int)*(uint *)(lVar17 + 0x18));
                                  }
                                  if (lVar25 == 0) goto LAB_07956474;
                                  if (*(int *)(lVar25 + 0x18) == 0) {
                                    func_0x04cc0724(lVar16,iVar31,*(undefined8 *)PTR_DAT_07e69440);
                                  }
                                  else {
                                    if (lVar11 == 0) goto LAB_07956474;
                                    dVar33 = (double)Seeded_Next(lVar11,0);
                                    iVar31 = *(int *)(lVar25 + 0x18);
                                    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    dVar33 = dVar33 * (double)iVar31;
                                    iVar31 = -0x80000000;
                                    if ((double)(long)dVar33 != INFINITY) {
                                      iVar31 = (int)dVar33;
                                    }
                                    auVar35 = func_0x04b9ab40(lVar25,iVar31,
                                                              *(undefined8 *)PTR_DAT_07f2ae80);
                                    if (lVar20 == 0) goto LAB_07956474;
                                    uVar19 = *(uint *)(lVar20 + 0x18);
                                    if (uVar19 <= uVar8) goto LAB_07956470;
                                    uVar30 = auVar35._8_4_;
                                    *(uint *)(lVar21 + (long)(int)uVar8 * 4) =
                                         *(uint *)(lVar21 + (long)(int)uVar8 * 4) | auVar35._0_4_;
                                    if (uVar19 <= uVar30) goto LAB_07956470;
                                    *(uint *)(lVar21 + (long)(int)uVar30 * 4) =
                                         *(uint *)(lVar21 + (long)(int)uVar30 * 4) | auVar35._4_4_;
                                    func_0x048b7a00(lVar15,auVar35._8_8_ & 0xffffffff,
                                                    *(undefined8 *)PTR_DAT_07e68508);
                                    lVar25 = *(long *)(lVar16 + 0x10);
                                    lVar17 = *(long *)PTR_DAT_07e66708;
                                    *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
                                    if (lVar25 == 0) goto LAB_07956474;
                                    uVar8 = *(uint *)(lVar16 + 0x18);
                                    if (uVar8 < *(uint *)(lVar25 + 0x18)) {
                                      *(uint *)(lVar16 + 0x18) = uVar8 + 1;
                                      *(uint *)(lVar25 + (long)(int)uVar8 * 4 + 0x20) = uVar30;
                                    }
                                    else {
                                      func_0x04cbeec4(lVar16,auVar35._8_8_ & 0xffffffff,
                                                      *(undefined8 *)
                                                       (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) +
                                                       0x70));
                                    }
                                  }
                                  iVar31 = *(int *)(lVar16 + 0x18);
                                } while (0 < iVar31);
                              }
                              puVar5 = PTR_DAT_07e6bef8;
                              if (lVar20 == 0) goto LAB_07956474;
                              iVar31 = 0;
                              uVar32 = *(ulong *)(lVar20 + 0x18) & 0xffffffff;
                              if (0 < (int)*(ulong *)(lVar20 + 0x18)) {
                                uVar22 = 0;
                                do {
                                  if (uStack_14c != uVar22) {
                                    if (uVar32 <= uVar22) goto LAB_07956470;
                                    uVar8 = *(uint *)(lVar20 + 0x20 + uVar22 * 4);
                                    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                                      func_0x0349d814();
                                    }
                                    if ((uVar8 >> 1 & 1) + (uVar8 & 1) +
                                        (uVar8 >> 2 & 1) + (uVar8 >> 3 & 1) == 1) {
                                      iVar31 = iVar31 + 1;
                                    }
                                  }
                                  uVar32 = (ulong)*(uint *)(lVar20 + 0x18);
                                  uVar22 = uVar22 + 1;
                                } while ((long)uVar22 < (long)(int)*(uint *)(lVar20 + 0x18));
                              }
                              if ((int)((-(uint)(6000 < iVar24) - (uint)(3000 < iVar24)) + iVar27)
                                  <= iVar31) {
                                lVar15 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210);
                                if (0 < (int)*(ulong *)(lVar20 + 0x18)) {
                                  uVar32 = 0;
                                  uVar22 = *(ulong *)(lVar20 + 0x18) & 0xffffffff;
                                  do {
                                    if (uVar22 <= uVar32) goto LAB_07956470;
                                    uVar8 = *(uint *)(lVar20 + uVar32 * 4 + 0x20);
                                    if ((uVar32 != uStack_14c) && (uVar8 != 0)) {
                                      if (lVar11 == 0) goto LAB_07956474;
                                      dVar33 = (double)Seeded_Next(lVar11,0);
                                      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                                        func_0x0349d814();
                                      }
                                      if (((double)(long)(dVar33 * 3.0) != INFINITY) &&
                                         (uVar19 = (uint)(dVar33 * 3.0), uVar19 < 0x7fffffff)) {
                                        lVar16 = *(long *)puVar5;
                                        uVar19 = uVar19 + 2;
                                        do {
                                          if (*(int *)(lVar16 + 0xe4) == 0) {
                                            func_0x0349d814();
                                            lVar16 = *(long *)puVar5;
                                          }
                                          uVar19 = uVar19 - 1;
                                          uVar8 = (uVar8 << 1 | uVar8 >> 3) & 0xf;
                                        } while (1 < uVar19);
                                      }
                                    }
                                    if (lVar15 == 0) goto LAB_07956474;
                                    if (*(uint *)(lVar15 + 0x18) <= uVar32) goto LAB_07956470;
                                    lVar16 = uVar32 * 4;
                                    uVar32 = uVar32 + 1;
                                    *(uint *)(lVar15 + lVar16 + 0x20) = uVar8;
                                    uVar22 = (ulong)*(uint *)(lVar20 + 0x18);
                                  } while ((long)uVar32 < (long)(int)*(uint *)(lVar20 + 0x18));
                                }
                                if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                                  func_0x0349d814();
                                }
                                lVar16 = RotateGame+Part_LitFrom(lVar15,iVar18,iVar29,uStack_14c);
                                if ((lVar16 == 0) || (lVar10 == 0)) goto LAB_07956474;
                                if (*(int *)(lVar16 + 0x20) != *(int *)(lVar10 + 0x18)) {
                                  uVar13 = *(undefined8 *)PTR_DAT_07f282d8;
                                  param_1[1] = 0;
                                  *param_1 = 0;
                                  param_1[3] = 0;
                                  param_1[2] = 0;
                                  func_0x05843584(param_1,iVar18,iVar29,uStack_14c,lVar20,lVar15,
                                                  uVar13);
                                  return;
                                }
                              }
                              iVar24 = iVar24 + 1;
                            } while( true );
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
LAB_07956470:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RotateGame+Part.Rotm :: public static int Rotm(int m) { }
uint RotateGame+Part_Rotm(uint param_1)

{
  return (param_1 << 1 | param_1 >> 3) & 0xf;
}
//## RotateGame+Part.RR :: private static void RR(VCanvas ctx, float x, float y, float w, float h, float r, bool fresh = true) { }
void RotateGame+Part_RR(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,uint param_7)

{
  int iVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  puVar2 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c47 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323c47 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar3 = param_3 * 0.5;
  if (param_4 * 0.5 <= param_3 * 0.5) {
    fVar3 = param_4 * 0.5;
  }
  if (fVar3 <= param_5) {
    param_5 = fVar3;
  }
  fVar3 = 0.0;
  if (0.0 <= param_5) {
    fVar3 = param_5;
  }
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(0,param_7 & 1,0);
  }
  if ((bRam00000000083235c3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18898,param_7 & 1,0);
    bRam00000000083235c3 = 1;
  }
  if ((param_7 & 1) != 0) {
    VCanvas+Sub_BeginPath(param_6);
  }
  if (*(long *)(param_6 + 0x138) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar1 = *(int *)(*(long *)(param_6 + 0x138) + 0x18);
  VCanvas+Sub_MoveTo(param_1 + fVar3,param_2,param_6);
  fVar4 = param_1 + param_3;
  fVar5 = param_2 + param_4;
  VCanvas+Sub_ArcTo(fVar4,param_2,fVar4,fVar5,fVar3,param_6);
  VCanvas+Sub_ArcTo(fVar4,fVar5,param_1,fVar5,fVar3,param_6);
  VCanvas+Sub_ArcTo(param_1,fVar5,param_1,param_2,fVar3,param_6);
  VCanvas+Sub_ArcTo(param_1,param_2,fVar4,param_2,fVar3,param_6);
  VCanvas+Sub_ClosePath(param_6);
  if (iVar1 == 0) {
    *(undefined4 *)(param_6 + 0x15c) = 2;
    fVar4 = ABS(param_3) * 0.5;
    fVar5 = ABS(param_4) * 0.5;
    *(float *)(param_6 + 0x168) = fVar4;
    *(float *)(param_6 + 0x16c) = fVar5;
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
    *(float *)(param_6 + 0x160) = param_3 * 0.5 + param_1;
    *(float *)(param_6 + 0x164) = param_4 * 0.5 + param_2;
    if (fVar4 <= fVar3) {
      fVar3 = fVar4;
    }
    *(float *)(param_6 + 0x170) = fVar3;
  }
  return;
}
//## RotateGame+Part.RulesOf :: public static HashSet<String> RulesOf(int b) { }
long RotateGame+Part_RulesOf(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if ((bRam0000000008323c2f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a98);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c2f = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(lVar5,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_07e6bef8;
  if (param_1 < 1) {
    return lVar5;
  }
  lVar6 = *(long *)PTR_DAT_07e6bef8;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar1;
  }
  lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar7 != 0) {
    if (*(int *)(lVar7 + 0x18) < param_1) {
      return lVar5;
    }
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      if (lVar7 == 0) goto LAB_0794c090;
    }
    if (*(uint *)(lVar7 + 0x18) <= param_1 - 1U) goto LAB_0794c094;
    lVar6 = *(long *)(lVar7 + (ulong)(param_1 - 1U) * 8 + 0x20);
    if (lVar6 != 0) {
      lVar7 = *(long *)(lVar6 + 0x18);
      lVar6 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63a98,2);
      if (lVar6 != 0) {
        if ((*(int *)(lVar6 + 0x18) != 0) &&
           (*(undefined2 *)(lVar6 + 0x20) = 0x20, *(int *)(lVar6 + 0x18) != 1)) {
          *(undefined2 *)(lVar6 + 0x22) = 0x2f;
          if ((lVar7 == 0) ||
             (lVar6 = String+ProbabilisticMap_Split(lVar7,lVar6,1,0), puVar2 = PTR_DAT_07e67a08, lVar6 == 0))
          goto LAB_0794c090;
          if ((int)*(ulong *)(lVar6 + 0x18) < 1) {
            return lVar5;
          }
          uVar12 = 0;
          uVar8 = *(ulong *)(lVar6 + 0x18) & 0xffffffff;
          while (uVar12 < uVar8) {
            lVar7 = *(long *)puVar1;
            lVar10 = *(long *)(lVar6 + uVar12 * 8 + 0x20);
            if (*(int *)(lVar7 + 0xe4) == 0) {
              func_0x0349d814();
              lVar7 = *(long *)puVar1;
            }
            lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
            if (lVar7 == 0) goto LAB_0794c090;
            if (0 < (int)*(ulong *)(lVar7 + 0x18)) {
              uVar8 = 0;
              uVar9 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
              do {
                if (uVar9 <= uVar8) goto LAB_0794c094;
                if (lVar10 == 0) goto LAB_0794c090;
                uVar11 = *(undefined8 *)(lVar7 + 0x20 + uVar8 * 8);
                sVar3 = String+ProbabilisticMap_60(lVar10,0,0);
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar1);
                }
                sVar4 = RotateGame+Part_TokenOf(uVar11);
                if (sVar3 == sVar4) {
                  if (lVar5 == 0) goto LAB_0794c090;
                  func_0x048c6c54(lVar5,uVar11,*(undefined8 *)puVar2);
                }
                uVar9 = (ulong)*(uint *)(lVar7 + 0x18);
                uVar8 = uVar8 + 1;
              } while ((long)uVar8 < (long)(int)*(uint *)(lVar7 + 0x18));
            }
            uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
            uVar12 = uVar12 + 1;
            if ((long)(int)*(uint *)(lVar6 + 0x18) <= (long)uVar12) {
              return lVar5;
            }
          }
        }
LAB_0794c094:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_0794c090:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.Shape :: public static Boolean[] Shape(int v, int C, int R) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_Shape(int param_1,uint param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  float fVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  puVar7 = PTR_DAT_07e686d8;
  if ((bRam0000000008323c59 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    bRam0000000008323c59 = 1;
  }
  lVar11 = func_0x0349d784(*(undefined8 *)puVar7,param_3 * param_2);
  fVar6 = _UNK_0159ccd4;
  if (0 < (int)param_3) {
    uVar5 = param_2 - 1;
    fVar21 = (float)(int)(param_3 - 1) / 2.0;
    fVar22 = (float)(int)uVar5 / 2.0;
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 1;
    }
    uVar3 = uVar5;
    if ((int)uVar5 < 0) {
      uVar3 = param_2;
    }
    uVar13 = 1;
    if (4 < param_3) {
      uVar13 = 2;
    }
    uVar18 = 0;
    uVar12 = 0;
    fVar23 = fVar22;
    if (fVar22 <= fVar21) {
      fVar23 = fVar21;
    }
    uVar14 = 1;
    if (4 < (int)param_2) {
      uVar14 = 2;
    }
    lVar4 = (long)((ulong)uVar2 << 0x20) >> 0x21;
    uVar15 = 1;
    if (5 < (int)param_2) {
      uVar15 = 2;
    }
    fVar23 = fVar23 + _UNK_0159ccd4;
    do {
      if (0 < (int)param_2) {
        uVar17 = 0;
        lVar19 = uVar18 << 0x20;
        uVar20 = (ulong)(int)((param_2 - param_3) + 1 + (int)uVar12);
        fVar24 = ABS((float)(int)uVar12 - fVar21);
        do {
          bVar8 = false;
          if (param_1 < 5) {
            if (param_1 < 3) {
              if (param_1 == 1) {
                bVar8 = (long)uVar17 < (long)((int)param_2 % 2 + ((int)uVar2 >> 1)) ||
                        param_3 >> 1 <= uVar12;
LAB_07956850:
                bVar8 = !bVar8;
              }
              else if (param_1 == 2) {
                bVar8 = ((long)((ulong)uVar3 << 0x20) >> 0x21 <= (long)uVar17 &&
                        (long)uVar17 <= lVar4) && (long)uVar12 < (long)(int)(param_3 - 2);
              }
            }
            else if (param_1 == 3) {
              if (uVar12 < uVar13) {
LAB_0795682c:
                bVar8 = false;
              }
              else {
                bVar8 = uVar17 == 0 || uVar5 == uVar17;
              }
            }
            else if (param_1 == 4) {
              bVar8 = (uVar17 < uVar15 || (long)(int)(param_2 - uVar15) <= (long)uVar17) &&
                      (uVar12 < uVar15 || (long)(int)(param_3 - uVar15) <= (long)uVar12);
            }
          }
          else {
            iVar16 = (int)uVar17;
            if (param_1 < 7) {
              if (param_1 == 5) {
                if ((int)param_2 < 5) {
                  bVar8 = true;
                  if (uVar12 == 1) {
                    bVar8 = 1 < iVar16 - 1U;
                  }
                  goto LAB_07956850;
                }
                if (1.0 <= ABS((float)iVar16 - fVar22)) goto LAB_0795682c;
                bVar8 = fVar24 < 1.0;
              }
              else if (param_1 == 6) {
                bVar10 = SBORROW8(uVar17,uVar20);
                bVar8 = (long)(uVar17 - uVar20) < 0;
                bVar9 = uVar17 == uVar20;
                goto LAB_07956824;
              }
            }
            else if (param_1 == 7) {
              bVar8 = fVar6 < fVar24 &&
                      (uVar14 <= uVar17 && (long)uVar17 <= (long)(int)(uVar5 - uVar14));
            }
            else if (param_1 == 8) {
              fVar25 = fVar24 + ABS((float)iVar16 - fVar22);
              bVar8 = false;
              bVar9 = false;
              bVar10 = true;
              if (!NAN(fVar25) && !NAN(fVar23)) {
                bVar8 = fVar25 < fVar23;
                bVar9 = fVar25 == fVar23;
                bVar10 = false;
              }
LAB_07956824:
              bVar8 = !bVar9 && bVar8 == bVar10;
            }
            else if (param_1 == 9) {
              if ((uVar12 < uVar13) && ((long)(int)(param_2 - ((int)uVar2 >> 1)) <= (long)uVar17)) {
                bVar8 = true;
              }
              else {
                bVar8 = (long)uVar17 < lVar4 && (long)(int)(param_3 - uVar13) <= (long)uVar12;
              }
            }
          }
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((ulong)*(uint *)(lVar11 + 0x18) <= uVar18 + uVar17) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar1 = lVar19 >> 0x20;
          uVar17 = uVar17 + 1;
          lVar19 = lVar19 + 0x100000000;
          *(byte *)(lVar11 + lVar1 + 0x20) = bVar8 ^ 1;
        } while (param_2 != uVar17);
      }
      uVar12 = uVar12 + 1;
      uVar18 = (ulong)((int)uVar18 + param_2);
    } while (uVar12 != param_3);
  }
  return;
}
//## RotateGame+Part.SkipIntro :: public void SkipIntro() { }
void RotateGame+Part_SkipIntro(long param_1)

{
  undefined8 *puVar1;
  
  if ((bRam0000000008323c3f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2ab48);
    bRam0000000008323c3f = 1;
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x0524ea54(*(long *)(param_1 + 0xa0),*(undefined8 *)PTR_DAT_07f2ab48);
  puVar1 = (undefined8 *)(param_1 + 0xc0);
  *puVar1 = 0;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## RotateGame+Part.SpotIntro :: private Intro SpotIntro(char k, string vi, string en) { }
long RotateGame+Part_SpotIntro(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008323c45 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f2aba0);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a208);
    bRam0000000008323c45 = 1;
  }
  iVar5 = RotateGame+Part_SpotTile(param_1,param_2);
  if (iVar5 < 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f2aba0);
    RotateGame+Intro_Intro(lVar6,0);
    iVar1 = *(int *)(param_1 + 0x30);
    fVar10 = *(float *)(param_1 + 0x90);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar5 / iVar1;
    }
    uStack_40 = 0;
    uStack_38 = 0;
    Box_Box(*(float *)(param_1 + 0x94) + fVar10 * (float)(iVar5 - iVar2 * iVar1),
                 *(float *)(param_1 + 0x98) + fVar10 * (float)iVar2,fVar10,fVar10,&uStack_40,0);
    puVar3 = PTR_DAT_07e63c38;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar8 = *(long *)PTR_DAT_07e63c38;
    *(undefined8 *)(lVar6 + 0x18) = uStack_38;
    *(undefined8 *)(lVar6 + 0x10) = uStack_40;
    lVar7 = *(long *)(lVar8 + 0x38);
    if (lVar7 == 0) {
      func_0x034d6de8(lVar8);
      lVar7 = *(long *)(lVar8 + 0x38);
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar4 = PTR_DAT_07f19d40;
    lVar7 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    uVar9 = **(undefined8 **)(lVar7 + 0xb8);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar4);
    }
    uVar9 = L_Tr(param_3,param_4,uVar9,0);
    *(undefined8 *)(lVar6 + 0x20) = uVar9;
    func_0x0349d638();
    lVar8 = *(long *)puVar3;
    lVar7 = *(long *)(lVar8 + 0x38);
    if (lVar7 == 0) {
      func_0x034d6de8(lVar8);
      lVar7 = *(long *)(lVar8 + 0x38);
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar4 = PTR_DAT_07f1a208;
    puVar3 = PTR_DAT_07f19e80;
    lVar7 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    uVar9 = L_Tr(*(undefined8 *)puVar3,*(undefined8 *)puVar4,**(undefined8 **)(lVar7 + 0xb8)
                         ,0);
    *(undefined8 *)(lVar6 + 0x28) = uVar9;
    func_0x0349d638((undefined8 *)(lVar6 + 0x28),uVar9);
    *(undefined4 *)(lVar6 + 0x30) = 0x40800000;
  }
  return lVar6;
}
//## RotateGame+Part.SpotTile :: private int SpotTile(char k) { }
ulong RotateGame+Part_SpotTile(long param_1,undefined2 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar8;
  undefined8 uVar7;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  puVar8 = PTR_DAT_07f2ac00;
  if ((bRam0000000008323c44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2ab68);
    func_0x0349d694(PTR_DAT_07f2ab88);
    func_0x0349d694(PTR_DAT_07f2ac08);
    func_0x0349d694(PTR_DAT_07f2ac00);
    bRam0000000008323c44 = 1;
  }
  lVar9 = func_0x0349d930(*(undefined8 *)puVar8);
  RotateGame+<>c__DisplayClass120_0_<>c__DisplayClass120_0(lVar9,0);
  puVar3 = PTR_DAT_07f2ac08;
  puVar2 = PTR_DAT_07f2ab88;
  puVar8 = PTR_DAT_07f2ab68;
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar12 = *(long *)(param_1 + 0x38);
  *(undefined2 *)(lVar9 + 0x10) = param_2;
  lVar10 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x051a3eb0(lVar10,lVar9,*(undefined8 *)puVar3,0);
  lVar9 = *(long *)puVar8;
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x034d6de8(lVar9);
  }
  if (lVar12 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar6 = func_0x0349d930();
    uVar7 = func_0x0349d6a8(PTR_DAT_07ea1d28);
    ArgumentNullException_ArgumentNullException(uVar6,uVar7,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar6,lVar9);
  }
  iVar1 = *(int *)(lVar12 + 0x18);
  lVar9 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
  if (*(long *)(lVar9 + 0x38) == 0) {
    func_0x034d6de8(lVar9);
  }
  if (lVar12 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar6 = func_0x0349d930();
    puVar8 = PTR_DAT_07ea1d28;
code_r0x03fe8a78:
    uVar7 = func_0x0349d6a8(puVar8);
    ArgumentNullException_ArgumentNullException(uVar6,uVar7,0);
  }
  else {
    if (*(int *)(lVar12 + 0x18) < 0) {
      func_0x0349d6a8(PTR_DAT_07e82ab8);
      uVar6 = func_0x0349d930();
      uVar7 = func_0x0349d6a8(PTR_DAT_07ea2a70);
      puVar8 = PTR_DAT_07ea2a78;
    }
    else {
      if ((-1 < iVar1) && (-1 < *(int *)(lVar12 + 0x18) - iVar1)) {
        if (lVar10 != 0) {
          if (0 < iVar1) {
            uVar11 = 0;
            do {
              if (*(uint *)(lVar12 + 0x18) <= (uint)uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              uVar4 = (**(code **)(lVar10 + 0x18))
                                (*(undefined8 *)(lVar10 + 0x40),
                                 *(undefined8 *)(lVar12 + 0x20 + uVar11 * 8),
                                 *(undefined8 *)(lVar10 + 0x28));
              if ((uVar4 & 1) != 0) goto code_r0x03fe89ac;
              uVar11 = uVar11 + 1;
            } while ((long)iVar1 != uVar11);
          }
          uVar11 = 0xffffffff;
code_r0x03fe89ac:
          return uVar11 & 0xffffffff;
        }
        func_0x0349d6a8(PTR_DAT_07e82740);
        uVar6 = func_0x0349d930();
        puVar8 = PTR_DAT_07ea2a88;
        goto code_r0x03fe8a78;
      }
      func_0x0349d6a8(PTR_DAT_07e82ab8);
      uVar6 = func_0x0349d930();
      uVar7 = func_0x0349d6a8(PTR_DAT_07e65b98);
      puVar8 = PTR_DAT_07ea2a80;
    }
    uVar5 = func_0x0349d6a8(puVar8);
    ArgumentOutOfRangeException_ArgumentOutOfRangeException(uVar6,uVar7,uVar5,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar6,lVar9);
}
//## RotateGame+Part.Start :: public virtual void Start(int job, int variant = 0) { }
void RotateGame+Part_Start(long *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_48;
  undefined8 uStack_40;
  
  puVar2 = PTR_DAT_07f1a0a0;
  if ((bRam0000000008323c2d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6abc0);
    func_0x0349d694(PTR_DAT_07e6abe8);
    func_0x0349d694(PTR_DAT_07e6abf8);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e6ac48);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1a0a0);
    func_0x0349d694(PTR_DAT_07f2ab48);
    func_0x0349d694(PTR_DAT_07f2ab50);
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c2d = 1;
  }
  uStack_50 = 0;
  puStack_48 = (undefined8 *)0x0;
  uStack_40 = 0;
  uVar6 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar2);
  }
  puVar2 = PTR_DAT_07e64458;
  lVar7 = Puzzles+<>c__DisplayClass9_0_Find(uVar6,param_2,0);
  if (lVar7 == 0) {
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    iVar10 = *(int *)(*(long *)(lVar7 + 0xb8) + 0xc);
    if (iVar10 < 1) {
      if (param_2 == 3) {
        if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar7 = RotateGame+Part_TierBoards(0xffffffff);
        if (lVar7 == 0) goto LAB_0794aa00;
        if (*(int *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        iVar5 = *(int *)(lVar7 + 0x20);
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_07e6bef8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar5 = RotateGame+Part_PickByTier(param_2,param_3);
      }
    }
    else {
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        iVar10 = *(int *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xc);
      }
      puVar4 = PTR_DAT_07e6bef8;
      lVar7 = *(long *)PTR_DAT_07e6bef8;
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
        lVar7 = *(long *)puVar4;
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
      if (lVar7 == 0) goto LAB_0794aa00;
      iVar1 = *(int *)(lVar7 + 0x18);
      iVar5 = iVar10;
      if (iVar1 <= iVar10) {
        iVar5 = iVar1;
      }
      if (iVar10 < 1) {
        iVar5 = 1;
      }
    }
    RotateGame+Part_Load(param_1,iVar5);
    *(bool *)((long)param_1 + 0x8c) = param_2 == 3;
  }
  else {
    RotateGame+Part_LoadPuzzle(param_1,lVar7);
    *(undefined1 *)((long)param_1 + 0x8c) = 0;
  }
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  func_0x0349d638(param_1 + 0x18,0);
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((long)param_1 + 0xcd) = 0;
  param_1[0x1a] = 0;
  puVar4 = PTR_DAT_07f2ab50;
  if (param_1[0x14] != 0) {
    func_0x0524ea54(param_1[0x14],*(undefined8 *)PTR_DAT_07f2ab48);
    if (*(char *)((long)param_1 + 0x8c) != '\0') {
      lVar7 = param_1[0x14];
      uVar6 = RotateGame+Part_GoalIntro(param_1);
      if (lVar7 == 0) goto LAB_0794aa00;
      func_0x0524ed8c(lVar7,uVar6,*(undefined8 *)puVar4);
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = RotateGame+Part_LessonKeys(param_1,*(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18));
    puVar3 = PTR_DAT_07e6abe8;
    puVar2 = PTR_DAT_07e6abc0;
    if (lVar7 != 0) {
      func_0x04d03ae0(&uStack_68,lVar7,*(undefined8 *)PTR_DAT_07e6ac48);
      uStack_40 = uStack_58;
      puStack_48 = puStack_60;
      uStack_50 = uStack_68;
      uStack_68 = 0;
      puStack_60 = &uStack_50;
      while (uVar8 = func_0x0612bba4(&uStack_50,*(undefined8 *)puVar3), (uVar8 & 1) != 0) {
        lVar9 = RotateGame+Part_LessonIntro(param_1,uStack_40);
        if (lVar9 != 0) {
          if (param_1[0x14] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          func_0x0524ed8c(param_1[0x14],lVar9,*(undefined8 *)puVar4);
        }
      }
      func_0x0612bba0(&uStack_50,*(undefined8 *)puVar2);
      puVar2 = PTR_DAT_07e6bef8;
      if (*(int *)(lVar7 + 0x18) < 1) {
        if ((param_1[5] != 0) && (*(short *)(param_1[5] + 0x28) != 0x20)) {
          lVar7 = *(long *)PTR_DAT_07e6bef8;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            lVar7 = *(long *)puVar2;
          }
          lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
          if (lVar7 == 0) goto LAB_0794aa00;
          uVar8 = func_0x048b7a00(lVar7,(int)param_1[4],*(undefined8 *)PTR_DAT_07e68508);
          if ((uVar8 & 1) != 0) {
            lVar7 = param_1[5];
            if (lVar7 == 0) goto LAB_0794aa00;
            lVar7 = RotateGame+Part_SpotIntro(param_1,*(undefined2 *)(lVar7 + 0x28),*(undefined8 *)(lVar7 + 0x30)
                                 ,*(undefined8 *)(lVar7 + 0x38));
            if (lVar7 != 0) {
              if (param_1[0x14] == 0) goto LAB_0794aa00;
              func_0x0524ed8c(param_1[0x14],lVar7,*(undefined8 *)puVar4);
            }
          }
        }
      }
      else if (0 < (int)param_1[4]) {
        lVar7 = *(long *)PTR_DAT_07e6bef8;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
        if (lVar7 == 0) goto LAB_0794aa00;
        func_0x048b7a00(lVar7,(int)param_1[4],*(undefined8 *)PTR_DAT_07e68508);
      }
      RotateGame+Part_NextIntro(param_1);
      *(undefined1 *)((long)param_1 + 0xcc) = 0;
      if (*(char *)((long)param_1 + 0x8c) != '\0') {
        RotateGame+Part_StartHand(param_1);
      }
      return;
    }
  }
LAB_0794aa00:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.StartHand :: private void StartHand() { }
void RotateGame+Part_StartHand(long param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = RotateGame+Part_TeachTile();
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  bVar3 = *(char *)(param_1 + 0x8c) != '\0';
  *(bool *)(param_1 + 0xcc) = bVar3 && -1 < iVar4;
  if (bVar3 && -1 < iVar4) {
    iVar1 = *(int *)(param_1 + 0x30);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar4 / iVar1;
    }
    uVar5 = NEON_scvtf(CONCAT44(iVar2,iVar4 - iVar2 * iVar1),4);
    *(ulong *)(param_1 + 0xd8) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x94) >> 0x20) +
                  ((float)((ulong)uVar5 >> 0x20) + 0.5) * *(float *)(param_1 + 0x90),
                  (float)*(undefined8 *)(param_1 + 0x94) +
                  ((float)uVar5 + 0.5) * *(float *)(param_1 + 0x90));
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  return;
}
//## RotateGame+Part.StrokeTrack :: private void StrokeTrack(VCanvas ctx, int mode, float s, float h, float Wd, float p, Live L0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_StrokeTrack(undefined4 param_1,undefined4 param_2,float param_3,float param_4,
                 undefined8 param_5,long param_6,undefined4 param_7,undefined8 *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  float fVar7;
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
  
  if ((bRam0000000008323c4c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f22b78);
    func_0x0349d694(PTR_DAT_07f2ae58);
    func_0x0349d694(PTR_DAT_07f1a620);
    bRam0000000008323c4c = 1;
  }
  puVar4 = PTR_DAT_07f18398;
  if (_UNK_0159d824 < param_4) {
    RotateGame+Part_PathOf(param_1,param_2,param_5,param_6,param_7);
    iVar3 = *(int *)(param_8 + 6);
    iVar1 = *(int *)(param_8 + 5);
    iVar2 = *(int *)((long)param_8 + 0x2c);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_Rgba((float)iVar1,(float)iVar2,(float)iVar3,param_4 * _UNK_0159d148,0);
    Paint_op_Implicit(&uStack_90,0);
    if (param_6 == 0) goto LAB_07954d14;
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    VCanvas+Sub_32(param_6,&uStack_b0,0);
    VCanvas+Sub_8(param_3 + param_3,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
  }
  puVar5 = PTR_DAT_07f22b78;
  RotateGame+Part_PathOf(param_1,param_2,param_5,param_6,param_7);
  uVar6 = *param_8;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_Mix(param_4,*(undefined8 *)puVar5,uVar6,0);
  Paint_op_Implicit(&uStack_90,0);
  puVar5 = PTR_DAT_07f2ae58;
  if (param_6 != 0) {
    uStack_c8 = uStack_88;
    uStack_d0 = uStack_90;
    uStack_b8 = uStack_78;
    uStack_c0 = uStack_80;
    VCanvas+Sub_32(param_6,&uStack_d0,0);
    VCanvas+Sub_8(param_3 + _UNK_0159cce8,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
    RotateGame+Part_PathOf(param_1,param_2,param_5,param_6,param_7);
    Css+<>c__DisplayClass4_0_Mix(param_4,*(undefined8 *)puVar5,param_8[1],0);
    Paint_op_Implicit(&uStack_f0,0);
    uStack_108 = uStack_e8;
    uStack_110 = uStack_f0;
    uStack_f8 = uStack_d8;
    uStack_100 = uStack_e0;
    VCanvas+Sub_32(param_6,&uStack_110,0);
    VCanvas+Sub_8(param_3,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
    VCanvas+Sub_Save(param_6,0);
    VCanvas+Sub_Translate(param_3 * _UNK_0159ce68,param_3 * _UNK_0159d8f0,param_6,0);
    RotateGame+Part_PathOf(param_1,param_2,param_5,param_6,param_7);
    if (param_4 <= _UNK_0159d270) {
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a620,0);
    }
    else {
      iVar1 = *(int *)((long)param_8 + 0x34);
      iVar2 = *(int *)(param_8 + 7);
      iVar3 = *(int *)((long)param_8 + 0x3c);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_Rgba((float)iVar1,(float)iVar2,(float)iVar3,param_4 * 0.5 + _UNK_0159d78c,0);
    }
    Paint_op_Implicit(&uStack_90,0);
    uStack_128 = uStack_88;
    uStack_130 = uStack_90;
    uStack_118 = uStack_78;
    uStack_120 = uStack_80;
    VCanvas+Sub_32(param_6,&uStack_130,0);
    fVar7 = _UNK_0159d820;
    if (_UNK_0159d820 <= param_3 * _UNK_0159dc30) {
      fVar7 = param_3 * _UNK_0159dc30;
    }
    VCanvas+Sub_8(fVar7,param_6,0);
    VCanvas+Sub_Stroke(param_6,0);
    VCanvas+Sub_Restore(param_6,0);
    return;
  }
LAB_07954d14:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.TeachBoard :: private static ValueTuple<Int32, Int32, Int32, Int32[], Int32[]> TeachBoard() { }
/* WARNING: Possible PIC construction at 0x058435a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x058435a8) */

void RotateGame+Part_TeachBoard(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar4 = PTR_DAT_07f2ae98;
  puVar3 = PTR_DAT_07f2ae90;
  puVar2 = PTR_DAT_07e6bef8;
  puVar1 = PTR_DAT_07e65210;
  if ((bRam0000000008323c58 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2ae90);
    func_0x0349d694(PTR_DAT_07f2ae98);
    func_0x0349d694(PTR_DAT_07f282d8);
    bRam0000000008323c58 = 1;
  }
  uVar5 = func_0x0349d784(*(undefined8 *)puVar1,6);
  RuntimeHelpers_InitializeArray(uVar5,*(undefined8 *)puVar3,0);
  lVar6 = func_0x0349d784(*(undefined8 *)puVar1,6);
  RuntimeHelpers_InitializeArray(lVar6,*(undefined8 *)puVar4,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(uint *)(lVar6 + 0x18) < 5) ||
     (*(undefined4 *)(lVar6 + 0x30) = 5, *(uint *)(lVar6 + 0x18) == 5)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  *(undefined4 *)(lVar6 + 0x34) = 0xc;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)param_1 = 3;
  *(undefined4 *)((long)param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1 = param_1 + 2;
  *param_1 = uVar5;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)param_1 >> 0xc & 0x3f),
                    ((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## RotateGame+Part.TeachTile :: private int TeachTile() { }
ulong RotateGame+Part_TeachTile(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulong uStack_30;
  
  if ((bRam0000000008323c42 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e65138);
    bRam0000000008323c42 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(uint *)(param_1 + 0x88);
    uVar6 = (ulong)uVar1;
    if (-1 < (int)uVar1) {
      lVar4 = *(long *)(param_1 + 0x40);
      if (lVar4 == 0) goto LAB_0794f590;
      if (*(uint *)(lVar4 + 0x18) <= uVar1) {
LAB_0794f594:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar5 = *(long *)(param_1 + 0x38);
      if (lVar5 == 0) goto LAB_0794f590;
      if (*(uint *)(lVar5 + 0x18) <= uVar1) goto LAB_0794f594;
      lVar5 = *(long *)(lVar5 + uVar6 * 8 + 0x20);
      if (lVar5 == 0) goto LAB_0794f590;
      if (*(int *)(lVar4 + uVar6 * 4 + 0x20) != *(int *)(lVar5 + 0x14)) {
        return uVar6;
      }
    }
    lVar4 = RotateGame+Part_PowerOrder(param_1);
    if (lVar4 == 0) {
LAB_0794f590:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    func_0x04cbfa90(&uStack_58,lVar4,*(undefined8 *)PTR_DAT_07e65138);
    puVar2 = PTR_DAT_07e65128;
    uStack_38 = puStack_50;
    uStack_40 = uStack_58;
    uStack_30 = uStack_48;
    uStack_58 = 0;
    puStack_50 = &uStack_40;
    do {
      do {
        uVar6 = func_0x06120ef4(&uStack_40,*(undefined8 *)puVar2);
        if ((uVar6 & 1) == 0) {
          uVar6 = 0xffffffff;
          goto LAB_0794f554;
        }
        uVar1 = (uint)uStack_30;
        uVar6 = uStack_30 & 0xffffffff;
        uVar3 = RotateGame+Part_Turnable(param_1,uVar6);
      } while ((uVar3 & 1) == 0);
      lVar4 = *(long *)(param_1 + 0x40);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar5 = *(long *)(param_1 + 0x38);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar5 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      lVar5 = *(long *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    } while (*(int *)(lVar4 + (long)(int)uVar1 * 4 + 0x20) == *(int *)(lVar5 + 0x14));
LAB_0794f554:
    func_0x06120ef0(&uStack_40,*(undefined8 *)PTR_DAT_07e65120);
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
//## RotateGame+Part.Text :: private static void Text(VCanvas ctx, string s, float x, float y, float size, Color c) { }
void RotateGame+Part_Text(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,long param_8,
                 undefined8 param_9)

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
  FontSpec_FontSpec(param_3,&uStack_60,0,800,0,0);
  if (param_8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_8,uStack_60,uStack_58,0);
  Paint_op_Implicit(&uStack_80,param_4,param_5,param_6,param_7,0);
  uStack_98 = uStack_78;
  uStack_a0 = uStack_80;
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  VCanvas+Sub_32(param_8,&uStack_a0,0);
  VCanvas+Sub_8(param_8,1,0);
  VCanvas+Sub_8(param_8,1,0);
  VCanvas+Sub_FillText(param_1,param_2,0,0,param_8,param_9,0);
  return;
}
//## RotateGame+Part.Tick :: public virtual void Tick(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RotateGame+Part_Tick(float param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined4 uVar13;
  
  if ((bRam0000000008323c3a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323c3a = 1;
  }
  puVar3 = PTR_DAT_07e7b8e0;
  lVar8 = *(long *)(param_2 + 0x48);
  if (lVar8 != 0) {
    uVar7 = 0;
    do {
      if ((long)(int)*(uint *)(lVar8 + 0x18) <= (long)uVar7) {
        lVar8 = *(long *)(param_2 + 0x50);
        if (lVar8 != 0) {
          lVar9 = 8;
          goto LAB_0794da14;
        }
        break;
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar7) goto LAB_0794db7c;
      lVar9 = lVar8 + uVar7 * 4;
      uVar13 = *(undefined4 *)(lVar9 + 0x20);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar13 = Board+Grid_Ease(uVar13,0,param_1,0x41a00000,0);
      if (*(uint *)(lVar8 + 0x18) <= uVar7) goto LAB_0794db7c;
      lVar8 = *(long *)(param_2 + 0x48);
      uVar7 = uVar7 + 1;
      *(undefined4 *)(lVar9 + 0x20) = uVar13;
    } while (lVar8 != 0);
  }
  goto LAB_0794da94;
  while( true ) {
    if (*(uint *)(lVar6 + 0x18) <= uVar7) goto LAB_0794db7c;
    uVar13 = *(undefined4 *)(lVar8 + lVar9 * 4);
    uVar11 = 0x3f800000;
    if (*(int *)(lVar6 + lVar9 * 4) < 0) {
      uVar11 = 0;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = Board+Grid_Ease(uVar13,uVar11,param_1,0x41100000,0);
    if (*(uint *)(lVar8 + 0x18) <= uVar7) goto LAB_0794db7c;
    *(undefined4 *)(lVar8 + lVar9 * 4) = uVar13;
    lVar8 = *(long *)(param_2 + 0x50);
    lVar9 = lVar9 + 1;
    if (lVar8 == 0) break;
LAB_0794da14:
    uVar7 = lVar9 - 8;
    if ((long)(int)*(uint *)(lVar8 + 0x18) <= (long)uVar7) {
      if (((*(char *)(param_2 + 0x8c) != '\0') && (*(char *)(param_2 + 0x10) == '\0')) &&
         (*(char *)(param_2 + 0xce) == '\0')) {
        fVar10 = *(float *)(param_2 + 0xd4) + param_1;
        *(float *)(param_2 + 0xd4) = fVar10;
        if (((*(char *)(param_2 + 0xcc) == '\0') && (*(char *)(param_2 + 0xcd) != '\0')) &&
           (_UNK_0159ce14 < fVar10)) {
          RotateGame+Part_StartHand(param_2);
        }
      }
      if (((*(long *)(param_2 + 0xc0) != 0) && (*(char *)(param_2 + 0x10) == '\0')) &&
         (fVar12 = *(float *)(*(long *)(param_2 + 0xc0) + 0x30),
         fVar10 = *(float *)(param_2 + 200) + param_1, *(float *)(param_2 + 200) = fVar10,
         fVar12 < fVar10)) {
        RotateGame+Part_NextIntro(param_2);
      }
      fVar10 = _UNK_0159ca00;
      if (((*(char *)(param_2 + 0xcc) != '\0') && (*(char *)(param_2 + 0x10) == '\0')) &&
         (param_1 = *(float *)(param_2 + 0xd0) + param_1, *(float *)(param_2 + 0xd0) = param_1,
         fVar10 < param_1)) {
        iVar5 = RotateGame+Part_TeachTile();
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        bVar4 = *(char *)(param_2 + 0x8c) != '\0';
        *(bool *)(param_2 + 0xcc) = bVar4 && -1 < iVar5;
        if (bVar4 && -1 < iVar5) {
          iVar1 = *(int *)(param_2 + 0x30);
          iVar2 = 0;
          if (iVar1 != 0) {
            iVar2 = iVar5 / iVar1;
          }
          uVar11 = NEON_scvtf(CONCAT44(iVar2,iVar5 - iVar2 * iVar1),4);
          *(ulong *)(param_2 + 0xd8) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x94) >> 0x20) +
                        ((float)((ulong)uVar11 >> 0x20) + 0.5) * *(float *)(param_2 + 0x90),
                        (float)*(undefined8 *)(param_2 + 0x94) +
                        ((float)uVar11 + 0.5) * *(float *)(param_2 + 0x90));
        }
        *(undefined4 *)(param_2 + 0xd0) = 0;
        return;
      }
      return;
    }
    if (*(uint *)(lVar8 + 0x18) <= uVar7) {
LAB_0794db7c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar6 = *(long *)(param_2 + 0x60);
    if (lVar6 == 0) break;
  }
LAB_0794da94:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.TierBoards :: public static Int32[] TierBoards(int tier) { }
void RotateGame+Part_TierBoards(int param_1)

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
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c21 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c21 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07f2aa60;
  if (3 < param_1) {
    param_1 = 4;
  }
  if (param_1 < 0) {
    param_1 = -1;
  }
  if ((bRam0000000008323c22 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2aa68);
    func_0x0349d694(PTR_DAT_07f2aa60);
    bRam0000000008323c22 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  RotateGame+<>c__DisplayClass16_0_<>c__DisplayClass16_0(lVar5,0);
  puVar1 = PTR_DAT_07e6bef8;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 0x10) = param_1 + 1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f2aa68;
    puVar3 = PTR_DAT_07e693d0;
    puVar2 = PTR_DAT_07e691a8;
    puVar1 = PTR_DAT_07e68290;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar6 != 0) {
      uVar7 = Enumerable+WhereSelectListIterator_Range(1,*(undefined4 *)(lVar6 + 0x18),0);
      uVar8 = func_0x0349d930(*(undefined8 *)puVar1);
      func_0x0482db24(uVar8,lVar5,*(undefined8 *)puVar4,0);
      lVar5 = func_0x04499790(uVar7,uVar8,*(undefined8 *)puVar2);
      lVar6 = *(long *)puVar3;
      if (*(long *)(lVar6 + 0x38) == 0) {
        func_0x034d6de8(lVar6);
      }
      uStack_30 = 0;
      if (lVar5 == 0) {
        uVar7 = func_0x0349d6a8(&DAT_080f4a20);
        uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar7,lVar6);
      }
      uStack_40 = 0;
      uStack_38 = 0;
      func_0x05bfae50(&uStack_40,lVar5,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x10));
      uStack_30 = uStack_40;
      func_0x05bfb420(&uStack_30,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x18));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RotateGame+Part.TierOfBoard :: public static int TierOfBoard(int b) { }
int RotateGame+Part_TierOfBoard(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef8;
  if ((bRam0000000008323c23 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c23 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = RotateGame+Part_BoardOf(param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(lVar2 + 0x10) + -1;
}
//## RotateGame+Part.TokenOf :: private static char TokenOf(string rule) { }
undefined4 RotateGame+Part_TokenOf(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_DAT_07e93740;
  if ((bRam0000000008323c2e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e71dd8);
    func_0x0349d694(PTR_DAT_07e93740);
    bRam0000000008323c2e = 1;
  }
  uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)puVar1,0);
  if ((uVar2 & 1) == 0) {
    uVar2 = String+ProbabilisticMap_op_Equality(param_1,*(undefined8 *)PTR_DAT_07e71dd8,0);
    uVar3 = 0x73;
    if ((uVar2 & 1) == 0) {
      uVar3 = 0x78;
    }
  }
  else {
    uVar3 = 0x55;
  }
  return uVar3;
}
//## RotateGame+Part.Turnable :: private bool Turnable(int i) { }
bool RotateGame+Part_Turnable(long param_1,uint param_2)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(uint *)(lVar2 + 0x18) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  lVar2 = *(long *)(lVar2 + (long)(int)param_2 * 8 + 0x20);
  if (lVar2 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(lVar2 + 0x1d) == '\0';
  }
  return bVar1;
}
//## RotateGame+Part.TurnsTo :: private static int TurnsTo(int m, int target) { }
uint RotateGame+Part_TurnsTo(uint param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  if ((bRam0000000008323c1d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef8);
    bRam0000000008323c1d = 1;
  }
  puVar1 = PTR_DAT_07e6bef8;
  if (param_1 == param_2) {
    uVar2 = 0;
  }
  else {
    lVar3 = *(long *)PTR_DAT_07e6bef8;
    uVar4 = 0;
    do {
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar1;
      }
      uVar2 = uVar4 + 1;
    } while ((uVar4 < 3) &&
            (param_1 = (param_1 << 1 | param_1 >> 3) & 0xf, uVar4 = uVar2, param_1 != param_2));
    uVar2 = uVar2 & 3;
  }
  return uVar2;
}
//## RotateGame+Part.Up :: public virtual void Up(Pt p) { }
void RotateGame+Part_Up(long param_1)

{
  *(undefined1 *)(param_1 + 0xce) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  return;
}
//## RotateGame+Part.VerifyBoards :: public static List<String> VerifyBoards() { }
long RotateGame+Part_VerifyBoards(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  undefined4 uVar21;
  ulong uVar22;
  ulong *puVar23;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  
  puVar5 = PTR_DAT_07f2acb8;
  puVar3 = PTR_DAT_07e65210;
  puVar2 = PTR_DAT_07e640b8;
  puVar1 = PTR_DAT_07e640b0;
  if ((bRam0000000008323c41 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e6bef8);
    func_0x0349d694(PTR_DAT_07f2acb8);
    func_0x0349d694(PTR_DAT_07f2acc0);
    func_0x0349d694(PTR_DAT_07f2acc8);
    func_0x0349d694(PTR_DAT_07f2acd0);
    func_0x0349d694(PTR_DAT_07f2acd8);
    func_0x0349d694(PTR_DAT_07f2ace0);
    func_0x0349d694(PTR_DAT_07f2ace8);
    func_0x0349d694(PTR_DAT_07f2acf0);
    bRam0000000008323c41 = 1;
  }
  puVar6 = PTR_DAT_07f2acc8;
  puVar4 = PTR_DAT_07e6bef8;
  lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04d02684(lVar8,*(undefined8 *)puVar2);
  lVar9 = func_0x0349d784(*(undefined8 *)puVar3,6);
  RuntimeHelpers_InitializeArray(lVar9,*(undefined8 *)puVar5,0);
  puVar1 = PTR_DAT_07e63a58;
  uVar22 = 0;
  do {
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar20 = uVar22 - 1;
    lVar10 = RotateGame+Part_TierBoards(uVar20 & 0xffffffff);
    if ((lVar10 == 0) || (lVar9 == 0)) goto LAB_0794f0ec;
    if (*(uint *)(lVar9 + 0x18) <= uVar22) goto LAB_0794f0f0;
    if (*(int *)(lVar9 + 0x20 + uVar22 * 4) != *(int *)(lVar10 + 0x18)) {
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar10 = RotateGame+Part_TierBoards(uVar20 & 0xffffffff);
      if (lVar10 == 0) goto LAB_0794f0ec;
      iStack_64 = (int)*(undefined8 *)(lVar10 + 0x18);
      uVar11 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_64);
      uStack_68 = (undefined4)uVar20;
      uVar12 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_68);
      if (*(uint *)(lVar9 + 0x18) <= uVar22) goto LAB_0794f0f0;
      iStack_6c = *(int *)(lVar9 + 0x20 + uVar22 * 4);
      uVar13 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_6c);
      uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)puVar6,uVar11,uVar12,uVar13,0);
      if (lVar8 == 0) goto LAB_0794f0ec;
      lVar10 = *(long *)(lVar8 + 0x10);
      lVar16 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar10 == 0) goto LAB_0794f0ec;
      uVar7 = *(uint *)(lVar8 + 0x18);
      if (uVar7 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar7 + 1;
        *(undefined8 *)(lVar10 + (long)(int)uVar7 * 8 + 0x20) = uVar11;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar8,uVar11,
                        *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
    }
    uVar22 = uVar22 + 1;
  } while (uVar22 != 6);
  iVar19 = 1;
  do {
    lVar9 = *(long *)puVar4;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar4;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
    if (lVar9 == 0) goto LAB_0794f0ec;
    if (*(int *)(lVar9 + 0x18) < iVar19) {
      return lVar8;
    }
    lVar9 = func_0x0349d930();
    RotateGame+Part_RotateGame();
    if (lVar9 == 0) goto LAB_0794f0ec;
    RotateGame+Part_Load(lVar9,iVar19);
    lVar10 = *(long *)(lVar9 + 0x38);
    if (lVar10 == 0) goto LAB_0794f0ec;
    uVar22 = 0;
    while ((long)uVar22 < (long)(int)*(uint *)(lVar10 + 0x18)) {
      if (*(uint *)(lVar10 + 0x18) <= uVar22) goto LAB_0794f0f0;
      lVar10 = *(long *)(lVar10 + uVar22 * 8 + 0x20);
      if (lVar10 != 0) {
        uVar21 = (undefined4)uVar22;
        if (*(uint *)(lVar10 + 0x10) < 2) {
          uVar7 = *(uint *)(lVar10 + 0x14);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if ((uVar7 >> 1 & 1) + (uVar7 & 1) + (uVar7 >> 2 & 1) + (uVar7 >> 3 & 1) != 1) {
            iStack_64 = iVar19;
            uVar11 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_64);
            uStack_68 = uVar21;
            uVar12 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_68);
            uVar7 = *(uint *)(lVar10 + 0x14);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar4);
            }
            iStack_6c = (uVar7 >> 1 & 1) + (uVar7 & 1) + (uVar7 >> 2 & 1) + (uVar7 >> 3 & 1);
            uVar13 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_6c);
            uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2ace8,uVar11,uVar12,uVar13,0);
            if (lVar8 == 0) goto LAB_0794f0ec;
            lVar16 = *(long *)(lVar8 + 0x10);
            lVar17 = *(long *)PTR_DAT_07e64680;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar16 == 0) goto LAB_0794f0ec;
            uVar7 = *(uint *)(lVar8 + 0x18);
            if (uVar7 < *(uint *)(lVar16 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar7 + 1;
              *(undefined8 *)(lVar16 + (long)(int)uVar7 * 8 + 0x20) = uVar11;
              func_0x0349d638();
            }
            else {
              func_0x04d02eec(lVar8,uVar11,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        lVar16 = *(long *)puVar4;
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x0349d814();
          lVar16 = *(long *)puVar4;
        }
        lVar16 = **(long **)(lVar16 + 0xb8);
        if (lVar16 == 0) goto LAB_0794f0ec;
        if (0 < (int)*(ulong *)(lVar16 + 0x18)) {
          uVar20 = 0;
          uVar15 = *(ulong *)(lVar16 + 0x18) & 0xffffffff;
          puVar23 = (ulong *)(lVar16 + 0x28);
          do {
            if (uVar15 <= uVar20) goto LAB_0794f0f0;
            if ((*(uint *)(lVar10 + 0x14) & (uint)puVar23[-1]) != 0) {
              uVar15 = *puVar23;
              uVar7 = RotateGame+Part_Nbr(lVar9,uVar22 & 0xffffffff,puVar23[-1] >> 0x20,uVar15 & 0xffffffff
                                  );
              if (-1 < (int)uVar7) {
                lVar17 = *(long *)(lVar9 + 0x38);
                if (lVar17 == 0) goto LAB_0794f0ec;
                if (*(uint *)(lVar17 + 0x18) <= uVar7) goto LAB_0794f0f0;
                lVar17 = *(long *)(lVar17 + (ulong)uVar7 * 8 + 0x20);
                if (lVar17 == 0) goto LAB_0794f0ec;
                if ((*(uint *)(lVar17 + 0x14) & (uint)(uVar15 >> 0x20)) != 0) goto LAB_0794eb4c;
              }
              iStack_64 = iVar19;
              uVar11 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_64);
              uStack_68 = uVar21;
              uVar12 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_68);
              uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2acf0,uVar11,uVar12,0);
              if (lVar8 == 0) goto LAB_0794f0ec;
              lVar17 = *(long *)(lVar8 + 0x10);
              lVar18 = *(long *)PTR_DAT_07e64680;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar17 == 0) goto LAB_0794f0ec;
              uVar7 = *(uint *)(lVar8 + 0x18);
              if (uVar7 < *(uint *)(lVar17 + 0x18)) {
                *(uint *)(lVar8 + 0x18) = uVar7 + 1;
                *(undefined8 *)(lVar17 + (long)(int)uVar7 * 8 + 0x20) = uVar11;
                func_0x0349d638();
              }
              else {
                func_0x04d02eec(lVar8,uVar11,
                                *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
              }
            }
LAB_0794eb4c:
            uVar15 = (ulong)*(uint *)(lVar16 + 0x18);
            uVar20 = uVar20 + 1;
            puVar23 = puVar23 + 2;
          } while ((long)uVar20 < (long)(int)*(uint *)(lVar16 + 0x18));
        }
        uVar20 = RotateGame+Part_Turnable(lVar9,uVar22 & 0xffffffff);
        if ((uVar20 & 1) != 0) {
          lVar16 = *(long *)(lVar9 + 0x40);
          if (lVar16 == 0) goto LAB_0794f0ec;
          if (*(uint *)(lVar16 + 0x18) <= uVar22) goto LAB_0794f0f0;
          if (*(int *)(lVar16 + uVar22 * 4 + 0x20) == *(int *)(lVar10 + 0x14)) {
            iStack_64 = iVar19;
            uVar11 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_64);
            uStack_68 = uVar21;
            uVar12 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_68);
            uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2acc0,uVar11,uVar12,0);
            if (lVar8 == 0) goto LAB_0794f0ec;
            lVar16 = *(long *)(lVar8 + 0x10);
            lVar17 = *(long *)PTR_DAT_07e64680;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar16 == 0) goto LAB_0794f0ec;
            uVar7 = *(uint *)(lVar8 + 0x18);
            if (uVar7 < *(uint *)(lVar16 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar7 + 1;
              *(undefined8 *)(lVar16 + (long)(int)uVar7 * 8 + 0x20) = uVar11;
              func_0x0349d638();
            }
            else {
              func_0x04d02eec(lVar8,uVar11,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        uVar20 = RotateGame+Part_Turnable(lVar9,uVar22 & 0xffffffff);
        if ((uVar20 & 1) == 0) {
          lVar16 = *(long *)(lVar9 + 0x40);
          if (lVar16 == 0) goto LAB_0794f0ec;
          if (*(uint *)(lVar16 + 0x18) <= uVar22) goto LAB_0794f0f0;
          if (*(int *)(lVar16 + uVar22 * 4 + 0x20) != *(int *)(lVar10 + 0x14)) {
            iStack_64 = iVar19;
            uVar11 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_64);
            uStack_68 = uVar21;
            uVar12 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_68);
            uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2ace0,uVar11,uVar12,0);
            if (lVar8 == 0) goto LAB_0794f0ec;
            lVar10 = *(long *)(lVar8 + 0x10);
            lVar16 = *(long *)PTR_DAT_07e64680;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar10 == 0) goto LAB_0794f0ec;
            uVar7 = *(uint *)(lVar8 + 0x18);
            if (uVar7 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar7 + 1;
              *(undefined8 *)(lVar10 + (long)(int)uVar7 * 8 + 0x20) = uVar11;
              func_0x0349d638();
            }
            else {
              func_0x04d02eec(lVar8,uVar11,
                              *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
      }
      lVar10 = *(long *)(lVar9 + 0x38);
      uVar22 = uVar22 + 1;
      if (lVar10 == 0) goto LAB_0794f0ec;
    }
    if (((*(char *)(lVar9 + 0x78) == '\0') && (*(int *)(lVar9 + 0x74) == *(int *)(lVar9 + 0x70))) &&
       (*(int *)(lVar9 + 0x68) == *(int *)(lVar9 + 0x6c))) {
      iStack_64 = iVar19;
      uVar11 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_64);
      uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2acd8,uVar11,0);
      if (lVar8 == 0) goto LAB_0794f0ec;
      lVar10 = *(long *)(lVar8 + 0x10);
      lVar16 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar10 == 0) goto LAB_0794f0ec;
      uVar7 = *(uint *)(lVar8 + 0x18);
      if (uVar7 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar7 + 1;
        *(undefined8 *)(lVar10 + (long)(int)uVar7 * 8 + 0x20) = uVar11;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar8,uVar11,
                        *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      lVar10 = *(long *)(lVar9 + 0x38);
      if (lVar10 == 0) goto LAB_0794f0ec;
    }
    uVar22 = *(ulong *)(lVar10 + 0x18);
    uVar7 = (uint)uVar22;
    if (0 < (int)uVar7) {
      uVar20 = 0;
      do {
        if ((uVar22 & 0xffffffff) == uVar20) goto LAB_0794f0f0;
        lVar16 = *(long *)(lVar10 + 0x20 + uVar20 * 8);
        if (lVar16 != 0) {
          lVar17 = *(long *)(lVar9 + 0x40);
          if (lVar17 == 0) goto LAB_0794f0ec;
          if (*(uint *)(lVar17 + 0x18) <= uVar20) goto LAB_0794f0f0;
          *(undefined4 *)(lVar17 + uVar20 * 4 + 0x20) = *(undefined4 *)(lVar16 + 0x14);
        }
        uVar20 = uVar20 + 1;
      } while ((uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) != uVar20);
    }
    RotateGame+Part_Flow(lVar9);
    if (((*(char *)(lVar9 + 0x78) != '\0') || (*(int *)(lVar9 + 0x74) != *(int *)(lVar9 + 0x70))) ||
       (*(int *)(lVar9 + 0x68) != *(int *)(lVar9 + 0x6c))) {
      plVar14 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,6);
      iStack_64 = iVar19;
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_64);
      if (plVar14 == (long *)0x0) {
LAB_0794f0ec:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((lVar10 != 0) &&
         (lVar16 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar14 + 0x40)), lVar16 == 0)) {
LAB_0794f0f4:
        uVar11 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar11,0);
      }
      if ((int)plVar14[3] == 0) {
LAB_0794f0f0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      plVar14[4] = lVar10;
      func_0x0349d638(plVar14 + 4,lVar10);
      auStack_70[0] = *(undefined1 *)(lVar9 + 0x78);
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x28),auStack_70);
      if ((lVar10 != 0) &&
         (lVar16 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar14 + 0x40)), lVar16 == 0))
      goto LAB_0794f0f4;
      if ((*(uint *)(plVar14 + 3) & 0xfffffffe) == 0) goto LAB_0794f0f0;
      plVar14[5] = lVar10;
      func_0x0349d638(plVar14 + 5,lVar10);
      uStack_68 = *(undefined4 *)(lVar9 + 0x74);
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_68);
      if ((lVar10 != 0) &&
         (lVar16 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar14 + 0x40)), lVar16 == 0))
      goto LAB_0794f0f4;
      if (*(uint *)(plVar14 + 3) < 3) goto LAB_0794f0f0;
      plVar14[6] = lVar10;
      func_0x0349d638(plVar14 + 6,lVar10);
      iStack_6c = *(int *)(lVar9 + 0x70);
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&iStack_6c);
      if ((lVar10 != 0) &&
         (lVar16 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar14 + 0x40)), lVar16 == 0))
      goto LAB_0794f0f4;
      if ((*(uint *)(plVar14 + 3) & 0xfffffffc) == 0) goto LAB_0794f0f0;
      plVar14[7] = lVar10;
      func_0x0349d638(plVar14 + 7,lVar10);
      uStack_74 = *(undefined4 *)(lVar9 + 0x68);
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_74);
      if ((lVar10 != 0) &&
         (lVar16 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar14 + 0x40)), lVar16 == 0))
      goto LAB_0794f0f4;
      if (*(uint *)(plVar14 + 3) < 5) goto LAB_0794f0f0;
      plVar14[8] = lVar10;
      func_0x0349d638(plVar14 + 8,lVar10);
      uStack_78 = *(undefined4 *)(lVar9 + 0x6c);
      lVar9 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_78);
      if ((lVar9 != 0) &&
         (lVar10 = func_0x0349d818(lVar9,*(undefined8 *)(*plVar14 + 0x40)), lVar10 == 0))
      goto LAB_0794f0f4;
      if (*(uint *)(plVar14 + 3) < 6) goto LAB_0794f0f0;
      plVar14[9] = lVar9;
      func_0x0349d638(plVar14 + 9,lVar9);
      uVar11 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f2acd0,plVar14,0);
      if (lVar8 == 0) goto LAB_0794f0ec;
      lVar9 = *(long *)(lVar8 + 0x10);
      lVar10 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar9 == 0) goto LAB_0794f0ec;
      uVar7 = *(uint *)(lVar8 + 0x18);
      if (uVar7 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar7 + 1;
        *(undefined8 *)(lVar9 + (long)(int)uVar7 * 8 + 0x20) = uVar11;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar8,uVar11,
                        *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
    }
    iVar19 = iVar19 + 1;
  } while( true );
}
