//## RewireGame+<>c.<>c :: private static <>c() { }
void RewireGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f28b90;
  if ((bRam0000000008323cb7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28b90);
    bRam0000000008323cb7 = 1;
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
//## RewireGame+<>c.<>c :: public <>c() { }
void RewireGame+<>c_<>c(void)

{
  return;
}
//## RewireGame+<>c.<LessonStart>b__107_0 :: internal string <LessonStart>b__107_0(string s) { }
void RewireGame+<>c_<LessonStart>b__107_0(undefined8 param_1,long param_2)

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
//## RewireGame+<>c.<MixVi>b__17_0 :: internal int <MixVi>b__17_0(int x) { }
undefined4 RewireGame+<>c_<MixVi>b__17_0(undefined8 param_1,undefined4 param_2)

{
  return param_2;
}
//## RewireGame+<>c.<MixVi>b__17_1 :: internal bool <MixVi>b__17_1(int x) { }
bool RewireGame+<>c_<MixVi>b__17_1(undefined8 param_1,int param_2)

{
  return param_2 == 2;
}
//## RewireGame+<>c.<PlanOfBoard>b__32_0 :: internal bool <PlanOfBoard>b__32_0(string t) { }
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

undefined8 RewireGame+<>c_<PlanOfBoard>b__32_0(undefined8 param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000008323cb8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e659c8);
    bRam0000000008323cb8 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)PTR_DAT_07e659c8;
  if ((bRam00000000083116f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eb5a48);
    func_0x0349d694(PTR_DAT_07e673d0);
    bRam00000000083116f2 = 1;
  }
  if (lVar4 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar2 = func_0x0349d930();
    uVar3 = func_0x0349d6a8(PTR_DAT_07e716e0);
    ArgumentNullException_ArgumentNullException(uVar2,uVar3,0);
    uVar3 = func_0x0349d6a8(PTR_DAT_07eb5ac0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,uVar3);
  }
  if ((param_2 == lVar4) || (*(int *)(lVar4 + 0x10) == 0)) {
    return 1;
  }
  if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar1 = (long *)CultureInfo+OnCultureInfoChangedDelegate_32(0);
  if ((plVar1 == (long *)0x0) ||
     (plVar1 = (long *)(**(code **)(*plVar1 + 0x208))(plVar1,*(undefined8 *)(*plVar1 + 0x210)),
     plVar1 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
                    /* WARNING: Could not recover jumptable at 0x065ca70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x1d8))(plVar1,param_2,lVar4,0,*(undefined8 *)(*plVar1 + 0x1e0));
  return uVar2;
}
//## RewireGame+<>c.<PlanOfBoard>b__32_1 :: internal string <PlanOfBoard>b__32_1(string t) { }
void RewireGame+<>c_<PlanOfBoard>b__32_1(undefined8 param_1,long param_2)

{
  undefined2 auStack_4 [2];
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  auStack_4[0] = 0x73;
  String+ProbabilisticMap_TrimHelper(param_2,auStack_4,1,1);
  return;
}
//## RewireGame+<>c.<PlanOfBoard>b__32_2 :: internal int <PlanOfBoard>b__32_2(char c) { }
int RewireGame+<>c_<PlanOfBoard>b__32_2(undefined8 param_1,uint param_2)

{
  return (param_2 & 0xffff) - 0x61;
}
//## RewireGame+<>c.<PlanOfBoard>b__32_3 :: internal bool <PlanOfBoard>b__32_3(int c) { }
bool RewireGame+<>c_<PlanOfBoard>b__32_3(undefined8 param_1,int param_2)

{
  return 1 < param_2;
}
//## RewireGame+<>c.<PlanOfBoard>b__32_4 :: internal int <PlanOfBoard>b__32_4(int c) { }
undefined4 RewireGame+<>c_<PlanOfBoard>b__32_4(undefined8 param_1,undefined4 param_2)

{
  return param_2;
}
//## RewireGame+<>c.<PlanOfBoard>b__32_5 :: internal int <PlanOfBoard>b__32_5(int c) { }
int RewireGame+<>c_<PlanOfBoard>b__32_5(undefined8 param_1,int param_2)

{
  return param_2 + -1;
}
//## RewireGame+<>c.<PlanRules>b__79_0 :: internal bool <PlanRules>b__79_0(string t) { }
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

undefined8 RewireGame+<>c_<PlanRules>b__79_0(undefined8 param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000008323cbc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e659c8);
    bRam0000000008323cbc = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)PTR_DAT_07e659c8;
  if ((bRam00000000083116f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eb5a48);
    func_0x0349d694(PTR_DAT_07e673d0);
    bRam00000000083116f2 = 1;
  }
  if (lVar4 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar2 = func_0x0349d930();
    uVar3 = func_0x0349d6a8(PTR_DAT_07e716e0);
    ArgumentNullException_ArgumentNullException(uVar2,uVar3,0);
    uVar3 = func_0x0349d6a8(PTR_DAT_07eb5ac0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,uVar3);
  }
  if ((param_2 == lVar4) || (*(int *)(lVar4 + 0x10) == 0)) {
    return 1;
  }
  if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar1 = (long *)CultureInfo+OnCultureInfoChangedDelegate_32(0);
  if ((plVar1 == (long *)0x0) ||
     (plVar1 = (long *)(**(code **)(*plVar1 + 0x208))(plVar1,*(undefined8 *)(*plVar1 + 0x210)),
     plVar1 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
                    /* WARNING: Could not recover jumptable at 0x065ca70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x1d8))(plVar1,param_2,lVar4,0,*(undefined8 *)(*plVar1 + 0x1e0));
  return uVar2;
}
//## RewireGame+<>c.<VerifyBoards>b__33_0 :: internal IEnumerable<Int32> <VerifyBoards>b__33_0(ValueTuple<Int32, Int32> r) { }
long RewireGame+<>c_<VerifyBoards>b__33_0(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_07f27e48;
  if ((bRam0000000008323cb9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f27e48);
    bRam0000000008323cb9 = 1;
  }
  lVar4 = *(long *)puVar1;
  if (*(long *)(lVar4 + 0x38) == 0) {
    func_0x034d6de8(lVar4);
  }
  if (param_2 < 0) {
    uVar2 = func_0x0349d6a8(&DAT_080e3028);
    uVar2 = Error_ArgumentOutOfRange(uVar2,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,lVar4);
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
  plVar5 = *(long **)(lVar4 + 0x38);
  if (plVar5 == (long *)0x0) {
    func_0x034d6de8(lVar4);
    plVar5 = *(long **)(lVar4 + 0x38);
  }
  if ((*(ushort *)(*plVar5 + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  lVar3 = func_0x0349d930();
  func_0x05ea74f0(lVar3,0xfffffffe,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 8));
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(int *)(lVar3 + 0x20) = (int)param_2;
  *(int *)(lVar3 + 0x28) = (int)((ulong)param_2 >> 0x20);
  return lVar3;
}
//## RewireGame+<>c.<VerifyBoards>b__33_1 :: internal bool <VerifyBoards>b__33_1(string t) { }
bool RewireGame+<>c_<VerifyBoards>b__33_1(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  int iStack_24;
  
  if ((bRam0000000008323cba & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f2f038);
    func_0x0349d694(PTR_DAT_07e720c0);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f2f040);
    func_0x0349d694(PTR_DAT_07f28b90);
    bRam0000000008323cba = 1;
  }
  iStack_24 = 0;
  if (param_2 == 0) {
LAB_07985b9c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = String+ProbabilisticMap_TrimEnd(param_2,0x73,0);
  uVar4 = Int32+int_TryParse(uVar3,&iStack_24,0);
  iVar2 = iStack_24;
  puVar1 = PTR_DAT_07e6bef0;
  if (((uVar4 & 1) != 0) && (-1 < iStack_24)) {
    lVar5 = *(long *)PTR_DAT_07e6bef0;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_07f28b90;
    if (**(long **)(lVar5 + 0xb8) == 0) goto LAB_07985b9c;
    if (iVar2 < *(int *)(**(long **)(lVar5 + 0xb8) + 0x18)) {
      lVar5 = *(long *)PTR_DAT_07f28b90;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      puVar7 = *(undefined8 **)(lVar5 + 0xb8);
      lVar8 = puVar7[10];
      if (lVar8 == 0) {
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          puVar7 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar3 = *puVar7;
        lVar8 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e720c0);
        func_0x0482b398(lVar8,uVar3,*(undefined8 *)PTR_DAT_07f2f040,0);
        plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
        *plVar6 = lVar8;
        func_0x0349d638(plVar6,lVar8);
      }
      iVar2 = func_0x0445d190(param_2,lVar8,*(undefined8 *)PTR_DAT_07f2f038);
      return 1 < iVar2;
    }
  }
  return true;
}
//## RewireGame+<>c.<VerifyBoards>b__33_2 :: internal bool <VerifyBoards>b__33_2(string t) { }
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

undefined8 RewireGame+<>c_<VerifyBoards>b__33_2(undefined8 param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam0000000008323cbb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e659c8);
    bRam0000000008323cbb = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar4 = *(long *)PTR_DAT_07e659c8;
  if ((bRam00000000083116f2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07eb5a48);
    func_0x0349d694(PTR_DAT_07e673d0);
    bRam00000000083116f2 = 1;
  }
  if (lVar4 == 0) {
    func_0x0349d6a8(PTR_DAT_07e82740);
    uVar2 = func_0x0349d930();
    uVar3 = func_0x0349d6a8(PTR_DAT_07e716e0);
    ArgumentNullException_ArgumentNullException(uVar2,uVar3,0);
    uVar3 = func_0x0349d6a8(PTR_DAT_07eb5ac0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar2,uVar3);
  }
  if ((param_2 == lVar4) || (*(int *)(lVar4 + 0x10) == 0)) {
    return 1;
  }
  if (*(int *)(*(long *)PTR_DAT_07e673d0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  plVar1 = (long *)CultureInfo+OnCultureInfoChangedDelegate_32(0);
  if ((plVar1 == (long *)0x0) ||
     (plVar1 = (long *)(**(code **)(*plVar1 + 0x208))(plVar1,*(undefined8 *)(*plVar1 + 0x210)),
     plVar1 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
                    /* WARNING: Could not recover jumptable at 0x065ca70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x1d8))(plVar1,param_2,lVar4,0,*(undefined8 *)(*plVar1 + 0x1e0));
  return uVar2;
}
//## RewireGame+<>c.<VerifyBoards>b__33_4 :: internal string <VerifyBoards>b__33_4(Wire w) { }
long RewireGame+<>c_<VerifyBoards>b__33_4(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((bRam0000000008323cb6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66158);
    bRam0000000008323cb6 = 1;
  }
  lVar4 = *(long *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x18);
  if (lVar2 == 0) {
    return lVar4;
  }
  lVar5 = *(long *)PTR_DAT_07e66158;
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
    lVar4 = lVar5;
  }
  else {
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
      if ((lVar2 != 0) && (*(int *)(lVar2 + 0x10) != 0)) {
        lVar3 = func_0x034b4760(*(int *)(lVar5 + 0x10) + *(int *)(lVar4 + 0x10) +
                                *(int *)(lVar2 + 0x10),lVar5,lVar2,0);
        String+ProbabilisticMap_FillStringChecked(lVar3,0,lVar4);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(undefined4 *)(lVar4 + 0x10),lVar5);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(int *)(lVar5 + 0x10) + *(int *)(lVar4 + 0x10),lVar2);
        return lVar3;
      }
      goto code_r0x065cca30;
    }
  }
  lVar5 = lVar2;
code_r0x065cca30:
  if ((lVar4 == 0) || (iVar1 = *(int *)(lVar4 + 0x10), iVar1 == 0)) {
    if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) == 0)) {
      lVar5 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else {
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
      lVar2 = func_0x034b4760(*(int *)(lVar5 + 0x10) + iVar1,lVar5,lVar2,0);
      String+ProbabilisticMap_FillStringChecked(lVar2,0,lVar4);
      String+ProbabilisticMap_FillStringChecked(lVar2,iVar1,lVar5);
      return lVar2;
    }
    lVar5 = lVar4;
  }
  return lVar5;
}
//## RewireGame+<>c.<VerifyBoards>b__33_6 :: internal bool <VerifyBoards>b__33_6(char ch) { }
bool RewireGame+<>c_<VerifyBoards>b__33_6(undefined8 param_1,short param_2)

{
  return param_2 == 0x73;
}
//## RewireGame+<>c__DisplayClass157_0.<>c__DisplayClass157_0 :: public <>c__DisplayClass157_0() { }
void RewireGame+<>c__DisplayClass157_0_<>c__DisplayClass157_0(void)

{
  return;
}
//## RewireGame+<>c__DisplayClass157_0.<DrawCard>b__1 :: internal float <DrawCard>b__1(ValueTuple<String, Boolean> q) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RewireGame+<>c__DisplayClass157_0_<DrawCard>b__1(long param_1,long param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  undefined2 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong auStack_90 [2];
  
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar12 = *(long *)(lVar8 + 0x68);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940(lVar8,param_2,0);
  }
  uVar10 = *(ulong *)(lVar8 + 0xf4);
  uVar9 = *(ulong *)(lVar8 + 0xec);
  if ((bRam0000000008323596 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e72000);
    bRam0000000008323596 = 1;
  }
  auStack_90[1] = 0;
  auStack_90[0] = 0;
  uVar6 = String+ProbabilisticMap_IsNullOrEmpty(param_2,0);
  fVar15 = 0.0;
  if ((uVar6 & 1) == 0) {
    auVar19 = MiniFonts+Unit_Resolve(0,lVar12,uVar9 & 0xffffffff,uVar9 >> 0x20);
    uVar6 = auVar19._8_8_;
    uVar7 = auVar19._0_8_;
    if (*(int *)(*(long *)PTR_DAT_07e72000 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar16 = (float)uVar10;
    fVar15 = fVar16 * _UNK_0159d1fc;
    if ((uVar10 & 0x100000000) != 0 || (int)uVar9 != 3) {
      fVar15 = fVar16;
    }
    lVar8 = MiniFonts+Unit_Shaped(lVar12,param_2);
    if (lVar8 != 0) {
      auStack_90[0] = auStack_90[0] & 0xffffffff00000000;
      uStack_d0 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      uVar9 = MiniFonts+Unit_HindiFace();
      if (lVar8 == 0) {
LAB_0779b234:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if ((int)*(ulong *)(lVar8 + 0x18) < 1) {
        fVar16 = 0.0;
      }
      else {
        fVar16 = 0.0;
        uVar10 = 0;
        uVar11 = *(ulong *)(lVar8 + 0x18) & 0xffffffff;
        puVar14 = (undefined2 *)(lVar8 + 0x20);
        fVar17 = *(float *)(lVar12 + 0x40) * fVar15;
        uVar5 = uVar9;
        do {
          if (uVar11 <= uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          uVar1 = *puVar14;
          if ((*(byte *)(puVar14 + 1) & 1) == 0) {
            lVar4 = MiniFonts+Unit_FontFor(lVar12,uVar7,uVar1);
            MiniFonts+Unit_RequestOne(lVar4,lVar4,uVar1,0x40,uVar6 & 0xffffffff);
            if (lVar4 == 0) goto LAB_0779b234;
            uVar5 = Font+FontTextureRebuildCallback_GetCharacterInfo(lVar4,uVar1,&uStack_c0,0x40,uVar6 & 0xffffffff,0);
            if ((uVar5 & 1) != 0) {
              uVar5 = CharacterInfo_184(&uStack_c0,0);
              fVar16 = fVar16 + (float)(int)uVar5 * fVar15 * 0.015625;
            }
          }
          else {
            fVar18 = *(float *)(puVar14 + 6);
            MiniFonts+Unit_RequestOne(uVar5,uVar9,uVar1,0x40,0);
            if (uVar9 == 0) goto LAB_0779b234;
            uVar5 = Font+FontTextureRebuildCallback_GetCharacterInfo(uVar9,uVar1,&uStack_100,0x40,0,0);
            if ((uVar5 & 1) != 0) {
              uVar5 = CharacterInfo_184(&uStack_100,0);
              fVar16 = fVar16 + fVar17 * (float)(int)uVar5 * 0.015625;
            }
            fVar16 = fVar17 * fVar18 + fVar16;
          }
          uVar11 = (ulong)*(uint *)(lVar8 + 0x18);
          uVar10 = uVar10 + 1;
          puVar14 = puVar14 + 10;
        } while ((long)uVar10 < (long)(int)*(uint *)(lVar8 + 0x18));
      }
      return fVar16;
    }
    MiniFonts+Unit_Request(lVar12,uVar7,param_2,0x40,uVar6 & 0xffffffff);
    if (param_2 == 0) {
LAB_0779b3f8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    fVar16 = 0.0;
    if (0 < *(int *)(param_2 + 0x10)) {
      iVar13 = 0;
      do {
        uVar2 = String+ProbabilisticMap_60(param_2,iVar13,0);
        lVar8 = MiniFonts+Unit_FontFor(lVar12,uVar7,uVar2);
        if (lVar8 == 0) goto LAB_0779b3f8;
        uVar9 = Font+FontTextureRebuildCallback_GetCharacterInfo(lVar8,uVar2,auStack_90,0x40,uVar6 & 0xffffffff,0);
        if ((uVar9 & 1) != 0) {
          iVar3 = CharacterInfo_184(auStack_90,0);
          fVar16 = fVar16 + (float)iVar3;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(param_2 + 0x10));
    }
    fVar15 = fVar15 * fVar16 * 0.015625;
  }
  return fVar15;
}
//## RewireGame+<>c__DisplayClass157_0.<DrawCard>g__Width|0 :: internal float <DrawCard>g__Width|0() { }
void RewireGame+<>c__DisplayClass157_0_<DrawCard>g__Width|0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008323cbd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21600);
    func_0x0349d694(PTR_DAT_07f21608);
    func_0x0349d694(PTR_DAT_07f2f048);
    bRam0000000008323cbd = 1;
  }
  lVar5 = *(long *)(param_1 + 0x10);
  uStack_40 = 0;
  uStack_38 = 0;
  FontSpec_FontSpec((float)*(int *)(param_1 + 0x18),&uStack_40,3,400,0,0);
  puVar3 = PTR_DAT_07f2f048;
  puVar2 = PTR_DAT_07f21608;
  puVar1 = PTR_DAT_07f21600;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(lVar5,uStack_40,uStack_38,0);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0481b4c8(uVar4,param_1,*(undefined8 *)puVar3,0);
  Enumerable+WhereSelectListIterator_Sum(uVar6,uVar4,*(undefined8 *)puVar1);
  return;
}
//## RewireGame+<>c__DisplayClass17_0.<>c__DisplayClass17_0 :: public <>c__DisplayClass17_0() { }
void RewireGame+<>c__DisplayClass17_0_<>c__DisplayClass17_0(void)

{
  return;
}
//## RewireGame+<>c__DisplayClass17_0.<MixVi>b__2 :: internal bool <MixVi>b__2(int x) { }
bool RewireGame+<>c__DisplayClass17_0_<MixVi>b__2(long param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(int *)(lVar1 + 0x20) == param_2;
}
//## RewireGame+<>c__DisplayClass26_0.<>c__DisplayClass26_0 :: public <>c__DisplayClass26_0() { }
void RewireGame+<>c__DisplayClass26_0_<>c__DisplayClass26_0(void)

{
  return;
}
//## RewireGame+<>c__DisplayClass26_0.<BoardsOfTier>b__0 :: internal bool <BoardsOfTier>b__0(int b) { }
bool RewireGame+<>c__DisplayClass26_0_<BoardsOfTier>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323cbe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323cbe = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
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
//## RewireGame+<>c__DisplayClass33_0.<>c__DisplayClass33_0 :: public <>c__DisplayClass33_0() { }
void RewireGame+<>c__DisplayClass33_0_<>c__DisplayClass33_0(void)

{
  return;
}
//## RewireGame+<>c__DisplayClass33_0.<VerifyBoards>b__3 :: internal bool <VerifyBoards>b__3(char c) { }
bool RewireGame+<>c__DisplayClass33_0_<VerifyBoards>b__3(long param_1,ushort param_2)

{
  if (param_2 < 0x61) {
    return true;
  }
  return *(int *)(param_1 + 0x10) + 0x61 <= (int)(uint)param_2;
}
//## RewireGame+<>c__DisplayClass33_0.<VerifyBoards>b__5 :: internal bool <VerifyBoards>b__5(int p) { }
bool RewireGame+<>c__DisplayClass33_0_<VerifyBoards>b__5(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if ((*(long *)(param_1 + 0x18) == 0) || (lVar3 = *(long *)(param_1 + 0x20), lVar3 == 0)) {
LAB_07985f00:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (param_2 < *(uint *)(lVar3 + 0x18)) {
    lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
    if (lVar2 == 0) goto LAB_07985f00;
    uVar1 = *(uint *)(lVar3 + (long)(int)param_2 * 4 + 0x20);
    if (uVar1 < *(uint *)(lVar2 + 0x18)) {
      return *(uint *)(lVar2 + (long)(int)uVar1 * 4 + 0x20) != param_2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RewireGame+<>c__DisplayClass33_1.<>c__DisplayClass33_1 :: public <>c__DisplayClass33_1() { }
void RewireGame+<>c__DisplayClass33_1_<>c__DisplayClass33_1(void)

{
  return;
}
//## RewireGame+<>c__DisplayClass33_1.<VerifyBoards>b__7 :: internal bool <VerifyBoards>b__7(string x) { }
bool RewireGame+<>c__DisplayClass33_1_<VerifyBoards>b__7(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = String+ProbabilisticMap_TrimEnd(*(long *)(param_1 + 0x10),0x73,0);
  if (param_2 == lVar6) {
    return true;
  }
  if (param_2 == 0) {
    return false;
  }
  if (lVar6 == 0) {
    return false;
  }
  if (*(int *)(param_2 + 0x10) != *(int *)(lVar6 + 0x10)) {
    return false;
  }
  lVar7 = (long)*(int *)(param_2 + 0x10) << 1;
  param_2 = param_2 + 0x14;
  lVar6 = lVar6 + 0x14;
  if (param_2 != lVar6) {
    lVar2 = IntPtr_op_Explicit(0,0,lVar7,0);
    uVar3 = IntPtr_op_Explicit(lVar7,0);
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    if (7 < uVar4) {
      lVar7 = IntPtr_op_Subtraction(uVar3,8,0);
      while( true ) {
        uVar4 = IntPtr_op_Explicit(lVar7,0);
        uVar5 = IntPtr_op_Explicit(lVar2,0);
        if (uVar4 <= uVar5) {
          return *(long *)(param_2 + lVar7) == *(long *)(lVar6 + lVar7);
        }
        uVar4 = UIntPtr_op_Inequality(*(undefined8 *)(param_2 + lVar2),*(undefined8 *)(lVar6 + lVar2),0);
        if ((uVar4 & 1) != 0) break;
        lVar2 = IntPtr_op_Addition(lVar2,8,0);
      }
      return false;
    }
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    uVar5 = IntPtr_op_Explicit(lVar2,0);
    if (uVar5 < uVar4) {
      do {
        bVar1 = *(char *)(param_2 + lVar2) == *(char *)(lVar6 + lVar2);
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
//## RewireGame+<>c__DisplayClass33_1.<VerifyBoards>b__8 :: internal bool <VerifyBoards>b__8(string x) { }
bool RewireGame+<>c__DisplayClass33_1_<VerifyBoards>b__8(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x10);
  if (param_2 == lVar7) {
    return true;
  }
  if (param_2 == 0) {
    return false;
  }
  if (lVar7 == 0) {
    return false;
  }
  if (*(int *)(param_2 + 0x10) != *(int *)(lVar7 + 0x10)) {
    return false;
  }
  lVar6 = (long)*(int *)(param_2 + 0x10) << 1;
  param_2 = param_2 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (param_2 != lVar7) {
    lVar2 = IntPtr_op_Explicit(0,0,lVar6,0);
    uVar3 = IntPtr_op_Explicit(lVar6,0);
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    if (7 < uVar4) {
      lVar6 = IntPtr_op_Subtraction(uVar3,8,0);
      while( true ) {
        uVar4 = IntPtr_op_Explicit(lVar6,0);
        uVar5 = IntPtr_op_Explicit(lVar2,0);
        if (uVar4 <= uVar5) {
          return *(long *)(param_2 + lVar6) == *(long *)(lVar7 + lVar6);
        }
        uVar4 = UIntPtr_op_Inequality(*(undefined8 *)(param_2 + lVar2),*(undefined8 *)(lVar7 + lVar2),0);
        if ((uVar4 & 1) != 0) break;
        lVar2 = IntPtr_op_Addition(lVar2,8,0);
      }
      return false;
    }
    uVar4 = IntPtr_op_Explicit(uVar3,0);
    uVar5 = IntPtr_op_Explicit(lVar2,0);
    if (uVar5 < uVar4) {
      do {
        bVar1 = *(char *)(param_2 + lVar2) == *(char *)(lVar7 + lVar2);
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
//## RewireGame+BoardDef.BoardDef :: public BoardDef() { }
void RewireGame+BoardDef_BoardDef(void)

{
  return;
}
//## RewireGame+Plan.Plan :: public Plan() { }
void RewireGame+Plan_Plan(void)

{
  return;
}
//## RewireGame+Wire.92 :: get { } //Length: 92
long RewireGame+Wire_92(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam0000000008323cb6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66158);
    bRam0000000008323cb6 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 == 0) {
    return lVar4;
  }
  lVar5 = *(long *)PTR_DAT_07e66158;
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
    lVar4 = lVar5;
  }
  else {
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
      if ((lVar2 != 0) && (*(int *)(lVar2 + 0x10) != 0)) {
        lVar3 = func_0x034b4760(*(int *)(lVar5 + 0x10) + *(int *)(lVar4 + 0x10) +
                                *(int *)(lVar2 + 0x10),lVar5,lVar2,0);
        String+ProbabilisticMap_FillStringChecked(lVar3,0,lVar4);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(undefined4 *)(lVar4 + 0x10),lVar5);
        String+ProbabilisticMap_FillStringChecked(lVar3,*(int *)(lVar5 + 0x10) + *(int *)(lVar4 + 0x10),lVar2);
        return lVar3;
      }
      goto code_r0x065cca30;
    }
  }
  lVar5 = lVar2;
code_r0x065cca30:
  if ((lVar4 == 0) || (iVar1 = *(int *)(lVar4 + 0x10), iVar1 == 0)) {
    if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) == 0)) {
      lVar5 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else {
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) {
      lVar2 = func_0x034b4760(*(int *)(lVar5 + 0x10) + iVar1,lVar5,lVar2,0);
      String+ProbabilisticMap_FillStringChecked(lVar2,0,lVar4);
      String+ProbabilisticMap_FillStringChecked(lVar2,iVar1,lVar5);
      return lVar2;
    }
    lVar5 = lVar4;
  }
  return lVar5;
}
//## RewireGame+Wire.Wire :: public Wire() { }
void RewireGame+Wire_Wire(void)

{
  return;
}
//## RewireGame+Wire.100 :: get { } //Length: 100
undefined4 RewireGame+Wire_100(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323be1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323be1 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar2 + 0x18);
}
//## RewireGame+Wire.76 :: get { } //Length: 76
long RewireGame+Wire_76(void)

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
  
  puVar1 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323bee & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323bee = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e63c38;
  if ((bRam0000000008323bef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28dc0);
    func_0x0349d694(PTR_DAT_07f28dc8);
    bRam0000000008323bef = 1;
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
  puVar2 = PTR_DAT_07f28dc8;
  puVar3 = PTR_DAT_07f28dc0;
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
//## RewireGame+Wire.672 :: get { } //Length: 672
void RewireGame+Wire_672(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined4 uStack_44;
  undefined4 uStack_38;
  int iStack_34;
  
  if ((bRam0000000008323bf2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f28df0);
    func_0x0349d694(PTR_DAT_07f28df8);
    func_0x0349d694(PTR_DAT_07f28e00);
    func_0x0349d694(PTR_DAT_07f28e08);
    bRam0000000008323bf2 = 1;
  }
  puVar2 = PTR_DAT_07f19d40;
  puVar1 = PTR_DAT_07e63b48;
  if ((*(int *)(param_1 + 0x24) < 2) || (*(float *)(param_1 + 0x7c) <= 0.0)) {
    uVar4 = RewireGame+Wire_HomeCount(param_1);
    plVar5 = (long *)func_0x0349d784(*(undefined8 *)puVar1,2);
    puVar1 = PTR_DAT_07e63a58;
    uStack_38 = uVar4;
    lVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_38);
    if (plVar5 != (long *)0x0) {
      if ((lVar6 != 0) &&
         (lVar7 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
LAB_079348e4:
        uVar8 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
        FUN_0349d804(uVar8,0);
      }
      if ((int)plVar5[3] != 0) {
        plVar5[4] = lVar6;
        func_0x0349d638(plVar5 + 4,lVar6);
        uStack_44 = *(undefined4 *)(param_1 + 0x20);
        lVar6 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),&uStack_44);
        if ((lVar6 != 0) &&
           (lVar7 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
        goto LAB_079348e4;
        puVar3 = PTR_DAT_07f28df8;
        puVar1 = PTR_DAT_07f28df0;
        if ((*(uint *)(plVar5 + 3) & 0xfffffffe) != 0) {
          plVar5[5] = lVar6;
          func_0x0349d638(plVar5 + 5,lVar6);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = *(undefined8 *)puVar1;
          uVar9 = *(undefined8 *)puVar3;
          goto LAB_079348c0;
        }
      }
LAB_079348e0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
  else {
    plVar5 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
    fVar10 = *(float *)(param_1 + 0x7c);
    if (cRam00000000083073fc == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073fc = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    iStack_34 = -0x80000000;
    if ((float)(int)fVar10 != INFINITY) {
      iStack_34 = (int)fVar10;
    }
    lVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_34);
    if (plVar5 != (long *)0x0) {
      if ((lVar6 == 0) ||
         (lVar7 = func_0x0349d818(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 != 0)) {
        if ((int)plVar5[3] != 0) {
          plVar5[4] = lVar6;
          func_0x0349d638(plVar5 + 4,lVar6);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = *(undefined8 *)PTR_DAT_07f28e08;
          uVar9 = *(undefined8 *)PTR_DAT_07f28e00;
LAB_079348c0:
          L_T(uVar8,uVar9,plVar5,0);
          return;
        }
        goto LAB_079348e0;
      }
      goto LAB_079348e4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.32 :: private get { } //Length: 32
undefined4 RewireGame+Wire_32(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x43480000;
  if (*(int *)(param_1 + 0x20) < 8) {
    uVar1 = 0x433e0000;
  }
  return uVar1;
}
//## RewireGame+Wire.160 :: private get { } //Length: 160
float RewireGame+Wire_160(long param_1)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam0000000008323bff & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323bff = 1;
  }
  puVar1 = PTR_DAT_07e7b8e0;
  if (*(int *)(param_1 + 0x20) < 8) {
    lVar2 = *(long *)PTR_DAT_07e7b8e0;
    if (*(int *)(lVar2 + 0xe4) == 0) {
      func_0x0349d814();
      lVar2 = *(long *)puVar1;
    }
    fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4);
    fVar3 = 140.0;
  }
  else {
    fVar3 = (float)RewireGame+Wire_100();
    fVar4 = (float)RewireGame+Wire_128(param_1);
    fVar4 = (fVar3 + fVar4) * 0.5;
    fVar3 = -17.0;
  }
  return fVar4 + fVar3;
}
//## RewireGame+Wire.8 :: private get { } //Length: 8
undefined8 RewireGame+Wire_8(void)

{
  return 0;
}
//## RewireGame+Wire.56 :: private get { } //Length: 56
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RewireGame+Wire_56(long param_1)

{
  return *(float *)(param_1 + 0xc0) + _UNK_0159c974 + _UNK_0159d148 + _UNK_0159d78c + _UNK_0159d8dc;
}
//## RewireGame+Wire.244 :: get { } //Length: 244
long RewireGame+Wire_244(void)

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
  if ((bRam0000000008323bed & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28db0);
    func_0x0349d694(PTR_DAT_07f28db8);
    bRam0000000008323bed = 1;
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
  puVar2 = PTR_DAT_07f28db8;
  puVar3 = PTR_DAT_07f28db0;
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
//## RewireGame+Wire.64 :: get { } //Length: 64
undefined8 RewireGame+Wire_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a168;
  if ((bRam0000000008323beb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a168);
    bRam0000000008323beb = 1;
  }
  return *(undefined8 *)puVar1;
}
//## RewireGame+Wire.36 :: private get { } //Length: 36
int RewireGame+Wire_36(long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (7 < iVar2) {
    iVar1 = iVar2 + 2;
    if (-1 < iVar2 + 1) {
      iVar1 = iVar2 + 1;
    }
    iVar2 = iVar1 >> 1;
  }
  return iVar2;
}
//## RewireGame+Wire.128 :: private get { } //Length: 128
float RewireGame+Wire_128(long param_1)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323bfd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323bfd = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  fVar3 = 170.0;
  if (7 < *(int *)(param_1 + 0x20)) {
    fVar3 = 128.0;
  }
  return (*(float *)(*(long *)(lVar2 + 0xb8) + 0xe4) + *(float *)(*(long *)(lVar2 + 0xb8) + 0xec)) -
         fVar3;
}
//## RewireGame+Wire.8 :: private get { } //Length: 8
undefined8 RewireGame+Wire_8(void)

{
  return 0;
}
//## RewireGame+Wire.152 :: private get { } //Length: 152
float RewireGame+Wire_152(long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c00 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323c00 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  iVar1 = iVar2 + 2;
  if (-1 < iVar2 + 1) {
    iVar1 = iVar2 + 1;
  }
  if (7 < iVar2) {
    iVar2 = iVar1 >> 1;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  return (*(float *)(*(long *)(lVar4 + 0xb8) + 0xe8) + -44.0) / (float)iVar2;
}
//## RewireGame+Wire.244 :: private get { } //Length: 244
long RewireGame+Wire_244(void)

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
  if ((bRam0000000008323bef & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28dc0);
    func_0x0349d694(PTR_DAT_07f28dc8);
    bRam0000000008323bef = 1;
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
  puVar2 = PTR_DAT_07f28dc8;
  puVar3 = PTR_DAT_07f28dc0;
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
//## RewireGame+Wire.244 :: private get { } //Length: 244
long RewireGame+Wire_244(void)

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
  if ((bRam0000000008323bf0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28dd0);
    func_0x0349d694(PTR_DAT_07f28dd8);
    bRam0000000008323bf0 = 1;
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
  puVar2 = PTR_DAT_07f28dd8;
  puVar3 = PTR_DAT_07f28dd0;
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
//## RewireGame+Wire.244 :: private get { } //Length: 244
long RewireGame+Wire_244(void)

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
  if ((bRam0000000008323bf1 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28de0);
    func_0x0349d694(PTR_DAT_07f28de8);
    bRam0000000008323bf1 = 1;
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
  puVar2 = PTR_DAT_07f28de8;
  puVar3 = PTR_DAT_07f28de0;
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
//## RewireGame+Wire.244 :: get { } //Length: 244
long RewireGame+Wire_244(void)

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
  if ((bRam0000000008323bec & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28da0);
    func_0x0349d694(PTR_DAT_07f28da8);
    bRam0000000008323bec = 1;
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
  puVar1 = PTR_DAT_07f28da8;
  puVar3 = PTR_DAT_07f28da0;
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
//## RewireGame+Wire.100 :: private get { } //Length: 100
float RewireGame+Wire_100(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323bfe & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323bfe = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 0xe4) + 166.0;
}
//## RewireGame+Wire.16 :: private get { } //Length: 16
bool RewireGame+Wire_16(long param_1)

{
  return 7 < *(int *)(param_1 + 0x20);
}
//## RewireGame+Wire.12 :: get { } //Length: 12
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 RewireGame+Wire_12(void)

{
  return _UNK_0159c990;
}
//## RewireGame+Wire.RewireGame :: public RewireGame() { }
undefined1  [16] RewireGame+Wire_RewireGame(ulong param_1)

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
  long *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  puVar9 = PTR_DAT_07f28d98;
  puVar8 = PTR_DAT_07f28d90;
  puVar7 = PTR_DAT_07f28b70;
  puVar6 = PTR_DAT_07f28b60;
  puVar5 = PTR_DAT_07e68060;
  puVar4 = PTR_DAT_07e68050;
  puVar3 = PTR_DAT_07e66a28;
  puVar2 = PTR_DAT_07e65220;
  puVar1 = PTR_DAT_07e65210;
  if ((bRam0000000008323c1a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f28d98);
    func_0x0349d694(PTR_DAT_07f28b60);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07f28b70);
    func_0x0349d694(PTR_DAT_07f28d90);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e66a28);
    bRam0000000008323c1a = 1;
  }
  uVar12 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x04d02684(uVar12,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x30) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0x30),uVar12);
  uVar12 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0x38) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0x40) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0x48) = uVar12;
  func_0x0349d638();
  uVar12 = *(undefined8 *)puVar3;
  *(undefined4 *)(param_1 + 0x78) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  uVar12 = func_0x0349d784(uVar12,0);
  *(undefined8 *)(param_1 + 0x88) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d784(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_1 + 0x90) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x04b43ecc(uVar12,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0xa0) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0xa0),uVar12);
  uVar12 = *(undefined8 *)puVar8;
  *(undefined4 *)(param_1 + 0xc0) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xe8) = 0xffffffffffffffff;
  uVar12 = func_0x0349d930(uVar12);
  func_0x04b36708(uVar12,*(undefined8 *)puVar9);
  *(undefined8 *)(param_1 + 0xf0) = uVar12;
  func_0x0349d638((undefined8 *)(param_1 + 0xf0),uVar12);
  uVar12 = func_0x0349d784(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_1 + 0xf8) = uVar12;
  func_0x0349d638();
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
  puVar13 = *(undefined8 **)(lVar10 + 0xb8);
  lVar14 = puVar13[1];
  if (lVar14 == 0) {
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      puVar13 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar12 = *puVar13;
    lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar14,uVar12,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar11 = lVar14;
    func_0x0349d638(plVar11,lVar14);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(param_1 + 0x18) = lVar14;
  func_0x0349d638((long *)(param_1 + 0x18),lVar14);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = param_1;
  return auVar15;
}
//## RewireGame+Wire.<DrawCord>g__B|170_0 :: internal static Vector2 <DrawCord>g__B|170_0(float u, ref <>c__DisplayClass170_0 unnamed_param_1) { }
void RewireGame+Wire_<DrawCord>g__B|170_0(void)

{
  return;
}
//## RewireGame+Wire.<DrawCord>g__Path|170_1 :: internal static void <DrawCord>g__Path|170_1(ref <>c__DisplayClass170_0 unnamed_param_0) { }
void RewireGame+Wire_<DrawCord>g__Path|170_1(undefined4 *param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  
  if ((bRam0000000008323c1c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323c1c = 1;
  }
  if (*(long *)(param_1 + 8) != 0) {
    VCanvas+Sub_BeginPath(*(long *)(param_1 + 8),0);
    puVar1 = PTR_DAT_07e6bef0;
    if (*(long *)(param_1 + 8) != 0) {
      VCanvas+Sub_MoveTo(*param_1,param_1[1],*(long *)(param_1 + 8),0);
      iVar3 = 1;
      while( true ) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar2 = *(long *)(param_1 + 8);
        if (lVar2 == 0) break;
        RewireGame+Wire_<DrawCord>g__B|170_0((float)iVar3 / 24.0,param_1);
        VCanvas+Sub_LineTo(lVar2,0);
        iVar3 = iVar3 + 1;
        if (iVar3 == 0x19) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.<NeatWantOf>g__Pair|11_0 :: internal static int <NeatWantOf>g__Pair|11_0(int k, int count, int shift) { }
ulong RewireGame+Wire_<NeatWantOf>g__Pair|11_0(ulong param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  if (param_3 <= (int)uVar2) {
    uVar1 = (uVar2 - param_3 ^ 1) + param_3;
    if (param_2 <= (int)uVar1) {
      uVar1 = uVar2;
    }
    param_1 = (ulong)uVar1;
  }
  return param_1;
}
//## RewireGame+Wire.AllHome :: private bool AllHome() { }
bool RewireGame+Wire_AllHome(long param_1)

{
  int iVar1;
  
  iVar1 = RewireGame+Wire_HomeCount();
  return iVar1 == *(int *)(param_1 + 0x20);
}
//## RewireGame+Wire.BlockBox :: private Box BlockBox() { }
undefined1  [16]
RewireGame+Wire_BlockBox(undefined1 param_1 [16],float param_2,undefined4 param_3,float param_4,long param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 uVar5;
  undefined8 extraout_var_00;
  undefined1 auVar4 [16];
  float fVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_5 + 0x20) < 8) {
    RewireGame+Wire_RowBox(param_5,0,0);
    uStack_40._0_4_ = extraout_s0;
    uVar3 = extraout_var;
    uVar5 = extraout_var_00;
  }
  else {
    uVar3 = RewireGame+Wire_RowBox(param_5,0,1);
    iVar2 = *(int *)(param_5 + 0x20);
    if (7 < iVar2) {
      iVar1 = iVar2 + 2;
      if (-1 < iVar2 + 1) {
        iVar1 = iVar2 + 1;
      }
      iVar2 = iVar1 >> 1;
    }
    fVar6 = param_2;
    RewireGame+Wire_RowBox(param_5,iVar2,0);
    uStack_40 = 0;
    uStack_38 = 0;
    Box_Box(uVar3,param_2,param_3,(fVar6 + param_4) - param_2,&uStack_40,0);
    uVar3 = 0;
    uVar5 = 0;
  }
  auVar4._4_4_ = uVar3;
  auVar4._0_4_ = (undefined4)uStack_40;
  auVar4._8_8_ = uVar5;
  return auVar4;
}
//## RewireGame+Wire.BoardOf :: public static BoardDef BoardOf(int b) { }
undefined8 RewireGame+Wire_BoardOf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323be2 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323be2 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x48);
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
//## RewireGame+Wire.BoardsOfTier :: public static Int32[] BoardsOfTier(int playTier) { }
void RewireGame+Wire_BoardsOfTier(undefined4 param_1)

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
  
  puVar1 = PTR_DAT_07f28c38;
  if ((bRam0000000008323be3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28c40);
    func_0x0349d694(PTR_DAT_07f28c38);
    bRam0000000008323be3 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  RewireGame+<>c__DisplayClass26_0_<>c__DisplayClass26_0(lVar5,0);
  puVar1 = PTR_DAT_07e6bef0;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f28c40;
    puVar3 = PTR_DAT_07e693d0;
    puVar2 = PTR_DAT_07e691a8;
    puVar1 = PTR_DAT_07e68290;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x48);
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
//## RewireGame+Wire.CyclesOf :: private static List<Int32> CyclesOf(Int32[] want, Int32[] start) { }
long RewireGame+Wire_CyclesOf(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  
  if ((bRam0000000008323be7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    bRam0000000008323be7 = 1;
  }
  puVar2 = PTR_DAT_07e66850;
  puVar1 = PTR_DAT_07e66848;
  if (param_1 == 0) {
LAB_079314e8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar12 = *(ulong *)(param_1 + 0x18);
  lVar3 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,uVar12 & 0xffffffff);
  lVar4 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(lVar4,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_07e66708;
  if (0 < (int)uVar12) {
    if (lVar3 == 0) goto LAB_079314e8;
    uVar13 = 0;
    do {
      uVar6 = *(ulong *)(lVar3 + 0x18);
      if ((uVar6 & 0xffffffff) <= uVar13) {
LAB_079314e4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (*(char *)(lVar3 + uVar13 + 0x20) == '\0') {
        iVar5 = 0;
        uVar9 = uVar13 & 0xffffffff;
        while( true ) {
          uVar8 = (uint)uVar9;
          pcVar11 = (char *)(lVar3 + (int)uVar8 + 0x20);
          if (*pcVar11 != '\0') break;
          *pcVar11 = '\x01';
          if (param_2 == 0) goto LAB_079314e8;
          if ((*(uint *)(param_2 + 0x18) <= uVar8) ||
             (uVar8 = *(uint *)(param_2 + (long)(int)uVar8 * 4 + 0x20),
             *(uint *)(param_1 + 0x18) <= uVar8)) goto LAB_079314e4;
          iVar5 = iVar5 + 1;
          uVar8 = *(uint *)(param_1 + (long)(int)uVar8 * 4 + 0x20);
          uVar9 = (ulong)uVar8;
          if ((uint)uVar6 <= uVar8) goto LAB_079314e4;
        }
        if (lVar4 == 0) goto LAB_079314e8;
        lVar7 = *(long *)(lVar4 + 0x10);
        lVar10 = *(long *)puVar1;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (lVar7 == 0) goto LAB_079314e8;
        uVar8 = *(uint *)(lVar4 + 0x18);
        if (uVar8 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar8 + 1;
          *(int *)(lVar7 + (long)(int)uVar8 * 4 + 0x20) = iVar5;
        }
        else {
          func_0x04cbeec4(lVar4,iVar5,
                          *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != (uVar12 & 0xffffffff));
  }
  return lVar4;
}
//## RewireGame+Wire.Demo :: public virtual void Demo(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_Demo(float param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  ulong uVar5;
  float fVar6;
  
  if ((bRam0000000008323c08 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e68840);
    bRam0000000008323c08 = 1;
  }
  fVar6 = _UNK_0159dc40;
  if (*(long *)(param_2 + 0xa0) != 0) {
    iVar2 = *(int *)(*(long *)(param_2 + 0xa0) + 0x18);
    if (cRam00000000083073fc == '\0') {
      func_0x0349d694(PTR_DAT_07e64368);
      cRam00000000083073fc = '\x01';
    }
    fVar6 = (float)iVar2 * param_1 * fVar6;
    if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar4 = PTR_DAT_07e68840;
    iVar3 = *(int *)(param_2 + 0xa8);
    iVar1 = -0x80000000;
    if ((float)(int)fVar6 != INFINITY) {
      iVar1 = (int)fVar6;
    }
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    while( true ) {
      if (iVar2 <= iVar3) {
        return;
      }
      *(int *)(param_2 + 0xa8) = iVar3 + 1;
      if (*(long *)(param_2 + 0xa0) == 0) break;
      uVar5 = func_0x04b44464(*(long *)(param_2 + 0xa0),iVar3,*(undefined8 *)puVar4);
      RewireGame+Wire_Swap(param_2,uVar5,uVar5 >> 0x20);
      iVar3 = *(int *)(param_2 + 0xa8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RewireGame+Wire_DemoStart(long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam0000000008323c07 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28e10);
    func_0x0349d694(PTR_DAT_07e68838);
    bRam0000000008323c07 = 1;
  }
  lVar2 = *(long *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x5d) = 1;
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x18);
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (0 < iVar1) {
      Array+SorterObjectArray_Clear(*(undefined8 *)(lVar2 + 0x10),0,iVar1,0);
    }
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
    lVar2 = RewireGame+Wire_SwapsToSolve(param_1,*(undefined8 *)(param_1 + 0x38));
    plVar3 = (long *)(param_1 + 0xa0);
    *plVar3 = lVar2;
    func_0x0349d638(plVar3,lVar2);
    *(undefined1 *)(param_1 + 0x5c) = 0;
    if (*plVar3 != 0) {
      fVar4 = (float)*(int *)(*plVar3 + 0x18) * _UNK_0159da3c;
      fVar6 = 3.0;
      if (fVar4 <= 3.0) {
        fVar6 = fVar4;
      }
      fVar5 = 1.0;
      if (1.0 <= fVar4) {
        fVar5 = fVar6;
      }
      return fVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Describe :: public static string Describe(int job) { }
void RewireGame+Wire_Describe(undefined4 param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  int iStack_34;
  
  puVar3 = PTR_DAT_07f1a0a8;
  if ((bRam0000000008323bdf & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f28be8);
    func_0x0349d694(PTR_DAT_07f28bf0);
    func_0x0349d694(PTR_DAT_07f28bf8);
    func_0x0349d694(PTR_DAT_07e8b2d8);
    func_0x0349d694(PTR_DAT_07e8b2e0);
    func_0x0349d694(PTR_DAT_07f28c00);
    func_0x0349d694(PTR_DAT_07f28c08);
    func_0x0349d694(PTR_DAT_07f28c10);
    func_0x0349d694(PTR_DAT_07f28c18);
    func_0x0349d694(PTR_DAT_07e67d08);
    func_0x0349d694(PTR_DAT_07f28c20);
    func_0x0349d694(PTR_DAT_07f28c28);
    bRam0000000008323bdf = 1;
  }
  puVar5 = PTR_DAT_07e6bef0;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar4 = PTR_DAT_07e640b8;
  puVar3 = PTR_DAT_07e640b0;
  uVar7 = Tiers_PuzzleJob(param_1,0,0);
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar5);
  }
  lVar8 = RewireGame+Wire_MakePlan(uVar7,0xffffffff,0xffffffff);
  lVar9 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x04d02684(lVar9,*(undefined8 *)puVar4);
  puVar4 = PTR_DAT_07f28c10;
  puVar3 = PTR_DAT_07e63a58;
  if (lVar8 == 0) goto LAB_07930eb8;
  iStack_34 = *(int *)(lVar8 + 0x14);
  uVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_34);
  uVar10 = String+ProbabilisticMap_Format(*(undefined8 *)puVar4,uVar10,0);
  puVar4 = PTR_DAT_07e64680;
  if (lVar9 == 0) goto LAB_07930eb8;
  lVar12 = *(long *)(lVar9 + 0x10);
  lVar15 = *(long *)PTR_DAT_07e64680;
  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
  if (lVar12 == 0) goto LAB_07930eb8;
  uVar2 = *(uint *)(lVar9 + 0x18);
  if (uVar2 < *(uint *)(lVar12 + 0x18)) {
    *(uint *)(lVar9 + 0x18) = uVar2 + 1;
    *(undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
    func_0x0349d638();
  }
  else {
    func_0x04d02eec(lVar9,uVar10,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
    ;
  }
  uVar10 = RewireGame+Wire_MixVi(*(undefined8 *)(lVar8 + 0x28),*(undefined4 *)(lVar8 + 0x14));
  lVar12 = *(long *)(lVar9 + 0x10);
  lVar15 = *(long *)puVar4;
  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
  if (lVar12 == 0) goto LAB_07930eb8;
  uVar2 = *(uint *)(lVar9 + 0x18);
  if (uVar2 < *(uint *)(lVar12 + 0x18)) {
    *(uint *)(lVar9 + 0x18) = uVar2 + 1;
    *(undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
    func_0x0349d638();
  }
  else {
    func_0x04d02eec(lVar9,uVar10,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
    ;
  }
  puVar6 = PTR_DAT_07f28bf8;
  if (0 < *(int *)(lVar8 + 0x20)) {
    iStack_34 = *(int *)(lVar8 + 0x20);
    uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&iStack_34);
    uVar10 = String+ProbabilisticMap_Format(*(undefined8 *)puVar6,uVar10,0);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar15 = *(long *)puVar4;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_07930eb8;
    uVar2 = *(uint *)(lVar9 + 0x18);
    if (uVar2 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar2 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
    }
  }
  lVar12 = *(long *)puVar5;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar5;
  }
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
  if (lVar12 == 0) goto LAB_07930eb8;
  if (*(uint *)(lVar12 + 0x18) <= *(uint *)(lVar8 + 0x18)) {
LAB_07930ebc:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  uVar10 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07f28c20,
                           *(undefined8 *)(lVar12 + (long)(int)*(uint *)(lVar8 + 0x18) * 8 + 0x20),0
                          );
  lVar12 = *(long *)(lVar9 + 0x10);
  lVar15 = *(long *)puVar4;
  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
  if (lVar12 == 0) goto LAB_07930eb8;
  uVar2 = *(uint *)(lVar9 + 0x18);
  if (uVar2 < *(uint *)(lVar12 + 0x18)) {
    *(uint *)(lVar9 + 0x18) = uVar2 + 1;
    *(undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
    func_0x0349d638();
  }
  else {
    func_0x04d02eec(lVar9,uVar10,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
    ;
  }
  if (*(int *)(lVar8 + 0x10) < 2) {
LAB_07930dbc:
    puVar5 = PTR_DAT_07f28c18;
    iStack_34 = *(int *)(lVar8 + 0x1c);
    uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&iStack_34);
    uVar13 = *(undefined8 *)puVar5;
  }
  else {
    lVar12 = *(long *)puVar5;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x0349d814();
      lVar12 = *(long *)puVar5;
    }
    lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x58);
    if (lVar12 == 0) goto LAB_07930eb8;
    if (*(uint *)(lVar12 + 0x18) <= *(uint *)(lVar8 + 0x10)) goto LAB_07930ebc;
    iStack_34 = *(int *)(lVar12 + (long)(int)*(uint *)(lVar8 + 0x10) * 4 + 0x20);
    uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x78),&iStack_34);
    uVar10 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28c28,uVar10,0);
    lVar12 = *(long *)(lVar9 + 0x10);
    lVar15 = *(long *)puVar4;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_07930eb8;
    uVar2 = *(uint *)(lVar9 + 0x18);
    if (uVar2 < *(uint *)(lVar12 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar2 + 1;
      *(undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
    }
    iVar11 = *(int *)(lVar8 + 0x10);
    if (2 < iVar11) {
      puVar14 = (undefined8 *)PTR_DAT_07e8b2e0;
      if (iVar11 != 3) {
        puVar14 = (undefined8 *)PTR_DAT_07e8b2d8;
      }
      puVar1 = (undefined8 *)PTR_DAT_07f28bf0;
      if (*(char *)(lVar8 + 0x48) != '\0') {
        puVar1 = (undefined8 *)PTR_DAT_07f28be8;
      }
      uVar10 = String+ProbabilisticMap_Concat(*puVar14,*puVar1,0);
      lVar12 = *(long *)(lVar9 + 0x10);
      lVar15 = *(long *)puVar4;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar12 == 0) goto LAB_07930eb8;
      uVar2 = *(uint *)(lVar9 + 0x18);
      if (uVar2 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar2 + 1;
        *(undefined8 *)(lVar12 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
        func_0x0349d638();
      }
      else {
        func_0x04d02eec(lVar9,uVar10,
                        *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      iVar11 = *(int *)(lVar8 + 0x10);
    }
    if (iVar11 < 2) goto LAB_07930dbc;
    iStack_34 = *(int *)(lVar8 + 0x1c);
    if (iVar11 == 2) {
      iStack_34 = iStack_34 + 2;
      uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&iStack_34);
      puVar14 = (undefined8 *)PTR_DAT_07f28c00;
    }
    else {
      uVar10 = func_0x0349d81c(*(undefined8 *)(puVar3 + 0x48),&iStack_34);
      puVar14 = (undefined8 *)PTR_DAT_07f28c08;
    }
    uVar13 = *puVar14;
  }
  uVar10 = String+ProbabilisticMap_Format(uVar13,uVar10,0);
  lVar8 = *(long *)(lVar9 + 0x10);
  lVar12 = *(long *)puVar4;
  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
  puVar3 = PTR_DAT_07e67d08;
  if (lVar8 != 0) {
    uVar2 = *(uint *)(lVar9 + 0x18);
    if (uVar2 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar9 + 0x18) = uVar2 + 1;
      *(undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20) = uVar10;
      func_0x0349d638();
    }
    else {
      func_0x04d02eec(lVar9,uVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
    }
    String+ProbabilisticMap_Join(*(undefined8 *)puVar3,lVar9,0);
    return;
  }
LAB_07930eb8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Dot :: private static void Dot(VCanvas ctx, Wire wire, float x, float y, float r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_Dot(float param_1,float param_2,float param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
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
  
  if ((bRam0000000008323c10 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    bRam0000000008323c10 = 1;
  }
  puVar2 = PTR_DAT_07f18398;
  if (param_5 != 0) {
    uVar3 = *(undefined8 *)(param_5 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(uVar3,0);
    Paint_op_Implicit(&uStack_70,0);
    if (param_4 != 0) {
      uStack_88 = uStack_68;
      uStack_90 = uStack_70;
      uStack_78 = uStack_58;
      uStack_80 = uStack_60;
      VCanvas+Sub_32(param_4,&uStack_90,0);
      VCanvas+Sub_BeginPath(param_4,0);
      uVar1 = _UNK_0159c860;
      VCanvas+Sub_Arc(param_1,param_2,param_3,0,_UNK_0159c860,param_4,0,0);
      VCanvas+Sub_Fill(param_4,0);
      if (*(long *)(param_5 + 0x18) != 0) {
        VCanvas+Sub_Save(param_4,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(param_1,param_2,param_3,0,uVar1,param_4,0,0);
        VCanvas+Sub_Clip(param_4,0);
        uVar3 = *(undefined8 *)(param_5 + 0x18);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(uVar3,0);
        Paint_op_Implicit(&uStack_70,0);
        uStack_a8 = uStack_68;
        uStack_b0 = uStack_70;
        uStack_98 = uStack_58;
        uStack_a0 = uStack_60;
        VCanvas+Sub_32(param_4,&uStack_b0,0);
        VCanvas+Sub_FillRect(param_1 + param_3 * _UNK_0159d83c,(param_2 - param_3) + -1.0,
                        param_3 * _UNK_0159ccd4,param_3 + param_3 + 2.0,param_4,0);
        VCanvas+Sub_Restore(param_4,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Down :: public virtual void Down(Pt p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_Down(undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_40 [16];
  
  if ((bRam0000000008323c04 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6b128);
    bRam0000000008323c04 = 1;
  }
  uVar6 = _UNK_015a30d0;
  if ((*(char *)(param_3 + 0x10) == '\0') && (*(char *)(param_3 + 0x5c) == '\0')) {
    *(undefined4 *)(param_3 + 0xb8) = 0;
    *(int *)(param_3 + 0xad) = (int)uVar6;
    iVar2 = RewireGame+Wire_PostAt(param_1,param_2,param_3);
    puVar1 = PTR_DAT_07e7b570;
    if (iVar2 < 0) {
      if (*(char *)(param_3 + 0x70) != '\0') {
        return;
      }
    }
    else {
      if ((*(int *)(param_3 + 0x60) < 0) || (*(int *)(param_3 + 0x60) == iVar2)) {
        *(undefined4 *)(param_3 + 0x68) = param_1;
        *(undefined4 *)(param_3 + 0x6c) = param_2;
        *(int *)(param_3 + 0x60) = iVar2;
        *(undefined4 *)(param_3 + 100) = 0xffffffff;
        lVar5 = *(long *)puVar1;
        *(undefined1 *)(param_3 + 0x70) = 1;
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar6 = *(undefined8 *)PTR_DAT_07e6b128;
        if ((bRam0000000008323573 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e64210,0);
          func_0x0349d694(PTR_DAT_07e7b570);
          func_0x0349d694(PTR_DAT_07e64458);
          func_0x0349d694(PTR_DAT_07e6ae50);
          bRam0000000008323573 = 1;
        }
        uVar3 = String+ProbabilisticMap_IsNullOrEmpty(uVar6,0);
        puVar1 = PTR_DAT_07e64458;
        if ((uVar3 & 1) == 0) {
          if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (cRam00000000083235de == '\0') {
            func_0x0349d694(PTR_DAT_07e64458);
            cRam00000000083235de = '\x01';
          }
          lVar5 = *(long *)puVar1;
          if (*(int *)(lVar5 + 0xe4) == 0) {
            func_0x0349d814();
            lVar5 = *(long *)puVar1;
          }
          if (*(char *)(*(long *)(lVar5 + 0xb8) + 0x48) == '\0') {
            if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar3 = Application+MemoryUsageChangedCallback_40(0);
            if ((uVar3 & 1) != 0) {
              uVar3 = String+ProbabilisticMap_op_Equality(uVar6,*(undefined8 *)PTR_DAT_07e6ae50,0);
              if ((uVar3 & 1) == 0) {
                lVar5 = *(long *)PTR_DAT_07e7b570;
              }
              else {
                fVar9 = (float)Time_40(0);
                puVar1 = PTR_DAT_07e7b570;
                lVar5 = *(long *)PTR_DAT_07e7b570;
                if (*(int *)(lVar5 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar5 = *(long *)puVar1;
                }
                lVar8 = *(long *)(lVar5 + 0xb8);
                if (fVar9 - *(float *)(lVar8 + 8) < _UNK_0159db9c) {
                  return;
                }
                if (*(int *)(lVar5 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar5 = *(long *)puVar1;
                  lVar8 = *(long *)(lVar5 + 0xb8);
                }
                *(float *)(lVar8 + 8) = fVar9;
              }
              if (*(int *)(lVar5 + 0xe4) == 0) {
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
              uVar3 = String+ProbabilisticMap_IsNullOrEmpty(uVar6,0);
              puVar1 = PTR_DAT_07e64458;
              if ((uVar3 & 1) == 0) {
                if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                if (cRam00000000083235de == '\0') {
                  func_0x0349d694(PTR_DAT_07e64458);
                  cRam00000000083235de = '\x01';
                }
                lVar5 = *(long *)puVar1;
                if (*(int *)(lVar5 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar5 = *(long *)puVar1;
                }
                if (*(char *)(*(long *)(lVar5 + 0xb8) + 0x48) == '\0') {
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
                    uVar4 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07e6aa90,uVar6,0);
                    lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
                    if (lVar5 != 0) {
                      fVar9 = (float)(**(code **)(lVar5 + 0x18))
                                               (*(undefined8 *)(lVar5 + 0x40),uVar4,
                                                *(undefined8 *)(lVar5 + 0x28));
                      lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
                      if (lVar5 != 0) {
                        fVar10 = (float)(**(code **)(lVar5 + 0x18))
                                                  (*(undefined8 *)(lVar5 + 0x40),
                                                   *(undefined8 *)(lVar5 + 0x28));
                        lVar5 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
                        if (lVar5 != 0) {
                          fVar10 = fVar9 * fVar10;
                          uVar3 = func_0x05f7f744(lVar5,uVar6,auStack_40 + 0x18,
                                                  *(undefined8 *)PTR_DAT_07e6a868);
                          lVar5 = *(long *)puVar1;
                          if ((uVar3 & 1) != 0) {
                            if (*(int *)(lVar5 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar5 = *(long *)puVar1;
                            }
                            lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x30);
                            if (lVar5 != 0) {
                              (**(code **)(lVar5 + 0x18))
                                        (0x3f800000,fVar9,*(undefined8 *)(lVar5 + 0x40),uVar4,
                                         *(undefined8 *)PTR_DAT_07f183f0,
                                         *(undefined8 *)(lVar5 + 0x28));
                            }
                            if (fVar10 <= 1.0) {
                              lVar5 = 0;
                            }
                            else {
                              lVar5 = *(long *)puVar1;
                              if (*(int *)(lVar5 + 0xe4) == 0) {
                                func_0x0349d814();
                                lVar5 = *(long *)puVar1;
                              }
                              lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
                              if (lVar5 == 0) goto LAB_07794bc4;
                              lVar5 = (**(code **)(lVar5 + 0x18))
                                                (fVar10,*(undefined8 *)(lVar5 + 0x40),0,
                                                 *(undefined8 *)(lVar5 + 0x28));
                            }
                            lVar8 = 0;
                            if (lVar5 != 0) {
                              lVar8 = lVar5;
                            }
                            if (*(int *)(*(long *)PTR_DAT_07e639f0 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            uVar3 = Object+MarshalledUnityObject_op_Inequality(lVar5,0,0);
                            fVar10 = (float)NEON_fminnm(fVar10,0x3f800000);
                            fVar9 = 1.0;
                            if ((uVar3 & 1) == 0) {
                              fVar9 = fVar10;
                            }
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            MiniAudio+LoopState_PlayMade(fVar9 * 1.0,0x3f800000,lVar8,uVar4,
                                         *(undefined8 *)PTR_DAT_07f183f0);
                            return;
                          }
                          if (*(int *)(lVar5 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          lVar5 = MiniAudio+LoopState_Takes(uVar6);
                          if (lVar5 != 0) {
                            if (*(long *)(lVar5 + 0x18) == 0) {
                              return;
                            }
                            lVar8 = *(long *)puVar1;
                            if (*(int *)(lVar8 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar8 = *(long *)puVar1;
                            }
                            lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x30);
                            if (lVar8 != 0) {
                              (**(code **)(lVar8 + 0x18))
                                        (0x3f800000,fVar9,*(undefined8 *)(lVar8 + 0x40),uVar4,
                                         *(undefined8 *)PTR_DAT_07e7e3f8,
                                         *(undefined8 *)(lVar8 + 0x28));
                            }
                            if (*(int *)(lVar5 + 0x18) == 1) {
                              lVar8 = 0;
                              uVar7 = 1;
                            }
                            else {
                              iVar2 = Random+State_Range(0,*(int *)(lVar5 + 0x18),0);
                              uVar7 = (uint)*(undefined8 *)(lVar5 + 0x18);
                              lVar8 = (long)iVar2;
                            }
                            if (uVar7 <= (uint)lVar8) {
                    /* WARNING: Subroutine does not return */
                              FUN_0349d948();
                            }
                            uVar6 = *(undefined8 *)(lVar5 + lVar8 * 8 + 0x20);
                            if (1.0 < fVar10) {
                              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              uVar3 = MiniAudio+LoopState_PlayLouder(0x3f800000,fVar10,0x3f800000,uVar6,uVar4);
                              if ((uVar3 & 1) != 0) {
                                return;
                              }
                            }
                            if (*(int *)(*(long *)PTR_DAT_07e6aa10 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            lVar5 = AudioHandler+<PlaySequenceCoroutine>d__28_152(0);
                            if (lVar5 != 0) {
                              AudioHandler+<PlaySequenceCoroutine>d__28_PlaySfx(fVar10 * 1.0,0x3f800000,lVar5,uVar6,0,0);
                              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              MiniAudio+LoopState_Sounding(0x3f800000,fVar9,0x3f800000,uVar4,uVar6);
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
      RewireGame+Wire_Swap(param_3);
    }
    *(undefined4 *)(param_3 + 0x60) = 0xffffffff;
  }
  return;
}
//## RewireGame+Wire.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_Draw(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c0a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f28b68);
    func_0x0349d694(PTR_DAT_07f28e68);
    bRam0000000008323c0a = 1;
  }
  puVar2 = PTR_DAT_07f28e68;
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(lVar3 + 0xb8);
  uVar12 = *(undefined4 *)(lVar3 + 0xe0);
  uVar11 = (ulong)*(uint *)(lVar3 + 0xe4);
  uVar13 = *(undefined4 *)(lVar3 + 0xe8);
  uVar14 = *(undefined4 *)(lVar3 + 0xec);
  uVar4 = Int32+int_ToString(param_1 + 0x20,0);
  uVar4 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar2,uVar4,0);
  Board+Grid_DrawPCB(uVar12,uVar11,uVar13,uVar14,param_2,uVar4,0);
  RewireGame+Wire_DrawTop(param_1,param_2);
  RewireGame+Wire_DrawBlock(param_1,param_2);
  puVar1 = PTR_DAT_07f28b68;
  if (*(char *)(param_1 + 0x70) == '\0') {
LAB_079378dc:
    iVar7 = -1;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x60);
    if ((int)uVar10 < 0) goto LAB_079378dc;
    lVar3 = *(long *)(param_1 + 0x38);
    if (lVar3 == 0) goto LAB_07937bec;
    if (*(uint *)(lVar3 + 0x18) <= uVar10) {
LAB_07937bf0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    iVar7 = *(int *)(lVar3 + (ulong)uVar10 * 4 + 0x20);
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    uVar8 = 0;
    do {
      uVar10 = (uint)uVar11;
      lVar3 = *(long *)(param_1 + 0x38);
      if (lVar3 == 0) goto LAB_07937bec;
      if (*(uint *)(lVar3 + 0x18) <= uVar8) goto LAB_07937bf0;
      iVar5 = *(int *)(lVar3 + uVar8 * 4 + 0x20);
      uVar12 = RewireGame+Wire_Entry(param_1,iVar5);
      uVar9 = uVar10;
      uVar13 = RewireGame+Wire_PlugAt(param_1,iVar5);
      if (*(long *)(param_1 + 0x30) == 0) goto LAB_07937bec;
      uVar4 = func_0x04d02c1c(*(long *)(param_1 + 0x30),iVar5,*(undefined8 *)puVar1);
      uVar11 = (ulong)uVar10;
      RewireGame+Wire_DrawCord(uVar12,uVar11,uVar13,uVar9,uVar4,param_2,uVar4,iVar5 == iVar7);
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)*(int *)(param_1 + 0x20));
  }
  RewireGame+Wire_DrawCable(param_1,param_2);
  uVar12 = (undefined4)uVar11;
  iVar5 = *(int *)(param_1 + 0x20);
  if (0 < iVar5) {
    lVar3 = 8;
    do {
      uVar10 = (uint)uVar11;
      lVar6 = *(long *)(param_1 + 0x38);
      if (lVar6 == 0) goto LAB_07937bec;
      if ((ulong)*(uint *)(lVar6 + 0x18) <= lVar3 - 8U) goto LAB_07937bf0;
      if (*(int *)(lVar6 + lVar3 * 4) != iVar7) {
        uVar12 = RewireGame+Wire_PlugAt(param_1);
        lVar6 = *(long *)(param_1 + 0x38);
        if (lVar6 == 0) goto LAB_07937bec;
        if ((ulong)*(uint *)(lVar6 + 0x18) <= lVar3 - 8U) goto LAB_07937bf0;
        if (*(long *)(param_1 + 0x30) == 0) goto LAB_07937bec;
        uVar11 = (ulong)uVar10;
        uVar4 = func_0x04d02c1c(*(long *)(param_1 + 0x30),*(undefined4 *)(lVar6 + lVar3 * 4),
                                *(undefined8 *)puVar1);
        RewireGame+Wire_DrawPlug(uVar12,uVar11,uVar4,param_2,uVar4,0);
        iVar5 = *(int *)(param_1 + 0x20);
      }
      uVar14 = _UNK_0159d14c;
      uVar13 = _UNK_0159c860;
      uVar12 = (undefined4)uVar11;
      lVar6 = lVar3 + -7;
      lVar3 = lVar3 + 1;
    } while (lVar6 < iVar5);
    if (0 < iVar5) {
      uVar8 = 0;
      do {
        uVar12 = RewireGame+Wire_Post(param_1,uVar8 & 0xffffffff);
        lVar3 = *(long *)(param_1 + 0x38);
        if (lVar3 == 0) goto LAB_07937bec;
        if (*(uint *)(lVar3 + 0x18) <= (uint)uVar8) goto LAB_07937bf0;
        if (*(long *)(param_1 + 0x40) == 0) goto LAB_07937bec;
        if (*(uint *)(*(long *)(param_1 + 0x40) + 0x18) <= *(uint *)(lVar3 + uVar8 * 4 + 0x20))
        goto LAB_07937bf0;
        if (((uint)uVar8 == *(uint *)(param_1 + 0x60)) && (*(char *)(param_1 + 0x70) == '\0')) {
          Paint_op_Implicit(&uStack_80,0x3f800000,0x3f800000,0x3f800000,uVar14,0);
          if (param_2 == 0) goto LAB_07937bec;
          uStack_98 = uStack_78;
          uStack_a0 = uStack_80;
          uStack_88 = uStack_68;
          uStack_90 = uStack_70;
          VCanvas+Sub_32(param_2,&uStack_a0,0);
          VCanvas+Sub_8(0x40400000,param_2,0);
          VCanvas+Sub_BeginPath(param_2,0);
          uVar11 = uVar11 & 0xffffffff;
          VCanvas+Sub_Arc(uVar12,uVar11,0x41940000,0,uVar13,param_2,0,0);
          VCanvas+Sub_Stroke(param_2,0);
        }
        uVar12 = (undefined4)uVar11;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < *(int *)(param_1 + 0x20));
    }
  }
  if (-1 < iVar7) {
    uVar13 = RewireGame+Wire_PlugAt(param_1,iVar7);
    if (*(long *)(param_1 + 0x30) == 0) {
LAB_07937bec:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar4 = func_0x04d02c1c(*(long *)(param_1 + 0x30),iVar7,*(undefined8 *)puVar1);
    RewireGame+Wire_DrawPlug(uVar13,uVar12,uVar4,param_2,uVar4,1);
  }
  RewireGame+Wire_DrawLamp(param_1,param_2);
  if ((*(char *)(param_1 + 0x10) == '\0') && (*(char *)(param_1 + 0xad) != '\0')) {
    RewireGame+Wire_DrawCard(param_1,param_2);
  }
  else if ((*(char *)(param_1 + 0xae) != '\0') &&
          (((-1 < *(int *)(param_1 + 0xe8) && (*(char *)(param_1 + 0x10) == '\0')) &&
           (-1 < *(int *)(param_1 + 0xec))))) {
    RewireGame+Wire_DrawHand(param_1,param_2);
  }
  return;
}
//## RewireGame+Wire.DrawBlock :: private void DrawBlock(VCanvas ctx) { }
/* WARNING: Removing unreachable block (ram,0x0793c1b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawBlock(undefined1 param_1 [16],float param_2,long param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  ulong uVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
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
  
  iVar14 = *(int *)(param_3 + 0x20);
  iVar13 = iVar14 + 2;
  if (-1 < iVar14 + 1) {
    iVar13 = iVar14 + 1;
  }
  iVar1 = iVar14;
  if (7 < iVar14) {
    iVar1 = iVar13 >> 1;
  }
  RewireGame+Wire_DrawBlockRow(param_3,param_4,0,iVar1,7 < iVar14);
  puVar5 = PTR_DAT_07e7b8e0;
  iVar13 = *(int *)(param_3 + 0x20);
  if (iVar13 < 8) {
    return;
  }
  iVar14 = iVar13 + 2;
  if (-1 < iVar13 + 1) {
    iVar14 = iVar13 + 1;
  }
  iVar14 = iVar14 >> 1;
  iVar13 = iVar13 - iVar14;
  if ((bRam0000000008323c13 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f22728);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f28f88);
    func_0x0349d694(PTR_DAT_07f28f90);
    func_0x0349d694(PTR_DAT_07f28f98);
    func_0x0349d694(PTR_DAT_07f20b50);
    func_0x0349d694(PTR_DAT_07f28fa0);
    func_0x0349d694(PTR_DAT_07f28fa8);
    func_0x0349d694(PTR_DAT_07f1ad58);
    bRam0000000008323c13 = 1;
  }
  lVar9 = *(long *)puVar5;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  puVar3 = PTR_DAT_07f1a510;
  fVar17 = *(float *)(*(long *)(lVar9 + 0xb8) + 0xe0);
  fVar19 = *(float *)(*(long *)(lVar9 + 0xb8) + 0xe8);
  RewireGame+Wire_Post(param_3,iVar14);
  if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_c0,0);
  if (param_4 != 0) {
    param_2 = param_2 + -34.0;
    fVar17 = fVar17 + 14.0;
    fVar19 = fVar19 + -28.0;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_4,&uStack_e0,0);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar17 + 2.0,param_2 + 5.0,fVar19,0x42e80000,0x41400000,param_4,1,0);
    VCanvas+Sub_Fill(param_4,0);
    lVar9 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,param_2 + 116.0,0);
    if (((lVar9 != 0) &&
        (lVar9 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar9,*(undefined8 *)PTR_DAT_07f28f90,0), lVar9 != 0)) &&
       (lVar9 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,lVar9,*(undefined8 *)PTR_DAT_07f28f88,0),
       puVar6 = PTR_DAT_07f1ad58, puVar4 = PTR_DAT_07e6bc90, puVar3 = PTR_DAT_07e69658, lVar9 != 0))
    {
      uVar10 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar9,*(undefined8 *)PTR_DAT_07f28fa8,0);
      Paint_op_Implicit(&uStack_100,uVar10,0);
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(param_4,&uStack_120,0);
      Board+Grid_RR(fVar17,param_2,fVar19,0x42e80000,0x41400000,param_4,1,0);
      VCanvas+Sub_Fill(param_4,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
      Paint_op_Implicit(&uStack_140,0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_4,&uStack_160,0);
      Board+Grid_RR(fVar17 + 8.0,param_2 + 3.0,fVar19 + -16.0,0x40200000,0x3fa00000,param_4,1,0);
      VCanvas+Sub_Fill(param_4,0);
      lVar9 = func_0x0349d784(*(undefined8 *)puVar4,4);
      uStack_200 = 0;
      func_0x057ac55c(fVar17 + 11.0,param_2 + 11.0,&uStack_200,*(undefined8 *)puVar3);
      if (lVar9 != 0) {
        if (*(int *)(lVar9 + 0x18) != 0) {
          *(undefined8 *)(lVar9 + 0x20) = uStack_200;
          uStack_168 = 0;
          fVar19 = fVar17 + fVar19 + -11.0;
          func_0x057ac55c(fVar19,param_2 + 11.0,&uStack_168,*(undefined8 *)puVar3);
          if ((*(uint *)(lVar9 + 0x18) & 0xfffffffe) != 0) {
            fVar20 = param_2 + 116.0 + -11.0;
            *(undefined8 *)(lVar9 + 0x28) = uStack_168;
            uStack_170 = 0;
            func_0x057ac55c(fVar17 + 11.0,fVar20,&uStack_170,*(undefined8 *)puVar3);
            if (2 < *(uint *)(lVar9 + 0x18)) {
              uVar16 = (ulong)(uint)fVar20;
              *(undefined8 *)(lVar9 + 0x30) = uStack_170;
              uStack_178 = 0;
              func_0x057ac55c(fVar19,uVar16,&uStack_178,*(undefined8 *)puVar3);
              uVar11 = *(ulong *)(lVar9 + 0x18);
              if ((uVar11 & 0xfffffffc) != 0) {
                uVar12 = uVar11 & 0xffffffff;
                *(undefined8 *)(lVar9 + 0x38) = uStack_178;
                puVar3 = PTR_DAT_07e6bef0;
                if (0 < (int)uVar11) {
                  uVar11 = 0;
                  puVar15 = (uint *)(lVar9 + 0x24);
                  do {
                    if (uVar12 <= uVar11) goto LAB_0793c454;
                    uVar18 = puVar15[-1];
                    uVar16 = (ulong)*puVar15;
                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    RewireGame+Wire_Screw(uVar18,uVar16,0x40900000,param_4);
                    uVar12 = (ulong)*(uint *)(lVar9 + 0x18);
                    uVar11 = uVar11 + 1;
                    puVar15 = puVar15 + 2;
                  } while ((long)uVar11 < (long)(int)*(uint *)(lVar9 + 0x18));
                }
                puVar8 = PTR_DAT_07f28fa0;
                puVar7 = PTR_DAT_07f28f98;
                puVar6 = PTR_DAT_07f22728;
                puVar4 = PTR_DAT_07f20b50;
                puVar3 = PTR_DAT_07e6d7c8;
                uVar2 = _UNK_0159c860;
                if (iVar14 < iVar13 + iVar14) {
                  do {
                    fVar19 = (float)uVar16;
                    fVar17 = (float)RewireGame+Wire_Post(param_3,iVar14);
                    fVar20 = fVar19 + 18.0;
                    uVar16 = (ulong)(uint)(fVar19 + 53.0);
                    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                    Paint_op_Implicit(&uStack_c0,0);
                    uStack_198 = uStack_b8;
                    uStack_1a0 = uStack_c0;
                    uStack_188 = uStack_a8;
                    uStack_190 = uStack_b0;
                    VCanvas+Sub_32(param_4,&uStack_1a0,0);
                    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    fVar21 = (fVar19 + 53.0 + -12.0) - fVar20;
                    Board+Grid_RR(fVar17 + -1.5,fVar20,0x40400000,fVar21,0x3fc00000,param_4,1,0);
                    VCanvas+Sub_Fill(param_4,0);
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
                    Paint_op_Implicit(&uStack_100,0);
                    uStack_1b8 = uStack_f8;
                    uStack_1c0 = uStack_100;
                    uStack_1a8 = uStack_e8;
                    uStack_1b0 = uStack_f0;
                    VCanvas+Sub_32(param_4,&uStack_1c0,0);
                    Board+Grid_RR(fVar17 + 1.5,fVar20 + 1.0,0x3f800000,fVar21 + -1.0,0x3f000000,
                                 param_4,1,0);
                    VCanvas+Sub_Fill(param_4,0);
                    lVar9 = Gradient+<>c__DisplayClass14_0_RadialG(fVar17 + -5.0,fVar19 + -5.0,0x40000000,fVar17,fVar19,
                                         0x41900000,0);
                    if ((lVar9 == 0) ||
                       (lVar9 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar9,*(undefined8 *)puVar3,0), lVar9 == 0))
                    goto LAB_0793c450;
                    uVar10 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar9,*(undefined8 *)puVar8,0);
                    Paint_op_Implicit(&uStack_140,uVar10,0);
                    uStack_1d8 = uStack_138;
                    uStack_1e0 = uStack_140;
                    uStack_1c8 = uStack_128;
                    uStack_1d0 = uStack_130;
                    VCanvas+Sub_32(param_4,&uStack_1e0,0);
                    VCanvas+Sub_BeginPath(param_4,0);
                    VCanvas+Sub_Arc(fVar17,fVar19,0x41880000,0,uVar2,param_4,0,0);
                    VCanvas+Sub_Fill(param_4,0);
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
                    Paint_op_Implicit(&uStack_200,0);
                    uStack_218 = uStack_1f8;
                    uStack_220 = uStack_200;
                    uStack_208 = uStack_1e8;
                    uStack_210 = uStack_1f0;
                    VCanvas+Sub_32(param_4,&uStack_220,0);
                    VCanvas+Sub_BeginPath(param_4,0);
                    VCanvas+Sub_Arc(fVar17,fVar19,0x41100000,0,uVar2,param_4,0,0);
                    VCanvas+Sub_Fill(param_4,0);
                    RewireGame+Wire_DrawLed(fVar17,param_3,param_4,iVar14);
                    iVar13 = iVar13 + -1;
                    iVar14 = iVar14 + 1;
                  } while (iVar13 != 0);
                }
                return;
              }
            }
          }
        }
LAB_0793c454:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_0793c450:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawBlockRow :: private void DrawBlockRow(VCanvas ctx, int first, int count, bool top) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawBlockRow(undefined1 param_1 [16],float param_2,undefined8 param_3,long param_4,int param_5,
                 int param_6,uint param_7)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  ulong uVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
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
  
  puVar4 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c13 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f22728);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f28f88);
    func_0x0349d694(PTR_DAT_07f28f90);
    func_0x0349d694(PTR_DAT_07f28f98);
    func_0x0349d694(PTR_DAT_07f20b50);
    func_0x0349d694(PTR_DAT_07f28fa0);
    func_0x0349d694(PTR_DAT_07f28fa8);
    func_0x0349d694(PTR_DAT_07f1ad58);
    bRam0000000008323c13 = 1;
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar4;
  }
  puVar2 = PTR_DAT_07f1a510;
  fVar14 = *(float *)(*(long *)(lVar8 + 0xb8) + 0xe0);
  fVar16 = *(float *)(*(long *)(lVar8 + 0xb8) + 0xe8);
  RewireGame+Wire_Post(param_3,param_5);
  fVar17 = -82.0;
  if ((param_7 & 1) == 0) {
    fVar17 = -34.0;
  }
  if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  Paint_op_Implicit(&uStack_c0,0);
  if (param_4 != 0) {
    fVar17 = fVar17 + param_2;
    fVar14 = fVar14 + 14.0;
    fVar16 = fVar16 + -28.0;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_4,&uStack_e0,0);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_RR(fVar14 + 2.0,fVar17 + 5.0,fVar16,0x42e80000,0x41400000,param_4,1,0);
    VCanvas+Sub_Fill(param_4,0);
    lVar8 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar17,0,fVar17 + 116.0,0);
    if (((lVar8 != 0) &&
        (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar8,*(undefined8 *)PTR_DAT_07f28f90,0), lVar8 != 0)) &&
       (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,lVar8,*(undefined8 *)PTR_DAT_07f28f88,0),
       puVar5 = PTR_DAT_07f1ad58, puVar3 = PTR_DAT_07e6bc90, puVar2 = PTR_DAT_07e69658, lVar8 != 0))
    {
      uVar9 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar8,*(undefined8 *)PTR_DAT_07f28fa8,0);
      Paint_op_Implicit(&uStack_100,uVar9,0);
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      VCanvas+Sub_32(param_4,&uStack_120,0);
      Board+Grid_RR(fVar14,fVar17,fVar16,0x42e80000,0x41400000,param_4,1,0);
      VCanvas+Sub_Fill(param_4,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_140,0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_4,&uStack_160,0);
      Board+Grid_RR(fVar14 + 8.0,fVar17 + 3.0,fVar16 + -16.0,0x40200000,0x3fa00000,param_4,1,0);
      VCanvas+Sub_Fill(param_4,0);
      lVar8 = func_0x0349d784(*(undefined8 *)puVar3,4);
      uStack_200 = 0;
      func_0x057ac55c(fVar14 + 11.0,fVar17 + 11.0,&uStack_200,*(undefined8 *)puVar2);
      if (lVar8 != 0) {
        if (*(int *)(lVar8 + 0x18) != 0) {
          *(undefined8 *)(lVar8 + 0x20) = uStack_200;
          uStack_168 = 0;
          fVar16 = fVar14 + fVar16 + -11.0;
          func_0x057ac55c(fVar16,fVar17 + 11.0,&uStack_168,*(undefined8 *)puVar2);
          if ((*(uint *)(lVar8 + 0x18) & 0xfffffffe) != 0) {
            fVar17 = fVar17 + 116.0 + -11.0;
            *(undefined8 *)(lVar8 + 0x28) = uStack_168;
            uStack_170 = 0;
            func_0x057ac55c(fVar14 + 11.0,fVar17,&uStack_170,*(undefined8 *)puVar2);
            if (2 < *(uint *)(lVar8 + 0x18)) {
              uVar13 = (ulong)(uint)fVar17;
              *(undefined8 *)(lVar8 + 0x30) = uStack_170;
              uStack_178 = 0;
              func_0x057ac55c(fVar16,uVar13,&uStack_178,*(undefined8 *)puVar2);
              uVar10 = *(ulong *)(lVar8 + 0x18);
              if ((uVar10 & 0xfffffffc) != 0) {
                uVar11 = uVar10 & 0xffffffff;
                *(undefined8 *)(lVar8 + 0x38) = uStack_178;
                puVar2 = PTR_DAT_07e6bef0;
                if (0 < (int)uVar10) {
                  uVar10 = 0;
                  puVar12 = (uint *)(lVar8 + 0x24);
                  do {
                    if (uVar11 <= uVar10) goto LAB_0793c454;
                    uVar15 = puVar12[-1];
                    uVar13 = (ulong)*puVar12;
                    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    RewireGame+Wire_Screw(uVar15,uVar13,0x40900000,param_4);
                    uVar11 = (ulong)*(uint *)(lVar8 + 0x18);
                    uVar10 = uVar10 + 1;
                    puVar12 = puVar12 + 2;
                  } while ((long)uVar10 < (long)(int)*(uint *)(lVar8 + 0x18));
                }
                puVar7 = PTR_DAT_07f28fa0;
                puVar6 = PTR_DAT_07f28f98;
                puVar5 = PTR_DAT_07f22728;
                puVar3 = PTR_DAT_07f20b50;
                puVar2 = PTR_DAT_07e6d7c8;
                uVar1 = _UNK_0159c860;
                if (param_5 < param_6 + param_5) {
                  do {
                    fVar16 = (float)uVar13;
                    fVar14 = (float)RewireGame+Wire_Post(param_3,param_5);
                    if ((param_7 & 1) == 0) {
                      fVar17 = fVar16 + 53.0;
                      fVar18 = fVar16 + 18.0;
                      fVar19 = fVar17 + -12.0;
                    }
                    else {
                      fVar17 = fVar16 + -53.0;
                      fVar18 = fVar17 + 12.0;
                      fVar19 = fVar16 + -18.0;
                    }
                    uVar13 = (ulong)(uint)fVar17;
                    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
                    Paint_op_Implicit(&uStack_c0,0);
                    uStack_198 = uStack_b8;
                    uStack_1a0 = uStack_c0;
                    uStack_188 = uStack_a8;
                    uStack_190 = uStack_b0;
                    VCanvas+Sub_32(param_4,&uStack_1a0,0);
                    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Board+Grid_RR(fVar14 + -1.5,fVar18,0x40400000,fVar19 - fVar18,0x3fc00000,param_4,
                                 1,0);
                    VCanvas+Sub_Fill(param_4,0);
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
                    Paint_op_Implicit(&uStack_100,0);
                    uStack_1b8 = uStack_f8;
                    uStack_1c0 = uStack_100;
                    uStack_1a8 = uStack_e8;
                    uStack_1b0 = uStack_f0;
                    VCanvas+Sub_32(param_4,&uStack_1c0,0);
                    Board+Grid_RR(fVar14 + 1.5,fVar18 + 1.0,0x3f800000,(fVar19 - fVar18) + -1.0,
                                 0x3f000000,param_4,1,0);
                    VCanvas+Sub_Fill(param_4,0);
                    lVar8 = Gradient+<>c__DisplayClass14_0_RadialG(fVar14 + -5.0,fVar16 + -5.0,0x40000000,fVar14,fVar16,
                                         0x41900000,0);
                    if ((lVar8 == 0) ||
                       (lVar8 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar8,*(undefined8 *)puVar2,0), lVar8 == 0))
                    goto LAB_0793c450;
                    uVar9 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar8,*(undefined8 *)puVar7,0);
                    Paint_op_Implicit(&uStack_140,uVar9,0);
                    uStack_1d8 = uStack_138;
                    uStack_1e0 = uStack_140;
                    uStack_1c8 = uStack_128;
                    uStack_1d0 = uStack_130;
                    VCanvas+Sub_32(param_4,&uStack_1e0,0);
                    VCanvas+Sub_BeginPath(param_4,0);
                    VCanvas+Sub_Arc(fVar14,fVar16,0x41880000,0,uVar1,param_4,0,0);
                    VCanvas+Sub_Fill(param_4,0);
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                    Paint_op_Implicit(&uStack_200,0);
                    uStack_218 = uStack_1f8;
                    uStack_220 = uStack_200;
                    uStack_208 = uStack_1e8;
                    uStack_210 = uStack_1f0;
                    VCanvas+Sub_32(param_4,&uStack_220,0);
                    VCanvas+Sub_BeginPath(param_4,0);
                    VCanvas+Sub_Arc(fVar14,fVar16,0x41100000,0,uVar1,param_4,0,0);
                    VCanvas+Sub_Fill(param_4,0);
                    RewireGame+Wire_DrawLed(fVar14,param_3,param_4,param_5);
                    param_6 = param_6 + -1;
                    param_5 = param_5 + 1;
                  } while (param_6 != 0);
                }
                return;
              }
            }
          }
        }
LAB_0793c454:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_0793c450:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawCable :: private void DrawCable(VCanvas ctx) { }
void RewireGame+Wire_DrawCable(long param_1,long param_2)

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
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  float fVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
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
  
  puVar2 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c18 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28eb0);
    func_0x0349d694(PTR_DAT_07f289e0);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f28eb8);
    func_0x0349d694(PTR_DAT_07f28ec0);
    func_0x0349d694(PTR_DAT_07f28ec8);
    func_0x0349d694(PTR_DAT_07f28ed0);
    func_0x0349d694(PTR_DAT_07f28ed8);
    func_0x0349d694(PTR_DAT_07f22798);
    func_0x0349d694(PTR_DAT_07f28ee0);
    func_0x0349d694(PTR_DAT_07f28ee8);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f22208);
    func_0x0349d694(PTR_DAT_07f28ef0);
    func_0x0349d694(PTR_DAT_07f28ef8);
    func_0x0349d694(PTR_DAT_07f28f00);
    func_0x0349d694(PTR_DAT_07f28f08);
    bRam0000000008323c18 = 1;
  }
  puVar3 = PTR_DAT_07f18398;
  lVar10 = *(long *)puVar2;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_07f28ec8;
  fVar19 = *(float *)(*(long *)(lVar10 + 0xb8) + 0xe0);
  fVar20 = *(float *)(*(long *)(lVar10 + 0xb8) + 0xe8);
  fVar16 = (float)RewireGame+Wire_160(param_1);
  fVar21 = 200.0;
  if (*(int *)(param_1 + 0x20) < 8) {
    fVar21 = 190.0;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
  Paint_op_Implicit(&uStack_c0,0);
  puVar1 = PTR_DAT_07f22208;
  if (param_2 != 0) {
    fVar19 = fVar19 + fVar20 * 0.5;
    fVar22 = fVar19 - fVar21 * 0.5;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_2,&uStack_e0,0);
    Board+Grid_RR(fVar22 + -4.0,fVar16 + -4.0,fVar21 + 8.0,0x42280000,0x41400000,param_2,1,0);
    VCanvas+Sub_Fill(param_2,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
    Paint_op_Implicit(&uStack_100,0);
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    uStack_108 = uStack_e8;
    uStack_110 = uStack_f0;
    VCanvas+Sub_32(param_2,&uStack_120,0);
    fVar20 = fVar16 + 34.0;
    Board+Grid_RR(fVar22 + -4.0,fVar20 + 2.0,fVar21 + 8.0,0x40000000,0x3f800000,param_2,1,0);
    VCanvas+Sub_Fill(param_2,0);
    lVar10 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar16,0,fVar20,0);
    if (((lVar10 != 0) &&
        (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)PTR_DAT_07f28ee0,0), lVar10 != 0)) &&
       (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar10,*(undefined8 *)PTR_DAT_07f28ef0,0),
       puVar9 = PTR_DAT_07f28ef8, puVar8 = PTR_DAT_07f28ee8, puVar7 = PTR_DAT_07f28ed0,
       puVar6 = PTR_DAT_07f28eb0, puVar5 = PTR_DAT_07f22798, puVar4 = PTR_DAT_07f1a510,
       puVar1 = PTR_DAT_07e6bef0, lVar10 != 0)) {
      uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*(undefined8 *)PTR_DAT_07f28ed8,0);
      Paint_op_Implicit(&uStack_140,uVar11,0);
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      VCanvas+Sub_32(param_2,&uStack_160,0);
      Board+Grid_RR(fVar22,fVar16,fVar21,0x42080000,0x41100000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
      Paint_op_Implicit(&uStack_180,0);
      uStack_198 = uStack_178;
      uStack_1a0 = uStack_180;
      uStack_188 = uStack_168;
      uStack_190 = uStack_170;
      VCanvas+Sub_32(param_2,&uStack_1a0,0);
      Board+Grid_RR(fVar22 + 2.0,fVar16,fVar21 + -4.0,0x40800000,0x40000000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
      Paint_op_Implicit(&uStack_1c0,0);
      uStack_1d8 = uStack_1b8;
      uStack_1e0 = uStack_1c0;
      uStack_1c8 = uStack_1a8;
      uStack_1d0 = uStack_1b0;
      VCanvas+Sub_32(param_2,&uStack_1e0,0);
      Board+Grid_RR(fVar22 + 6.0,fVar20 + -3.0,fVar21 + -12.0,0x3fc00000,0x3f400000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
      Paint_op_Implicit(&uStack_200,0);
      uStack_218 = uStack_1f8;
      uStack_220 = uStack_200;
      uStack_208 = uStack_1e8;
      uStack_210 = uStack_1f0;
      VCanvas+Sub_32(param_2,&uStack_220,0);
      Board+Grid_RR(fVar22 + 6.0,fVar16 + 1.0,fVar21 + -12.0,0x3fc00000,0x3f400000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      RewireGame+Wire_Screw(fVar22 + 12.0,fVar16 + 13.0,0x40800000,param_2);
      RewireGame+Wire_Screw(fVar21 + fVar22 + -12.0,fVar16 + 13.0,0x40800000,param_2);
      fVar21 = fVar16 + 6.0;
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
      Paint_op_Implicit(&uStack_240,0);
      uStack_258 = uStack_238;
      uStack_260 = uStack_240;
      uStack_248 = uStack_228;
      uStack_250 = uStack_230;
      VCanvas+Sub_32(param_2,&uStack_260,0);
      Board+Grid_RR(fVar19 + -52.0,fVar21,0x42d00000,0x41700000,0x40800000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_280,0);
      uStack_298 = uStack_278;
      uStack_2a0 = uStack_280;
      uStack_288 = uStack_268;
      uStack_290 = uStack_270;
      VCanvas+Sub_32(param_2,&uStack_2a0,0);
      Board+Grid_RR(fVar19 + -52.0,fVar21 + 15.0 + -1.5,0x42d00000,0x3fc00000,0x3f400000,param_2,1,0)
      ;
      VCanvas+Sub_Fill(param_2,0);
      uStack_2b0 = 0;
      uStack_2a8 = 0;
      FontSpec_FontSpec(0x41100000,&uStack_2b0,2,700,0,0);
      VCanvas+Sub_12(param_2,uStack_2b0,uStack_2a8,0);
      VCanvas+Sub_8(param_2,1,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
      Paint_op_Implicit(&uStack_2d0,0);
      uStack_2e8 = uStack_2c8;
      uStack_2f0 = uStack_2d0;
      uStack_2d8 = uStack_2b8;
      uStack_2e0 = uStack_2c0;
      VCanvas+Sub_32(param_2,&uStack_2f0,0);
      uVar11 = Int32+int_ToString(param_1 + 0x28,0);
      uVar11 = String+ProbabilisticMap_Concat(*(undefined8 *)PTR_DAT_07f28eb8,uVar11,0);
      lVar10 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
      if (lVar10 != 0) {
        if (*(uint *)(lVar10 + 0x18) <= *(uint *)(param_1 + 0x28)) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        uVar13 = *(undefined8 *)(lVar10 + (long)(int)*(uint *)(param_1 + 0x28) * 0x10 + 0x28);
        lVar14 = *(long *)PTR_DAT_07e63c38;
        lVar10 = *(long *)(lVar14 + 0x38);
        if (lVar10 == 0) {
          func_0x034d6de8(lVar14);
          lVar10 = *(long *)(lVar14 + 0x38);
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = func_0x034d6d8c();
        }
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar1 = PTR_DAT_07f19d40;
        lVar10 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
        if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = func_0x034d6d8c();
        }
        uVar15 = **(undefined8 **)(lVar10 + 0xb8);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar1);
        }
        uVar11 = L_T(uVar11,uVar13,uVar15,0);
        VCanvas+Sub_FillText(fVar19,fVar21 + 11.0,0,0,param_2,uVar11,0);
        puVar7 = PTR_DAT_07f28f08;
        puVar6 = PTR_DAT_07f28f00;
        puVar5 = PTR_DAT_07f28ec0;
        puVar4 = PTR_DAT_07f289e0;
        puVar1 = PTR_DAT_07f20cd8;
        if (0 < *(int *)(param_1 + 0x20)) {
          uVar17 = 0xc0400000;
          iVar12 = 0;
          do {
            fVar21 = (float)uVar17;
            fVar19 = (float)RewireGame+Wire_Entry(param_1,iVar12);
            fVar22 = 11.0;
            if (*(int *)(param_1 + 0x20) < 9) {
              fVar22 = 14.0;
            }
            fVar18 = 9.0;
            if (*(int *)(param_1 + 0x20) < 0xd) {
              fVar18 = fVar22;
            }
            fVar22 = fVar16 + -3.0;
            if (fVar16 + 17.0 <= fVar21) {
              fVar22 = fVar20 + -4.0;
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
            Paint_op_Implicit(&uStack_c0,0);
            uStack_308 = uStack_b8;
            uStack_310 = uStack_c0;
            uStack_2f8 = uStack_a8;
            uStack_300 = uStack_b0;
            VCanvas+Sub_32(param_2,&uStack_310,0);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar19 = fVar19 + fVar18 * -0.5;
            Board+Grid_RR(fVar19 + 0.5,fVar22 + 1.5,fVar18,0x40e00000,0x40200000,param_2,1,0);
            VCanvas+Sub_Fill(param_2,0);
            lVar10 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar22,0,fVar22 + 7.0,0);
            if (((lVar10 == 0) ||
                (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar10,*(undefined8 *)puVar6,0), lVar10 == 0)) ||
               (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar10,*(undefined8 *)puVar5,0), lVar10 == 0))
            goto LAB_07939104;
            uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar10,*(undefined8 *)puVar7,0);
            Paint_op_Implicit(&uStack_100,uVar11,0);
            uStack_328 = uStack_f8;
            uStack_330 = uStack_100;
            uStack_318 = uStack_e8;
            uStack_320 = uStack_f0;
            VCanvas+Sub_32(param_2,&uStack_330,0);
            Board+Grid_RR(fVar19,fVar22,fVar18,0x40e00000,0x40200000,param_2,1,0);
            VCanvas+Sub_Fill(param_2,0);
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
            Paint_op_Implicit(&uStack_140,0);
            uStack_348 = uStack_138;
            uStack_350 = uStack_140;
            uStack_338 = uStack_128;
            uStack_340 = uStack_130;
            VCanvas+Sub_32(param_2,&uStack_350,0);
            uVar17 = (ulong)(uint)(fVar22 + 3.5 + -0.5);
            VCanvas+Sub_FillRect(fVar19 + 2.0,uVar17,fVar18 + -4.0,0x3f800000,param_2,0);
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(param_1 + 0x20));
        }
        return;
      }
    }
  }
LAB_07939104:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawCard :: private void DrawCard(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawCard(long param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  ulong uVar26;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  ulong uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 *puStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 *puStack_1a8;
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
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  puVar3 = PTR_DAT_07f28f68;
  if ((bRam0000000008323c0b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1ae68);
    func_0x0349d694(PTR_DAT_07f1ae70);
    func_0x0349d694(PTR_DAT_07f1ae78);
    func_0x0349d694(PTR_DAT_07e778b0);
    func_0x0349d694(PTR_DAT_07f1ae80);
    func_0x0349d694(PTR_DAT_07e778c8);
    func_0x0349d694(PTR_DAT_07e778f0);
    func_0x0349d694(PTR_DAT_07f28f68);
    func_0x0349d694(PTR_DAT_07e778f8);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1a688);
    func_0x0349d694(PTR_DAT_07f1a690);
    bRam0000000008323c0b = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  lVar10 = func_0x0349d930(*(undefined8 *)puVar3);
  RewireGame+<>c__DisplayClass157_0_<>c__DisplayClass157_0(lVar10,0);
  if (lVar10 != 0) {
    plVar18 = (long *)(lVar10 + 0x10);
    *plVar18 = param_2;
    func_0x0349d638(plVar18,param_2);
    fVar24 = (_UNK_0159cce8 - *(float *)(param_1 + 0xb4)) / _UNK_0159d78c;
    fVar21 = *(float *)(param_1 + 0xb4) * 4.0;
    if (fVar24 <= fVar21) {
      fVar21 = fVar24;
    }
    fVar24 = 1.0;
    if (fVar21 <= 1.0) {
      fVar24 = fVar21;
    }
    fVar23 = 0.0;
    if (0.0 <= fVar21) {
      fVar23 = fVar24;
    }
    Box_Box(*(float *)(param_1 + 200) + -8.0,*(float *)(param_1 + 0xcc) + -8.0,
                 *(float *)(param_1 + 0xd0) + 16.0,*(float *)(param_1 + 0xd4) + 16.0,&uStack_a0,0);
    if (*plVar18 != 0) {
      VCanvas+Sub_Save(*plVar18,0);
      lVar19 = *plVar18;
      Paint_op_Implicit(&uStack_e0,_UNK_0159d440,_UNK_0159d9dc,_UNK_0159d534,fVar23 * _UNK_0159d0a0,0);
      if (lVar19 != 0) {
        uStack_f8 = uStack_d8;
        uStack_100 = uStack_e0;
        uStack_e8 = uStack_c8;
        uStack_f0 = uStack_d0;
        VCanvas+Sub_32(lVar19,&uStack_100,0);
        uVar2 = _UNK_0159d8b4;
        if (*plVar18 != 0) {
          VCanvas+Sub_FillRect(0xc3fa0000,0xc3480000,_UNK_0159d8b4,uStack_a0._4_4_ + 200.0,*plVar18,0);
          if (*plVar18 != 0) {
            VCanvas+Sub_FillRect(0xc3fa0000,uStack_98._4_4_ + uStack_a0._4_4_,uVar2,
                            (_UNK_0159cd44 - uStack_a0._4_4_) - uStack_98._4_4_,*plVar18,0);
            if (*plVar18 != 0) {
              VCanvas+Sub_FillRect(0xc3fa0000,uStack_a0._4_4_,(float)uStack_a0 + 500.0,uStack_98._4_4_,
                              *plVar18,0);
              if (*plVar18 != 0) {
                VCanvas+Sub_FillRect((float)uStack_98 + (float)uStack_a0,uStack_a0._4_4_,
                                (_UNK_0159d39c - (float)uStack_a0) - (float)uStack_98,
                                uStack_98._4_4_,*plVar18,0);
                lVar19 = *plVar18;
                Paint_op_Implicit(&uStack_120,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,
                             fVar23 * _UNK_0159c990,0);
                if (lVar19 != 0) {
                  uStack_138 = uStack_118;
                  uStack_140 = uStack_120;
                  uStack_128 = uStack_108;
                  uStack_130 = uStack_110;
                  VCanvas+Sub_32(lVar19,&uStack_140,0);
                  puVar3 = PTR_DAT_07e7b8e0;
                  if (*plVar18 != 0) {
                    VCanvas+Sub_8(0x40400000,*plVar18,0);
                    lVar19 = *plVar18;
                    uVar26 = uStack_a0 & 0xffffffff;
                    uVar2 = uStack_a0._4_4_;
                    uVar13 = uStack_98 & 0xffffffff;
                    uVar7 = uStack_98._4_4_;
                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Board+Grid_RR(uVar26,uVar2,uVar13,uVar7,0x41600000,lVar19,1,0);
                    puVar4 = PTR_DAT_07e778f0;
                    puVar3 = PTR_DAT_07e778c8;
                    if (*plVar18 != 0) {
                      VCanvas+Sub_Stroke(*plVar18,0);
                      lVar19 = func_0x0349d930(*(undefined8 *)puVar4);
                      func_0x04b59528(lVar19,*(undefined8 *)puVar3);
                      plVar20 = (long *)(lVar10 + 0x20);
                      *plVar20 = lVar19;
                      func_0x0349d638(plVar20,lVar19);
                      puVar6 = PTR_DAT_07f1ae70;
                      puVar5 = PTR_DAT_07f18398;
                      puVar4 = PTR_DAT_07e778f8;
                      puVar3 = PTR_DAT_07e778b0;
                      lVar19 = *(long *)(param_1 + 0xd8);
                      if (lVar19 != 0) {
                        iVar9 = 0;
                        do {
                          if (*(int *)(lVar19 + 0x10) <= iVar9) {
LAB_0793a9cc:
                            *(undefined4 *)(lVar10 + 0x18) = 0x17;
                            goto LAB_0793a9dc;
                          }
                          uVar8 = String+ProbabilisticMap_IndexOf(lVar19,0x5b,iVar9,0);
                          if ((int)uVar8 < 0) {
                            if (*(long *)(param_1 + 0xd8) != 0) {
                              lVar19 = *plVar20;
                              uVar11 = String+ProbabilisticMap_Substring(*(long *)(param_1 + 0xd8),iVar9,0);
                              uVar15 = *(undefined8 *)puVar4;
                              uVar14 = 0;
LAB_0793a968:
                              uStack_d8 = 0;
                              uStack_e0 = 0;
                              func_0x0579aabc(&uStack_e0,uVar11,uVar14,uVar15);
                              if (lVar19 != 0) {
                                lVar16 = *(long *)(lVar19 + 0x10);
                                lVar17 = *(long *)puVar3;
                                *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                                if (lVar16 != 0) {
                                  uVar8 = *(uint *)(lVar19 + 0x18);
                                  if (uVar8 < *(uint *)(lVar16 + 0x18)) {
                                    lVar16 = lVar16 + (long)(int)uVar8 * 0x10;
                                    *(uint *)(lVar19 + 0x18) = uVar8 + 1;
                                    puVar12 = (undefined8 *)(lVar16 + 0x20);
                                    *puVar12 = uStack_e0;
                                    *(undefined8 *)(lVar16 + 0x28) = uStack_d8;
                                    func_0x0349d638(puVar12,0);
                                  }
                                  else {
                                    func_0x04b59dd4(lVar19,uStack_e0,uStack_d8,
                                                    *(undefined8 *)
                                                     (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) +
                                                     0x70));
                                  }
                                  goto LAB_0793a9cc;
                                }
                              }
                            }
                            break;
                          }
                          if (uVar8 - iVar9 != 0 && iVar9 <= (int)uVar8) {
                            if (*(long *)(param_1 + 0xd8) == 0) break;
                            lVar19 = *plVar20;
                            uVar11 = String+ProbabilisticMap_Substring(*(long *)(param_1 + 0xd8),iVar9,uVar8 - iVar9,0
                                                    );
                            uStack_e0 = 0;
                            uStack_d8 = 0;
                            func_0x0579aabc(&uStack_e0,uVar11,0,*(undefined8 *)puVar4);
                            if (lVar19 == 0) break;
                            lVar16 = *(long *)(lVar19 + 0x10);
                            lVar17 = *(long *)puVar3;
                            *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                            if (lVar16 == 0) break;
                            uVar1 = *(uint *)(lVar19 + 0x18);
                            if (uVar1 < *(uint *)(lVar16 + 0x18)) {
                              lVar16 = lVar16 + (long)(int)uVar1 * 0x10;
                              *(uint *)(lVar19 + 0x18) = uVar1 + 1;
                              puVar12 = (undefined8 *)(lVar16 + 0x20);
                              *puVar12 = uStack_e0;
                              *(undefined8 *)(lVar16 + 0x28) = uStack_d8;
                              func_0x0349d638(puVar12,0);
                            }
                            else {
                              func_0x04b59dd4(lVar19,uStack_e0,uStack_d8,
                                              *(undefined8 *)
                                               (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                            }
                          }
                          if (*(long *)(param_1 + 0xd8) == 0) break;
                          iVar9 = String+ProbabilisticMap_IndexOf(*(long *)(param_1 + 0xd8),0x5d,uVar8 + 1,0);
                          lVar19 = *plVar20;
                          lVar16 = *(long *)(param_1 + 0xd8);
                          if (iVar9 < 0) {
                            if (lVar16 != 0) {
                              uVar11 = String+ProbabilisticMap_Substring(lVar16,uVar8 + 1,0);
                              uVar15 = *(undefined8 *)puVar4;
                              uVar14 = 1;
                              goto LAB_0793a968;
                            }
                            break;
                          }
                          if (lVar16 == 0) break;
                          uVar11 = String+ProbabilisticMap_Substring(lVar16,uVar8 + 1,iVar9 + ~uVar8,0);
                          uStack_e0 = 0;
                          uStack_d8 = 0;
                          func_0x0579aabc(&uStack_e0,uVar11,1,*(undefined8 *)puVar4);
                          if (lVar19 == 0) break;
                          lVar16 = *(long *)(lVar19 + 0x10);
                          lVar17 = *(long *)puVar3;
                          *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
                          if (lVar16 == 0) break;
                          uVar8 = *(uint *)(lVar19 + 0x18);
                          if (uVar8 < *(uint *)(lVar16 + 0x18)) {
                            lVar16 = lVar16 + (long)(int)uVar8 * 0x10;
                            *(uint *)(lVar19 + 0x18) = uVar8 + 1;
                            puVar12 = (undefined8 *)(lVar16 + 0x20);
                            *puVar12 = uStack_e0;
                            *(undefined8 *)(lVar16 + 0x28) = uStack_d8;
                            func_0x0349d638(puVar12,0);
                          }
                          else {
                            func_0x04b59dd4(lVar19,uStack_e0,uStack_d8,
                                            *(undefined8 *)
                                             (*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
                          }
                          lVar19 = *(long *)(param_1 + 0xd8);
                          iVar9 = iVar9 + 1;
                        } while (lVar19 != 0);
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
  goto LAB_0793a910;
  while (iVar9 = *(int *)(lVar10 + 0x18) + -1, *(int *)(lVar10 + 0x18) = iVar9, 0xd < iVar9) {
LAB_0793a9dc:
    fVar21 = (float)RewireGame+<>c__DisplayClass157_0_<DrawCard>g__Width|0(lVar10,0);
    if (fVar21 <= 330.0) break;
  }
  fVar22 = (float)RewireGame+<>c__DisplayClass157_0_<DrawCard>g__Width|0(lVar10,0);
  puVar4 = PTR_DAT_07f1a538;
  puVar3 = PTR_DAT_07e6d7c8;
  fVar21 = uStack_a0._4_4_;
  fVar24 = -66.0;
  if (uStack_a0._4_4_ <= 420.0) {
    fVar24 = uStack_98._4_4_;
  }
  fVar25 = -14.0;
  if (uStack_a0._4_4_ <= 420.0) {
    fVar25 = 14.0;
  }
  if (*(long *)(lVar10 + 0x10) != 0) {
    VCanvas+Sub_32(fVar23,*(long *)(lVar10 + 0x10),0);
    lVar19 = *plVar18;
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a690,0);
    Paint_op_Implicit(&uStack_e0,0);
    if (lVar19 != 0) {
      fVar23 = fVar22 + 40.0;
      fVar25 = fVar21 + fVar24 + fVar25;
      if (fVar23 <= 150.0) {
        fVar23 = 150.0;
      }
      uStack_158 = uStack_d8;
      uStack_160 = uStack_e0;
      uStack_148 = uStack_c8;
      uStack_150 = uStack_d0;
      VCanvas+Sub_32(lVar19,&uStack_160,0);
      lVar19 = *plVar18;
      if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Board+Grid_RR(fVar23 * -0.5 + 195.0,fVar25,fVar23,0x42840000,0x41800000,lVar19,1,0);
      if (*plVar18 != 0) {
        VCanvas+Sub_Fill(*plVar18,0);
        lVar19 = *plVar18;
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1a688,0);
        Paint_op_Implicit(&uStack_120,0);
        if (lVar19 != 0) {
          uStack_178 = uStack_118;
          uStack_180 = uStack_120;
          uStack_168 = uStack_108;
          uStack_170 = uStack_110;
          VCanvas+Sub_32(lVar19,&uStack_180,0);
          if (*plVar18 != 0) {
            VCanvas+Sub_8(0x3fc00000,*plVar18,0);
            if (*plVar18 != 0) {
              VCanvas+Sub_Stroke(*plVar18,0);
              if (*plVar18 != 0) {
                VCanvas+Sub_8(*plVar18,1,0);
                if (*plVar18 != 0) {
                  VCanvas+Sub_8(*plVar18,1,0);
                  lVar19 = *plVar18;
                  uStack_190 = 0;
                  uStack_188 = 0;
                  FontSpec_FontSpec(0x41400000,&uStack_190,0,800,0,0);
                  if (lVar19 != 0) {
                    VCanvas+Sub_12(lVar19,uStack_190,uStack_188,0);
                    lVar19 = *plVar18;
                    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
                    Paint_op_Implicit(&uStack_1b0,0);
                    if (lVar19 != 0) {
                      puStack_1c8 = puStack_1a8;
                      uStack_1d0 = uStack_1b0;
                      uStack_1b8 = uStack_198;
                      uStack_1c0 = uStack_1a0;
                      VCanvas+Sub_32(lVar19,&uStack_1d0,0);
                      if (*plVar18 != 0) {
                        VCanvas+Sub_FillText(0x43430000,fVar25 + 19.0,0,0,*plVar18,
                                        *(undefined8 *)(param_1 + 0xe0),0);
                        if (*plVar18 != 0) {
                          VCanvas+Sub_8(*plVar18,0,0);
                          if (*plVar20 != 0) {
                            fVar21 = fVar22 * -0.5 + 195.0;
                            func_0x04b5aa18(&uStack_1f0,*plVar20,*(undefined8 *)PTR_DAT_07f1ae80);
                            puStack_1a8 = &uStack_c0;
                            uStack_1b0 = 0;
                            uStack_b8 = uStack_1e8;
                            uStack_c0 = uStack_1f0;
                            uStack_a8 = uStack_1d8;
                            uStack_b0 = uStack_1e0;
                            while (uVar13 = func_0x06101bd0(&uStack_c0,*(undefined8 *)puVar6),
                                  uVar26 = uStack_a8, uVar11 = uStack_b0, (uVar13 & 1) != 0) {
                              lVar19 = *(long *)(lVar10 + 0x10);
                              uStack_e0 = 0;
                              uStack_d8 = 0;
                              FontSpec_FontSpec((float)*(int *)(lVar10 + 0x18),&uStack_e0,3,400,0,0);
                              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              VCanvas+Sub_12(lVar19,uStack_e0,uStack_d8,0);
                              lVar19 = *plVar18;
                              iVar9 = *(int *)(*(long *)puVar5 + 0xe4);
                              if ((uVar26 & 1) == 0) {
                                if (iVar9 == 0) {
                                  func_0x0349d814();
                                }
                                Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                              }
                              else {
                                if (iVar9 == 0) {
                                  func_0x0349d814();
                                }
                                Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
                              }
                              Paint_op_Implicit(&uStack_120,0);
                              uStack_d8 = uStack_118;
                              uStack_e0 = uStack_120;
                              uStack_c8 = uStack_108;
                              uStack_d0 = uStack_110;
                              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              uStack_208 = uStack_118;
                              uStack_210 = uStack_120;
                              uStack_1f8 = uStack_108;
                              uStack_200 = uStack_110;
                              VCanvas+Sub_32(lVar19,&uStack_210,0);
                              if (*plVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              VCanvas+Sub_FillText(fVar21,fVar25 + 44.0,0,0,*plVar18,uVar11,0);
                              if (*plVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              fVar24 = (float)VCanvas+Sub_MeasureText(*plVar18,uVar11,0);
                              fVar21 = fVar21 + fVar24;
                            }
                            func_0x06101bcc(&uStack_c0,*(undefined8 *)PTR_DAT_07f1ae68);
                            if (*plVar18 != 0) {
                              VCanvas+Sub_32(0x3f800000,*plVar18,0);
                              if (*plVar18 != 0) {
                                VCanvas+Sub_Restore(*plVar18,0);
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
LAB_0793a910:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawCord :: private void DrawCord(VCanvas ctx, Vector2 from, Vector2 to, Wire wire, bool lifted) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawCord(undefined4 param_1,float param_2,undefined4 param_3,float param_4,
                 undefined8 param_5,long param_6,long param_7,uint param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_130;
  undefined8 uStack_128;
  ulong uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulong uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  float fStack_74;
  long alStack_70 [2];
  
  if ((bRam0000000008323c16 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f26b18);
    bRam0000000008323c16 = 1;
  }
  uStack_88 = 0;
  uStack_80 = 0;
  alStack_70[0] = param_6;
  uStack_78 = param_3;
  fStack_74 = param_4;
  uStack_90 = param_1;
  fStack_8c = param_2;
  func_0x0349d638(alStack_70,param_6);
  fVar11 = ABS(fStack_74 - fStack_8c) / 420.0;
  fVar14 = -1.0;
  if (fStack_8c <= fStack_74) {
    fVar14 = 1.0;
  }
  fVar12 = 1.0;
  if (fVar11 <= 1.0) {
    fVar12 = fVar11;
  }
  fVar13 = _UNK_0159d468;
  if (_UNK_0159d468 <= fVar11) {
    fVar13 = fVar12;
  }
  uStack_88 = CONCAT44(fStack_8c + fVar14 * 120.0 * fVar13,uStack_90);
  uStack_80 = CONCAT44(fStack_74 + fVar14 * -140.0 * fVar13,uStack_78);
  if ((alStack_70[0] != 0) &&
     (VCanvas+Sub_8(alStack_70[0],1,0), puVar2 = PTR_DAT_07f18398, puVar1 = PTR_DAT_07e6bef0,
     alStack_70[0] != 0)) {
    VCanvas+Sub_8(alStack_70[0],1,0);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar3 = PTR_DAT_07f1a510;
    RewireGame+Wire_<DrawCord>g__Path|170_1(&uStack_90);
    lVar4 = alStack_70[0];
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_b0,0);
    if (lVar4 != 0) {
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      VCanvas+Sub_32(lVar4,&uStack_d0,0);
      if (alStack_70[0] != 0) {
        uVar7 = 0x41600000;
        if ((param_8 & 1) == 0) {
          uVar7 = 0x41400000;
        }
        VCanvas+Sub_8(uVar7,alStack_70[0],0);
        if (alStack_70[0] != 0) {
          VCanvas+Sub_Stroke(alStack_70[0],0);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          RewireGame+Wire_<DrawCord>g__Path|170_1(&uStack_90);
          lVar4 = alStack_70[0];
          if (param_7 != 0) {
            uVar7 = *(undefined8 *)(param_7 + 0x10);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_C(uVar7,0);
            Paint_op_Implicit(&uStack_b0,0);
            if (lVar4 != 0) {
              uStack_e8 = uStack_a8;
              uStack_f0 = uStack_b0;
              uStack_d8 = uStack_98;
              uStack_e0 = uStack_a0;
              VCanvas+Sub_32(lVar4,&uStack_f0,0);
              if (alStack_70[0] != 0) {
                uVar7 = 0x41200000;
                if ((param_8 & 1) == 0) {
                  uVar7 = 0x41100000;
                }
                VCanvas+Sub_8(uVar7,alStack_70[0],0);
                if (((alStack_70[0] != 0) && (VCanvas+Sub_Stroke(alStack_70[0],0), alStack_70[0] != 0))
                   && (VCanvas+Sub_Save(alStack_70[0],0), alStack_70[0] != 0)) {
                  VCanvas+Sub_Translate(0xbfc00000,0xbfc00000,alStack_70[0],0);
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  puVar3 = PTR_DAT_07f26b18;
                  RewireGame+Wire_<DrawCord>g__Path|170_1(&uStack_90);
                  lVar4 = alStack_70[0];
                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
                  Paint_op_Implicit(&uStack_b0,0);
                  if (lVar4 != 0) {
                    uStack_108 = uStack_a8;
                    uStack_110 = uStack_b0;
                    uStack_f8 = uStack_98;
                    uStack_100 = uStack_a0;
                    VCanvas+Sub_32(lVar4,&uStack_110,0);
                    if (((alStack_70[0] != 0) &&
                        (VCanvas+Sub_8(0x40200000,alStack_70[0],0), alStack_70[0] != 0)) &&
                       (VCanvas+Sub_Stroke(alStack_70[0],0), alStack_70[0] != 0)) {
                      VCanvas+Sub_Restore(alStack_70[0],0);
                      lVar4 = alStack_70[0];
                      lVar6 = *(long *)(param_7 + 0x18);
                      if (lVar6 == 0) {
                        return;
                      }
                      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      Css+<>c__DisplayClass4_0_C(lVar6,0);
                      Paint_op_Implicit(&uStack_b0,0);
                      if (lVar4 != 0) {
                        uStack_128 = uStack_a8;
                        uStack_130 = uStack_b0;
                        uStack_118 = uStack_98;
                        uStack_120 = uStack_a0;
                        VCanvas+Sub_32(lVar4,&uStack_130,0);
                        if ((alStack_70[0] != 0) &&
                           (VCanvas+Sub_8(0x40400000,alStack_70[0],0), alStack_70[0] != 0)) {
                          VCanvas+Sub_BeginPath(alStack_70[0],0);
                          uVar5 = 0xfffffffe;
                          uVar10 = uStack_a0;
                          do {
                            uVar9 = (uint)uVar10;
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            uVar8 = RewireGame+Wire_<DrawCord>g__B|170_0((float)(int)(uVar5 + 3) / 24.0,&uStack_90);
                            lVar4 = alStack_70[0];
                            if (alStack_70[0] == 0) goto LAB_079386f0;
                            uVar10 = (ulong)uVar9;
                            RewireGame+Wire_<DrawCord>g__B|170_0((float)(int)(uVar5 + 2) / 24.0,&uStack_90);
                            VCanvas+Sub_MoveTo(lVar4,0);
                            if (alStack_70[0] == 0) goto LAB_079386f0;
                            VCanvas+Sub_LineTo(uVar8,uVar10,alStack_70[0],0);
                            uVar5 = uVar5 + 2;
                          } while (uVar5 < 0x16);
                          if (alStack_70[0] != 0) {
                            VCanvas+Sub_Stroke(alStack_70[0],0);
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
LAB_079386f0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawCover :: private void DrawCover(VCanvas ctx, float y, float h) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawCover(float param_1,float param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c14 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f29008);
    func_0x0349d694(PTR_DAT_07f29010);
    func_0x0349d694(PTR_DAT_07f22720);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f29018);
    func_0x0349d694(PTR_DAT_07f28a40);
    func_0x0349d694(PTR_DAT_07f29020);
    bRam0000000008323c14 = 1;
  }
  puVar2 = PTR_DAT_07f18398;
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_07f20cd8;
  fVar6 = *(float *)(param_3 + 0x80) / _UNK_0159d78c;
  fVar7 = *(float *)(*(long *)(lVar3 + 0xb8) + 0xe0);
  fVar8 = *(float *)(*(long *)(lVar3 + 0xb8) + 0xe8);
  fVar9 = 1.0;
  if (fVar6 <= 1.0) {
    fVar9 = fVar6;
  }
  fVar10 = 0.0;
  if (0.0 <= fVar6) {
    fVar10 = fVar9;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
  Paint_op_Implicit(&uStack_90,0);
  if (param_4 != 0) {
    fVar7 = fVar7 + 20.0;
    fVar8 = fVar8 + -40.0;
    fVar9 = (1.0 - (1.0 - fVar10) * (1.0 - fVar10)) * param_2;
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    VCanvas+Sub_32(param_4,&uStack_b0,0);
    Board+Grid_RR(fVar7 + 2.0,param_1 + 3.0,fVar8,fVar9,0x40c00000,param_4,1,0);
    VCanvas+Sub_Fill(param_4,0);
    lVar3 = Gradient+<>c__DisplayClass14_0_Linear(0,param_1,0,param_1 + param_2,0);
    if ((lVar3 != 0) &&
       (lVar3 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar3,*(undefined8 *)PTR_DAT_07f29010,0), puVar1 = PTR_DAT_07e6bef0,
       lVar3 != 0)) {
      uVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar3,*(undefined8 *)PTR_DAT_07f28a40,0);
      Paint_op_Implicit(&uStack_d0,uVar4,0);
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      VCanvas+Sub_32(param_4,&uStack_f0,0);
      Board+Grid_RR(fVar7,param_1,fVar8,fVar9,0x40c00000,param_4,1,0);
      VCanvas+Sub_Fill(param_4,0);
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(lVar3 + 0xb8);
      Paint_op_Implicit(&uStack_110,*(undefined4 *)(lVar3 + 0x60),*(undefined4 *)(lVar3 + 100),
                   *(undefined4 *)(lVar3 + 0x68),*(undefined4 *)(lVar3 + 0x6c),0);
      uStack_128 = uStack_108;
      uStack_130 = uStack_110;
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      VCanvas+Sub_32(param_4,&uStack_130,0);
      VCanvas+Sub_8(0x40000000,param_4,0);
      VCanvas+Sub_Stroke(param_4,0);
      if (1.0 <= fVar10) {
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f22720,0);
        Paint_op_Implicit(&uStack_90,0);
        uStack_148 = uStack_88;
        uStack_150 = uStack_90;
        uStack_138 = uStack_78;
        uStack_140 = uStack_80;
        VCanvas+Sub_32(param_4,&uStack_150,0);
        VCanvas+Sub_FillRect(fVar7 + 6.0,param_1 + 3.0,fVar8 + -12.0,0x40400000,param_4,0);
        uStack_110 = 0;
        uStack_108 = 0;
        FontSpec_FontSpec(0x41400000,&uStack_110,0,700,0,0);
        VCanvas+Sub_12(param_4,uStack_110,uStack_108,0);
        VCanvas+Sub_8(param_4,1,0);
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f29018,0);
        Paint_op_Implicit(&uStack_d0,0);
        uStack_168 = uStack_c8;
        uStack_170 = uStack_d0;
        uStack_158 = uStack_b8;
        uStack_160 = uStack_c0;
        VCanvas+Sub_32(param_4,&uStack_170,0);
        lVar5 = *(long *)PTR_DAT_07e63c38;
        lVar3 = *(long *)(lVar5 + 0x38);
        if (lVar3 == 0) {
          func_0x034d6de8(lVar5);
          lVar3 = *(long *)(lVar5 + 0x38);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = func_0x034d6d8c();
        }
        if (*(int *)(lVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar3 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
        if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = func_0x034d6d8c();
        }
        uVar4 = **(undefined8 **)(lVar3 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
          func_0x0349d814(*(long *)PTR_DAT_07f19d40);
        }
        uVar4 = L_T(*(undefined8 *)PTR_DAT_07f29008,*(undefined8 *)PTR_DAT_07f29020,uVar4,0
                            );
        VCanvas+Sub_FillText(fVar7 + fVar8 * 0.5,param_2 * 0.5 + param_1 + 4.0,0,0,param_4,uVar4,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawHand :: private void DrawHand(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawHand(long param_1,long param_2)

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
  float fVar12;
  float fVar13;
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
  
  if ((bRam0000000008323c0c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f1a698);
    func_0x0349d694(PTR_DAT_07f1a6a0);
    bRam0000000008323c0c = 1;
  }
  fVar12 = _UNK_0159c974;
  fVar8 = *(float *)(param_1 + 0xc0);
  fVar11 = fVar8 + _UNK_0159c974;
  fVar10 = fVar11 + _UNK_0159d148;
  fVar9 = fVar10 + _UNK_0159d78c;
  fVar5 = (float)func_0x07a3c3c0(*(undefined4 *)(param_1 + 0xbc),fVar9 + _UNK_0159d8dc);
  if (_UNK_0159d468 <= fVar5) {
    if (fVar5 < fVar12) {
      fVar10 = 0.0;
      fVar9 = 1.0;
      fVar5 = (fVar5 + _UNK_0159c8fc) / _UNK_0159dc30;
      fVar12 = _UNK_0159dc30;
      goto LAB_0793b018;
    }
    if (fVar5 < fVar11) {
      fVar9 = 1.0;
      fVar10 = (fVar5 + _UNK_0159c8fc + _UNK_0159cc38) / fVar8;
      fVar5 = 1.0;
      fVar12 = _UNK_0159cc38;
      goto LAB_0793b018;
    }
    if (fVar5 < fVar10) {
      fVar10 = 1.0;
      fVar9 = 1.0;
      fVar5 = ((fVar5 + _UNK_0159c8fc + _UNK_0159cc38) - fVar8) / _UNK_0159cff4 + 1.0;
      fVar12 = _UNK_0159cff4;
      goto LAB_0793b018;
    }
    if (fVar9 <= fVar5) {
      return;
    }
    fVar10 = 1.0;
    fVar9 = (((fVar5 + _UNK_0159c8fc + _UNK_0159cc38) - fVar8) + _UNK_0159cff4) / _UNK_0159d83c +
            1.0;
    fVar12 = _UNK_0159d83c;
  }
  else {
    fVar9 = fVar5 / _UNK_0159d468;
    fVar10 = 0.0;
    fVar12 = _UNK_0159d468;
  }
  fVar5 = 0.0;
LAB_0793b018:
  fVar6 = (float)RewireGame+Wire_Post(param_1,*(undefined4 *)(param_1 + 0xe8));
  fVar11 = fVar12;
  fVar7 = (float)RewireGame+Wire_Post(param_1,*(undefined4 *)(param_1 + 0xec));
  puVar3 = PTR_DAT_07f1a6a0;
  puVar2 = PTR_DAT_07f18398;
  puVar1 = PTR_DAT_07e65220;
  fVar10 = fVar10 * fVar10 * (3.0 - (fVar10 + fVar10));
  fVar8 = 1.0;
  if (fVar10 <= 1.0) {
    fVar8 = fVar10;
  }
  fVar13 = 0.0;
  if (0.0 <= fVar10) {
    fVar13 = fVar8;
  }
  if (param_2 != 0) {
    VCanvas+Sub_Save(param_2,0);
    VCanvas+Sub_32(fVar9,param_2,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_80,0);
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    VCanvas+Sub_32(param_2,&uStack_a0,0);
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
      fVar6 = fVar6 + fVar13 * (fVar7 - fVar6);
      fVar12 = fVar12 + fVar13 * (fVar11 - fVar12);
      VCanvas+Sub_SetLineDash(param_2,lVar4,0);
      VCanvas+Sub_8(param_2,1,0);
      VCanvas+Sub_BeginPath(param_2,0);
      VCanvas+Sub_MoveTo(fVar6,fVar12,param_2,0);
      VCanvas+Sub_LineTo(fVar7,fVar11,param_2,0);
      VCanvas+Sub_Stroke(param_2,0);
      VCanvas+Sub_SetLineDash(param_2,0,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
      Paint_op_Implicit(&uStack_c0,0);
      uStack_d8 = uStack_b8;
      uStack_e0 = uStack_c0;
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      VCanvas+Sub_32(param_2,&uStack_e0,0);
      VCanvas+Sub_8(0x40200000,param_2,0);
      VCanvas+Sub_BeginPath(param_2,0);
      VCanvas+Sub_Arc(fVar7,fVar11,0x41a00000,0,_UNK_0159c860,param_2,0,0);
      VCanvas+Sub_Stroke(param_2,0);
      VCanvas+Sub_Restore(param_2,0);
      MiniGame+<>c_ShowTutHand(fVar6,fVar12,fVar5,fVar9,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawLamp :: private void DrawLamp(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawLamp(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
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
  undefined8 uStack_88;
  
  puVar2 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c19 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f28f20);
    func_0x0349d694(PTR_DAT_07f28f28);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f28f30);
    func_0x0349d694(PTR_DAT_07f28f38);
    func_0x0349d694(PTR_DAT_07f28f40);
    func_0x0349d694(PTR_DAT_07f28f48);
    func_0x0349d694(PTR_DAT_07f28ed8);
    func_0x0349d694(PTR_DAT_07f28f50);
    func_0x0349d694(PTR_DAT_07f28ee0);
    func_0x0349d694(PTR_DAT_07f28f58);
    func_0x0349d694(PTR_DAT_07f1a670);
    func_0x0349d694(PTR_DAT_07f28ef0);
    func_0x0349d694(PTR_DAT_07f27348);
    func_0x0349d694(PTR_DAT_07f28f60);
    bRam0000000008323c19 = 1;
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar2;
  }
  fVar15 = *(float *)(*(long *)(lVar6 + 0xb8) + 0xe0);
  fVar12 = (float)RewireGame+Wire_160(param_1);
  fVar16 = 0.0;
  if (0.0 <= *(float *)(param_1 + 0x78)) {
    fVar14 = *(float *)(param_1 + 0x78) + _UNK_0159d660;
    fVar14 = fVar14 + fVar14;
    fVar17 = 1.0;
    if (fVar14 <= 1.0) {
      fVar17 = fVar14;
    }
    fVar16 = 0.0;
    if (0.0 <= fVar14) {
      fVar16 = fVar17;
    }
  }
  fVar15 = fVar15 + 50.0;
  fVar12 = fVar12 + 17.0;
  fVar16 = fVar16 * fVar16 * (3.0 - (fVar16 + fVar16));
  if (0.0 < fVar16) {
    lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(fVar15,fVar12,0x40f00000,fVar15,fVar12,0x427bffff,0);
    if ((lVar6 == 0) ||
       (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,0x3f800000,_UNK_0159d7ac,_UNK_0159d1dc,fVar16 * _UNK_0159ccd4,lVar6,0
                            ), lVar6 == 0)) goto LAB_0793a0e8;
    uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,0x3f800000,_UNK_0159c854,_UNK_0159d8d4,0,lVar6,0);
    Paint_op_Implicit(&uStack_b0,uVar7,0);
    if (param_2 == 0) goto LAB_0793a0e8;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    uStack_b8 = uStack_98;
    uStack_c0 = uStack_a0;
    VCanvas+Sub_32(param_2,&uStack_d0,0);
    VCanvas+Sub_BeginPath(param_2,0);
    VCanvas+Sub_Arc(fVar15,fVar12,0x427bffff,0,_UNK_0159c860,param_2,0,0);
    VCanvas+Sub_Fill(param_2,0);
  }
  puVar3 = PTR_DAT_07f1a670;
  puVar4 = PTR_DAT_07f18398;
  if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_b0,0);
  if (param_2 != 0) {
    uStack_e8 = uStack_a8;
    uStack_f0 = uStack_b0;
    uStack_d8 = uStack_98;
    uStack_e0 = uStack_a0;
    VCanvas+Sub_32(param_2,&uStack_f0,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar14 = fVar15 + -24.0;
    fVar17 = fVar12 + -24.0;
    Board+Grid_RR(fVar14 + -3.0,fVar17 + -3.0,0x42580000,0x42580000,0x41200000,param_2,1,0);
    VCanvas+Sub_Fill(param_2,0);
    lVar6 = Gradient+<>c__DisplayClass14_0_Linear(0,fVar17,0,fVar12 + 24.0,0);
    if (((lVar6 != 0) &&
        (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f28ee0,0), lVar6 != 0)) &&
       (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar6,*(undefined8 *)PTR_DAT_07f28ef0,0),
       puVar5 = PTR_DAT_07f1a510, puVar3 = PTR_DAT_07e6bc90, puVar2 = PTR_DAT_07e69658, lVar6 != 0))
    {
      uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f28ed8,0);
      Paint_op_Implicit(&uStack_110,uVar7,0);
      uStack_128 = uStack_108;
      uStack_130 = uStack_110;
      uStack_118 = uStack_f8;
      uStack_120 = uStack_100;
      VCanvas+Sub_32(param_2,&uStack_130,0);
      Board+Grid_RR(fVar14,fVar17,0x42400000,0x42400000,0x41000000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
      Paint_op_Implicit(&uStack_150,0);
      uStack_168 = uStack_148;
      uStack_170 = uStack_150;
      uStack_158 = uStack_138;
      uStack_160 = uStack_140;
      VCanvas+Sub_32(param_2,&uStack_170,0);
      Board+Grid_RR(fVar14 + 2.0,fVar17,0x42300000,0x40400000,0x3fc00000,param_2,1,0);
      VCanvas+Sub_Fill(param_2,0);
      lVar6 = func_0x0349d784(*(undefined8 *)puVar3,4);
      uStack_88 = 0;
      func_0x057ac55c(fVar15 + -18.0,fVar12 + -18.0,&uStack_88,*(undefined8 *)puVar2);
      if (lVar6 != 0) {
        if (*(int *)(lVar6 + 0x18) != 0) {
          *(undefined8 *)(lVar6 + 0x20) = uStack_88;
          uStack_178 = 0;
          func_0x057ac55c(fVar15 + 18.0,fVar12 + -18.0,&uStack_178,*(undefined8 *)puVar2);
          if ((*(uint *)(lVar6 + 0x18) & 0xfffffffe) != 0) {
            *(undefined8 *)(lVar6 + 0x28) = uStack_178;
            uStack_180 = 0;
            func_0x057ac55c(fVar15 + -18.0,fVar12 + 18.0,&uStack_180,*(undefined8 *)puVar2);
            if (2 < *(uint *)(lVar6 + 0x18)) {
              *(undefined8 *)(lVar6 + 0x30) = uStack_180;
              uStack_188 = 0;
              func_0x057ac55c(fVar15 + 18.0,fVar12 + 18.0,&uStack_188,*(undefined8 *)puVar2);
              uVar8 = *(ulong *)(lVar6 + 0x18);
              if ((uVar8 & 0xfffffffc) != 0) {
                uVar9 = uVar8 & 0xffffffff;
                *(undefined8 *)(lVar6 + 0x38) = uStack_188;
                puVar2 = PTR_DAT_07e6bef0;
                uVar1 = _UNK_0159d088;
                if (0 < (int)uVar8) {
                  uVar8 = 0;
                  puVar11 = (undefined4 *)(lVar6 + 0x24);
                  do {
                    if (uVar9 <= uVar8) goto LAB_0793a0e4;
                    uVar18 = puVar11[-1];
                    uVar20 = *puVar11;
                    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    RewireGame+Wire_Screw(uVar18,uVar20,uVar1,param_2);
                    uVar9 = (ulong)*(uint *)(lVar6 + 0x18);
                    uVar8 = uVar8 + 1;
                    puVar11 = puVar11 + 2;
                  } while ((long)uVar8 < (long)(int)*(uint *)(lVar6 + 0x18));
                }
                lVar6 = Gradient+<>c__DisplayClass14_0_Linear(fVar15 + -15.0,fVar12 + -15.0,fVar15 + 15.0,fVar12 + 15.0,0);
                if (((lVar6 != 0) &&
                    (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar6,*(undefined8 *)PTR_DAT_07f28f20,0), lVar6 != 0))
                   && (lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar6,*(undefined8 *)PTR_DAT_07f28f30,0),
                      puVar2 = PTR_DAT_07f28f50, lVar6 != 0)) {
                  uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar6,*(undefined8 *)PTR_DAT_07f28f40,0);
                  Paint_op_Implicit(&uStack_b0,uVar7,0);
                  uStack_1a8 = uStack_a8;
                  uStack_1b0 = uStack_b0;
                  uStack_198 = uStack_98;
                  uStack_1a0 = uStack_a0;
                  VCanvas+Sub_32(param_2,&uStack_1b0,0);
                  VCanvas+Sub_BeginPath(param_2,0);
                  uVar1 = _UNK_0159c860;
                  VCanvas+Sub_Arc(fVar15,fVar12,0x41940000,0,_UNK_0159c860,param_2,0,0);
                  VCanvas+Sub_Fill(param_2,0);
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
                  Paint_op_Implicit(&uStack_110,0);
                  uStack_1c8 = uStack_108;
                  uStack_1d0 = uStack_110;
                  uStack_1b8 = uStack_f8;
                  uStack_1c0 = uStack_100;
                  VCanvas+Sub_32(param_2,&uStack_1d0,0);
                  VCanvas+Sub_BeginPath(param_2,0);
                  VCanvas+Sub_Arc(fVar15,fVar12,_UNK_0159dc28,0,uVar1,param_2,0,0);
                  VCanvas+Sub_Fill(param_2,0);
                  VCanvas+Sub_Save(param_2,0);
                  if (0.0 < fVar16) {
                    VCanvas+Sub_20(0x3f800000,_UNK_0159cd68,_UNK_0159d468,fVar16,param_2,0);
                    VCanvas+Sub_8(fVar16 * 26.0,param_2,0);
                  }
                  puVar3 = PTR_DAT_07f28f38;
                  puVar2 = PTR_DAT_07f27348;
                  uVar18 = 0x3f800000;
                  fVar19 = fVar12 + 2.0;
                  fVar17 = fVar15;
                  fVar14 = fVar19;
                  lVar6 = Gradient+<>c__DisplayClass14_0_RadialG(fVar15,fVar19,0x3f800000,fVar15,fVar12,0x41700000,0);
                  lVar10 = *(long *)puVar4;
                  if (*(int *)(lVar10 + 0xe4) == 0) {
                    func_0x0349d814(lVar10);
                  }
                  uVar20 = Css+<>c__DisplayClass4_0_Mix(fVar16,*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
                  puVar4 = PTR_DAT_07f28f48;
                  puVar2 = PTR_DAT_07f28f28;
                  if (lVar6 != 0) {
                    lVar6 = Gradient+<>c__DisplayClass14_0_Stop(0,uVar20,fVar14,uVar18,fVar17,lVar6,0);
                    uVar13 = Css+<>c__DisplayClass4_0_Mix(fVar16,*(undefined8 *)puVar4,*(undefined8 *)puVar2,0);
                    puVar4 = PTR_DAT_07f28f60;
                    puVar2 = PTR_DAT_07f28f58;
                    if (lVar6 != 0) {
                      lVar6 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,uVar13,uVar20,fVar14,uVar18,lVar6,0);
                      uVar18 = Css+<>c__DisplayClass4_0_Mix(fVar16,*(undefined8 *)puVar4,*(undefined8 *)puVar2,0);
                      if (lVar6 != 0) {
                        uVar7 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,uVar18,uVar13,uVar20,fVar14,lVar6,0);
                        Paint_op_Implicit(&uStack_b0,uVar7,0);
                        uStack_1e8 = uStack_a8;
                        uStack_1f0 = uStack_b0;
                        uStack_1d8 = uStack_98;
                        uStack_1e0 = uStack_a0;
                        VCanvas+Sub_32(param_2,&uStack_1f0,0);
                        VCanvas+Sub_BeginPath(param_2,0);
                        VCanvas+Sub_Arc(fVar15,fVar12,0x41700000,0,uVar1,param_2,0,0);
                        VCanvas+Sub_Fill(param_2,0);
                        VCanvas+Sub_Restore(param_2,0);
                        if (fVar16 < _UNK_0159ccd4) {
                          Paint_op_Implicit(&uStack_b0,0x3f800000,0x3f400000,_UNK_0159d468,
                                       (1.0 - fVar16) * 0.25,0);
                          uStack_208 = uStack_a8;
                          uStack_210 = uStack_b0;
                          uStack_1f8 = uStack_98;
                          uStack_200 = uStack_a0;
                          VCanvas+Sub_32(param_2,&uStack_210,0);
                          VCanvas+Sub_8(_UNK_0159ce08,param_2,0);
                          VCanvas+Sub_BeginPath(param_2,0);
                          VCanvas+Sub_MoveTo(fVar15 + -5.0,fVar12 + 3.0,param_2,0);
                          VCanvas+Sub_LineTo(fVar15 + -2.0,fVar12 + -2.0,param_2,0);
                          VCanvas+Sub_LineTo(fVar15 + 2.0,fVar19,param_2,0);
                          VCanvas+Sub_LineTo(fVar15 + 5.0,fVar12 + -3.0,param_2,0);
                          VCanvas+Sub_Stroke(param_2,0);
                        }
                        Paint_op_Implicit(&uStack_b0,0x3f800000,0x3f800000,0x3f800000,_UNK_0159d994,0);
                        uStack_228 = uStack_a8;
                        uStack_230 = uStack_b0;
                        uStack_218 = uStack_98;
                        uStack_220 = uStack_a0;
                        VCanvas+Sub_32(param_2,&uStack_230,0);
                        VCanvas+Sub_8(0x40000000,param_2,0);
                        VCanvas+Sub_8(param_2,1,0);
                        VCanvas+Sub_BeginPath(param_2,0);
                        VCanvas+Sub_Arc(fVar15,fVar12,_UNK_0159db10,_UNK_0159d304,_UNK_0159d290,
                                        param_2,0,0);
                        VCanvas+Sub_Stroke(param_2,0);
                        Paint_op_Implicit(&uStack_110,0x3f800000,0x3f800000,0x3f800000,0x3f400000,0);
                        uStack_248 = uStack_108;
                        uStack_250 = uStack_110;
                        uStack_238 = uStack_f8;
                        uStack_240 = uStack_100;
                        VCanvas+Sub_32(param_2,&uStack_250,0);
                        VCanvas+Sub_BeginPath(param_2,0);
                        VCanvas+Sub_Arc(fVar15 + -6.0,fVar12 + _UNK_0159cad4,_UNK_0159cfe0,0,uVar1,
                                        param_2,0,0);
                        VCanvas+Sub_Fill(param_2,0);
                        return;
                      }
                    }
                  }
                }
                goto LAB_0793a0e8;
              }
            }
          }
        }
LAB_0793a0e4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
    }
  }
LAB_0793a0e8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawLed :: private void DrawLed(VCanvas ctx, float x, float y, int p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawLed(float param_1,float param_2,long param_3,long param_4,uint param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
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
  
  puVar2 = PTR_DAT_07f18398;
  if ((bRam0000000008323c15 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f28fb0);
    func_0x0349d694(PTR_DAT_07f28fb8);
    func_0x0349d694(PTR_DAT_07f28fc0);
    func_0x0349d694(PTR_DAT_07f28fc8);
    func_0x0349d694(PTR_DAT_07f28fd0);
    func_0x0349d694(PTR_DAT_07f28fd8);
    func_0x0349d694(PTR_DAT_07f25990);
    func_0x0349d694(PTR_DAT_07f28fe0);
    func_0x0349d694(PTR_DAT_07f28fe8);
    func_0x0349d694(PTR_DAT_07f28ff0);
    func_0x0349d694(PTR_DAT_07f28ff8);
    func_0x0349d694(PTR_DAT_07f29000);
    bRam0000000008323c15 = 1;
  }
  puVar3 = PTR_DAT_07f28fd8;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_a0,0);
  if (param_4 != 0) {
    uStack_b8 = uStack_98;
    uStack_c0 = uStack_a0;
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    VCanvas+Sub_32(param_4,&uStack_c0,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar1 = _UNK_0159c860;
    VCanvas+Sub_Arc(param_1,param_2 + _UNK_0159d1e0,0x41400000,0,_UNK_0159c860,param_4,0,0);
    VCanvas+Sub_Fill(param_4,0);
    lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + -3.0,param_2 + -4.0,0x3f800000,param_1,param_2,0x41480000,0);
    if (((lVar4 != 0) &&
        (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f28fb0,0), lVar4 != 0)) &&
       (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,lVar4,*(undefined8 *)PTR_DAT_07f28ff8,0), lVar4 != 0)) {
      uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f25990,0);
      Paint_op_Implicit(&uStack_e0,uVar5,0);
      uStack_f8 = uStack_d8;
      uStack_100 = uStack_e0;
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      VCanvas+Sub_32(param_4,&uStack_100,0);
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_Arc(param_1,param_2,0x41380000,0,uVar1,param_4,0,0);
      VCanvas+Sub_Fill(param_4,0);
      uVar6 = RewireGame+Wire_LedOn(param_3,param_5);
      uVar9 = _UNK_0159d124;
      if ((uVar6 & 1) == 0) {
        lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(param_1,param_2 + 1.0,0x3f000000,param_1,param_2,0x41080000,0);
        if (((lVar4 != 0) &&
            (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f29000,0), lVar4 != 0)) &&
           (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159da40,lVar4,*(undefined8 *)PTR_DAT_07f28fe8,0), lVar4 != 0)
           ) {
          uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f28fc0,0);
          Paint_op_Implicit(&uStack_a0,uVar5,0);
          puVar7 = &uStack_160;
          uStack_158 = uStack_98;
          uStack_160 = uStack_a0;
          uStack_148 = uStack_88;
          uStack_150 = uStack_90;
LAB_0793c920:
          VCanvas+Sub_32(param_4,puVar7,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_Arc(param_1,param_2,0x41080000,0,uVar1,param_4,0,0);
          VCanvas+Sub_Fill(param_4,0);
          if ((uVar6 & 1) == 0) {
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f28fc8,0);
            Paint_op_Implicit(&uStack_a0,0);
            uStack_178 = uStack_98;
            uStack_180 = uStack_a0;
            uStack_168 = uStack_88;
            uStack_170 = uStack_90;
            VCanvas+Sub_32(param_4,&uStack_180,0);
            VCanvas+Sub_FillRect(param_1 + -1.5,param_2 + -0.5,0x40400000,0x40400000,param_4,0);
            uVar5 = 0x3e800000;
            uVar8 = 0x3f000000;
            uVar9 = _UNK_0159d08c;
            uVar10 = _UNK_0159da3c;
            uVar11 = _UNK_0159d78c;
          }
          else {
            uVar8 = 0x3f400000;
            uVar5 = 0x3f400000;
            uVar9 = _UNK_0159d468;
            uVar10 = _UNK_0159da40;
            uVar11 = _UNK_0159c990;
          }
          Paint_op_Implicit(&uStack_a0,0x3f800000,0x3f800000,0x3f800000,uVar5,0);
          uStack_198 = uStack_98;
          uStack_1a0 = uStack_a0;
          uStack_188 = uStack_88;
          uStack_190 = uStack_90;
          VCanvas+Sub_32(param_4,&uStack_1a0,0);
          VCanvas+Sub_8(0x40000000,param_4,0);
          VCanvas+Sub_8(param_4,1,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_Arc(param_1,param_2,_UNK_0159d1c4,_UNK_0159d220,_UNK_0159ca2c,param_4,0,0);
          VCanvas+Sub_Stroke(param_4,0);
          Paint_op_Implicit(&uStack_a0,0x3f800000,0x3f800000,0x3f800000,uVar11,0);
          uStack_1b8 = uStack_98;
          uStack_1c0 = uStack_a0;
          uStack_1a8 = uStack_88;
          uStack_1b0 = uStack_90;
          VCanvas+Sub_32(param_4,&uStack_1c0,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_Arc(param_1 + _UNK_0159d8bc,param_2 + _UNK_0159d8bc,_UNK_0159cda8,0,uVar1,
                          param_4,0,0);
          VCanvas+Sub_Fill(param_4,0);
          Paint_op_Implicit(&uStack_a0,uVar10,0x3f800000,uVar8,uVar9,0);
          uStack_1d8 = uStack_98;
          uStack_1e0 = uStack_a0;
          uStack_1c8 = uStack_88;
          uStack_1d0 = uStack_90;
          VCanvas+Sub_32(param_4,&uStack_1e0,0);
          VCanvas+Sub_8(_UNK_0159ce08,param_4,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_Arc(param_1,param_2,_UNK_0159db80,_UNK_0159d594,_UNK_0159dcdc,param_4,0,0);
          VCanvas+Sub_Stroke(param_4,0);
          return;
        }
      }
      else if (*(long *)(param_3 + 0x90) != 0) {
        if (*(uint *)(*(long *)(param_3 + 0x90) + 0x18) <= param_5) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(param_1,param_2,_UNK_0159dad0,param_1,param_2,_UNK_0159d124,0);
        if ((lVar4 != 0) &&
           (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,_UNK_0159d148,_UNK_0159d14c,_UNK_0159da3c,_UNK_0159d994,lVar4,0),
           uVar10 = _UNK_0159cd68, lVar4 != 0)) {
          uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,_UNK_0159d6fc,_UNK_0159cd68,_UNK_0159d78c,0,lVar4,0);
          Paint_op_Implicit(&uStack_a0,uVar5,0);
          uStack_118 = uStack_98;
          uStack_120 = uStack_a0;
          uStack_108 = uStack_88;
          uStack_110 = uStack_90;
          VCanvas+Sub_32(param_4,&uStack_120,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_Arc(param_1,param_2,uVar9,0,uVar1,param_4,0,0);
          VCanvas+Sub_Fill(param_4,0);
          lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(param_1,param_2 + 1.0,0x3f000000,param_1,param_2,0x41080000,0);
          if ((lVar4 != 0) &&
             (((lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f28ff0,0), lVar4 != 0 &&
               (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d468,lVar4,*(undefined8 *)PTR_DAT_07f28fe0,0),
               lVar4 != 0)) &&
              (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(uVar10,lVar4,*(undefined8 *)PTR_DAT_07f28fb8,0), lVar4 != 0))))
          {
            uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f28fd0,0);
            Paint_op_Implicit(&uStack_e0,uVar5,0);
            puVar7 = &uStack_140;
            uStack_138 = uStack_d8;
            uStack_140 = uStack_e0;
            uStack_128 = uStack_c8;
            uStack_130 = uStack_d0;
            goto LAB_0793c920;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawPlug :: private void DrawPlug(VCanvas ctx, Vector2 to, Wire wire, bool lifted = false) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawPlug(float param_1,float param_2,undefined8 param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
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
  
  puVar2 = PTR_DAT_07f18398;
  if ((bRam0000000008323c17 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1df60);
    func_0x0349d694(PTR_DAT_07f28f10);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f1dfd0);
    func_0x0349d694(PTR_DAT_07f28f18);
    bRam0000000008323c17 = 1;
  }
  puVar3 = PTR_DAT_07f20cd8;
  fVar7 = 15.0;
  if ((param_6 & 1) == 0) {
    fVar7 = 14.0;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_80,0);
  if (param_4 != 0) {
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    VCanvas+Sub_32(param_4,&uStack_a0,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar1 = _UNK_0159c860;
    fVar6 = 4.5;
    if ((param_6 & 1) == 0) {
      fVar6 = 2.5;
    }
    VCanvas+Sub_Arc(param_1 + 1.5,param_2 + fVar6,fVar7,0,_UNK_0159c860,param_4,0,0);
    VCanvas+Sub_Fill(param_4,0);
    lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + -4.0,param_2 + -4.0,0x40000000,param_1,param_2,fVar7 + 1.0,0);
    if ((lVar4 != 0) &&
       (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f1df60,0), puVar3 = PTR_DAT_07f28f18,
       lVar4 != 0)) {
      uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f28f10,0);
      Paint_op_Implicit(&uStack_80,uVar5,0);
      uStack_b8 = uStack_78;
      uStack_c0 = uStack_80;
      uStack_a8 = uStack_68;
      uStack_b0 = uStack_70;
      VCanvas+Sub_32(param_4,&uStack_c0,0);
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_Arc(param_1,param_2,fVar7,0,uVar1,param_4,0,0);
      VCanvas+Sub_Fill(param_4,0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
      Paint_op_Implicit(&uStack_e0,0);
      uStack_f8 = uStack_d8;
      uStack_100 = uStack_e0;
      uStack_e8 = uStack_c8;
      uStack_f0 = uStack_d0;
      VCanvas+Sub_32(param_4,&uStack_100,0);
      VCanvas+Sub_8(_UNK_0159d4f0,param_4,0);
      VCanvas+Sub_Stroke(param_4,0);
      if (param_5 != 0) {
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)(param_5 + 0x10),0);
        Paint_op_Implicit(&uStack_120,0);
        uStack_138 = uStack_118;
        uStack_140 = uStack_120;
        uStack_128 = uStack_108;
        uStack_130 = uStack_110;
        VCanvas+Sub_32(param_4,&uStack_140,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(param_1,param_2,0x41100000,0,uVar1,param_4,0,0);
        VCanvas+Sub_Fill(param_4,0);
        if (*(long *)(param_5 + 0x18) != 0) {
          VCanvas+Sub_Save(param_4,0);
          VCanvas+Sub_BeginPath(param_4,0);
          VCanvas+Sub_Arc(param_1,param_2,0x41100000,0,uVar1,param_4,0,0);
          VCanvas+Sub_Clip(param_4,0);
          uVar5 = *(undefined8 *)(param_5 + 0x18);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(uVar5,0);
          Paint_op_Implicit(&uStack_80,0);
          uStack_158 = uStack_78;
          uStack_160 = uStack_80;
          uStack_148 = uStack_68;
          uStack_150 = uStack_70;
          VCanvas+Sub_32(param_4,&uStack_160,0);
          VCanvas+Sub_FillRect(param_1 + -2.5,param_2 + -10.0,0x40a00000,0x41a00000,param_4,0);
          VCanvas+Sub_Restore(param_4,0);
        }
        puVar3 = PTR_DAT_07f1dfd0;
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
        Paint_op_Implicit(&uStack_80,0);
        uStack_178 = uStack_78;
        uStack_180 = uStack_80;
        uStack_168 = uStack_68;
        uStack_170 = uStack_70;
        VCanvas+Sub_32(param_4,&uStack_180,0);
        VCanvas+Sub_BeginPath(param_4,0);
        VCanvas+Sub_Arc(param_1 + -3.0,param_2 + -3.0,0x40400000,0,uVar1,param_4,0,0);
        VCanvas+Sub_Fill(param_4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawStar :: private static void DrawStar(VCanvas ctx, float x, float y, float r, bool on) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawStar(float param_1,float param_2,float param_3,long param_4,ulong param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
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
  
  puVar1 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323c0e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f1a510);
    func_0x0349d694(PTR_DAT_07f1df60);
    func_0x0349d694(PTR_DAT_07f28f70);
    bRam0000000008323c0e = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  RewireGame+Wire_StarPath(param_1,param_2,param_3,param_4);
  puVar2 = PTR_DAT_07f1a510;
  if ((param_5 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
    Paint_op_Implicit(&uStack_60,0);
  }
  else {
    lVar3 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 + param_3 * _UNK_0159d83c,param_2 + param_3 * _UNK_0159ca3c,
                         param_3 * _UNK_0159d6fc,param_1,param_2,param_3,0);
    if ((lVar3 == 0) ||
       (lVar3 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar3,*(undefined8 *)PTR_DAT_07f1df60,0), lVar3 == 0))
    goto LAB_0793b568;
    uVar4 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar3,*(undefined8 *)PTR_DAT_07f28f70,0);
    Paint_op_Implicit(&uStack_60,uVar4,0);
  }
  if (param_4 != 0) {
    uStack_78 = uStack_58;
    uStack_80 = uStack_60;
    uStack_68 = uStack_48;
    uStack_70 = uStack_50;
    VCanvas+Sub_32(param_4,&uStack_80,0);
    VCanvas+Sub_Fill(param_4,0);
    puVar2 = PTR_DAT_07e7b8e0;
    if ((param_5 & 1) == 0) {
      lVar3 = *(long *)PTR_DAT_07e7b8e0;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar2;
      }
      lVar3 = *(long *)(lVar3 + 0xb8);
      puVar5 = (undefined4 *)(lVar3 + 0x30);
      puVar6 = (undefined4 *)(lVar3 + 0x34);
      puVar7 = (undefined4 *)(lVar3 + 0x38);
      puVar8 = (undefined4 *)(lVar3 + 0x3c);
    }
    else {
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(lVar3 + 0xb8);
      puVar5 = (undefined4 *)(lVar3 + 0x60);
      puVar6 = (undefined4 *)(lVar3 + 100);
      puVar7 = (undefined4 *)(lVar3 + 0x68);
      puVar8 = (undefined4 *)(lVar3 + 0x6c);
    }
    Paint_op_Implicit(&uStack_a0,*puVar5,*puVar6,*puVar7,*puVar8,0);
    uStack_b8 = uStack_98;
    uStack_c0 = uStack_a0;
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    VCanvas+Sub_32(param_4,&uStack_c0,0);
    fVar9 = _UNK_0159ce08;
    if (_UNK_0159ce08 <= param_3 * _UNK_0159ceb8) {
      fVar9 = param_3 * _UNK_0159ceb8;
    }
    VCanvas+Sub_8(fVar9,param_4,0);
    VCanvas+Sub_8(param_4,1,0);
    VCanvas+Sub_Stroke(param_4,0);
    return;
  }
LAB_0793b568:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.DrawTop :: private void DrawTop(VCanvas ctx) { }
void RewireGame+Wire_DrawTop(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_f4;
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
  
  puVar4 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c0d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28e70);
    func_0x0349d694(PTR_DAT_07f1fee0);
    func_0x0349d694(PTR_DAT_07e653a8);
    func_0x0349d694(PTR_DAT_07f28e78);
    func_0x0349d694(PTR_DAT_07f1a5e0);
    func_0x0349d694(PTR_DAT_07f28e80);
    func_0x0349d694(PTR_DAT_07f20558);
    func_0x0349d694(PTR_DAT_07f28e88);
    func_0x0349d694(PTR_DAT_07f28e90);
    func_0x0349d694(PTR_DAT_07f28e98);
    func_0x0349d694(PTR_DAT_07f28ea0);
    func_0x0349d694(PTR_DAT_07f28ea8);
    bRam0000000008323c0d = 1;
  }
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  if (0 < *(int *)(param_1 + 0x58)) {
    lVar7 = *(long *)(lVar7 + 0xb8);
    fVar16 = *(float *)(lVar7 + 0xe0);
    fVar15 = *(float *)(lVar7 + 0xe4);
    fVar17 = *(float *)(lVar7 + 0xe8);
    uStack_90 = 0;
    uStack_88 = 0;
    FontSpec_FontSpec(0x41400000,&uStack_90,2,700,0,0);
    if (param_2 == 0) {
LAB_079381e4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    VCanvas+Sub_12(param_2,uStack_90,uStack_88,0);
    VCanvas+Sub_8(param_2,0,0);
    lVar7 = *(long *)puVar4;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar7 = *(long *)puVar4;
    }
    lVar7 = *(long *)(lVar7 + 0xb8);
    fVar15 = fVar15 + 68.0;
    Paint_op_Implicit(&uStack_b0,*(undefined4 *)(lVar7 + 0x30),*(undefined4 *)(lVar7 + 0x34),
                 *(undefined4 *)(lVar7 + 0x38),*(undefined4 *)(lVar7 + 0x3c),0);
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    uStack_b8 = uStack_98;
    uStack_c0 = uStack_a0;
    VCanvas+Sub_32(param_2,&uStack_d0,0);
    puVar3 = PTR_DAT_07f1a5e0;
    puVar5 = PTR_DAT_07f18398;
    if (*(int *)(param_1 + 0x58) < 1) {
      lVar12 = *(long *)PTR_DAT_07e63c38;
      lVar7 = *(long *)(lVar12 + 0x38);
      if (lVar7 == 0) {
        func_0x034d6de8(lVar12);
        lVar7 = *(long *)(lVar12 + 0x38);
      }
      lVar7 = *(long *)(lVar7 + 0x10);
      if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = func_0x034d6d8c();
      }
      if (*(int *)(lVar7 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar7 = *(long *)(*(long *)(lVar12 + 0x38) + 0x10);
      if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = func_0x034d6d8c();
      }
      puVar5 = PTR_DAT_07f19d40;
      uVar13 = **(undefined8 **)(lVar7 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      uVar13 = L_T(*(undefined8 *)PTR_DAT_07f28e78,*(undefined8 *)PTR_DAT_07f28e98,uVar13,0
                           );
      uVar8 = Int32+int_ToString(param_1 + 0x54,0);
      uVar13 = String+ProbabilisticMap_Concat(uVar13,*(undefined8 *)PTR_DAT_07e653a8,uVar8,0);
      VCanvas+Sub_FillText(fVar16 + 30.0,fVar15 + 10.0,0,0,param_2,uVar13,0);
      if (*(char *)(param_1 + 0x5d) == '\0') {
        iVar11 = *(int *)(param_1 + 0x54);
        if (*(char *)(param_1 + 0x10) == '\0') {
          iVar6 = RewireGame+Wire_MinSwaps(param_1);
          iVar11 = iVar6 + iVar11;
        }
        puVar3 = PTR_DAT_07e6bef0;
        uVar14 = 0;
        iVar6 = 0x24;
        iVar11 = iVar11 - *(int *)(param_1 + 0x50);
        fVar16 = fVar16 + fVar17 + -36.0;
        uVar10 = 1;
        if (iVar11 < 3) {
          uVar10 = 2;
        }
        if (iVar11 < 1) {
          uVar10 = 3;
        }
        do {
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          RewireGame+Wire_DrawStar(fVar16 - (float)iVar6,fVar15 + 6.0,0x40e00000,param_2,uVar14 < uVar10);
          uVar14 = uVar14 + 1;
          iVar6 = iVar6 + -0x12;
        } while (uVar14 != 3);
        uStack_90 = 0;
        uStack_88 = 0;
        FontSpec_FontSpec(0x41400000,&uStack_90,2,700,0,0);
        VCanvas+Sub_12(param_2,uStack_90,uStack_88,0);
        VCanvas+Sub_8(param_2,2,0);
        lVar7 = *(long *)puVar4;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x0349d814();
          lVar7 = *(long *)puVar4;
        }
        lVar7 = *(long *)(lVar7 + 0xb8);
        Paint_op_Implicit(&uStack_b0,*(undefined4 *)(lVar7 + 0x30),*(undefined4 *)(lVar7 + 0x34),
                     *(undefined4 *)(lVar7 + 0x38),*(undefined4 *)(lVar7 + 0x3c),0);
        uStack_e8 = uStack_a8;
        uStack_f0 = uStack_b0;
        uStack_d8 = uStack_98;
        uStack_e0 = uStack_a0;
        VCanvas+Sub_32(param_2,&uStack_f0,0);
        plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        uStack_f4 = *(undefined4 *)(param_1 + 0x50);
        lVar7 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_f4);
        if (plVar9 == (long *)0x0) goto LAB_079381e4;
        if ((lVar7 != 0) &&
           (lVar12 = func_0x0349d818(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
          uVar13 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar13,0);
        }
        if ((int)plVar9[3] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar9[4] = lVar7;
        func_0x0349d638(plVar9 + 4,lVar7);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar13 = L_T(*(undefined8 *)PTR_DAT_07f28e90,*(undefined8 *)PTR_DAT_07f28ea0,plVar9
                              ,0);
        VCanvas+Sub_FillText(fVar16 + -36.0 + -12.0,fVar15 + 10.0,0,0,param_2,uVar13,0);
      }
    }
    else {
      iVar11 = 0;
      uVar14 = 0;
      uVar10 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54);
      uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
      puVar1 = (undefined8 *)PTR_DAT_07f1fee0;
      if (1 < uVar10) {
        puVar1 = (undefined8 *)PTR_DAT_07f20558;
      }
      do {
        puVar2 = puVar1;
        if (uVar10 <= uVar14) {
          puVar2 = (undefined8 *)puVar3;
        }
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*puVar2,0);
        Paint_op_Implicit(&uStack_b0,0);
        uStack_118 = uStack_a8;
        uStack_120 = uStack_b0;
        uStack_108 = uStack_98;
        uStack_110 = uStack_a0;
        VCanvas+Sub_32(param_2,&uStack_120,0);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Board+Grid_RR(fVar16 + 30.0 + (float)iVar11,fVar15,0x41600000,0x41400000,0x40400000,param_2,1
                     ,0);
        VCanvas+Sub_Fill(param_2,0);
        uVar14 = uVar14 + 1;
        iVar11 = iVar11 + 0x12;
      } while ((int)uVar14 < *(int *)(param_1 + 0x58));
    }
  }
  return;
}
//## RewireGame+Wire.DrawWinStars :: private void DrawWinStars(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_DrawWinStars(long param_1,long param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined *puVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  puVar11 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c0f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323c0f = 1;
  }
  lVar12 = *(long *)puVar11;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar11;
  }
  puVar11 = PTR_DAT_07e6bef0;
  fVar10 = _UNK_0159dc30;
  fVar9 = _UNK_0159da3c;
  fVar8 = _UNK_0159d834;
  fVar7 = _UNK_0159d468;
  fVar6 = _UNK_0159cec0;
  fVar5 = _UNK_0159ceb8;
  uVar4 = _UNK_0159ce04;
  uVar3 = _UNK_0159cd68;
  fVar2 = _UNK_0159ccd4;
  lVar12 = *(long *)(lVar12 + 0xb8);
  fVar18 = *(float *)(lVar12 + 0xe0);
  fVar20 = *(float *)(lVar12 + 0xe8);
  uVar14 = 0;
  fVar19 = *(float *)(lVar12 + 0xe4) + 112.0;
  iVar15 = -0x2e;
  iVar1 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50);
  uVar13 = 1;
  if (iVar1 < 3) {
    uVar13 = 2;
  }
  if (iVar1 < 1) {
    uVar13 = 3;
  }
  do {
    if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar16 = (float)(int)uVar14 * fVar6 + fVar5;
    if (fVar16 <= *(float *)(param_1 + 0x78)) {
      fVar21 = 1.0;
      fVar17 = (*(float *)(param_1 + 0x78) - fVar16) / fVar10;
      fVar16 = 1.0;
      if (fVar17 <= 1.0) {
        fVar16 = fVar17;
      }
      fVar22 = 0.0;
      if (0.0 <= fVar17) {
        fVar22 = fVar16;
      }
      if (fVar22 < 1.0) {
        fVar16 = (float)func_0x07a3c340(fVar22 * fVar8);
        fVar21 = fVar22 * fVar2 + fVar9 + fVar16 * fVar7;
      }
      fVar17 = fVar18 + fVar20 * 0.5 + (float)iVar15;
      fVar16 = fVar19 + -6.0;
      if (iVar15 != 0) {
        fVar16 = fVar19;
      }
      if (uVar14 < uVar13) {
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        VCanvas+Sub_Save(param_2,0);
        VCanvas+Sub_20(0x3f800000,uVar4,fVar9,uVar3,param_2,0);
        VCanvas+Sub_8(0x41800000,param_2,0);
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        RewireGame+Wire_DrawStar(fVar17,fVar16,fVar21 * 17.0,param_2,1);
        VCanvas+Sub_Restore(param_2,0);
      }
      else {
        if (*(int *)(*(long *)puVar11 + 0xe4) == 0) {
          func_0x0349d814();
        }
        RewireGame+Wire_DrawStar(fVar17,fVar16,fVar21 * 17.0,param_2,0);
      }
    }
    uVar14 = uVar14 + 1;
    iVar15 = iVar15 + 0x2e;
  } while (uVar14 != 3);
  return;
}
//## RewireGame+Wire.Entry :: private Vector2 Entry(int i) { }
float RewireGame+Wire_Entry(long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  puVar3 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323c02 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323c02 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar3;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  fVar5 = 160.0;
  if (iVar1 < 8) {
    fVar5 = 150.0;
  }
  if (*(long *)(param_1 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar2 = *(uint *)(*(long *)(param_1 + 0xf8) + 0x18);
  fVar6 = *(float *)(*(long *)(lVar4 + 0xb8) + 0xe0);
  fVar7 = *(float *)(*(long *)(lVar4 + 0xb8) + 0xe8);
  if ((int)param_2 < (int)uVar2) {
    if (uVar2 <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    fVar5 = ((fVar6 + fVar7 * 0.5) - fVar5 * 0.5) +
            (((float)(int)param_2 + 0.5) * fVar5) / (float)iVar1;
  }
  else {
    fVar5 = ((fVar6 + fVar7 * 0.5) - fVar5 * 0.5) +
            (((float)(int)param_2 + 0.5) * fVar5) / (float)iVar1;
    RewireGame+Wire_160(param_1);
  }
  return fVar5;
}
//## RewireGame+Wire.EntryYFor :: private float EntryYFor(int w) { }
float RewireGame+Wire_EntryYFor(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((bRam0000000008323c03 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    bRam0000000008323c03 = 1;
  }
  if (*(int *)(param_1 + 0x20) < 8) {
    fVar7 = (float)RewireGame+Wire_160(param_1);
  }
  else {
    iVar4 = func_0x03fe9180(*(undefined8 *)(param_1 + 0x38),param_2,*(undefined8 *)PTR_DAT_07e65718)
    ;
    fVar7 = 28.0;
    if ((-1 < iVar4) && (iVar2 = *(int *)(param_1 + 0x20), 7 < iVar2)) {
      iVar1 = iVar2 + 2;
      if (-1 < iVar2 + 1) {
        iVar1 = iVar2 + 1;
      }
      fVar7 = 6.0;
      if (iVar1 >> 1 <= iVar4) {
        fVar7 = 28.0;
      }
    }
    fVar6 = (float)RewireGame+Wire_160(param_1);
    fVar6 = fVar6 + fVar7;
    if (*(char *)(param_1 + 0x70) == '\0') {
      return fVar6;
    }
    uVar3 = *(uint *)(param_1 + 0x60);
    if ((int)uVar3 < 0) {
      return fVar6;
    }
    lVar5 = *(long *)(param_1 + 0x38);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(fVar6);
    }
    if (*(uint *)(lVar5 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (*(int *)(lVar5 + (ulong)uVar3 * 4 + 0x20) != param_2) {
      return fVar6;
    }
    fVar8 = *(float *)(param_1 + 0x6c);
    fVar6 = (float)RewireGame+Wire_160(param_1);
    fVar7 = (float)RewireGame+Wire_160(param_1);
    if (fVar8 < fVar6 + 17.0) {
      fVar6 = 6.0;
      goto LAB_079352f8;
    }
  }
  fVar6 = 28.0;
LAB_079352f8:
  return fVar7 + fVar6;
}
//## RewireGame+Wire.HomeCount :: private int HomeCount() { }
ulong RewireGame+Wire_HomeCount(ulong param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  piVar1 = (int *)(param_1 + 0x20);
  if (*piVar1 < 1) {
    param_1 = 0;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x38);
    if (lVar7 == 0) {
LAB_07934970:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940(param_1);
    }
    lVar4 = *(long *)(param_1 + 0x40);
    lVar6 = 0;
    param_1 = 0;
    do {
      iVar5 = (int)lVar6;
      if ((int)*(undefined8 *)(lVar7 + 0x18) == iVar5) {
LAB_0793496c:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (lVar4 == 0) goto LAB_07934970;
      uVar2 = *(uint *)(lVar7 + 0x20 + lVar6 * 4);
      if (*(uint *)(lVar4 + 0x18) <= uVar2) goto LAB_0793496c;
      lVar6 = lVar6 + 1;
      uVar3 = (uint)param_1;
      if (iVar5 == *(int *)(lVar4 + (long)(int)uVar2 * 4 + 0x20)) {
        uVar3 = uVar3 + 1;
      }
      param_1 = (ulong)uVar3;
    } while (*piVar1 != (int)lVar6);
  }
  return param_1;
}
//## RewireGame+Wire.LedOn :: private bool LedOn(int p) { }
bool RewireGame+Wire_LedOn(long param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 0x38);
  if (lVar3 == 0) {
LAB_079363a8:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (param_2 < *(uint *)(lVar3 + 0x18)) {
    lVar4 = *(long *)(param_1 + 0x40);
    if (lVar4 == 0) goto LAB_079363a8;
    uVar1 = *(uint *)(lVar3 + (long)(int)param_2 * 4 + 0x20);
    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
      if (*(uint *)(lVar4 + (long)(int)uVar1 * 4 + 0x20) == param_2) {
        if (*(char *)(param_1 + 0x70) == '\0') {
          bVar2 = true;
        }
        else {
          bVar2 = *(uint *)(param_1 + 0x60) != param_2;
        }
      }
      else {
        bVar2 = false;
      }
      return bVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RewireGame+Wire.LessonStart :: private void LessonStart(string asked) { }
void RewireGame+Wire_LessonStart(undefined1 param_1 [16],float param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,long param_6)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam0000000008323bf6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e673d8);
    func_0x0349d694(PTR_DAT_07e673e0);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6a4c0);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07f28e20);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28e28);
    func_0x0349d694(PTR_DAT_07f28b90);
    func_0x0349d694(PTR_DAT_07f28e30);
    func_0x0349d694(PTR_DAT_07e71608);
    func_0x0349d694(PTR_DAT_07e6d178);
    bRam0000000008323bf6 = 1;
  }
  uStack_78 = 0;
  uVar3 = String+ProbabilisticMap_IsNullOrEmpty(param_6,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (param_6 != 0) {
    uVar4 = String+ProbabilisticMap_Split(param_6,0x2c,0,0);
    puVar2 = PTR_DAT_07f28b90;
    lVar6 = *(long *)PTR_DAT_07f28b90;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814(lVar6);
      lVar6 = *(long *)puVar2;
    }
    puVar8 = *(undefined8 **)(lVar6 + 0xb8);
    lVar10 = puVar8[0xf];
    if (lVar10 == 0) {
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x0349d814(lVar6);
        puVar8 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
      }
      uVar11 = *puVar8;
      lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e673e0);
      func_0x048357ec(lVar10,uVar11,*(undefined8 *)PTR_DAT_07f28e28,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x78);
      *plVar5 = lVar10;
      func_0x0349d638(plVar5,lVar10);
    }
    uVar4 = func_0x0447dfac(uVar4,lVar10,*(undefined8 *)PTR_DAT_07e673d8);
    lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e67788);
    func_0x048c5b48(lVar6,uVar4,*(undefined8 *)PTR_DAT_07e6a4c0);
    puVar2 = PTR_DAT_07e69f70;
    if (lVar6 != 0) {
      uVar3 = func_0x048c6164(lVar6,*(undefined8 *)PTR_DAT_07e71608,*(undefined8 *)PTR_DAT_07e69f70)
      ;
      if (((uVar3 & 1) != 0) && (7 < *(int *)(param_5 + 0x20))) {
        lVar10 = *(long *)(param_5 + 0xf0);
        uVar12 = RewireGame+Wire_RowBox(param_5,0,1);
        if (*(int *)(*(long *)PTR_DAT_07e6bef0 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = RewireGame+Wire_244();
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        func_0x0575b9c0(uVar12,param_2,param_3,param_4,&uStack_90,uVar4,
                        *(undefined8 *)PTR_DAT_07f28e30);
        if (lVar10 == 0) goto LAB_079359f4;
        lVar7 = *(long *)(lVar10 + 0x10);
        lVar9 = *(long *)PTR_DAT_07f28e20;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar7 == 0) goto LAB_079359f4;
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          lVar7 = lVar7 + (long)(int)uVar1 * 0x18;
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar7 + 0x30) = uStack_80;
          *(undefined8 *)(lVar7 + 0x28) = uStack_88;
          *(undefined8 *)(lVar7 + 0x20) = uStack_90;
          func_0x0349d638((undefined8 *)(lVar7 + 0x30),0);
        }
        else {
          uStack_68 = uStack_88;
          uStack_70 = uStack_90;
          uStack_60 = uStack_80;
          func_0x04b37020(lVar10,&uStack_70,
                          *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar3 = func_0x048c6164(lVar6,*(undefined8 *)PTR_DAT_07e6d178,*(undefined8 *)puVar2);
      if (((uVar3 & 1) == 0) ||
         (uVar3 = RewireGame+Wire_TwinPosts(param_5,(long)&uStack_78 + 4,&uStack_78), (uVar3 & 1) == 0)) {
        return;
      }
      fVar13 = (float)RewireGame+Wire_Post(param_5,uStack_78._4_4_);
      fVar15 = param_2;
      fVar14 = (float)RewireGame+Wire_Post(param_5,uStack_78 & 0xffffffff);
      lVar6 = *(long *)(param_5 + 0xf0);
      uStack_a0 = 0;
      uStack_98 = 0;
      fVar16 = fVar13;
      if (fVar14 <= fVar13) {
        fVar16 = fVar14;
      }
      if (fVar13 <= fVar14) {
        fVar13 = fVar14;
      }
      fVar14 = param_2;
      if (fVar15 <= param_2) {
        fVar14 = fVar15;
      }
      if (param_2 <= fVar15) {
        param_2 = fVar15;
      }
      Box_Box(fVar16 + -24.0,fVar14 + -24.0,(fVar13 + 24.0) - (fVar16 + -24.0),
                   (param_2 + 24.0) - (fVar14 + -24.0),&uStack_a0,0);
      if (*(int *)(*(long *)PTR_DAT_07e6bef0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = RewireGame+Wire_244();
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      func_0x0575b9c0(uStack_a0 & 0xffffffff,uStack_a0._4_4_,(undefined4)uStack_98,uStack_98._4_4_,
                      &uStack_90,uVar4,*(undefined8 *)PTR_DAT_07f28e30);
      if (lVar6 != 0) {
        lVar10 = *(long *)(lVar6 + 0x10);
        lVar7 = *(long *)PTR_DAT_07f28e20;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar10 != 0) {
          uVar1 = *(uint *)(lVar6 + 0x18);
          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
            lVar10 = lVar10 + (long)(int)uVar1 * 0x18;
            *(uint *)(lVar6 + 0x18) = uVar1 + 1;
            *(undefined8 *)(lVar10 + 0x30) = uStack_80;
            *(undefined8 *)(lVar10 + 0x28) = uStack_88;
            *(undefined8 *)(lVar10 + 0x20) = uStack_90;
            func_0x0349d638((undefined8 *)(lVar10 + 0x30),0);
            return;
          }
          uStack_68 = uStack_88;
          uStack_70 = uStack_90;
          uStack_60 = uStack_80;
          func_0x04b37020(lVar6,&uStack_70,
                          *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
LAB_079359f4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Magnet :: private Vector2 Magnet(Vector2 at) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RewireGame+Wire_Magnet(float param_1,float param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_07e64368;
  if (0 < *(int *)(param_3 + 0x20)) {
    fVar5 = 60.0;
    iVar2 = 0;
    fVar6 = param_2;
    fVar7 = param_1;
    do {
      fVar3 = (float)RewireGame+Wire_Post(param_3,iVar2);
      if (cRam00000000083075c2 == '\0') {
        func_0x0349d694(puVar1);
        cRam00000000083075c2 = '\x01';
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar4 = param_2 - fVar6;
      iVar2 = iVar2 + 1;
      fVar6 = (param_1 - fVar3) * (param_1 - fVar3);
      fVar4 = SQRT(fVar6 + fVar4 * fVar4);
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
        fVar3 = fVar7;
      }
      fVar7 = fVar3;
      fVar5 = fVar4;
    } while (iVar2 < *(int *)(param_3 + 0x20));
    if (fVar5 < 60.0) {
      fVar6 = fVar5 / -60.0 + 1.0;
      fVar5 = fVar6 * fVar6 * _UNK_0159d8e8;
      fVar6 = 1.0;
      if (fVar5 <= 1.0) {
        fVar6 = fVar5;
      }
      fVar3 = 0.0;
      if (0.0 <= fVar5) {
        fVar3 = fVar6;
      }
      fVar6 = 0.0;
      if (0.0 <= fVar3) {
        fVar6 = fVar3;
      }
      param_1 = param_1 + (fVar7 - param_1) * fVar6;
    }
  }
  return param_1;
}
//## RewireGame+Wire.MakePlan :: public static Plan MakePlan(int jj, int home = -1, int tierOver = -1) { }
long RewireGame+Wire_MakePlan(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 extraout_x1;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  long lVar19;
  undefined8 uVar20;
  long *plVar21;
  long *plVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  undefined8 uStack_70;
  long lStack_68;
  
  if ((bRam0000000008323bdd & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    func_0x0349d694(PTR_DAT_07f28b50);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f28b58);
    func_0x0349d694(PTR_DAT_07ea7e10);
    func_0x0349d694(PTR_DAT_07e90868);
    func_0x0349d694(PTR_DAT_07f28b60);
    func_0x0349d694(PTR_DAT_07f28b68);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07f28b70);
    func_0x0349d694(PTR_DAT_07f28b78);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f1a908);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07f28b80);
    func_0x0349d694(PTR_DAT_07e6a168);
    func_0x0349d694(PTR_DAT_07f24f20);
    func_0x0349d694(PTR_DAT_07e80130);
    bRam0000000008323bdd = 1;
  }
  puVar6 = PTR_DAT_07f1a0a8;
  puVar4 = PTR_DAT_07e6bef0;
  uStack_70 = 0;
  lStack_68 = 0;
  if ((int)param_3 < 0) {
    if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
      func_0x0349d814();
    }
    param_3 = Tiers_TierOf(param_1,0);
  }
  else {
    lVar10 = *(long *)PTR_DAT_07e6bef0;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x0349d814();
      lVar10 = *(long *)puVar4;
    }
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
    if (lVar10 == 0) goto LAB_07930354;
    uVar7 = *(int *)(lVar10 + 0x18) - 1;
    if ((int)uVar7 <= (int)param_3) {
      param_3 = uVar7;
    }
  }
  if (param_1 < 2) {
    iVar18 = 0;
  }
  else {
    iVar18 = 0;
    iVar8 = 1;
    do {
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = Tiers_TierOf(iVar8,0);
      iVar8 = iVar8 + 1;
      if (uVar7 == param_3) {
        iVar18 = iVar18 + 1;
      }
    } while (param_1 != iVar8);
  }
  lVar10 = *(long *)puVar4;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x0349d814();
    lVar10 = *(long *)puVar4;
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
  if (lVar10 == 0) goto LAB_07930354;
  if (*(uint *)(lVar10 + 0x18) <= param_3) goto LAB_07930358;
  lVar25 = (long)(int)param_3;
  lVar19 = *(long *)(lVar10 + lVar25 * 8 + 0x20);
  lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28b78);
  RewireGame+Plan_Plan(lVar10,0);
  puVar4 = PTR_DAT_07e6bef0;
  if (lVar10 == 0) goto LAB_07930354;
  *(uint *)(lVar10 + 0x10) = param_3;
  lVar13 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
  if (lVar13 == 0) goto LAB_07930354;
  if (*(uint *)(lVar13 + 0x18) <= param_3) goto LAB_07930358;
  *(undefined4 *)(lVar10 + 0x14) = *(undefined4 *)(lVar13 + lVar25 * 4 + 0x20);
  *(int *)(lVar10 + 0x18) = (int)(iVar18 + param_3 + iVar18 / 3) % 3;
  puVar4 = PTR_DAT_07e65210;
  if (lVar19 == 0) goto LAB_07930354;
  uVar7 = *(uint *)(lVar19 + 0x18);
  iVar8 = 0;
  if (uVar7 != 0) {
    iVar8 = iVar18 / (int)uVar7;
  }
  uVar9 = iVar18 - iVar8 * uVar7;
  if (uVar7 <= uVar9) goto LAB_07930358;
  lVar19 = *(long *)(lVar19 + (long)(int)uVar9 * 8 + 0x20);
  if (lVar19 == 0) goto LAB_07930354;
  lVar19 = Array+SorterObjectArray_Clone(lVar19,0);
  puVar5 = PTR_DAT_07e6bef0;
  if (lVar19 == 0) {
    lVar13 = 0;
    *(undefined8 *)(lVar10 + 0x28) = 0;
  }
  else {
    uVar20 = *(undefined8 *)puVar4;
    lVar13 = func_0x0349d818(lVar19,uVar20);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(lVar19,uVar20);
    }
    uVar20 = *(undefined8 *)puVar4;
    *(long *)(lVar10 + 0x28) = lVar13;
    lVar13 = func_0x0349d818(lVar19,uVar20);
    if (lVar13 == 0) goto LAB_0792fc3c;
  }
  plVar21 = (long *)(lVar10 + 0x28);
  func_0x0349d638(plVar21,lVar13);
  if (param_3 == 0) {
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar5;
    }
    lVar19 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x28);
    if (lVar19 == 0) goto LAB_07930354;
    uVar11 = func_0x05e39a10(lVar19,param_1,&uStack_70,*(undefined8 *)PTR_DAT_07f28b50);
    if ((uVar11 & 1) != 0) {
      if (lStack_68 == 0) goto LAB_07930354;
      uVar2 = (undefined4)uStack_70;
      lVar19 = Array+SorterObjectArray_Clone(lStack_68,0);
      if (lVar19 == 0) {
        lVar13 = 0;
      }
      else {
        uVar20 = *(undefined8 *)PTR_DAT_07e65210;
        lVar13 = func_0x0349d818(lVar19,uVar20);
        if (lVar13 == 0) goto LAB_0792fc3c;
      }
      *(undefined4 *)(lVar10 + 0x14) = uVar2;
      *(long *)(lVar10 + 0x28) = lVar13;
      func_0x0349d638(plVar21);
    }
  }
  puVar4 = PTR_DAT_07e6a168;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar7 = Tiers_Variant(*(undefined8 *)puVar4,param_1,0);
  if (-1 < (int)uVar7) {
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x0349d814();
      lVar19 = *(long *)puVar5;
    }
    lVar19 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x30);
    if (lVar19 == 0) goto LAB_07930354;
    if (*(uint *)(lVar19 + 0x18) <= param_3) goto LAB_07930358;
    lVar19 = *(long *)(lVar19 + lVar25 * 8 + 0x20);
    if (lVar19 == 0) goto LAB_07930354;
    if (*(uint *)(lVar19 + 0x18) <= uVar7) goto LAB_07930358;
    lVar19 = lVar19 + (ulong)uVar7 * 0x18;
    if (*(long *)(lVar19 + 0x28) == 0) goto LAB_07930354;
    uVar2 = *(undefined4 *)(lVar19 + 0x20);
    uVar3 = *(undefined4 *)(lVar19 + 0x30);
    lVar19 = Array+SorterObjectArray_Clone(*(long *)(lVar19 + 0x28),0);
    if (lVar19 == 0) {
      lVar25 = 0;
    }
    else {
      uVar20 = *(undefined8 *)PTR_DAT_07e65210;
      lVar25 = func_0x0349d818(lVar19,uVar20);
      if (lVar25 == 0) {
LAB_0792fc3c:
                    /* WARNING: Subroutine does not return */
        FUN_0349dcc0(lVar19,uVar20);
      }
    }
    *(undefined4 *)(lVar10 + 0x14) = uVar2;
    *(long *)(lVar10 + 0x28) = lVar25;
    func_0x0349d638(plVar21);
    *(undefined4 *)(lVar10 + 0x18) = uVar3;
  }
  puVar4 = PTR_DAT_07f1a908;
  iVar18 = *(int *)(lVar10 + 0x14);
  if ((-1 < param_2) && (iVar8 = Enumerable+WhereSelectListIterator_Sum(*plVar21,0), iVar18 - iVar8 != param_2)) {
    lVar19 = *plVar21;
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar19 = RewireGame+Wire_Retarget(lVar19,iVar18,param_2);
    *plVar21 = lVar19;
    func_0x0349d638(plVar21,lVar19);
  }
  uVar20 = func_0x0349d930(*(undefined8 *)puVar4);
  Seeded_Seeded(uVar20,(long)(param_1 * 0xcf1 + 7),0);
  lVar19 = *(long *)puVar5;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x0349d814();
    lVar19 = *(long *)puVar5;
  }
  puVar6 = PTR_DAT_07f28b70;
  puVar4 = PTR_DAT_07f28b60;
  if (**(long **)(lVar19 + 0xb8) == 0) goto LAB_07930354;
  lVar19 = RewireGame+Wire_Shuffled(*(undefined4 *)(**(long **)(lVar19 + 0xb8) + 0x18),uVar20);
  lVar25 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04d02684(lVar25,*(undefined8 *)puVar4);
  plVar22 = (long *)(lVar10 + 0x40);
  *plVar22 = lVar25;
  func_0x0349d638(plVar22,lVar25);
  puVar6 = PTR_DAT_07f28b80;
  puVar4 = PTR_DAT_07f28b58;
  if (0 < iVar18) {
    iVar8 = 0;
    do {
      lVar26 = *plVar22;
      lVar25 = func_0x0349d930(*(undefined8 *)puVar6);
      RewireGame+Wire_Wire(lVar25,0);
      lVar13 = *(long *)puVar5;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar5;
      }
      if (lVar19 == 0) goto LAB_07930354;
      uVar7 = *(uint *)(lVar19 + 0x18);
      iVar23 = 0;
      if (uVar7 != 0) {
        iVar23 = iVar8 / (int)uVar7;
      }
      uVar9 = iVar8 - iVar23 * uVar7;
      if (uVar7 <= uVar9) goto LAB_07930358;
      lVar13 = **(long **)(lVar13 + 0xb8);
      if (lVar13 == 0) goto LAB_07930354;
      uVar7 = *(uint *)(lVar19 + (ulong)uVar9 * 4 + 0x20);
      if (*(uint *)(lVar13 + 0x18) <= uVar7) goto LAB_07930358;
      if (lVar25 == 0) goto LAB_07930354;
      *(undefined8 *)(lVar25 + 0x10) = *(undefined8 *)(lVar13 + (long)(int)uVar7 * 0x10 + 0x20);
      func_0x0349d638();
      uVar7 = *(uint *)(lVar19 + 0x18);
      iVar23 = 0;
      if (uVar7 != 0) {
        iVar23 = iVar8 / (int)uVar7;
      }
      uVar9 = iVar8 - iVar23 * uVar7;
      if (uVar7 <= uVar9) goto LAB_07930358;
      lVar13 = **(long **)(*(long *)puVar5 + 0xb8);
      if (lVar13 == 0) goto LAB_07930354;
      uVar7 = *(uint *)(lVar19 + (ulong)uVar9 * 4 + 0x20);
      if (*(uint *)(lVar13 + 0x18) <= uVar7) goto LAB_07930358;
      *(undefined8 *)(lVar25 + 0x18) = *(undefined8 *)(lVar13 + (long)(int)uVar7 * 0x10 + 0x28);
      func_0x0349d638();
      if (lVar26 == 0) goto LAB_07930354;
      lVar13 = *(long *)(lVar26 + 0x10);
      lVar15 = *(long *)puVar4;
      *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
      if (lVar13 == 0) goto LAB_07930354;
      uVar7 = *(uint *)(lVar26 + 0x18);
      if (uVar7 < *(uint *)(lVar13 + 0x18)) {
        *(uint *)(lVar26 + 0x18) = uVar7 + 1;
        plVar12 = (long *)(lVar13 + (long)(int)uVar7 * 8 + 0x20);
        *plVar12 = lVar25;
        func_0x0349d638(plVar12,lVar25);
      }
      else {
        func_0x04d02eec(lVar26,lVar25,
                        *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
      }
      iVar8 = iVar8 + 1;
    } while (iVar18 != iVar8);
  }
  puVar5 = PTR_DAT_07f28b68;
  puVar6 = PTR_DAT_07f24f20;
  puVar4 = PTR_DAT_07e80130;
  if (2 < (int)param_3) {
    iVar8 = 1;
    if (5 < iVar18) {
      iVar8 = 2;
    }
    iVar23 = 0;
    if (param_3 != 3) {
      iVar8 = 3;
    }
    iVar24 = iVar18;
    do {
      iVar24 = iVar24 + -1;
      if (*plVar22 == 0) goto LAB_07930354;
      lVar19 = func_0x04d02c1c(*plVar22,iVar23,*(undefined8 *)puVar5);
      if ((*plVar22 == 0) ||
         (lVar25 = func_0x04d02c1c(*plVar22,iVar24,*(undefined8 *)puVar5), lVar19 == 0))
      goto LAB_07930354;
      *(undefined8 *)(lVar19 + 0x18) = 0;
      func_0x0349d638((undefined8 *)(lVar19 + 0x18),0);
      if (lVar25 == 0) goto LAB_07930354;
      *(undefined8 *)(lVar25 + 0x10) = *(undefined8 *)(lVar19 + 0x10);
      func_0x0349d638();
      uVar11 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(lVar19 + 0x10),*(undefined8 *)puVar4,0);
      puVar17 = (undefined8 *)puVar6;
      if ((uVar11 & 1) == 0) {
        puVar17 = (undefined8 *)puVar4;
      }
      *(undefined8 *)(lVar25 + 0x18) = *puVar17;
      func_0x0349d638((undefined8 *)(lVar25 + 0x18));
      iVar23 = iVar23 + 1;
    } while (iVar8 != iVar23);
  }
  puVar4 = PTR_DAT_07e691a0;
  if (*(int *)(*(long *)PTR_DAT_07e6bef0 + 0xe4) == 0) {
    func_0x0349d814();
  }
  RewireGame+Wire_Shuffled(iVar18,uVar20);
  lVar19 = RewireGame+Wire_NeatWant(iVar18,extraout_x1,param_1);
  plVar22 = (long *)(lVar10 + 0x30);
  *plVar22 = lVar19;
  func_0x0349d638(plVar22,lVar19);
  uVar20 = RewireGame+Wire_Shuffled(iVar18,uVar20);
  lVar19 = func_0x04494adc(uVar20,*(undefined8 *)puVar4);
  puVar4 = PTR_DAT_07e90868;
  puVar17 = (undefined8 *)PTR_DAT_07e65210;
  if (2 < (int)param_3) {
    lVar25 = *plVar22;
    if (lVar25 == 0) goto LAB_07930354;
    if (*(int *)(lVar25 + 0x18) == 0) goto LAB_07930358;
    if (lVar19 == 0) goto LAB_07930354;
    func_0x04cc04a0(lVar19,*(undefined4 *)(lVar25 + 0x20),*(undefined8 *)PTR_DAT_07e90868);
    lVar25 = *plVar22;
    if (lVar25 == 0) goto LAB_07930354;
    uVar7 = iVar18 - 1;
    if (*(uint *)(lVar25 + 0x18) <= uVar7) goto LAB_07930358;
    func_0x04cc04a0(lVar19,*(undefined4 *)(lVar25 + (long)(int)uVar7 * 4 + 0x20),
                    *(undefined8 *)puVar4);
    puVar4 = PTR_DAT_07ea7e10;
    lVar25 = *plVar22;
    if (lVar25 == 0) goto LAB_07930354;
    if (*(uint *)(lVar25 + 0x18) <= uVar7) goto LAB_07930358;
    func_0x04cbfd4c(lVar19,0,*(undefined4 *)(lVar25 + (long)(int)uVar7 * 4 + 0x20),
                    *(undefined8 *)PTR_DAT_07ea7e10);
    lVar25 = *plVar22;
    if (lVar25 == 0) goto LAB_07930354;
    if (*(int *)(lVar25 + 0x18) == 0) {
LAB_07930358:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    func_0x04cbfd4c(lVar19,0,*(undefined4 *)(lVar25 + 0x20),*(undefined8 *)puVar4);
    uVar7 = func_0x03fe9180(*plVar21,2,*(undefined8 *)PTR_DAT_07e65718);
    puVar17 = (undefined8 *)PTR_DAT_07e65210;
    lVar25 = *plVar21;
    if ((int)uVar7 < 1) {
      if (lVar25 == 0) goto LAB_07930354;
    }
    else {
      if (lVar25 == 0) goto LAB_07930354;
      if ((*(uint *)(lVar25 + 0x18) == 0) || (*(uint *)(lVar25 + 0x18) <= uVar7)) goto LAB_07930358;
      puVar16 = (undefined4 *)(lVar25 + 0x20);
      uVar2 = puVar16[uVar7];
      puVar16[uVar7] = *puVar16;
      *puVar16 = uVar2;
    }
    if (*(int *)(lVar25 + 0x18) == 0) goto LAB_07930358;
    *(bool *)(lVar10 + 0x48) = *(int *)(lVar25 + 0x20) == 2;
  }
  lVar25 = func_0x0349d784(*puVar17,iVar18);
  if (0 < iVar18) {
    lVar13 = *plVar22;
    if (lVar13 == 0) goto LAB_07930354;
    uVar20 = *(undefined8 *)(lVar13 + 0x18);
    lVar26 = 0;
    do {
      if ((int)uVar20 == (int)lVar26) goto LAB_07930358;
      if (lVar25 == 0) goto LAB_07930354;
      uVar7 = *(uint *)(lVar13 + 0x20 + lVar26 * 4);
      if (*(uint *)(lVar25 + 0x18) <= uVar7) goto LAB_07930358;
      *(int *)(lVar25 + (long)(int)uVar7 * 4 + 0x20) = (int)lVar26;
      lVar26 = lVar26 + 1;
    } while (iVar18 != (int)lVar26);
  }
  lVar13 = func_0x0349d784(*puVar17,iVar18);
  plVar21 = (long *)(lVar10 + 0x38);
  *plVar21 = lVar13;
  func_0x0349d638(plVar21,lVar13);
  puVar4 = PTR_DAT_07e65148;
  lVar13 = *(long *)(lVar10 + 0x28);
  if (lVar13 == 0) {
LAB_07930354:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((int)*(ulong *)(lVar13 + 0x18) < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    uVar11 = 0;
    uVar14 = *(ulong *)(lVar13 + 0x18) & 0xffffffff;
    do {
      if (uVar14 <= uVar11) goto LAB_07930358;
      iVar23 = *(int *)(lVar13 + uVar11 * 4 + 0x20);
      if (0 < iVar23) {
        if (lVar19 == 0) goto LAB_07930354;
        iVar24 = 1;
        do {
          lVar26 = *plVar21;
          iVar1 = 0;
          if (iVar24 != iVar23) {
            iVar1 = iVar24;
          }
          uVar7 = func_0x04cbebcc(lVar19,iVar1 + iVar8,*(undefined8 *)puVar4);
          uVar9 = func_0x04cbebcc(lVar19,iVar8 + iVar24 + -1,*(undefined8 *)puVar4);
          if (lVar25 == 0) goto LAB_07930354;
          if (*(uint *)(lVar25 + 0x18) <= uVar9) goto LAB_07930358;
          if (lVar26 == 0) goto LAB_07930354;
          if (*(uint *)(lVar26 + 0x18) <= uVar7) goto LAB_07930358;
          iVar24 = iVar24 + 1;
          *(undefined4 *)(lVar26 + (long)(int)uVar7 * 4 + 0x20) =
               *(undefined4 *)(lVar25 + (long)(int)uVar9 * 4 + 0x20);
        } while (iVar24 - iVar23 != 1);
      }
      uVar11 = uVar11 + 1;
      iVar8 = iVar23 + iVar8;
      uVar7 = *(uint *)(lVar13 + 0x18);
      uVar14 = (ulong)uVar7;
      *(int *)(lVar10 + 0x1c) = iVar23 + *(int *)(lVar10 + 0x1c) + -1;
    } while ((long)uVar11 < (long)(int)uVar7);
  }
  *(int *)(lVar10 + 0x20) = iVar18 - iVar8;
  if (iVar18 - iVar8 != 0 && iVar8 <= iVar18) {
    if (lVar19 == 0) goto LAB_07930354;
    do {
      lVar13 = *plVar21;
      uVar7 = func_0x04cbebcc(lVar19,iVar8,*(undefined8 *)puVar4);
      uVar9 = func_0x04cbebcc(lVar19,iVar8,*(undefined8 *)puVar4);
      if (lVar25 == 0) goto LAB_07930354;
      if (*(uint *)(lVar25 + 0x18) <= uVar9) goto LAB_07930358;
      if (lVar13 == 0) goto LAB_07930354;
      if (*(uint *)(lVar13 + 0x18) <= uVar7) goto LAB_07930358;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(lVar13 + (long)(int)uVar7 * 4 + 0x20) =
           *(undefined4 *)(lVar25 + (long)(int)uVar9 * 4 + 0x20);
    } while (iVar18 != iVar8);
  }
  return lVar10;
}
//## RewireGame+Wire.MinSwaps :: private int MinSwaps() { }
int RewireGame+Wire_MinSwaps(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((int)uVar1 < 1) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = 0;
    uVar5 = 0;
    do {
      uVar6 = 1 << (ulong)(uVar5 & 0x1f);
      if ((uVar4 & uVar6) == 0) {
        lVar7 = *(long *)(param_1 + 0x38);
        if (lVar7 == 0) {
LAB_07936314:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar8 = *(long *)(param_1 + 0x40);
        iVar3 = iVar3 + 1;
        uVar2 = uVar5;
        do {
          if (*(uint *)(lVar7 + 0x18) <= uVar2) {
LAB_07936310:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (lVar8 == 0) goto LAB_07936314;
          uVar2 = *(uint *)(lVar7 + (long)(int)uVar2 * 4 + 0x20);
          if (*(uint *)(lVar8 + 0x18) <= uVar2) goto LAB_07936310;
          uVar4 = uVar6 | uVar4;
          uVar2 = *(uint *)(lVar8 + (long)(int)uVar2 * 4 + 0x20);
          uVar6 = 1 << (ulong)(uVar2 & 0x1f);
        } while ((uVar6 & uVar4) == 0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar1);
  }
  return uVar1 - iVar3;
}
//## RewireGame+Wire.MixVi :: private static string MixVi(Int32[] cycles, int n) { }
long RewireGame+Wire_MixVi(undefined8 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  int iStack_44;
  
  puVar4 = PTR_DAT_07f28b90;
  puVar2 = PTR_DAT_07f28b88;
  if ((bRam0000000008323bde & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6b710);
    func_0x0349d694(PTR_DAT_07e69190);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28b98);
    func_0x0349d694(PTR_DAT_07f28ba0);
    func_0x0349d694(PTR_DAT_07f28ba8);
    func_0x0349d694(PTR_DAT_07f28b88);
    func_0x0349d694(PTR_DAT_07f28b90);
    func_0x0349d694(PTR_DAT_07f28bb0);
    func_0x0349d694(PTR_DAT_07f28bb8);
    func_0x0349d694(PTR_DAT_07f28bc0);
    func_0x0349d694(PTR_DAT_07f28bc8);
    func_0x0349d694(PTR_DAT_07f28bd0);
    func_0x0349d694(PTR_DAT_07f28bd8);
    func_0x0349d694(PTR_DAT_07f28be0);
    bRam0000000008323bde = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  RewireGame+<>c__DisplayClass17_0_<>c__DisplayClass17_0(lVar5,0);
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  puVar3 = PTR_DAT_07e693d0;
  puVar2 = PTR_DAT_07e69190;
  puVar14 = *(undefined8 **)(lVar6 + 0xb8);
  lVar16 = puVar14[1];
  if (lVar16 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      puVar14 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
    }
    uVar17 = *puVar14;
    lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e691b0);
    func_0x0482dea8(lVar16,uVar17,*(undefined8 *)PTR_DAT_07f28b98,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    *plVar7 = lVar16;
    func_0x0349d638(plVar7,lVar16);
  }
  uVar17 = func_0x0446d7b4(param_1,lVar16,*(undefined8 *)puVar2);
  lVar6 = func_0x0449083c(uVar17,*(undefined8 *)puVar3);
  if (lVar5 == 0) {
LAB_07930888:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar7 = (long *)(lVar5 + 0x10);
  *plVar7 = lVar6;
  func_0x0349d638(plVar7,lVar6);
  lVar6 = *(long *)puVar4;
  lVar16 = *plVar7;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x0349d814();
    lVar6 = *(long *)puVar4;
  }
  puVar2 = PTR_DAT_07e6b710;
  puVar14 = *(undefined8 **)(lVar6 + 0xb8);
  lVar18 = puVar14[2];
  if (lVar18 == 0) {
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      puVar14 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
    }
    uVar17 = *puVar14;
    lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
    func_0x0482db24(lVar18,uVar17,*(undefined8 *)PTR_DAT_07f28ba0,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
    *plVar8 = lVar18;
    func_0x0349d638(plVar8,lVar18);
  }
  uVar9 = func_0x0441a994(lVar16,lVar18,*(undefined8 *)puVar2);
  puVar4 = PTR_DAT_07e6bef0;
  if ((uVar9 & 1) != 0) {
    lVar5 = *(long *)PTR_DAT_07e6bef0;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar4;
    }
    if ((*plVar7 == 0) || (lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x40), lVar5 == 0))
    goto LAB_07930888;
    uVar15 = (uint)*(undefined8 *)(*plVar7 + 0x18);
    if (*(uint *)(lVar5 + 0x18) <= uVar15) goto LAB_0793088c;
    lVar16 = 0;
    lVar5 = *(long *)(lVar5 + (long)(int)uVar15 * 8 + 0x20);
    lVar6 = *(long *)PTR_DAT_07f28bb8;
    goto SUB_065c200c;
  }
  lVar6 = *plVar7;
  if (lVar6 == 0) goto LAB_07930888;
  if (*(int *)(lVar6 + 0x18) == 1) {
    iStack_44 = *(int *)(lVar6 + 0x20);
    if (iStack_44 == param_2) {
      return *(long *)PTR_DAT_07f28bd0;
    }
    if (3 < iStack_44) {
      uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_44);
      lVar5 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28bd8,uVar17,0);
      return lVar5;
    }
    lVar5 = *(long *)PTR_DAT_07e6bef0;
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *plVar7;
      if (lVar6 == 0) goto LAB_07930888;
      lVar5 = *(long *)puVar4;
    }
    if (*(int *)(lVar6 + 0x18) == 0) {
LAB_0793088c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x40);
    if (lVar5 == 0) goto LAB_07930888;
    if (*(uint *)(lVar5 + 0x18) <= *(uint *)(lVar6 + 0x20)) goto LAB_0793088c;
    lVar5 = lVar5 + (long)(int)*(uint *)(lVar6 + 0x20) * 8;
    plVar7 = (long *)PTR_DAT_07f28be0;
LAB_07930860:
    lVar13 = 0;
    lVar18 = *(long *)PTR_DAT_07f28bc8;
    lVar11 = *(long *)(lVar5 + 0x20);
    lVar16 = *plVar7;
  }
  else {
    uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
    func_0x0482db24(uVar17,lVar5,*(undefined8 *)PTR_DAT_07f28ba8,0);
    uVar9 = func_0x0441a994(lVar6,uVar17,*(undefined8 *)puVar2);
    puVar2 = PTR_DAT_07e6bef0;
    lVar5 = *(long *)PTR_DAT_07e6bef0;
    if ((uVar9 & 1) == 0) {
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar2;
      }
      lVar6 = *plVar7;
      if (lVar6 == 0) goto LAB_07930888;
      if (*(int *)(lVar6 + 0x18) == 0) goto LAB_0793088c;
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x40);
      if (lVar5 == 0) goto LAB_07930888;
      if (*(uint *)(lVar5 + 0x18) <= *(uint *)(lVar6 + 0x20)) goto LAB_0793088c;
      lVar5 = lVar5 + (long)(int)*(uint *)(lVar6 + 0x20) * 8;
      plVar7 = (long *)PTR_DAT_07f28bb0;
      goto LAB_07930860;
    }
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = *(long *)puVar2;
    }
    lVar6 = *plVar7;
    if ((lVar6 == 0) || (lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x40), lVar5 == 0))
    goto LAB_07930888;
    uVar15 = (uint)*(ulong *)(lVar6 + 0x18);
    if ((*(uint *)(lVar5 + 0x18) <= uVar15) ||
       (((*(ulong *)(lVar6 + 0x18) & 0xffffffff) == 0 ||
        (*(uint *)(lVar5 + 0x18) <= *(uint *)(lVar6 + 0x20))))) goto LAB_0793088c;
    lVar10 = *(long *)(lVar5 + (long)(int)uVar15 * 8 + 0x20);
    lVar12 = *(long *)PTR_DAT_07f28bc0;
    lVar5 = *(long *)(lVar5 + (long)(int)*(uint *)(lVar6 + 0x20) * 8 + 0x20);
    lVar13 = *(long *)PTR_DAT_07f28be0;
    lVar18 = lVar12;
    lVar11 = lVar5;
    lVar16 = lVar13;
    if ((lVar10 != 0) &&
       (((((*(int *)(lVar10 + 0x10) != 0 && (lVar18 = lVar10, lVar12 != 0)) &&
          (*(int *)(lVar12 + 0x10) != 0)) &&
         ((lVar11 = lVar12, lVar5 != 0 && (*(int *)(lVar5 + 0x10) != 0)))) &&
        ((lVar16 = lVar5, lVar13 != 0 && (*(int *)(lVar13 + 0x10) != 0)))))) {
      lVar6 = func_0x034b4760(*(int *)(lVar12 + 0x10) + *(int *)(lVar10 + 0x10) +
                              *(int *)(lVar5 + 0x10) + *(int *)(lVar13 + 0x10));
      String+ProbabilisticMap_FillStringChecked(lVar6,0,lVar10);
      String+ProbabilisticMap_FillStringChecked(lVar6,*(undefined4 *)(lVar10 + 0x10),lVar12);
      String+ProbabilisticMap_FillStringChecked(lVar6,*(int *)(lVar12 + 0x10) + *(int *)(lVar10 + 0x10),lVar5);
      String+ProbabilisticMap_FillStringChecked(lVar6,*(int *)(lVar12 + 0x10) + *(int *)(lVar10 + 0x10) +
                            *(int *)(lVar5 + 0x10),lVar13);
      return lVar6;
    }
  }
  lVar5 = lVar11;
  lVar6 = lVar16;
  if (((lVar18 != 0) && (*(int *)(lVar18 + 0x10) != 0)) &&
     ((lVar5 = lVar18, lVar11 != 0 &&
      (((*(int *)(lVar11 + 0x10) != 0 && (lVar6 = lVar11, lVar16 != 0)) &&
       (*(int *)(lVar16 + 0x10) != 0)))))) {
    lVar5 = func_0x034b4760(*(int *)(lVar11 + 0x10) + *(int *)(lVar18 + 0x10) +
                            *(int *)(lVar16 + 0x10),lVar11,lVar16,lVar13);
    String+ProbabilisticMap_FillStringChecked(lVar5,0,lVar18);
    String+ProbabilisticMap_FillStringChecked(lVar5,*(undefined4 *)(lVar18 + 0x10),lVar11);
    String+ProbabilisticMap_FillStringChecked(lVar5,*(int *)(lVar11 + 0x10) + *(int *)(lVar18 + 0x10),lVar16);
    return lVar5;
  }
SUB_065c200c:
  if ((lVar5 == 0) || (iVar1 = *(int *)(lVar5 + 0x10), iVar1 == 0)) {
    if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) == 0)) {
      lVar6 = **(long **)(*(long *)(PTR_DAT_07e63a58 + 0x90) + 0xb8);
    }
  }
  else if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) == 0)) {
    lVar6 = lVar5;
  }
  else {
    lVar16 = func_0x034b4760(*(int *)(lVar6 + 0x10) + iVar1,lVar6,lVar16);
    String+ProbabilisticMap_FillStringChecked(lVar16,0,lVar5);
    String+ProbabilisticMap_FillStringChecked(lVar16,iVar1,lVar6);
    lVar6 = lVar16;
  }
  return lVar6;
}
//## RewireGame+Wire.Move :: public virtual void Move(Pt p) { }
void RewireGame+Wire_Move(undefined4 param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  
  if ((bRam0000000008323c05 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323c05 = 1;
  }
  if (*(char *)(param_3 + 0x70) != '\0') {
    *(undefined4 *)(param_3 + 0x68) = param_1;
    *(undefined4 *)(param_3 + 0x6c) = param_2;
    iVar1 = RewireGame+Wire_PostAt(param_1,param_2,param_3);
    if (iVar1 == *(int *)(param_3 + 0x60)) {
      iVar1 = -1;
    }
    if ((iVar1 != *(int *)(param_3 + 100)) && (-1 < iVar1)) {
      if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
        func_0x0349d814();
      }
      MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6b100,0);
      if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      MiniHaptics_Vibrate(6,0);
    }
    *(int *)(param_3 + 100) = iVar1;
  }
  return;
}
//## RewireGame+Wire.NeatWant :: private static Int32[] NeatWant(int n, int tier, int jj) { }
long RewireGame+Wire_NeatWant(uint param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  puVar3 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323bd9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323bd9 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07e65210;
  param_3 = param_3 % 3;
  if ((bRam0000000008323bda & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323bda = 1;
  }
  puVar4 = PTR_DAT_07e6bef0;
  lVar5 = func_0x0349d784(*(undefined8 *)puVar3,param_1);
  if ((int)param_1 < 8) {
    if (0 < (int)param_1) {
      uVar7 = 0;
      do {
        iVar6 = (int)uVar7;
        if (param_3 != 0) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if ((uVar7 == 0) && (param_3 != 1)) {
            iVar6 = 0;
          }
          else {
            iVar2 = (iVar6 - (uint)(param_3 != 1) ^ 1) + (uint)(param_3 != 1);
            if ((int)param_1 <= iVar2) {
              iVar2 = iVar6;
            }
            iVar6 = iVar2;
          }
        }
        if (lVar5 == 0) {
LAB_0792f474:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_0792f478:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(int *)(lVar5 + 0x20 + uVar7 * 4) = iVar6;
        uVar7 = uVar7 + 1;
      } while (param_1 != uVar7);
    }
  }
  else {
    uVar1 = param_1 + 2;
    uVar7 = 0;
    if (-1 < (int)(param_1 + 1)) {
      uVar1 = param_1 + 1;
    }
    iVar6 = (int)uVar1 >> 1;
    do {
      uVar8 = (uint)uVar7;
      if (param_3 == 1) {
        if ((long)((ulong)uVar1 << 0x20) >> 0x21 <= (long)uVar7) {
          uVar8 = uVar8 - iVar6;
LAB_0792f430:
          uVar8 = uVar8 + iVar6;
        }
      }
      else {
        uVar9 = (uint)(uVar7 >> 1) & 0x7fffffff;
        iVar2 = iVar6;
        if ((uVar7 & 1) != 0) {
          iVar2 = param_1 - iVar6;
        }
        uVar8 = uVar9;
        if (param_3 == 2) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = uVar9 ^ 1;
          if (iVar2 <= (int)(uVar9 ^ 1)) {
            uVar8 = uVar9;
          }
        }
        if ((uVar7 & 1) != 0) goto LAB_0792f430;
      }
      if (lVar5 == 0) goto LAB_0792f474;
      if (*(uint *)(lVar5 + 0x18) <= uVar7) goto LAB_0792f478;
      *(uint *)(lVar5 + 0x20 + uVar7 * 4) = uVar8;
      uVar7 = uVar7 + 1;
    } while (param_1 != uVar7);
  }
  return lVar5;
}
//## RewireGame+Wire.NeatWantOf :: private static Int32[] NeatWantOf(int n, int kind) { }
long RewireGame+Wire_NeatWantOf(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  puVar3 = PTR_DAT_07e65210;
  if ((bRam0000000008323bda & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323bda = 1;
  }
  puVar4 = PTR_DAT_07e6bef0;
  lVar5 = func_0x0349d784(*(undefined8 *)puVar3,param_1);
  if ((int)param_1 < 8) {
    if (0 < (int)param_1) {
      uVar7 = 0;
      do {
        iVar6 = (int)uVar7;
        if (param_2 != 0) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if ((uVar7 == 0) && (param_2 != 1)) {
            iVar6 = 0;
          }
          else {
            iVar2 = (iVar6 - (uint)(param_2 != 1) ^ 1) + (uint)(param_2 != 1);
            if ((int)param_1 <= iVar2) {
              iVar2 = iVar6;
            }
            iVar6 = iVar2;
          }
        }
        if (lVar5 == 0) {
LAB_0792f474:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_0792f478:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        *(int *)(lVar5 + 0x20 + uVar7 * 4) = iVar6;
        uVar7 = uVar7 + 1;
      } while (param_1 != uVar7);
    }
  }
  else {
    uVar1 = param_1 + 2;
    uVar7 = 0;
    if (-1 < (int)(param_1 + 1)) {
      uVar1 = param_1 + 1;
    }
    iVar6 = (int)uVar1 >> 1;
    do {
      uVar8 = (uint)uVar7;
      if (param_2 == 1) {
        if ((long)((ulong)uVar1 << 0x20) >> 0x21 <= (long)uVar7) {
          uVar8 = uVar8 - iVar6;
LAB_0792f430:
          uVar8 = uVar8 + iVar6;
        }
      }
      else {
        uVar9 = (uint)(uVar7 >> 1) & 0x7fffffff;
        iVar2 = iVar6;
        if ((uVar7 & 1) != 0) {
          iVar2 = param_1 - iVar6;
        }
        uVar8 = uVar9;
        if (param_2 == 2) {
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = uVar9 ^ 1;
          if (iVar2 <= (int)(uVar9 ^ 1)) {
            uVar8 = uVar9;
          }
        }
        if ((uVar7 & 1) != 0) goto LAB_0792f430;
      }
      if (lVar5 == 0) goto LAB_0792f474;
      if (*(uint *)(lVar5 + 0x18) <= uVar7) goto LAB_0792f478;
      *(uint *)(lVar5 + 0x20 + uVar7 * 4) = uVar8;
      uVar7 = uVar7 + 1;
    } while (param_1 != uVar7);
  }
  return lVar5;
}
//## RewireGame+Wire.NextHand :: private bool NextHand() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 RewireGame+Wire_NextHand(undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((bRam0000000008323bf9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e68840);
    bRam0000000008323bf9 = 1;
  }
  *(undefined8 *)(param_3 + 0xe8) = 0xffffffffffffffff;
  if (((*(char *)(param_3 + 0xac) != '\0') && (*(char *)(param_3 + 0x10) == '\0')) &&
     (*(int *)(param_3 + 0x20) != 0)) {
    lVar1 = RewireGame+Wire_SwapsToSolve(param_3,*(undefined8 *)(param_3 + 0x38));
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (*(int *)(lVar1 + 0x18) != 0) {
      uVar2 = func_0x04b44464(lVar1,0,*(undefined8 *)PTR_DAT_07e68840);
      *(ulong *)(param_3 + 0xe8) = uVar2 >> 0x20 | uVar2 << 0x20;
      fVar3 = (float)RewireGame+Wire_Post(param_3,uVar2 >> 0x20);
      fVar5 = param_2;
      fVar4 = (float)RewireGame+Wire_Post(param_3,*(undefined4 *)(param_3 + 0xec));
      if (cRam00000000083075c2 == '\0') {
        func_0x0349d694(PTR_DAT_07e64368);
        cRam00000000083075c2 = '\x01';
      }
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      *(undefined4 *)(param_3 + 0xbc) = 0;
      fVar3 = SQRT((fVar3 - fVar4) * (fVar3 - fVar4) + (param_2 - fVar5) * (param_2 - fVar5)) /
              240.0;
      fVar5 = _UNK_0159d4f0;
      if (fVar3 <= _UNK_0159d4f0) {
        fVar5 = fVar3;
      }
      fVar4 = _UNK_0159ccd4;
      if (_UNK_0159ccd4 <= fVar3) {
        fVar4 = fVar5;
      }
      *(float *)(param_3 + 0xc0) = fVar4;
      return 1;
    }
  }
  return 0;
}
//## RewireGame+Wire.NextLesson :: private void NextLesson() { }
void RewireGame+Wire_NextLesson(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam0000000008323bf5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28e38);
    func_0x0349d694(PTR_DAT_07f28e40);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a208);
    bRam0000000008323bf5 = 1;
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    func_0x04b36ca0(&uStack_50,*(long *)(param_1 + 0xf0),0,*(undefined8 *)PTR_DAT_07f28e40);
    puVar1 = PTR_DAT_07e63c38;
    if (*(long *)(param_1 + 0xf0) != 0) {
      func_0x04b38c38(*(long *)(param_1 + 0xf0),0,*(undefined8 *)PTR_DAT_07f28e38);
      lVar5 = *(long *)puVar1;
      *(undefined4 *)(param_1 + 0xc4) = 0;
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
      puVar3 = PTR_DAT_07f1a208;
      puVar2 = PTR_DAT_07f19e80;
      uVar6 = **(undefined8 **)(lVar4 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      uVar6 = L_Tr(*(undefined8 *)puVar2,*(undefined8 *)puVar3,uVar6,0);
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined1 *)(param_1 + 0xad) = 1;
      *(undefined8 *)(param_1 + 0xd0) = uStack_48;
      *(undefined8 *)(param_1 + 200) = uStack_50;
      *(undefined8 *)(param_1 + 0xd8) = uStack_40;
      func_0x0349d638((undefined8 *)(param_1 + 0xd8),uStack_40);
      *(undefined8 *)(param_1 + 0xe0) = uVar6;
      func_0x0349d638((undefined8 *)(param_1 + 0xe0),uVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.NoteOf :: public static string NoteOf(int b) { }
undefined8 RewireGame+Wire_NoteOf(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323be5 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323be5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = RewireGame+Wire_BoardOf(param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined8 *)(lVar2 + 0x30);
}
//## RewireGame+Wire.PickBoard :: public static int PickBoard(int tier, int job, int variant = 0) { }
undefined4 RewireGame+Wire_PickBoard(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  
  puVar4 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323be6 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323be6 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar6 = RewireGame+Wire_BoardsOfTier(param_1 + 1);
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
//## RewireGame+Wire.PlanOfBoard :: public static Plan PlanOfBoard(int b) { }
long RewireGame+Wire_PlanOfBoard(undefined4 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long *plVar18;
  int iVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  
  puVar3 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323be9 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e69190);
    func_0x0349d694(PTR_DAT_07f28c48);
    func_0x0349d694(PTR_DAT_07e673d8);
    func_0x0349d694(PTR_DAT_07e77f40);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e6db70);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f28c50);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e673e0);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07e69f70);
    func_0x0349d694(PTR_DAT_07e6a4c0);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07f28b58);
    func_0x0349d694(PTR_DAT_07f28b60);
    func_0x0349d694(PTR_DAT_07f28b70);
    func_0x0349d694(PTR_DAT_07f28b78);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28c58);
    func_0x0349d694(PTR_DAT_07f28c60);
    func_0x0349d694(PTR_DAT_07f28c68);
    func_0x0349d694(PTR_DAT_07f28c70);
    func_0x0349d694(PTR_DAT_07f28c78);
    func_0x0349d694(PTR_DAT_07f28c80);
    func_0x0349d694(PTR_DAT_07f28b90);
    func_0x0349d694(PTR_DAT_07f28b80);
    func_0x0349d694(PTR_DAT_07f24f20);
    func_0x0349d694(PTR_DAT_07e80130);
    func_0x0349d694(PTR_DAT_07e659c8);
    bRam0000000008323be9 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar11 = RewireGame+Wire_BoardOf(param_1);
  if ((lVar11 != 0) &&
     (lVar12 = RewireGame+Wire_Tokens(*(undefined8 *)(lVar11 + 0x20)), puVar3 = PTR_DAT_07f28b90, lVar12 != 0)
     ) {
    uVar22 = *(undefined8 *)(lVar12 + 0x18);
    lVar13 = *(long *)PTR_DAT_07f28b90;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814();
      lVar13 = *(long *)puVar3;
    }
    puVar3 = PTR_DAT_07e6db70;
    puVar20 = *(undefined8 **)(lVar13 + 0xb8);
    lVar24 = puVar20[3];
    if (lVar24 == 0) {
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        puVar20 = *(undefined8 **)(*(long *)PTR_DAT_07f28b90 + 0xb8);
      }
      uVar25 = *puVar20;
      lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b598);
      func_0x04834748(lVar24,uVar25,*(undefined8 *)PTR_DAT_07f28c58,0);
      plVar14 = (long *)(*(long *)(*(long *)PTR_DAT_07f28b90 + 0xb8) + 0x18);
      *plVar14 = lVar24;
      func_0x0349d638(plVar14,lVar24);
    }
    uVar25 = func_0x04499d98(lVar12,lVar24,*(undefined8 *)puVar3);
    puVar3 = PTR_DAT_07f28b90;
    lVar13 = *(long *)PTR_DAT_07f28b90;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x0349d814(lVar13);
      lVar13 = *(long *)puVar3;
    }
    puVar4 = PTR_DAT_07f28b78;
    puVar5 = PTR_DAT_07e6a4c0;
    puVar2 = PTR_DAT_07e67788;
    puVar3 = PTR_DAT_07e673d8;
    puVar20 = *(undefined8 **)(lVar13 + 0xb8);
    lVar24 = puVar20[4];
    if (lVar24 == 0) {
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814(lVar13);
        puVar20 = *(undefined8 **)(*(long *)PTR_DAT_07f28b90 + 0xb8);
      }
      uVar26 = *puVar20;
      lVar24 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e673e0);
      func_0x048357ec(lVar24,uVar26,*(undefined8 *)PTR_DAT_07f28c60,0);
      plVar14 = (long *)(*(long *)(*(long *)PTR_DAT_07f28b90 + 0xb8) + 0x20);
      *plVar14 = lVar24;
      func_0x0349d638(plVar14,lVar24);
    }
    uVar25 = func_0x0447dfac(uVar25,lVar24,*(undefined8 *)puVar3);
    lVar13 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x048c5b48(lVar13,uVar25,*(undefined8 *)puVar5);
    lVar24 = func_0x0349d930(*(undefined8 *)puVar4);
    RewireGame+Plan_Plan(lVar24,0);
    puVar2 = PTR_DAT_07f28b60;
    puVar3 = PTR_DAT_07e659c8;
    if (lVar24 != 0) {
      iVar9 = *(int *)(lVar11 + 0x10);
      uVar25 = *(undefined8 *)PTR_DAT_07f28b70;
      *(undefined4 *)(lVar24 + 0x18) = *(undefined4 *)(lVar11 + 0x14);
      iVar19 = (int)uVar22;
      *(int *)(lVar24 + 0x10) = iVar9 + -1;
      *(int *)(lVar24 + 0x14) = iVar19;
      lVar15 = func_0x0349d930(uVar25);
      func_0x04d02684(lVar15,*(undefined8 *)puVar2);
      plVar14 = (long *)(lVar24 + 0x40);
      *plVar14 = lVar15;
      func_0x0349d638(plVar14,lVar15);
      uVar7 = *(uint *)(lVar12 + 0x18);
      if (0 < (int)uVar7) {
        lVar15 = 0;
        do {
          puVar2 = PTR_DAT_07e6bef0;
          if (uVar7 <= (uint)lVar15) goto LAB_07931f84;
          lVar28 = *(long *)(lVar12 + 0x20 + lVar15 * 8);
          if (lVar28 == 0) goto LAB_07931f80;
          uVar16 = String+ProbabilisticMap_EndsWith(lVar28,*(undefined8 *)puVar3,0);
          lVar21 = *(long *)puVar2;
          if (*(int *)(lVar21 + 0xe4) == 0) {
            func_0x0349d814(lVar21);
            lVar21 = *(long *)puVar2;
          }
          lVar21 = **(long **)(lVar21 + 0xb8);
          uVar25 = String+ProbabilisticMap_TrimEnd(lVar28,0x73,0);
          uVar7 = Int32+int_Parse(uVar25,0);
          if (lVar21 == 0) goto LAB_07931f80;
          if (*(uint *)(lVar21 + 0x18) <= uVar7) goto LAB_07931f84;
          lVar21 = lVar21 + (long)(int)uVar7 * 0x10;
          lVar27 = *plVar14;
          uVar25 = *(undefined8 *)(lVar21 + 0x20);
          uVar26 = *(undefined8 *)(lVar21 + 0x28);
          lVar21 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28b80);
          RewireGame+Wire_Wire(lVar21,0);
          if ((uVar16 & 1) == 0) {
            if (lVar21 == 0) goto LAB_07931f80;
            *(undefined8 *)(lVar21 + 0x10) = uVar25;
            func_0x0349d638((undefined8 *)(lVar21 + 0x10),uVar25);
            if (lVar13 == 0) goto LAB_07931f80;
            uVar16 = func_0x048c6164(lVar13,lVar28,*(undefined8 *)PTR_DAT_07e69f70);
            uVar25 = 0;
            if ((uVar16 & 1) == 0) {
              uVar25 = uVar26;
            }
            *(undefined8 *)(lVar21 + 0x18) = uVar25;
          }
          else {
            if (lVar21 == 0) goto LAB_07931f80;
            *(undefined8 *)(lVar21 + 0x10) = uVar25;
            func_0x0349d638((undefined8 *)(lVar21 + 0x10),uVar25);
            puVar2 = PTR_DAT_07e80130;
            uVar16 = String+ProbabilisticMap_op_Equality(uVar25,*(undefined8 *)PTR_DAT_07e80130,0);
            puVar20 = (undefined8 *)PTR_DAT_07f24f20;
            if ((uVar16 & 1) == 0) {
              puVar20 = (undefined8 *)puVar2;
            }
            *(undefined8 *)(lVar21 + 0x18) = *puVar20;
          }
          func_0x0349d638(lVar21 + 0x18);
          if (lVar27 == 0) goto LAB_07931f80;
          lVar28 = *(long *)(lVar27 + 0x10);
          lVar23 = *(long *)PTR_DAT_07f28b58;
          *(int *)(lVar27 + 0x1c) = *(int *)(lVar27 + 0x1c) + 1;
          if (lVar28 == 0) goto LAB_07931f80;
          uVar7 = *(uint *)(lVar27 + 0x18);
          if (uVar7 < *(uint *)(lVar28 + 0x18)) {
            *(uint *)(lVar27 + 0x18) = uVar7 + 1;
            plVar17 = (long *)(lVar28 + (long)(int)uVar7 * 8 + 0x20);
            *plVar17 = lVar21;
            func_0x0349d638(plVar17,lVar21);
          }
          else {
            func_0x04d02eec(lVar27,lVar21,
                            *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
          }
          uVar7 = *(uint *)(lVar12 + 0x18);
          lVar15 = lVar15 + 1;
        } while ((int)lVar15 < (int)uVar7);
      }
      puVar2 = PTR_DAT_07e6bef0;
      uVar8 = *(undefined4 *)(lVar11 + 0x18);
      if (*(int *)(*(long *)PTR_DAT_07e6bef0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar13 = RewireGame+Wire_NeatWantOf(uVar22,uVar8);
      plVar14 = (long *)(lVar24 + 0x30);
      *plVar14 = lVar13;
      func_0x0349d638(plVar14,lVar13);
      puVar5 = PTR_DAT_07f28b90;
      uVar22 = *(undefined8 *)(lVar11 + 0x28);
      lVar11 = *(long *)PTR_DAT_07f28b90;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar5;
      }
      puVar6 = PTR_DAT_07f28c48;
      puVar4 = PTR_DAT_07e693d0;
      puVar20 = *(undefined8 **)(lVar11 + 0xb8);
      lVar13 = puVar20[5];
      if (lVar13 == 0) {
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          puVar20 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
        }
        uVar25 = *puVar20;
        lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28c50);
        func_0x0482b500(lVar13,uVar25,*(undefined8 *)PTR_DAT_07f28c68,0);
        plVar17 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x28);
        *plVar17 = lVar13;
        func_0x0349d638(plVar17,lVar13);
      }
      uVar22 = func_0x044772b4(uVar22,lVar13,*(undefined8 *)puVar6);
      lVar11 = func_0x0449083c(uVar22,*(undefined8 *)puVar4);
      plVar17 = (long *)(lVar24 + 0x38);
      *plVar17 = lVar11;
      func_0x0349d638(plVar17,lVar11);
      uVar22 = *(undefined8 *)(lVar24 + 0x30);
      uVar25 = *(undefined8 *)(lVar24 + 0x38);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar22 = RewireGame+Wire_CyclesOf(uVar22,uVar25);
      lVar11 = *(long *)puVar5;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814(lVar11);
        lVar11 = *(long *)puVar5;
      }
      puVar2 = PTR_DAT_07e691a8;
      puVar20 = *(undefined8 **)(lVar11 + 0xb8);
      lVar13 = puVar20[6];
      if (lVar13 == 0) {
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814(lVar11);
          puVar20 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
        }
        uVar25 = *puVar20;
        lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
        func_0x0482db24(lVar13,uVar25,*(undefined8 *)PTR_DAT_07f28c70,0);
        plVar18 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
        *plVar18 = lVar13;
        func_0x0349d638(plVar18,lVar13);
      }
      uVar22 = func_0x04499790(uVar22,lVar13,*(undefined8 *)puVar2);
      lVar11 = *(long *)puVar5;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814(lVar11);
        lVar11 = *(long *)puVar5;
      }
      puVar2 = PTR_DAT_07e69190;
      puVar20 = *(undefined8 **)(lVar11 + 0xb8);
      lVar13 = puVar20[7];
      if (lVar13 == 0) {
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814(lVar11);
          puVar20 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
        }
        uVar25 = *puVar20;
        lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e691b0);
        func_0x0482dea8(lVar13,uVar25,*(undefined8 *)PTR_DAT_07f28c78,0);
        plVar18 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x38);
        *plVar18 = lVar13;
        func_0x0349d638(plVar18,lVar13);
      }
      uVar22 = func_0x0446d7b4(uVar22,lVar13,*(undefined8 *)puVar2);
      uVar22 = func_0x0449083c(uVar22,*(undefined8 *)puVar4);
      puVar20 = (undefined8 *)(lVar24 + 0x28);
      *puVar20 = uVar22;
      func_0x0349d638(puVar20,uVar22);
      lVar11 = *(long *)puVar5;
      uVar22 = *puVar20;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x0349d814();
        lVar11 = *(long *)puVar5;
      }
      puVar2 = PTR_DAT_07e77f40;
      puVar20 = *(undefined8 **)(lVar11 + 0xb8);
      lVar13 = puVar20[8];
      if (lVar13 == 0) {
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x0349d814();
          puVar20 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
        }
        uVar25 = *puVar20;
        lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e691b0);
        func_0x0482dea8(lVar13,uVar25,*(undefined8 *)PTR_DAT_07f28c80,0);
        plVar18 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x40);
        *plVar18 = lVar13;
        func_0x0349d638(plVar18,lVar13);
      }
      uVar8 = func_0x0448e2f8(uVar22,lVar13,*(undefined8 *)puVar2);
      *(undefined4 *)(lVar24 + 0x1c) = uVar8;
      iVar9 = Enumerable+WhereSelectListIterator_Sum(*(undefined8 *)(lVar24 + 0x28),0);
      *(int *)(lVar24 + 0x20) = iVar19 - iVar9;
      puVar2 = PTR_DAT_07e64488;
      if (0 < iVar19) {
        lVar11 = 0;
        do {
          uVar7 = (uint)lVar11;
          if (*(uint *)(lVar12 + 0x18) <= uVar7) {
LAB_07931f84:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar13 = lVar12 + lVar11 * 8;
          lVar15 = *(long *)(lVar13 + 0x20);
          if (lVar15 == 0) goto LAB_07931f80;
          uVar16 = String+ProbabilisticMap_EndsWith(lVar15,*(undefined8 *)puVar3,0);
          if ((uVar16 & 1) != 0) {
            if (*(uint *)(lVar12 + 0x18) <= uVar7) goto LAB_07931f84;
            lVar13 = *(long *)(lVar13 + 0x20);
            if (lVar13 == 0) goto LAB_07931f80;
            uVar22 = String+ProbabilisticMap_TrimEnd(lVar13,0x73,0);
            uVar10 = func_0x03fe9290(lVar12,uVar22,*(undefined8 *)puVar2);
            if (-1 < (int)uVar10) {
              lVar13 = *plVar14;
              if (lVar13 == 0) goto LAB_07931f80;
              if (*(uint *)(lVar13 + 0x18) <= uVar7) goto LAB_07931f84;
              lVar15 = *plVar17;
              if (lVar15 == 0) goto LAB_07931f80;
              uVar1 = *(uint *)(lVar13 + lVar11 * 4 + 0x20);
              if (*(uint *)(lVar15 + 0x18) <= uVar1) goto LAB_07931f84;
              if (*(uint *)(lVar15 + (long)(int)uVar1 * 4 + 0x20) == uVar10) {
                if ((*(uint *)(lVar13 + 0x18) <= uVar10) ||
                   (uVar10 = *(uint *)(lVar13 + (ulong)uVar10 * 4 + 0x20),
                   *(uint *)(lVar15 + 0x18) <= uVar10)) goto LAB_07931f84;
                if (uVar7 == *(uint *)(lVar15 + (long)(int)uVar10 * 4 + 0x20)) {
                  *(undefined1 *)(lVar24 + 0x48) = 1;
                }
              }
            }
          }
          lVar11 = lVar11 + 1;
        } while (iVar19 != (int)lVar11);
      }
      return lVar24;
    }
  }
LAB_07931f80:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.PlanRules :: public static HashSet<String> PlanRules(int tier, int board) { }
long RewireGame+Wire_PlanRules(uint param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if ((bRam0000000008323bf4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6c6a8);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28e48);
    func_0x0349d694(PTR_DAT_07f28b90);
    func_0x0349d694(PTR_DAT_07e71608);
    func_0x0349d694(PTR_DAT_07e6d178);
    bRam0000000008323bf4 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(lVar3,*(undefined8 *)puVar2);
  if (param_2 < 1) {
    if ((int)param_1 < 1) {
      return lVar3;
    }
    if (lVar3 != 0) {
      func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07e71608,*(undefined8 *)PTR_DAT_07e67a08);
      if (param_1 < 3) {
        return lVar3;
      }
LAB_07935db0:
      func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07e6d178,*(undefined8 *)PTR_DAT_07e67a08);
      return lVar3;
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e6bef0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar4 = RewireGame+Wire_BoardOf(param_2);
    if ((lVar4 != 0) && (lVar4 = RewireGame+Wire_Tokens(*(undefined8 *)(lVar4 + 0x20)), lVar4 != 0)) {
      if (7 < *(int *)(lVar4 + 0x18)) {
        if (lVar3 == 0) goto LAB_07935de8;
        func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07e71608,*(undefined8 *)PTR_DAT_07e67a08);
      }
      puVar1 = PTR_DAT_07f28b90;
      lVar5 = *(long *)PTR_DAT_07f28b90;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x0349d814();
        lVar5 = *(long *)puVar1;
      }
      puVar2 = PTR_DAT_07e6c6a8;
      puVar8 = *(undefined8 **)(lVar5 + 0xb8);
      lVar9 = puVar8[0xe];
      if (lVar9 == 0) {
        if (*(int *)(lVar5 + 0xe4) == 0) {
          func_0x0349d814();
          puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
        }
        uVar10 = *puVar8;
        lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b598);
        func_0x04834748(lVar9,uVar10,*(undefined8 *)PTR_DAT_07f28e48,0);
        plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x70);
        *plVar6 = lVar9;
        func_0x0349d638(plVar6,lVar9);
      }
      uVar7 = func_0x0441e228(lVar4,lVar9,*(undefined8 *)puVar2);
      if ((uVar7 & 1) == 0) {
        return lVar3;
      }
      if (lVar3 != 0) goto LAB_07935db0;
    }
  }
LAB_07935de8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.PlugAt :: private Vector2 PlugAt(int w) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RewireGame+Wire_PlugAt(long param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  puVar2 = PTR_DAT_07e64368;
  if (*(char *)(param_1 + 0x70) != '\0') {
    uVar1 = *(uint *)(param_1 + 0x60);
    if (-1 < (int)uVar1) {
      lVar3 = *(long *)(param_1 + 0x38);
      if (lVar3 == 0) goto LAB_079377c0;
      if (*(uint *)(lVar3 + 0x18) <= uVar1) goto LAB_079377c4;
      if (*(uint *)(lVar3 + (ulong)uVar1 * 4 + 0x20) == param_2) {
        fVar8 = *(float *)(param_1 + 0x68);
        fVar10 = *(float *)(param_1 + 0x6c);
        if (0 < *(int *)(param_1 + 0x20)) {
          fVar7 = 60.0;
          iVar4 = 0;
          fVar9 = fVar10;
          fVar11 = fVar8;
          do {
            fVar5 = (float)RewireGame+Wire_Post(param_1,iVar4);
            if (cRam00000000083075c2 == '\0') {
              func_0x0349d694(puVar2);
              cRam00000000083075c2 = '\x01';
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar6 = fVar10 - fVar9;
            iVar4 = iVar4 + 1;
            fVar9 = (fVar8 - fVar5) * (fVar8 - fVar5);
            fVar6 = SQRT(fVar9 + fVar6 * fVar6);
            if (fVar7 <= fVar6) {
              fVar6 = fVar7;
              fVar5 = fVar11;
            }
            fVar11 = fVar5;
            fVar7 = fVar6;
          } while (iVar4 < *(int *)(param_1 + 0x20));
          if (fVar7 < 60.0) {
            fVar10 = fVar7 / -60.0 + 1.0;
            fVar9 = fVar10 * fVar10 * _UNK_0159d8e8;
            fVar10 = 1.0;
            if (fVar9 <= 1.0) {
              fVar10 = fVar9;
            }
            fVar7 = 0.0;
            if (0.0 <= fVar9) {
              fVar7 = fVar10;
            }
            fVar10 = 0.0;
            if (0.0 <= fVar7) {
              fVar10 = fVar7;
            }
            fVar8 = fVar8 + (fVar11 - fVar8) * fVar10;
          }
        }
        return fVar8;
      }
    }
  }
  lVar3 = *(long *)(param_1 + 0x88);
  if (lVar3 != 0) {
    if (param_2 < *(uint *)(lVar3 + 0x18)) {
      return *(float *)(lVar3 + (long)(int)param_2 * 8 + 0x20);
    }
LAB_079377c4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
LAB_079377c0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Post :: private Vector2 Post(int p) { }
float RewireGame+Wire_Post(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  if ((bRam0000000008323c01 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323c01 = 1;
  }
  puVar4 = PTR_DAT_07e7b8e0;
  iVar3 = *(int *)(param_1 + 0x20);
  iVar6 = param_2;
  if (7 < iVar3) {
    iVar1 = iVar3 + 1;
    iVar2 = iVar3 + 2;
    if (-1 < iVar1) {
      iVar2 = iVar3 + 1;
    }
    if (iVar2 >> 1 <= param_2) {
      if (iVar1 < 0) {
        iVar1 = iVar3 + 2;
      }
      iVar6 = param_2 - (iVar1 >> 1);
    }
  }
  lVar5 = *(long *)PTR_DAT_07e7b8e0;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar4;
  }
  fVar8 = *(float *)(*(long *)(lVar5 + 0xb8) + 0xe0);
  fVar7 = (float)RewireGame+Wire_152(param_1);
  iVar3 = *(int *)(param_1 + 0x20);
  if (7 < iVar3) {
    iVar1 = iVar3 + 2;
    if (-1 < iVar3 + 1) {
      iVar1 = iVar3 + 1;
    }
    if (param_2 < iVar1 >> 1) {
      RewireGame+Wire_100();
      return fVar8 + 22.0 + ((float)iVar6 + 0.5) * fVar7;
    }
  }
  RewireGame+Wire_128(param_1);
  return fVar8 + 22.0 + ((float)iVar6 + 0.5) * fVar7;
}
//## RewireGame+Wire.PostAt :: private int PostAt(Pt p) { }
int RewireGame+Wire_PostAt(float param_1,float param_2,long param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar9 = (float)RewireGame+Wire_152();
  if (*(int *)(param_3 + 0x20) < 1) {
    iVar8 = -1;
  }
  else {
    fVar12 = 3.4028235e+38;
    iVar7 = 0;
    fVar11 = 4.0;
    iVar8 = -1;
    fVar9 = fVar9 * 0.5 + 4.0;
    do {
      fVar10 = (float)RewireGame+Wire_Post(param_3,iVar7);
      iVar2 = *(int *)(param_3 + 0x20);
      if (iVar2 < 8) {
LAB_07936b60:
        fVar11 = param_2 - fVar11;
      }
      else {
        iVar1 = iVar2 + 2;
        if (-1 < iVar2 + 1) {
          iVar1 = iVar2 + 1;
        }
        if (iVar1 >> 1 <= iVar7) goto LAB_07936b60;
        fVar11 = fVar11 - param_2;
      }
      fVar10 = ABS(param_1 - fVar10);
      bVar3 = false;
      bVar5 = false;
      bVar6 = false;
      if (fVar11 <= 76.0) {
        bVar3 = false;
        bVar5 = false;
        bVar6 = true;
        if (!NAN(fVar10) && !NAN(fVar9)) {
          bVar3 = fVar10 < fVar9;
          bVar5 = fVar10 == fVar9;
          bVar6 = false;
        }
      }
      bVar4 = true;
      if ((bVar5 || bVar3 != bVar6) && (bVar4 = false, !NAN(fVar11))) {
        bVar4 = fVar11 < -46.0;
      }
      fVar10 = fVar10 + ABS(fVar11) * 0.25;
      bVar3 = false;
      if ((!bVar4) && (bVar3 = false, !NAN(fVar10) && !NAN(fVar12))) {
        bVar3 = fVar10 < fVar12;
      }
      if (bVar3) {
        fVar12 = fVar10;
        iVar8 = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  return iVar8;
}
//## RewireGame+Wire.PostLabel :: private string PostLabel(int p) { }
long RewireGame+Wire_PostLabel(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_44;
  
  puVar5 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323c09 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07f28e60);
    bRam0000000008323c09 = 1;
  }
  lVar12 = *(long *)puVar5;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar5;
  }
  puVar6 = PTR_DAT_07f28e60;
  puVar5 = PTR_DAT_07e63c38;
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
  if (lVar12 != 0) {
    if (*(uint *)(lVar12 + 0x18) <= *(uint *)(param_1 + 0x28)) {
LAB_07937754:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar12 = *(long *)(lVar12 + (long)(int)*(uint *)(param_1 + 0x28) * 8 + 0x20);
    if (lVar12 != 0) {
      uVar1 = *(uint *)(lVar12 + 0x18);
      iVar3 = 0;
      if (uVar1 != 0) {
        iVar3 = param_2 / (int)uVar1;
      }
      uVar2 = param_2 - iVar3 * uVar1;
      if (uVar1 <= uVar2) goto LAB_07937754;
      lVar12 = *(long *)(lVar12 + (long)(int)uVar2 * 0x10 + 0x28);
      if (lVar12 != 0) {
        uVar13 = String+ProbabilisticMap_Replace(lVar12,0x20,0x5f,0);
        uVar13 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar6,uVar13,0);
        lVar15 = *(long *)puVar5;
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
        puVar5 = PTR_DAT_07f19d40;
        lVar14 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
        if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = func_0x034d6d8c();
        }
        lVar14 = **(long **)(lVar14 + 0xb8);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar5);
        }
        if ((bRam0000000008323b40 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e76398,lVar12,lVar14,0);
          func_0x0349d694(PTR_DAT_07e66310);
          func_0x0349d694(PTR_DAT_07e69ff0);
          func_0x0349d694(PTR_DAT_07f19d40);
          bRam0000000008323b40 = 1;
        }
        puVar5 = PTR_DAT_07f19d40;
        lVar15 = 0;
        if (lVar14 != 0) {
          lVar9 = *(long *)PTR_DAT_07f19d40;
          if (*(long *)(lVar14 + 0x18) != 0) {
            if (*(int *)(lVar9 + 0xe4) == 0) {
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
            puVar6 = PTR_DAT_07e76a00;
            lVar15 = *(long *)puVar5;
            uStack_44 = 0;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x0349d814();
              lVar15 = *(long *)puVar5;
            }
            uVar16 = **(undefined8 **)(lVar15 + 0xb8);
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar6);
            }
            uVar16 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar16,1,0);
            uVar10 = String+ProbabilisticMap_IsNullOrEmpty(uVar16,0);
            lVar15 = 0;
            if ((uVar10 & 1) == 0) {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar15 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar13,0,0,1,0,0,uVar16,1,0);
            }
            uVar10 = String+ProbabilisticMap_IsNullOrEmpty(lVar15,0);
            puVar8 = PTR_DAT_07e7a788;
            puVar7 = PTR_DAT_07e7a780;
            puVar4 = PTR_DAT_07e63b58;
            uStack_44 = 0;
            if (lVar14 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            if ((uVar10 & 1) == 0) {
              lVar12 = lVar15;
            }
            if (0 < *(int *)(lVar14 + 0x18)) {
              do {
                uVar13 = Int32+int_ToString(&uStack_44,0);
                uVar13 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar7,uVar13,*(undefined8 *)puVar8,0);
                if (*(uint *)(lVar14 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d948();
                }
                plVar11 = *(long **)(lVar14 + (long)(int)uStack_44 * 8 + 0x20);
                lVar15 = 0;
                if (plVar11 != (long *)0x0) {
                  lVar15 = (**(code **)(*plVar11 + 0x168))
                                     (plVar11,*(undefined8 *)(*plVar11 + 0x170));
                }
                if (lVar12 == 0) goto LAB_0790b22c;
                lVar9 = *(long *)puVar4;
                if (lVar15 != 0) {
                  lVar9 = lVar15;
                }
                lVar12 = String+ProbabilisticMap_Replace(lVar12,uVar13,lVar9,0);
                uStack_44 = uStack_44 + 1;
              } while ((int)uStack_44 < *(int *)(lVar14 + 0x18));
            }
            lVar14 = *(long *)puVar5;
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x0349d814();
              lVar14 = *(long *)puVar5;
            }
            uVar13 = **(undefined8 **)(lVar14 + 0xb8);
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar6);
            }
            uVar10 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar13,0);
            if ((uVar10 & 1) != 0) {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              lVar12 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar12,0);
            }
            return lVar12;
          }
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar5;
          }
          uVar10 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar9 + 0xb8))[3],
                                   **(undefined8 **)(lVar9 + 0xb8),0);
          if ((uVar10 & 1) != 0) {
            lVar9 = *(long *)puVar5;
            if (*(int *)(lVar9 + 0xe4) == 0) {
              func_0x0349d814();
              lVar9 = *(long *)puVar5;
            }
            lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
            if (lVar9 == 0) goto LAB_0790afc4;
            func_0x05f7dd64(lVar9,*(undefined8 *)PTR_DAT_07e76398);
            (*(undefined8 **)(*(long *)puVar5 + 0xb8))[3] =
                 **(undefined8 **)(*(long *)puVar5 + 0xb8);
            func_0x0349d638();
          }
          lVar9 = *(long *)puVar5;
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
            lVar9 = *(long *)puVar5;
          }
          lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
          if (lVar9 != 0) {
            uVar10 = func_0x05f7f744(lVar9,uVar13,(long)register0x00000008 + -0x28,
                                     *(undefined8 *)PTR_DAT_07e66310);
            if ((uVar10 & 1) == 0) {
              lVar15 = *(long *)puVar5;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x0349d814();
                lVar15 = *(long *)puVar5;
              }
              lVar9 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
              lVar15 = L_Words(uVar13,lVar12,lVar14);
              if (lVar9 == 0) goto LAB_0790afc4;
              func_0x05f7dbc8(lVar9,uVar13,lVar15,*(undefined8 *)PTR_DAT_07e69ff0);
            }
            return lVar15;
          }
        }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Progress :: public virtual float Progress() { }
float RewireGame+Wire_Progress(long param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = RewireGame+Wire_HomeCount();
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  return (float)iVar2 / (float)iVar1;
}
//## RewireGame+Wire.R :: private static BoardDef R(int pt, int kind, int pattern, string cols, string start, int fewest, string note) { }
long RewireGame+Wire_R(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07f28c30;
  if ((bRam0000000008323be0 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28c30);
    bRam0000000008323be0 = 1;
  }
  lVar2 = func_0x0349d930(*(undefined8 *)puVar1);
  RewireGame+BoardDef_BoardDef(lVar2,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar2 + 0x10) = param_1;
  *(undefined4 *)(lVar2 + 0x14) = param_2;
  *(undefined4 *)(lVar2 + 0x18) = param_3;
  *(undefined8 *)(lVar2 + 0x20) = param_4;
  func_0x0349d638((undefined8 *)(lVar2 + 0x20),param_4);
  *(undefined8 *)(lVar2 + 0x28) = param_5;
  func_0x0349d638((undefined8 *)(lVar2 + 0x28),param_5);
  *(undefined4 *)(lVar2 + 0x1c) = param_6;
  *(undefined8 *)(lVar2 + 0x30) = param_7;
  func_0x0349d638((undefined8 *)(lVar2 + 0x30),param_7);
  return lVar2;
}
//## RewireGame+Wire.Retarget :: private static Int32[] Retarget(Int32[] cycles, int n, int home) { }
undefined8 RewireGame+Wire_Retarget(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar12;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  int iVar13;
  undefined8 unaff_x21;
  int iVar14;
  undefined8 unaff_x30;
  
  puVar5 = PTR_DAT_07e691a0;
  if ((bRam0000000008323bdc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e69440);
    func_0x0349d694(PTR_DAT_07e66df0);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66e58);
    bRam0000000008323bdc = 1;
  }
  puVar6 = PTR_DAT_07e69440;
  puVar4 = PTR_DAT_07e66e58;
  puVar3 = PTR_DAT_07e66708;
  puVar2 = PTR_DAT_07e65148;
  lVar9 = func_0x04494adc(param_1,*(undefined8 *)puVar5);
  param_3 = param_2 - param_3;
  iVar14 = 0x14;
  iVar7 = param_3;
  if (param_2 <= param_3) {
    iVar7 = param_2;
  }
  iVar1 = 2;
  if (1 < param_3) {
    iVar1 = iVar7;
  }
  do {
    iVar7 = Enumerable+WhereSelectListIterator_Sum(lVar9,0);
    if (iVar7 == iVar1) {
      if (lVar9 == 0) {
LAB_0792f7c0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      break;
    }
    iVar7 = Enumerable+WhereSelectListIterator_Sum(lVar9,0);
    if (lVar9 == 0) goto LAB_0792f7c0;
    if (*(int *)(lVar9 + 0x18) == 0) {
      lVar10 = *(long *)(lVar9 + 0x10);
      lVar12 = *(long *)puVar3;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar10 == 0) goto LAB_0792f7c0;
      if (*(int *)(lVar10 + 0x18) == 0) {
        func_0x04cbeec4(lVar9,2,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
      else {
        *(undefined4 *)(lVar9 + 0x18) = 1;
        *(undefined4 *)(lVar10 + 0x20) = 2;
      }
    }
    else {
      iVar13 = *(int *)(lVar9 + 0x18) + -1;
      iVar8 = func_0x04cbebcc(lVar9,iVar13,*(undefined8 *)puVar2);
      if (iVar7 < iVar1) {
        uVar11 = *(undefined8 *)puVar4;
        iVar8 = iVar8 + 1;
LAB_0792f748:
      }
      else {
        iVar13 = *(int *)(lVar9 + 0x18);
        if (2 < iVar8) {
          iVar13 = iVar13 + -1;
          iVar8 = func_0x04cbebcc(lVar9,iVar13,*(undefined8 *)puVar2);
          uVar11 = *(undefined8 *)puVar4;
          iVar8 = iVar8 + -1;
          goto LAB_0792f748;
        }
        if (1 < iVar13) {
          func_0x04cc0724(lVar9,iVar13 + -1,*(undefined8 *)puVar6);
          goto LAB_0792f784;
        }
        uVar11 = *(undefined8 *)puVar4;
        iVar13 = 0;
        iVar8 = iVar1;
      }
      func_0x04cbec20(lVar9,iVar13,iVar8,uVar11);
    }
LAB_0792f784:
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  lVar10 = *(long *)PTR_DAT_07e66df0;
  iVar7 = *(int *)(lVar9 + 0x18);
  lVar12 = *(long *)(*(long *)(lVar10 + 0x20) + 0xc0);
  if (iVar7 == 0) {
    lVar9 = *(long *)(lVar12 + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = func_0x034d6d8c();
    }
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
    }
    lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = func_0x034d6d8c();
    }
    uVar11 = **(undefined8 **)(lVar9 + 0xb8);
  }
  else {
    lVar10 = *(long *)(lVar12 + 0x18);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x034d6d8c();
    }
    uVar11 = func_0x0349d784(lVar10,iVar7);
    Array+SorterObjectArray_Copy(*(undefined8 *)(lVar9 + 0x10),0,uVar11,0,*(undefined4 *)(lVar9 + 0x18),0,in_x6,
                    in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
  }
  return uVar11;
}
//## RewireGame+Wire.RowBox :: private Box RowBox(int first, bool top) { }
undefined4
RewireGame+Wire_RowBox(undefined1 param_1 [16],float param_2,undefined8 param_3,undefined4 param_4,
            uint param_5)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323bf8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323bf8 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  fVar4 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe0);
  fVar5 = *(float *)(*(long *)(lVar2 + 0xb8) + 0xe8);
  RewireGame+Wire_Post(param_3,param_4);
  uStack_50 = 0;
  uStack_48 = 0;
  fVar3 = -82.0;
  if ((param_5 & 1) == 0) {
    fVar3 = -34.0;
  }
  Box_Box(fVar4 + 14.0,fVar3 + param_2,fVar5 + -28.0,0x42e80000,&uStack_50,0);
  return (undefined4)uStack_50;
}
//## RewireGame+Wire.Screw :: private static void Screw(VCanvas ctx, float x, float y, float r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_Screw(float param_1,float param_2,float param_3,long param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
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
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar2 = PTR_DAT_07f18398;
  if ((bRam0000000008323c11 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f28f78);
    func_0x0349d694(PTR_DAT_07f25a20);
    func_0x0349d694(PTR_DAT_07f20cd8);
    func_0x0349d694(PTR_DAT_07f28f80);
    bRam0000000008323c11 = 1;
  }
  puVar3 = PTR_DAT_07f20cd8;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_70,0);
  if (param_4 != 0) {
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    uStack_78 = uStack_58;
    uStack_80 = uStack_60;
    VCanvas+Sub_32(param_4,&uStack_90,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar1 = _UNK_0159c860;
    VCanvas+Sub_Arc(param_1 + _UNK_0159ccd4,param_2 + _UNK_0159ce08,param_3 + _UNK_0159ccd4,0,
                    _UNK_0159c860,param_4,0,0);
    VCanvas+Sub_Fill(param_4,0);
    lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(param_1 - param_3 * _UNK_0159da3c,param_2 - param_3 * _UNK_0159da3c,
                         0x3f000000,param_1,param_2,param_3 + 0.5,0);
    if ((lVar4 != 0) &&
       (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,*(undefined8 *)PTR_DAT_07f25a20,0), puVar2 = PTR_DAT_07f28f78,
       lVar4 != 0)) {
      uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f28f80,0);
      Paint_op_Implicit(&uStack_b0,uVar5,0);
      uStack_c8 = uStack_a8;
      uStack_d0 = uStack_b0;
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      VCanvas+Sub_32(param_4,&uStack_d0,0);
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_Arc(param_1,param_2,param_3,0,uVar1,param_4,0,0);
      VCanvas+Sub_Fill(param_4,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
      Paint_op_Implicit(&uStack_f0,0);
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      uStack_f8 = uStack_d8;
      uStack_100 = uStack_e0;
      VCanvas+Sub_32(param_4,&uStack_110,0);
      VCanvas+Sub_8(_UNK_0159d820,param_4,0);
      VCanvas+Sub_BeginPath(param_4,0);
      fVar6 = param_3 * _UNK_0159d274;
      param_3 = param_3 * _UNK_0159d78c;
      VCanvas+Sub_MoveTo(param_1 - fVar6,param_3 + param_2,param_4,0);
      VCanvas+Sub_LineTo(fVar6 + param_1,param_2 - param_3,param_4,0);
      VCanvas+Sub_Stroke(param_4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.ShowCard :: private void ShowCard(Box box, string text, string label) { }
/* WARNING: Possible PIC construction at 0x07935564: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07935568) */

void RewireGame+Wire_ShowCard(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  
  *(undefined1 *)(param_5 + 0xad) = 1;
  *(undefined4 *)(param_5 + 0xb4) = 0;
  *(undefined4 *)(param_5 + 200) = param_1;
  *(undefined4 *)(param_5 + 0xcc) = param_2;
  *(undefined4 *)(param_5 + 0xd0) = param_3;
  *(undefined4 *)(param_5 + 0xd4) = param_4;
  puVar1 = (undefined8 *)(param_5 + 0xd8);
  *puVar1 = param_6;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## RewireGame+Wire.Shuffled :: private static Int32[] Shuffled(int count, Seeded rand) { }
long RewireGame+Wire_Shuffled(int param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  double dVar11;
  
  puVar7 = PTR_DAT_07e693d0;
  if ((bRam0000000008323bdb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    bRam0000000008323bdb = 1;
  }
  uVar8 = Enumerable+WhereSelectListIterator_Range(0,param_1,0);
  lVar9 = func_0x0449083c(uVar8,*(undefined8 *)puVar7);
  if (0 < (int)(param_1 - 1U)) {
    if (param_2 == 0) {
LAB_0792f598:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar2 = lVar9 + 0x20;
    uVar10 = (ulong)(param_1 - 1U);
    do {
      dVar11 = (double)Seeded_Next(param_2,0);
      uVar3 = 0x80000000;
      if (dVar11 * (double)param_1 != INFINITY) {
        uVar3 = (int)(dVar11 * (double)param_1);
      }
      uVar4 = (uint)uVar10;
      if ((int)uVar3 <= (int)(uint)uVar10) {
        uVar4 = uVar3;
      }
      if (lVar9 == 0) goto LAB_0792f598;
      if ((*(uint *)(lVar9 + 0x18) <= uVar10) || (*(uint *)(lVar9 + 0x18) <= uVar4)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar5 = *(undefined4 *)(lVar2 + uVar10 * 4);
      param_1 = param_1 + -1;
      *(undefined4 *)(lVar2 + uVar10 * 4) = *(undefined4 *)(lVar9 + (long)(int)uVar4 * 4 + 0x20);
      uVar6 = uVar10 - 1;
      *(undefined4 *)(lVar2 + (long)(int)uVar4 * 4) = uVar5;
      bVar1 = 0 < (long)uVar10;
      uVar10 = uVar6;
    } while (uVar6 != 0 && bVar1);
  }
  return lVar9;
}
//## RewireGame+Wire.StarAt :: private static float StarAt(int i) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float RewireGame+Wire_StarAt(int param_1)

{
  return (float)param_1 * _UNK_0159cec0 + _UNK_0159ceb8;
}
//## RewireGame+Wire.StarPath :: private static void StarPath(VCanvas ctx, float x, float y, float r) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_StarPath(float param_1,float param_2,float param_3,long param_4)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  long lVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined8 unaff_d10;
  float fVar8;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 auStack_e0 [128];
  float fStack_18;
  float fStack_14;
  
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_BeginPath(param_4,0);
  fVar2 = _UNK_0159d834;
  fVar6 = _UNK_0159d0ac;
  uVar5 = 0;
  fVar8 = param_3 * _UNK_0159d994;
  do {
    fVar1 = param_3;
    if ((uVar5 & 1) != 0) {
      fVar1 = fVar8;
    }
    func_0x07a3c330(((float)(int)uVar5 * fVar2) / 5.0 + fVar6,&fStack_14,&fStack_18);
    fVar7 = fVar1 * fStack_14 + param_2;
    if (uVar5 == 0) {
      VCanvas+Sub_MoveTo(fVar1 * fStack_18 + param_1,param_4,0);
    }
    else {
      VCanvas+Sub_LineTo();
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
  if ((bRam00000000083235be & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678e8,0);
    func_0x0349d694(PTR_DAT_07e66e28);
    func_0x0349d694(PTR_DAT_07f187b8);
    bRam00000000083235be = 1;
  }
  puVar3 = PTR_DAT_07f187b8;
  lVar4 = *(long *)(param_4 + 0x148);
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
    M2_Inverse(auStack_e0 + 0x98,param_4 + 0x70);
    puVar3 = PTR_DAT_07e66e28;
    if ((*(long *)(param_4 + 0x148) != 0) &&
       (lVar4 = *(long *)(*(long *)(param_4 + 0x148) + 0x10), lVar4 != 0)) {
      fVar6 = (float)func_0x04dc63f0(lVar4,0,*(undefined8 *)PTR_DAT_07e66e28);
      if ((*(long *)(param_4 + 0x148) != 0) &&
         (lVar4 = *(long *)(*(long *)(param_4 + 0x148) + 0x10), lVar4 != 0)) {
        func_0x04dc63f0(lVar4,0,*(undefined8 *)puVar3);
        *(ulong *)(param_4 + 0x150) =
             CONCAT44((float)((ulong)unaff_d10 >> 0x20) +
                      (float)((ulong)unaff_d12 >> 0x20) * fVar6 +
                      (float)((ulong)unaff_d11 >> 0x20) * fVar7,
                      (float)unaff_d10 + (float)unaff_d12 * fVar6 + (float)unaff_d11 * fVar7);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Stars :: private int Stars(int m) { }
undefined4 RewireGame+Wire_Stars(long param_1,int param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 - *(int *)(param_1 + 0x50);
  uVar1 = 1;
  if (param_2 < 3) {
    uVar1 = 2;
  }
  if (param_2 < 1) {
    uVar1 = 3;
  }
  return uVar1;
}
//## RewireGame+Wire.Start :: public virtual void Start(int job, int variant = 0) { }
/* WARNING: Possible PIC construction at 0x07934bec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07934c68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07934c88: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07934d3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07934d58: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07934d78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07934ff4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x07935b78: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x07934ff8) */
/* WARNING: Removing unreachable block (ram,0x07934d7c) */
/* WARNING: Removing unreachable block (ram,0x07934d88) */
/* WARNING: Removing unreachable block (ram,0x07934d98) */
/* WARNING: Removing unreachable block (ram,0x07934d9c) */
/* WARNING: Removing unreachable block (ram,0x07934da8) */
/* WARNING: Removing unreachable block (ram,0x07934dc8) */
/* WARNING: Removing unreachable block (ram,0x07934dd4) */
/* WARNING: Removing unreachable block (ram,0x07934de8) */
/* WARNING: Removing unreachable block (ram,0x07934dec) */
/* WARNING: Removing unreachable block (ram,0x07934e00) */
/* WARNING: Removing unreachable block (ram,0x07934e0c) */
/* WARNING: Removing unreachable block (ram,0x07934e24) */
/* WARNING: Removing unreachable block (ram,0x07934e2c) */
/* WARNING: Removing unreachable block (ram,0x07934e38) */
/* WARNING: Removing unreachable block (ram,0x07934e40) */
/* WARNING: Removing unreachable block (ram,0x07934e54) */
/* WARNING: Removing unreachable block (ram,0x07934e64) */
/* WARNING: Removing unreachable block (ram,0x07934e68) */
/* WARNING: Removing unreachable block (ram,0x07934e6c) */
/* WARNING: Removing unreachable block (ram,0x07934e78) */
/* WARNING: Removing unreachable block (ram,0x07934e8c) */
/* WARNING: Removing unreachable block (ram,0x07934eb0) */
/* WARNING: Removing unreachable block (ram,0x07934ec4) */
/* WARNING: Removing unreachable block (ram,0x07934ed8) */
/* WARNING: Removing unreachable block (ram,0x07935028) */
/* WARNING: Removing unreachable block (ram,0x07934ee0) */
/* WARNING: Removing unreachable block (ram,0x0793502c) */
/* WARNING: Removing unreachable block (ram,0x07935038) */
/* WARNING: Removing unreachable block (ram,0x07935040) */
/* WARNING: Removing unreachable block (ram,0x07935058) */
/* WARNING: Removing unreachable block (ram,0x0793508c) */
/* WARNING: Removing unreachable block (ram,0x07935064) */
/* WARNING: Removing unreachable block (ram,0x079359f8) */
/* WARNING: Removing unreachable block (ram,0x07935a18) */
/* WARNING: Removing unreachable block (ram,0x07935a68) */
/* WARNING: Removing unreachable block (ram,0x07935a70) */
/* WARNING: Removing unreachable block (ram,0x07935ba0) */
/* WARNING: Removing unreachable block (ram,0x07935a90) */
/* WARNING: Removing unreachable block (ram,0x07935ac8) */
/* WARNING: Removing unreachable block (ram,0x07935ad4) */
/* WARNING: Removing unreachable block (ram,0x07935ae4) */
/* WARNING: Removing unreachable block (ram,0x07935ae8) */
/* WARNING: Removing unreachable block (ram,0x07935af0) */
/* WARNING: Removing unreachable block (ram,0x07935af4) */
/* WARNING: Removing unreachable block (ram,0x07935b10) */
/* WARNING: Removing unreachable block (ram,0x07935b14) */
/* WARNING: Removing unreachable block (ram,0x07935b38) */
/* WARNING: Removing unreachable block (ram,0x07935b40) */
/* WARNING: Removing unreachable block (ram,0x07934ef8) */
/* WARNING: Removing unreachable block (ram,0x07934f24) */
/* WARNING: Removing unreachable block (ram,0x07934f28) */
/* WARNING: Removing unreachable block (ram,0x07934f44) */
/* WARNING: Removing unreachable block (ram,0x07934f50) */
/* WARNING: Removing unreachable block (ram,0x07934f60) */
/* WARNING: Removing unreachable block (ram,0x07934f64) */
/* WARNING: Removing unreachable block (ram,0x07934f6c) */
/* WARNING: Removing unreachable block (ram,0x07934f70) */
/* WARNING: Removing unreachable block (ram,0x07934f84) */
/* WARNING: Removing unreachable block (ram,0x07934f88) */
/* WARNING: Removing unreachable block (ram,0x07934fa4) */
/* WARNING: Removing unreachable block (ram,0x07934fac) */
/* WARNING: Removing unreachable block (ram,0x07934d5c) */
/* WARNING: Removing unreachable block (ram,0x07934d40) */
/* WARNING: Removing unreachable block (ram,0x07934c8c) */
/* WARNING: Removing unreachable block (ram,0x07934c98) */
/* WARNING: Removing unreachable block (ram,0x07934ca0) */
/* WARNING: Removing unreachable block (ram,0x07934cb0) */
/* WARNING: Removing unreachable block (ram,0x07934cb8) */
/* WARNING: Removing unreachable block (ram,0x07934cbc) */
/* WARNING: Removing unreachable block (ram,0x079350b0) */
/* WARNING: Removing unreachable block (ram,0x07934ccc) */
/* WARNING: Removing unreachable block (ram,0x07934ce4) */
/* WARNING: Removing unreachable block (ram,0x07934c6c) */
/* WARNING: Removing unreachable block (ram,0x07934bf0) */
/* WARNING: Removing unreachable block (ram,0x07934c0c) */
/* WARNING: Removing unreachable block (ram,0x07934c58) */
/* WARNING: Removing unreachable block (ram,0x07934c20) */
/* WARNING: Removing unreachable block (ram,0x079350b8) */
/* WARNING: Removing unreachable block (ram,0x07934c34) */
/* WARNING: Removing unreachable block (ram,0x079350c4) */
/* WARNING: Removing unreachable block (ram,0x07934c50) */
/* WARNING: Removing unreachable block (ram,0x07934c64) */
/* WARNING: Removing unreachable block (ram,0x07935b7c) */

void RewireGame+Wire_Start(long param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  
  puVar4 = PTR_DAT_07f1a0a8;
  if ((bRam0000000008323bf3 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f28e10);
    func_0x0349d694(PTR_DAT_07f28e18);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07e66a28);
    func_0x0349d694(PTR_DAT_07f1a338);
    func_0x0349d694(PTR_DAT_07f1a348);
    bRam0000000008323bf3 = 1;
  }
  puVar3 = PTR_DAT_07e64458;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar5 = Tiers_PuzzleJob(param_2,param_3,0);
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814(lVar8);
    lVar8 = *(long *)puVar3;
  }
  lVar9 = *(long *)(lVar8 + 0xb8);
  iVar1 = *(int *)(lVar9 + 8);
  iVar10 = *(int *)(lVar9 + 0xc);
  if (iVar10 < 1) {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814(lVar8);
      lVar9 = *(long *)(*(long *)puVar3 + 0xb8);
    }
    lVar8 = *(long *)PTR_DAT_07e6bef0;
    if (3 < *(int *)(lVar9 + 0x10)) {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814(lVar8);
      }
      iVar6 = RewireGame+Wire_PickBoard(4,param_2,param_3);
      lVar8 = *(long *)PTR_DAT_07e6bef0;
LAB_07934b70:
      if (0 < iVar6) goto LAB_07934b78;
    }
    iVar10 = -(uint)(iVar1 < 3);
    if (iVar1 == 2) {
      iVar10 = 1;
    }
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814(lVar8);
    }
    lVar8 = RewireGame+Wire_MakePlan(uVar5,iVar10,0xffffffff);
  }
  else {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814(lVar8);
      iVar10 = *(int *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xc);
    }
    lVar8 = *(long *)PTR_DAT_07e6bef0;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814(lVar8);
      lVar8 = *(long *)PTR_DAT_07e6bef0;
    }
    lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x48);
    if (lVar9 == 0) goto LAB_079350b4;
    iVar2 = *(int *)(lVar9 + 0x18);
    iVar6 = iVar10;
    if (iVar2 <= iVar10) {
      iVar6 = iVar2;
    }
    if (0 < iVar10) goto LAB_07934b70;
    iVar6 = 1;
LAB_07934b78:
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814(lVar8);
    }
    lVar8 = RewireGame+Wire_PlanOfBoard(iVar6);
  }
  if (lVar8 != 0) {
    uVar11 = NEON_rev64(*(undefined8 *)(lVar8 + 0x10),4);
    puVar7 = (undefined8 *)(param_1 + 0x30);
    *puVar7 = *(undefined8 *)(lVar8 + 0x40);
    *(undefined8 *)(param_1 + 0x20) = uVar11;
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar8 + 0x18);
    if (iRam0000000008537d10 != 0) {
      func_0x035bfd70(1L << ((ulong)puVar7 >> 0xc & 0x3f),
                      ((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
    }
    return;
  }
LAB_079350b4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.Swap :: private void Swap(int a, int b) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RewireGame+Wire_Swap(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  undefined4 uVar20;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  long lStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  
  if ((bRam0000000008323c06 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07ecf2f0);
    func_0x0349d694(PTR_DAT_07e6af98);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    func_0x0349d694(PTR_DAT_07f28e50);
    func_0x0349d694(PTR_DAT_07f28e58);
    bRam0000000008323c06 = 1;
  }
  puVar3 = PTR_DAT_07e7b570;
  lVar12 = *(long *)(param_1 + 0x38);
  if (lVar12 == 0) {
LAB_079370c0:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (param_2 < *(uint *)(lVar12 + 0x18)) {
    lVar13 = *(long *)(param_1 + 0x40);
    if (lVar13 == 0) goto LAB_079370c0;
    lVar18 = (long)(int)param_2;
    uVar15 = *(uint *)(lVar12 + lVar18 * 4 + 0x20);
    if ((uVar15 < *(uint *)(lVar13 + 0x18)) &&
       (uVar16 = *(uint *)(lVar13 + (long)(int)uVar15 * 4 + 0x20),
       param_3 < *(uint *)(lVar12 + 0x18))) {
      lVar19 = (long)(int)param_3;
      uVar1 = *(uint *)(lVar12 + lVar19 * 4 + 0x20);
      if (uVar1 < *(uint *)(lVar13 + 0x18)) {
        lVar11 = *(long *)PTR_DAT_07e7b570;
        uVar2 = *(uint *)(lVar13 + (long)(int)uVar1 * 4 + 0x20);
        *(uint *)(lVar12 + 0x20 + lVar18 * 4) = uVar1;
        *(uint *)(lVar12 + 0x20 + lVar19 * 4) = uVar15;
        puVar5 = PTR_DAT_07e78ec8;
        puVar4 = PTR_DAT_07e6af98;
        iVar6 = *(int *)(lVar11 + 0xe4);
        uVar15 = (uint)(uVar16 == param_2);
        if (uVar2 == param_3) {
          uVar15 = uVar15 + 1;
        }
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        if (iVar6 == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_PlayKey(0x3f800000,*(undefined8 *)puVar4,0);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniHaptics_Vibrate(10,0);
        lVar12 = *(long *)(param_1 + 0x38);
        if (lVar12 != 0) {
          if (*(uint *)(lVar12 + 0x18) <= param_2) goto LAB_079370bc;
          lVar13 = *(long *)(param_1 + 0x40);
          if (lVar13 != 0) {
            uVar16 = *(uint *)(lVar12 + lVar18 * 4 + 0x20);
            if (((*(uint *)(lVar13 + 0x18) <= uVar16) || (*(uint *)(lVar12 + 0x18) <= param_3)) ||
               (uVar1 = *(uint *)(lVar12 + lVar19 * 4 + 0x20), *(uint *)(lVar13 + 0x18) <= uVar1))
            goto LAB_079370bc;
            uVar16 = (uint)(*(uint *)(lVar13 + (long)(int)uVar16 * 4 + 0x20) == param_2);
            if (*(uint *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) == param_3) {
              uVar16 = uVar16 + 1;
            }
            if (uVar15 < uVar16) {
              iVar6 = RewireGame+Wire_HomeCount(param_1);
              if (iVar6 != *(int *)(param_1 + 0x20)) {
                uVar20 = 0x3fc00000;
                if ((int)(uVar16 - uVar15) < 2) {
                  uVar20 = _UNK_0159ce08;
                }
                uVar17 = *(undefined8 *)PTR_DAT_07e6b0a0;
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                MiniAudio+LoopState_Play(0x3f800000,uVar20,uVar17,0);
              }
              if (*(char *)(param_1 + 0xac) != '\0') {
                *(undefined1 *)(param_1 + 0xac) = 0;
                *(undefined1 *)(param_1 + 0xae) = 0;
              }
            }
            iVar6 = RewireGame+Wire_HomeCount(param_1);
            puVar4 = PTR_DAT_07e63c38;
            if (iVar6 == *(int *)(param_1 + 0x20)) {
              lVar12 = *(long *)puVar3;
              *(undefined4 *)(param_1 + 0x78) = 0;
              *(undefined1 *)(param_1 + 0x10) = 1;
              if (*(int *)(lVar12 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07ecf2f0,0);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar3 = PTR_DAT_07e78ec8;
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
              lVar12 = *(long *)puVar3;
              if (*(int *)(lVar12 + 0xe4) == 0) {
                func_0x0349d814();
                lVar12 = *(long *)puVar3;
                uVar17 = extraout_x1_00;
              }
              puVar4 = PTR_DAT_07e64458;
              if (**(char **)(lVar12 + 0xb8) != '\0') {
                if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
                  func_0x0349d814();
                  uVar17 = extraout_x1_01;
                }
                if (cRam00000000083235de == '\0') {
                  func_0x0349d694(PTR_DAT_07e64458,uVar17);
                  cRam00000000083235de = '\x01';
                }
                lVar12 = *(long *)puVar4;
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar12 = *(long *)puVar4;
                }
                if (*(char *)(*(long *)(lVar12 + 0xb8) + 0x48) == '\0') {
                  if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar7 = Application+MemoryUsageChangedCallback_40(0);
                  if ((uVar7 & 1) != 0) {
                    lVar12 = *(long *)puVar3;
                    if (*(int *)(lVar12 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar12 = *(long *)puVar3;
                    }
                    lVar13 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
                    if (lVar13 != 0) {
                      if (*(int *)(lVar12 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar13 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
                        if (lVar13 == 0) goto LAB_0779c818;
                      }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)(lVar13 + 0x18))
                                (*(undefined8 *)(lVar13 + 0x40),0x14,*(undefined8 *)(lVar13 + 0x28))
                      ;
                      return;
                    }
                    plVar8 = (long *)func_0x0349d930(*(undefined8 *)PTR_DAT_07e63d08);
                    AndroidJavaClass_AndroidJavaClass(plVar8,*(undefined8 *)PTR_DAT_07e646d8,0);
                    lStack_68 = 0;
                    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    lVar12 = func_0x0478db3c(plVar8,*(undefined8 *)PTR_DAT_07e64708,
                                             *(undefined8 *)PTR_DAT_07e63d18);
                    puVar3 = PTR_DAT_07e63b48;
                    puStack_70 = (undefined8 *)((long)register0x00000008 + -0x40);
                    lStack_78 = 0;
                    plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
                    puVar4 = PTR_DAT_07f18788;
                    if (plVar9 != (long *)0x0) {
                      if ((*(long *)PTR_DAT_07f18788 != 0) &&
                         (lVar13 = func_0x0349d818(*(long *)PTR_DAT_07f18788,
                                                   *(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0)) {
                        uVar17 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                        FUN_0349d804(uVar17,0);
                      }
                      if ((int)plVar9[3] == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0349d948();
                      }
                      plVar9[4] = *(long *)puVar4;
                      func_0x0349d638();
                      if (lVar12 != 0) {
                        plVar9 = (long *)func_0x0478b970(lVar12,*(undefined8 *)PTR_DAT_07e671b8,
                                                         plVar9,*(undefined8 *)PTR_DAT_07e646d0);
                        lStack_80 = (long)register0x00000008 + -0x48;
                        uStack_88 = 0;
                        if (plVar9 != (long *)0x0) {
                          lVar12 = func_0x0349d784(*(undefined8 *)puVar3,1);
                          uStack_90 = 0x14;
                          uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),
                                                   &uStack_90);
                          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0349d940();
                          }
                          func_0x03045150(lVar12,uVar17);
                          func_0x030447d0(lVar12,0,uVar17);
                          AndroidJavaObject_Call(plVar9,*(undefined8 *)PTR_DAT_07e7b4f8,lVar12,0);
                        }
                        if (plVar9 != (long *)0x0) {
                          lVar12 = *plVar9;
                          uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
                          if (uVar7 != 0) {
                            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                                puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                                goto LAB_0779c6f0;
                              }
                              uVar7 = uVar7 - 1;
                              piVar14 = piVar14 + 4;
                            } while (uVar7 != 0);
                          }
                          puVar10 = (undefined8 *)
                                    func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
                          (*(code *)*puVar10)(plVar9,puVar10[1]);
                        }
                        plVar9 = (long *)*puStack_70;
                        if (plVar9 != (long *)0x0) {
                          lVar12 = *plVar9;
                          uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
                          if (uVar7 != 0) {
                            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                                puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                                goto LAB_0779c760;
                              }
                              uVar7 = uVar7 - 1;
                              piVar14 = piVar14 + 4;
                            } while (uVar7 != 0);
                          }
                          puVar10 = (undefined8 *)
                                    func_0x034d70c8(plVar9,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
                          (*(code *)*puVar10)(plVar9,puVar10[1]);
                        }
                        if (lStack_78 == 0) {
                          if (plVar8 != (long *)0x0) {
                            lVar12 = *plVar8;
                            uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
                            if (uVar7 != 0) {
                              piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_07e63a40) {
                                  puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                                  goto LAB_0779c7d4;
                                }
                                uVar7 = uVar7 - 1;
                                piVar14 = piVar14 + 4;
                              } while (uVar7 != 0);
                            }
                            puVar10 = (undefined8 *)
                                      func_0x034d70c8(plVar8,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
                            (*(code *)*puVar10)(plVar8,puVar10[1]);
                          }
                          if (lStack_68 == 0) {
                            return;
                          }
                          func_0x0349d938();
                          plVar9 = plVar8;
                        }
                        func_0x0349d938();
                        func_0x0349d938(plVar9);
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
            if (((*(int *)(param_1 + 0x58) < 1) ||
                (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x58))) ||
               (*(char *)(param_1 + 0x5d) != '\0')) {
              return;
            }
            *(undefined1 *)(param_1 + 0x5c) = 1;
            lVar18 = *(long *)(param_1 + 0x18);
            lVar13 = *(long *)puVar4;
            lVar12 = *(long *)(lVar13 + 0x38);
            if (lVar12 == 0) {
              func_0x034d6de8(lVar13);
              lVar12 = *(long *)(lVar13 + 0x38);
            }
            lVar12 = *(long *)(lVar12 + 0x10);
            if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = func_0x034d6d8c();
            }
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar12 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
            if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = func_0x034d6d8c();
            }
            uVar17 = **(undefined8 **)(lVar12 + 0xb8);
            if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
              func_0x0349d814(*(long *)PTR_DAT_07f19d40);
            }
            uVar17 = L_T(*(undefined8 *)PTR_DAT_07f28e58,*(undefined8 *)PTR_DAT_07f28e50,
                                  uVar17,0);
            if (lVar18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x079370b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar18 + 0x18))
                        (*(undefined8 *)(lVar18 + 0x40),uVar17,0,*(undefined8 *)(lVar18 + 0x28));
              return;
            }
          }
        }
        goto LAB_079370c0;
      }
    }
  }
LAB_079370bc:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## RewireGame+Wire.SwapsToSolve :: private List<ValueTuple`2<Int32, Int32>> SwapsToSolve(Int32[] start) { }
long RewireGame+Wire_SwapsToSolve(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uStack_48;
  
  if ((bRam0000000008323bfb & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323bfb = 1;
  }
  if (param_2 == 0) {
LAB_079340f4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar6 = Array+SorterObjectArray_Clone(param_2,0);
  if (lVar6 == 0) {
    lVar7 = 0;
  }
  else {
    uVar10 = *(undefined8 *)PTR_DAT_07e65210;
    lVar7 = func_0x0349d818(lVar6,uVar10);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349dcc0(lVar6,uVar10);
    }
  }
  puVar1 = PTR_DAT_07e68050;
  lVar6 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68060);
  func_0x04b43ecc(lVar6,*(undefined8 *)puVar1);
  puVar3 = PTR_DAT_07e68028;
  puVar2 = PTR_DAT_07e678b8;
  puVar1 = PTR_DAT_07e65718;
  if (0 < *(int *)(param_1 + 0x20)) {
    uVar11 = 0;
    do {
      uVar4 = func_0x03fe9180(*(undefined8 *)(param_1 + 0x40),uVar11 & 0xffffffff,
                              *(undefined8 *)puVar1);
      uVar5 = func_0x03fe9180(lVar7,uVar4,*(undefined8 *)puVar1);
      if (uVar11 != uVar5) {
        if (lVar7 == 0) goto LAB_079340f4;
        if (*(uint *)(lVar7 + 0x18) <= uVar11) {
LAB_079340f8:
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        if (*(uint *)(lVar7 + 0x18) <= uVar5) goto LAB_079340f8;
        lVar8 = lVar7 + uVar11 * 4;
        uVar10 = *(undefined8 *)puVar2;
        uVar4 = *(undefined4 *)(lVar8 + 0x20);
        *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(lVar7 + (long)(int)uVar5 * 4 + 0x20);
        *(undefined4 *)(lVar7 + 0x20 + (long)(int)uVar5 * 4) = uVar4;
        uStack_48 = 0;
        func_0x05763338(&uStack_48,uVar11 & 0xffffffff,uVar5,uVar10);
        if (lVar6 == 0) goto LAB_079340f4;
        lVar8 = *(long *)(lVar6 + 0x10);
        lVar9 = *(long *)puVar3;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar8 == 0) goto LAB_079340f4;
        uVar5 = *(uint *)(lVar6 + 0x18);
        if (uVar5 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar5 + 1;
          *(undefined8 *)(lVar8 + (long)(int)uVar5 * 8 + 0x20) = uStack_48;
        }
        else {
          func_0x04b44758(lVar6,uStack_48,
                          *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar11 = uVar11 + 1;
    } while ((long)uVar11 < (long)*(int *)(param_1 + 0x20));
  }
  return lVar6;
}
//## RewireGame+Wire.TagText :: private ValueTuple<String, String, Int32> TagText(VCanvas ctx, string name, float room) { }
void RewireGame+Wire_TagText(undefined8 *param_1,float param_2,undefined8 param_3,long param_4,long param_5)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008323c12 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea1580);
    bRam0000000008323c12 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  FontSpec_FontSpec(0x41500000,&uStack_50,0,700,0,0);
  if (param_4 == 0) {
LAB_0793bcb4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  VCanvas+Sub_12(param_4,uStack_50,uStack_48,0);
  fVar8 = (float)VCanvas+Sub_MeasureText(param_4,param_5,0);
  puVar1 = PTR_DAT_07ea1580;
  if (fVar8 <= param_2) {
    *param_1 = 0;
    param_1[1] = 0;
    lVar4 = 0;
    param_1[2] = 0;
    uVar6 = 0xd;
    uVar5 = *(undefined8 *)puVar1;
  }
  else {
    if (param_5 == 0) goto LAB_0793bcb4;
    iVar2 = String+ProbabilisticMap_LastIndexOf(param_5,0x20,0);
    if (iVar2 < 1) {
      lVar4 = 0;
    }
    else {
      lVar3 = String+ProbabilisticMap_Substring(param_5,0,iVar2,0);
      lVar4 = String+ProbabilisticMap_Substring(param_5,iVar2 + 1,0);
      param_5 = lVar3;
    }
    uVar6 = 0xc;
    uVar7 = 0xd;
    do {
      uVar7 = uVar7 - 1;
      uStack_50 = 0;
      uStack_48 = 0;
      FontSpec_FontSpec((float)(int)uVar7,&uStack_50,0,700,0,0);
      VCanvas+Sub_12(param_4,uStack_50,uStack_48,0);
      fVar8 = (float)VCanvas+Sub_MeasureText(param_4,param_5,0);
      if (fVar8 <= param_2) {
        if (lVar4 == 0) goto LAB_0793bc70;
        fVar8 = (float)VCanvas+Sub_MeasureText(param_4,lVar4,0);
        if (fVar8 <= param_2) {
          uVar6 = uVar7;
          goto LAB_0793bc70;
        }
      }
      uVar6 = uVar6 - 1;
    } while (9 < uVar7);
    uVar6 = 8;
LAB_0793bc70:
    puVar1 = PTR_DAT_07ea1580;
    *param_1 = 0;
    param_1[1] = 0;
    uVar5 = *(undefined8 *)puVar1;
    param_1[2] = 0;
  }
  func_0x057de6bc(param_1,param_5,lVar4,uVar6,uVar5);
  return;
}
//## RewireGame+Wire.Tick :: public virtual void Tick(float dt, float t) { }
void RewireGame+Wire_Tick(float param_1,ulong param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  float fVar16;
  undefined4 uVar17;
  
  if ((bRam0000000008323bfc & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07e6b0a0);
    bRam0000000008323bfc = 1;
  }
  *(float *)(param_3 + 0x74) = *(float *)(param_3 + 0x74) + param_1;
  RewireGame+Wire_TickTutorial(param_1,param_3);
  if (*(float *)(param_3 + 0x7c) <= 0.0) {
    if (1 < *(int *)(param_3 + 0x24)) {
      *(float *)(param_3 + 0x80) = *(float *)(param_3 + 0x80) + param_1;
    }
  }
  else {
    fVar11 = *(float *)(param_3 + 0x7c) - param_1;
    param_2 = 0;
    fVar12 = 0.0;
    if (0.0 <= fVar11) {
      fVar12 = fVar11;
    }
    *(float *)(param_3 + 0x7c) = fVar12;
  }
  fVar12 = *(float *)(param_3 + 0x78);
  if ((*(char *)(param_3 + 0x10) == '\0') || (0.0 <= fVar12)) {
    if (fVar12 < 0.0) goto LAB_079364f8;
  }
  else {
    fVar12 = 0.0;
    *(undefined4 *)(param_3 + 0x78) = 0;
  }
  *(float *)(param_3 + 0x78) = fVar12 + param_1;
LAB_079364f8:
  puVar3 = PTR_DAT_07e7b8e0;
  if (0 < *(int *)(param_3 + 0x20)) {
    lVar9 = 8;
    do {
      uVar13 = (undefined4)param_2;
      lVar4 = *(long *)(param_3 + 0x38);
      if (lVar4 == 0) goto LAB_079366fc;
      uVar8 = lVar9 - 8;
      uVar7 = (uint)uVar8;
      if (*(uint *)(lVar4 + 0x18) <= uVar7) goto LAB_079366f8;
      uVar2 = *(uint *)(lVar4 + lVar9 * 4);
      lVar4 = (long)(int)uVar2;
      if ((*(char *)(param_3 + 0x70) == '\0') || (uVar7 != *(uint *)(param_3 + 0x60))) {
        uVar14 = RewireGame+Wire_Post(param_3,uVar8 & 0xffffffff);
        lVar5 = *(long *)(param_3 + 0x88);
        if (lVar5 == 0) goto LAB_079366fc;
        if (*(uint *)(lVar5 + 0x18) <= uVar2) goto LAB_079366f8;
        lVar1 = lVar5 + lVar4 * 8;
        uVar17 = *(undefined4 *)(lVar1 + 0x20);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar14 = Board+Grid_Ease(uVar17,uVar14,param_1,0x41a00000,0);
        lVar6 = *(long *)(param_3 + 0x88);
        if (lVar6 == 0) goto LAB_079366fc;
        if ((*(uint *)(lVar6 + 0x18) <= uVar2) ||
           (uVar13 = Board+Grid_Ease(*(undefined4 *)(lVar6 + lVar4 * 8 + 0x24),uVar13,param_1,
                                  0x41a00000,0), *(uint *)(lVar5 + 0x18) <= uVar2))
        goto LAB_079366f8;
        puVar10 = (undefined4 *)(lVar1 + 0x20);
        *puVar10 = uVar14;
      }
      else {
        lVar5 = *(long *)(param_3 + 0x88);
        if (lVar5 == 0) goto LAB_079366fc;
        if (*(uint *)(lVar5 + 0x18) <= uVar2) goto LAB_079366f8;
        uVar13 = *(undefined4 *)(param_3 + 0x6c);
        puVar10 = (undefined4 *)(lVar5 + lVar4 * 8 + 0x20);
        *puVar10 = *(undefined4 *)(param_3 + 0x68);
      }
      puVar10[1] = uVar13;
      lVar5 = *(long *)(param_3 + 0xf8);
      if (lVar5 == 0) goto LAB_079366fc;
      if (*(uint *)(lVar5 + 0x18) <= uVar2) {
LAB_079366f8:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      puVar10 = (undefined4 *)(lVar5 + lVar4 * 4 + 0x20);
      uVar13 = *puVar10;
      uVar15 = RewireGame+Wire_EntryYFor(param_3,uVar2);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      param_2 = (ulong)uVar15;
      uVar13 = Board+Grid_Ease(uVar13,param_2,param_1,0x41a00000,0);
      if (*(uint *)(lVar5 + 0x18) <= uVar2) goto LAB_079366f8;
      *puVar10 = uVar13;
      uVar8 = RewireGame+Wire_LedOn(param_3,uVar8 & 0xffffffff);
      lVar4 = *(long *)(param_3 + 0x90);
      if ((uVar8 & 1) == 0) {
        if (lVar4 == 0) goto LAB_079366fc;
        if (*(uint *)(lVar4 + 0x18) <= uVar7) goto LAB_079366f8;
        *(undefined4 *)(lVar4 + lVar9 * 4) = 0xbf800000;
      }
      else {
        if (lVar4 == 0) {
LAB_079366fc:
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        if (*(uint *)(lVar4 + 0x18) <= uVar7) goto LAB_079366f8;
        fVar11 = *(float *)(lVar4 + lVar9 * 4);
        fVar16 = fVar11 + param_1;
        param_2 = (ulong)(uint)fVar16;
        fVar12 = 0.0;
        if (0.0 <= fVar11) {
          fVar12 = fVar16;
        }
        *(float *)(lVar4 + lVar9 * 4) = fVar12;
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 + -8 < *(int *)(param_3 + 0x20));
  }
  return;
}
//## RewireGame+Wire.TickTutorial :: private void TickTutorial(float dt) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RewireGame+Wire_TickTutorial(float param_1,long param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam0000000008323bfa & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f28e18);
    bRam0000000008323bfa = 1;
  }
  fVar3 = _UNK_0159cce8;
  fVar2 = _UNK_0159ccd4;
  if (*(char *)(param_2 + 0x10) == '\0') {
    if (*(char *)(param_2 + 0xad) == '\0') {
      if (*(long *)(param_2 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (((0 < *(int *)(*(long *)(param_2 + 0xf0) + 0x18)) && (*(char *)(param_2 + 0xb0) == '\0'))
         && (fVar3 = *(float *)(param_2 + 0xc4) + param_1, *(float *)(param_2 + 0xc4) = fVar3,
            fVar2 < fVar3)) {
        RewireGame+Wire_NextLesson(param_2);
      }
    }
    else {
      fVar2 = *(float *)(param_2 + 0xb4) + param_1;
      *(float *)(param_2 + 0xb4) = fVar2;
      if (fVar3 < fVar2) {
        *(undefined1 *)(param_2 + 0xad) = 0;
      }
    }
    if (((*(char *)(param_2 + 0xac) != '\0') && (*(char *)(param_2 + 0xb0) == '\0')) &&
       (*(char *)(param_2 + 0xad) == '\0')) {
      fVar2 = *(float *)(param_2 + 0xb8) + param_1;
      *(float *)(param_2 + 0xb8) = fVar2;
      if (*(char *)(param_2 + 0xae) == '\0') {
        if (*(char *)(param_2 + 0xaf) == '\0') {
          return;
        }
        if (fVar2 <= _UNK_0159ce14) {
          return;
        }
        bVar1 = RewireGame+Wire_NextHand(param_2);
        *(byte *)(param_2 + 0xae) = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          return;
        }
      }
      param_1 = *(float *)(param_2 + 0xbc) + param_1;
      fVar2 = *(float *)(param_2 + 0xc0) + _UNK_0159c974 + _UNK_0159d148 + _UNK_0159d78c +
              _UNK_0159d8dc;
      *(float *)(param_2 + 0xbc) = param_1;
      if (fVar2 < param_1) {
        bVar1 = RewireGame+Wire_NextHand(param_2);
        *(byte *)(param_2 + 0xae) = bVar1 & 1;
      }
    }
  }
  return;
}
//## RewireGame+Wire.TierOfBoard :: public static int TierOfBoard(int b) { }
int RewireGame+Wire_TierOfBoard(undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bef0;
  if ((bRam0000000008323be4 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bef0);
    bRam0000000008323be4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  lVar2 = RewireGame+Wire_BoardOf(param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(lVar2 + 0x10) + -1;
}
//## RewireGame+Wire.Tokens :: private static String[] Tokens(string cols) { }
/* WARNING: Removing unreachable block (ram,0x065cf608) */
/* WARNING: Removing unreachable block (ram,0x065cf65c) */

long RewireGame+Wire_Tokens(long param_1)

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
  undefined8 uVar10;
  uint uVar11;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined1 *puVar12;
  undefined1 *unaff_x24;
  long unaff_x25;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  puVar1 = PTR_DAT_07e63a98;
  if ((bRam0000000008323be8 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63a98);
    bRam0000000008323be8 = 1;
  }
  lVar9 = func_0x0349d784(*(undefined8 *)puVar1,1);
  if (lVar9 != 0) {
    if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x20;
    puVar1 = PTR_DAT_07ea75c0;
    if (param_1 != 0) {
      if ((bRam0000000008311716 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07ea75c0,lVar9,1,0);
        bRam0000000008311716 = 1;
      }
      auVar14 = func_0x0542f1f4(lVar9,*(undefined8 *)puVar1);
      uVar11 = 1;
      puVar2 = (undefined1 *)register0x00000008;
      do {
        uVar10 = auVar14._0_8_;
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
        puVar12 = puVar2 + -0x90;
        unaff_x25 = tpidr_el0;
        unaff_x24 = (undefined1 *)0x8311000;
        lVar9 = 0x7fffffff;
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
        if (1 < uVar11) {
          *(uint *)(puVar2 + -0x84) = uVar11;
          uVar6 = func_0x0349d6a8(PTR_DAT_07eb5c90);
          uVar6 = func_0x0349d81c(uVar6,puVar2 + -0x84);
          uVar7 = func_0x0349d6a8(PTR_DAT_07eb5c98);
          lVar9 = SR_Format(uVar7,uVar6,0);
          func_0x0349d6a8(PTR_DAT_07e7b090);
          lVar8 = func_0x0349d930();
          ArgumentException_ArgumentException(lVar8,lVar9,0);
          uVar6 = func_0x0349d6a8(PTR_DAT_07eb5c88);
          if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(lVar8,uVar6);
          }
          goto code_r0x065cf714;
        }
        if ((uVar11 == 1) && (*(int *)(param_1 + 0x10) == 0)) {
          param_1 = *(long *)PTR_DAT_07e95b48;
          lVar9 = *(long *)(param_1 + 0x38);
          if (lVar9 == 0) {
            func_0x034d6de8(param_1);
            lVar9 = *(long *)(param_1 + 0x38);
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = func_0x034d6d8c();
          }
          if (*(int *)(lVar9 + 0xe4) == 0) {
            func_0x0349d814();
          }
          lVar9 = *(long *)(*(long *)(param_1 + 0x38) + 0x10);
          if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = func_0x034d6d8c();
          }
          lVar5 = **(long **)(lVar9 + 0xb8);
code_r0x065cf5d8:
          puVar4 = puVar12;
          lVar8 = param_1;
          lVar9 = lVar5;
          if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
            return lVar5;
          }
        }
        else {
          puVar12 = puVar2 + -0x290;
          func_0x07a3c480(puVar12,0,0x200);
          ValueListBuilder`1+ValueListBuilder_1(puVar2 + -0x80,puVar12,0x80,*(undefined8 *)PTR_DAT_07eb5c50);
          String+ProbabilisticMap_MakeSeparatorList(param_1,uVar10,auVar14._8_8_,puVar2 + -0x80);
          auVar13 = ValueListBuilder`1+ValueListBuilder_AsSpan(puVar2 + -0x80,*(undefined8 *)PTR_DAT_07eb5c40);
          unaff_x24 = puVar12;
          if (auVar13._8_4_ != 0) {
            if (uVar11 == 1) {
              lVar5 = String+ProbabilisticMap_SplitOmitEmptyEntries();
            }
            else {
              lVar5 = String+ProbabilisticMap_SplitKeepEmptyEntries(param_1,auVar13._0_8_,auVar13._8_8_,0,0,1,0x7fffffff);
            }
            func_0x065d2fd4(puVar2 + -0x80,*(undefined8 *)PTR_DAT_07eb5c48);
            goto code_r0x065cf5d8;
          }
          lVar5 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e63fe8,1);
          puVar4 = puVar12;
          lVar8 = param_1;
          if (lVar5 == 0) {
            if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
          }
          else {
            if (*(int *)(lVar5 + 0x18) != 0) {
              *(long *)(lVar5 + 0x20) = param_1;
              func_0x0349d638((long *)(lVar5 + 0x20),param_1);
              goto code_r0x065cf5d8;
            }
            lVar9 = lVar5;
            if (*(long *)(unaff_x25 + 0x28) == *(long *)(puVar2 + -0x58)) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
          }
        }
code_r0x065cf714:
        auVar13 = func_0x07a3c3f0();
        puVar1 = PTR_DAT_07ea75c0;
        param_1 = auVar13._0_8_;
        *(undefined **)(puVar4 + -0x30) = &UNK_065cf718;
        *(long *)(puVar4 + -0x20) = auVar14._8_8_;
        *(ulong *)(puVar4 + -0x18) = (ulong)uVar11;
        *(long *)(puVar4 + -0x10) = lVar9;
        *(long *)(puVar4 + -8) = lVar8;
        if ((bRam0000000008311715 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07ea75c0);
          bRam0000000008311715 = 1;
        }
        auVar14 = func_0x0542f1f4(auVar13._8_8_,*(undefined8 *)puVar1);
        unaff_x20 = *(undefined8 *)(puVar4 + -0x10);
        unaff_x19 = *(undefined8 *)(puVar4 + -8);
        unaff_x22 = *(undefined8 *)(puVar4 + -0x20);
        unaff_x21 = *(undefined8 *)(puVar4 + -0x18);
        uVar11 = 0;
        unaff_x30 = *(undefined8 *)(puVar4 + -0x30);
        puVar2 = puVar4;
        unaff_x23 = uVar10;
        unaff_x29 = puVar3;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## RewireGame+Wire.TopRow :: private bool TopRow(int p) { }
bool RewireGame+Wire_TopRow(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 < 8) {
    return false;
  }
  iVar1 = iVar2 + 2;
  if (-1 < iVar2 + 1) {
    iVar1 = iVar2 + 1;
  }
  return param_2 < iVar1 >> 1;
}
//## RewireGame+Wire.TwinPosts :: private bool TwinPosts(out int pa, out int pb) { }
uint RewireGame+Wire_TwinPosts(long param_1,uint *param_2,int *param_3)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  if ((bRam0000000008323bf7 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65718);
    func_0x0349d694(PTR_DAT_07f28b68);
    bRam0000000008323bf7 = 1;
  }
  *param_3 = -1;
  *param_2 = 0xffffffff;
  puVar3 = PTR_DAT_07f28b68;
  puVar2 = PTR_DAT_07e65718;
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 < 1) {
    uVar5 = 0;
  }
  else {
    lVar12 = 9;
    uVar9 = 0;
    do {
      uVar1 = uVar9 + 1;
      if ((long)uVar1 < (long)iVar6) {
        lVar13 = lVar12;
        do {
          if (((*(long *)(param_1 + 0x30) == 0) ||
              (lVar7 = func_0x04d02c1c(*(long *)(param_1 + 0x30),uVar9 & 0xffffffff,
                                       *(undefined8 *)puVar3), lVar7 == 0)) ||
             (*(long *)(param_1 + 0x30) == 0)) {
LAB_079360d4:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          uVar10 = lVar13 - 8;
          uVar11 = *(undefined8 *)(lVar7 + 0x10);
          lVar7 = func_0x04d02c1c(*(long *)(param_1 + 0x30),uVar10 & 0xffffffff,
                                  *(undefined8 *)puVar3);
          if (lVar7 == 0) goto LAB_079360d4;
          uVar8 = String+ProbabilisticMap_op_Inequality(uVar11,*(undefined8 *)(lVar7 + 0x10),0);
          if ((uVar8 & 1) == 0) {
            uVar5 = func_0x03fe9180(*(undefined8 *)(param_1 + 0x38),uVar9 & 0xffffffff,
                                    *(undefined8 *)puVar2);
            iVar6 = func_0x03fe9180(*(undefined8 *)(param_1 + 0x38),uVar10 & 0xffffffff,
                                    *(undefined8 *)puVar2);
            lVar7 = *(long *)(param_1 + 0x40);
            if (lVar7 == 0) goto LAB_079360d4;
            if (*(uint *)(lVar7 + 0x18) <= uVar9) {
LAB_079360d8:
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            if (*(int *)(lVar7 + uVar9 * 4 + 0x20) == iVar6) {
              if (*(uint *)(lVar7 + 0x18) <= uVar10) goto LAB_079360d8;
              bVar4 = *(uint *)(lVar7 + lVar13 * 4) == uVar5;
            }
            else {
              bVar4 = false;
            }
            if (bVar4 || (int)*param_2 < 0) {
              *param_2 = uVar5;
              *param_3 = iVar6;
            }
            if (bVar4) {
              return 1;
            }
          }
          iVar6 = *(int *)(param_1 + 0x20);
          lVar7 = lVar13 + -7;
          lVar13 = lVar13 + 1;
        } while (lVar7 < iVar6);
      }
      lVar12 = lVar12 + 1;
      uVar9 = uVar1;
    } while ((long)uVar1 < (long)iVar6);
    uVar5 = ~*param_2 >> 0x1f;
  }
  return uVar5;
}
//## RewireGame+Wire.Up :: public virtual void Up(Pt p) { }
void RewireGame+Wire_Up(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (*(char *)(param_1 + 0x70) != '\0') {
    iVar2 = RewireGame+Wire_PostAt();
    uVar1 = *(uint *)(param_1 + 0x60);
    uVar3 = (ulong)uVar1;
    if (-1 < (int)uVar1) {
      lVar4 = *(long *)(param_1 + 0x38);
      if (lVar4 == 0) {
LAB_07937264:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar1) {
LAB_07937268:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      uVar7 = *(undefined4 *)(param_1 + 0x6c);
      lVar5 = *(long *)(param_1 + 0x88);
      uVar1 = *(uint *)(lVar4 + uVar3 * 4 + 0x20);
      uVar6 = RewireGame+Wire_Magnet(*(undefined4 *)(param_1 + 0x68),param_1);
      if (lVar5 == 0) goto LAB_07937264;
      if (*(uint *)(lVar5 + 0x18) <= uVar1) goto LAB_07937268;
      lVar5 = lVar5 + (long)(int)uVar1 * 8;
      *(undefined4 *)(lVar5 + 0x20) = uVar6;
      *(undefined4 *)(lVar5 + 0x24) = uVar7;
      uVar3 = (ulong)*(uint *)(param_1 + 0x60);
    }
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 100) = 0xffffffff;
    if (((-1 < (int)uVar3) && (-1 < iVar2)) && (iVar2 != (int)uVar3)) {
      RewireGame+Wire_Swap(param_1,uVar3,iVar2);
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    }
  }
  return;
}
//## RewireGame+Wire.VerifyBoards :: public static List<String> VerifyBoards() { }
long RewireGame+Wire_VerifyBoards(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long *plVar22;
  ulong uVar23;
  long *plVar24;
  long lVar25;
  int iVar26;
  undefined8 *puVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  undefined *puVar35;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  int iStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  
  puVar4 = PTR_DAT_07f28c88;
  puVar7 = PTR_DAT_07e65210;
  puVar5 = PTR_DAT_07e640b8;
  puVar35 = PTR_DAT_07e640b0;
  if ((bRam0000000008323bea & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64488);
    func_0x0349d694(PTR_DAT_07e86428);
    func_0x0349d694(PTR_DAT_07e693b0);
    func_0x0349d694(PTR_DAT_07e6c6a8);
    func_0x0349d694(PTR_DAT_07e68e90);
    func_0x0349d694(PTR_DAT_07f28c90);
    func_0x0349d694(PTR_DAT_07f28c98);
    func_0x0349d694(PTR_DAT_07ef4788);
    func_0x0349d694(PTR_DAT_07f28ca0);
    func_0x0349d694(PTR_DAT_07e7ecb8);
    func_0x0349d694(PTR_DAT_07f282f8);
    func_0x0349d694(PTR_DAT_07f28ca8);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e6ba78);
    func_0x0349d694(PTR_DAT_07e6db70);
    func_0x0349d694(PTR_DAT_07e6abc0);
    func_0x0349d694(PTR_DAT_07e68100);
    func_0x0349d694(PTR_DAT_07e68008);
    func_0x0349d694(PTR_DAT_07e6abe8);
    func_0x0349d694(PTR_DAT_07e6abf8);
    func_0x0349d694(PTR_DAT_07e68010);
    func_0x0349d694(PTR_DAT_07f28318);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f28cb0);
    func_0x0349d694(PTR_DAT_07e6b598);
    func_0x0349d694(PTR_DAT_07e720c0);
    func_0x0349d694(PTR_DAT_07e68fc0);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e68038);
    func_0x0349d694(PTR_DAT_07e6ac48);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e6b5e8);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e6bef0);
    func_0x0349d694(PTR_DAT_07e696f0);
    func_0x0349d694(PTR_DAT_07f18bf0);
    func_0x0349d694(PTR_DAT_07f28c88);
    func_0x0349d694(PTR_DAT_07f28cb8);
    func_0x0349d694(PTR_DAT_07f28cc0);
    func_0x0349d694(PTR_DAT_07f28cc8);
    func_0x0349d694(PTR_DAT_07f28cd0);
    func_0x0349d694(PTR_DAT_07f28cd8);
    func_0x0349d694(PTR_DAT_07f28ce0);
    func_0x0349d694(PTR_DAT_07f28ce8);
    func_0x0349d694(PTR_DAT_07f28cf0);
    func_0x0349d694(PTR_DAT_07f28cf8);
    func_0x0349d694(PTR_DAT_07f28d00);
    func_0x0349d694(PTR_DAT_07f28b90);
    func_0x0349d694(PTR_DAT_07f28d08);
    func_0x0349d694(PTR_DAT_07f28d10);
    func_0x0349d694(PTR_DAT_07f28d18);
    func_0x0349d694(PTR_DAT_07f28d20);
    func_0x0349d694(PTR_DAT_07f28d28);
    func_0x0349d694(PTR_DAT_07f28d30);
    func_0x0349d694(PTR_DAT_07f28d38);
    func_0x0349d694(PTR_DAT_07f28d40);
    func_0x0349d694(PTR_DAT_07e66158);
    func_0x0349d694(PTR_DAT_07f28d48);
    func_0x0349d694(PTR_DAT_07f28d50);
    func_0x0349d694(PTR_DAT_07f28d58);
    func_0x0349d694(PTR_DAT_07f28d60);
    func_0x0349d694(PTR_DAT_07f28d68);
    func_0x0349d694(PTR_DAT_07f28d70);
    func_0x0349d694(PTR_DAT_07f28d78);
    func_0x0349d694(PTR_DAT_07f28d80);
    func_0x0349d694(PTR_DAT_07f28d88);
    bRam0000000008323bea = 1;
  }
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  lStack_70 = 0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  lStack_90 = 0;
  lVar13 = func_0x0349d930(*(undefined8 *)puVar35);
  func_0x04d02684(lVar13,*(undefined8 *)puVar5);
  lVar14 = func_0x0349d784(*(undefined8 *)puVar7,6);
  RuntimeHelpers_InitializeArray(lVar14,*(undefined8 *)puVar4,0);
  lVar15 = func_0x0349d784(*(undefined8 *)puVar7,6);
  if (lVar15 == 0) goto LAB_07933c60;
  if (4 < *(uint *)(lVar15 + 0x18)) {
    *(undefined4 *)(lVar15 + 0x30) = 2;
    puVar35 = PTR_DAT_07e68fc0;
    if (*(uint *)(lVar15 + 0x18) != 5) {
      *(undefined4 *)(lVar15 + 0x34) = 3;
      lVar16 = func_0x0349d784(*(undefined8 *)puVar35,6);
      uVar17 = func_0x0349d784(*(undefined8 *)puVar7,0);
      puVar35 = PTR_DAT_07f18bf0;
      if (lVar16 == 0) goto LAB_07933c60;
      if (*(int *)(lVar16 + 0x18) != 0) {
        *(undefined8 *)(lVar16 + 0x20) = uVar17;
        func_0x0349d638((undefined8 *)(lVar16 + 0x20),uVar17);
        uVar17 = func_0x0349d784(*(undefined8 *)puVar7,3);
        RuntimeHelpers_InitializeArray(uVar17,*(undefined8 *)puVar35,0);
        if ((*(uint *)(lVar16 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar16 + 0x28) = uVar17;
          func_0x0349d638((undefined8 *)(lVar16 + 0x28),uVar17);
          lVar18 = func_0x0349d784(*(undefined8 *)puVar7,2);
          if (lVar18 == 0) {
LAB_07933c60:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (((*(int *)(lVar18 + 0x18) != 0) &&
              (*(undefined4 *)(lVar18 + 0x20) = 8, *(int *)(lVar18 + 0x18) != 1)) &&
             (*(undefined4 *)(lVar18 + 0x24) = 10, 2 < *(uint *)(lVar16 + 0x18))) {
            *(long *)(lVar16 + 0x30) = lVar18;
            func_0x0349d638();
            lVar18 = func_0x0349d784(*(undefined8 *)puVar7,1);
            if (lVar18 == 0) goto LAB_07933c60;
            if ((*(int *)(lVar18 + 0x18) != 0) &&
               (*(undefined4 *)(lVar18 + 0x20) = 0xc, (*(uint *)(lVar16 + 0x18) & 0xfffffffc) != 0))
            {
              *(long *)(lVar16 + 0x38) = lVar18;
              func_0x0349d638();
              lVar18 = func_0x0349d784(*(undefined8 *)puVar7,1);
              if (lVar18 == 0) goto LAB_07933c60;
              if ((*(int *)(lVar18 + 0x18) != 0) &&
                 (*(undefined4 *)(lVar18 + 0x20) = 0xc, 4 < *(uint *)(lVar16 + 0x18))) {
                *(long *)(lVar16 + 0x40) = lVar18;
                func_0x0349d638();
                lVar18 = func_0x0349d784(*(undefined8 *)puVar7,1);
                if (lVar18 == 0) goto LAB_07933c60;
                if (*(int *)(lVar18 + 0x18) != 0) {
                  *(undefined4 *)(lVar18 + 0x20) = 0xe;
                  puVar7 = PTR_DAT_07f28d50;
                  puVar5 = PTR_DAT_07f282f8;
                  plVar24 = (long *)PTR_DAT_07e6bef0;
                  puVar35 = PTR_DAT_07e693d0;
                  if (5 < *(uint *)(lVar16 + 0x18)) {
                    *(long *)(lVar16 + 0x48) = lVar18;
                    func_0x0349d638((long *)(lVar16 + 0x48));
                    puVar4 = PTR_DAT_07e63a58;
                    lVar18 = 0;
                    do {
                      if (*(int *)(*plVar24 + 0xe4) == 0) {
                        func_0x0349d814();
                      }
                      uVar23 = lVar18 + 1;
                      lVar19 = RewireGame+Wire_BoardsOfTier(uVar23 & 0xffffffff);
                      if ((lVar19 == 0) || (lVar14 == 0)) goto LAB_07933c60;
                      if (*(uint *)(lVar14 + 0x18) <= uVar23) goto LAB_07933c64;
                      if (*(int *)(lVar14 + 0x24 + lVar18 * 4) != *(int *)(lVar19 + 0x18)) {
                        if (*(int *)(*plVar24 + 0xe4) == 0) {
                          func_0x0349d814();
                        }
                        lVar19 = RewireGame+Wire_BoardsOfTier(uVar23 & 0xffffffff);
                        if (lVar19 == 0) goto LAB_07933c60;
                        uStack_c0 = CONCAT44(uStack_c0._4_4_,(int)*(undefined8 *)(lVar19 + 0x18));
                        uVar17 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x48),&uStack_c0);
                        iStack_a4 = (int)uVar23;
                        uVar20 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x48),&iStack_a4);
                        if (*(uint *)(lVar14 + 0x18) <= uVar23) goto LAB_07933c64;
                        iStack_a8 = *(int *)(lVar14 + 0x24 + lVar18 * 4);
                        uVar21 = func_0x0349d81c(*(undefined8 *)(puVar4 + 0x48),&iStack_a8);
                        uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)puVar7,uVar17,uVar20,uVar21,0);
                        puVar6 = PTR_DAT_07e64680;
                        if (lVar13 == 0) goto LAB_07933c60;
                        lVar19 = *(long *)(lVar13 + 0x10);
                        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                        plVar24 = (long *)PTR_DAT_07e6bef0;
                        if (lVar19 == 0) goto LAB_07933c60;
                        uVar11 = *(uint *)(lVar13 + 0x18);
                        if (uVar11 < *(uint *)(lVar19 + 0x18)) {
                          *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                          *(undefined8 *)(lVar19 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                          func_0x0349d638();
                        }
                        else {
                          func_0x04d02eec(lVar13,uVar17,
                                          *(undefined8 *)
                                           (*(long *)(*(long *)(*(long *)puVar6 + 0x20) + 0xc0) +
                                           0x70));
                        }
                      }
                      lVar18 = lVar18 + 1;
                    } while (lVar18 != 5);
                    lVar14 = *plVar24;
                    if (*(int *)(lVar14 + 0xe4) == 0) {
                      func_0x0349d814(lVar14);
                      lVar14 = *plVar24;
                    }
                    plVar24 = (long *)PTR_DAT_07f28b90;
                    lVar18 = *(long *)PTR_DAT_07f28b90;
                    uVar17 = *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 0x50);
                    if (*(int *)(lVar18 + 0xe4) == 0) {
                      func_0x0349d814();
                      lVar18 = *plVar24;
                    }
                    puVar27 = *(undefined8 **)(lVar18 + 0xb8);
                    lVar14 = puVar27[9];
                    if (lVar14 == 0) {
                      if (*(int *)(lVar18 + 0xe4) == 0) {
                        func_0x0349d814();
                        puVar27 = *(undefined8 **)(*plVar24 + 0xb8);
                      }
                      uVar20 = *puVar27;
                      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28318);
                      func_0x0481a730(lVar14,uVar20,*(undefined8 *)PTR_DAT_07f28cb8,0);
                      plVar22 = (long *)(*(long *)(*plVar24 + 0xb8) + 0x48);
                      *plVar22 = lVar14;
                      func_0x0349d638(plVar22,lVar14);
                    }
                    uVar17 = Enumerable+WhereSelectListIterator_SelectMany(uVar17,lVar14,*(undefined8 *)puVar5);
                    lVar14 = func_0x0449083c(uVar17,*(undefined8 *)puVar35);
                    plVar22 = (long *)PTR_DAT_07e6bef0;
                    puVar5 = PTR_DAT_07e65210;
                    puVar35 = PTR_DAT_07e63a58;
                    if (lVar14 != 0) {
                      lVar18 = *(long *)PTR_DAT_07e6bef0;
                      if (*(int *)(lVar18 + 0xe4) == 0) {
                        func_0x0349d814();
                        lVar18 = *plVar22;
                      }
                      lVar19 = *(long *)(*(long *)(lVar18 + 0xb8) + 0x48);
                      if (lVar19 != 0) {
                        if (*(int *)(lVar14 + 0x18) == *(int *)(lVar19 + 0x18)) {
LAB_07932860:
                          iVar34 = 1;
                          do {
                            lVar18 = *plVar22;
                            if (*(int *)(lVar18 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar18 = *plVar22;
                            }
                            lVar18 = *(long *)(*(long *)(lVar18 + 0xb8) + 0x48);
                            if (lVar18 == 0) goto LAB_07933c60;
                            if (*(int *)(lVar18 + 0x18) < iVar34) {
                              return lVar13;
                            }
                            lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28ce8);
                            RewireGame+<>c__DisplayClass33_0_<>c__DisplayClass33_0(lVar18,0);
                            lVar19 = *plVar22;
                            if (*(int *)(lVar19 + 0xe4) == 0) {
                              func_0x0349d814();
                              lVar19 = *plVar22;
                            }
                            lVar19 = *(long *)(*(long *)(lVar19 + 0xb8) + 0x48);
                            if (lVar19 == 0) goto LAB_07933c60;
                            uVar11 = iVar34 - 1;
                            if (*(uint *)(lVar19 + 0x18) <= uVar11) goto LAB_07933c64;
                            lVar19 = *(long *)(lVar19 + (long)(int)uVar11 * 8 + 0x20);
                            if (lVar19 == 0) goto LAB_07933c60;
                            if (*(int *)(lVar19 + 0x10) - 1U < 5) {
                              if (iVar34 <= (int)*(uint *)(lVar14 + 0x18)) {
                                if (*(uint *)(lVar14 + 0x18) <= uVar11) goto LAB_07933c64;
                                piVar33 = (int *)(lVar14 + (long)(int)uVar11 * 4 + 0x20);
                                if (*piVar33 != *(int *)(lVar19 + 0x10)) {
                                  uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                  uVar17 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),
                                                           &uStack_c0);
                                  iStack_a4 = *(int *)(lVar19 + 0x10);
                                  uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),
                                                           &iStack_a4);
                                  if (*(uint *)(lVar14 + 0x18) <= uVar11) goto LAB_07933c64;
                                  iStack_a8 = *piVar33;
                                  uVar21 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),
                                                           &iStack_a8);
                                  uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d10,uVar17,
                                                           uVar20,uVar21,0);
                                  if (lVar13 == 0) goto LAB_07933c60;
                                  lVar28 = *(long *)(lVar13 + 0x10);
                                  lVar29 = *(long *)PTR_DAT_07e64680;
                                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                  puVar35 = PTR_DAT_07e63a58;
                                  if (lVar28 == 0) goto LAB_07933c60;
                                  uVar11 = *(uint *)(lVar13 + 0x18);
                                  if (uVar11 < *(uint *)(lVar28 + 0x18)) {
                                    *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                    *(undefined8 *)(lVar28 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                    func_0x0349d638();
                                  }
                                  else {
                                    func_0x04d02eec(lVar13,uVar17,
                                                    *(undefined8 *)
                                                     (*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) +
                                                     0x70));
                                  }
                                }
                              }
                              puVar7 = PTR_DAT_07e6bef0;
                              if ((2 < *(uint *)(lVar19 + 0x14)) || (2 < *(uint *)(lVar19 + 0x18)))
                              {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&uStack_c0)
                                ;
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d70,uVar17,0);
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar28 = *(long *)(lVar13 + 0x10);
                                lVar29 = *(long *)PTR_DAT_07e64680;
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                if (lVar28 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar28 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar28 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                              }
                              uVar17 = *(undefined8 *)(lVar19 + 0x20);
                              if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              lVar28 = RewireGame+Wire_Tokens(uVar17);
                              if ((lVar28 == 0) || (lVar18 == 0)) goto LAB_07933c60;
                              uVar1 = *(undefined4 *)(lVar28 + 0x18);
                              *(undefined4 *)(lVar18 + 0x10) = uVar1;
                              if (*(uint *)(lVar16 + 0x18) <= *(uint *)(lVar19 + 0x10))
                              goto LAB_07933c64;
                              uVar23 = func_0x044592f8(*(undefined8 *)
                                                        (lVar16 + (long)(int)*(uint *)(lVar19 + 0x10
                                                                                      ) * 8 + 0x20),
                                                       uVar1,*(undefined8 *)PTR_DAT_07e68e90);
                              puVar35 = PTR_DAT_07e63a58;
                              if ((uVar23 & 1) == 0) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                iStack_a4 = *(int *)(lVar18 + 0x10);
                                uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a4)
                                ;
                                if (*(uint *)(lVar16 + 0x18) <= *(uint *)(lVar19 + 0x10))
                                goto LAB_07933c64;
                                uVar21 = func_0x04668d7c(*(undefined8 *)PTR_DAT_07e66158,
                                                         *(undefined8 *)
                                                          (lVar16 + (long)(int)*(uint *)(lVar19 + 
                                                  0x10) * 8 + 0x20),*(undefined8 *)PTR_DAT_07e696f0)
                                ;
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d18,uVar17,
                                                         uVar20,uVar21,0);
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar29 = *(long *)(lVar13 + 0x10);
                                lVar30 = *(long *)PTR_DAT_07e64680;
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                if (lVar29 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar29 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar29 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                              }
                              puVar35 = PTR_DAT_07e63a58;
                              if (*(long *)(lVar19 + 0x28) == 0) goto LAB_07933c60;
                              if (*(int *)(*(long *)(lVar19 + 0x28) + 0x10) !=
                                  *(int *)(lVar18 + 0x10)) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                if (*(long *)(lVar19 + 0x28) != 0) {
                                  iStack_a4 = *(int *)(*(long *)(lVar19 + 0x28) + 0x10);
                                  uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),
                                                           &iStack_a4);
                                  iStack_a8 = *(int *)(lVar18 + 0x10);
                                  uVar21 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),
                                                           &iStack_a8);
                                  uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d28,uVar17,
                                                           uVar20,uVar21,0);
                                  if (lVar13 != 0) goto LAB_07932da8;
                                }
                                goto LAB_07933c60;
                              }
                              lVar29 = *plVar24;
                              if (*(int *)(lVar29 + 0xe4) == 0) {
                                func_0x0349d814();
                                lVar29 = *plVar24;
                              }
                              puVar27 = *(undefined8 **)(lVar29 + 0xb8);
                              lVar30 = puVar27[0xb];
                              if (lVar30 == 0) {
                                if (*(int *)(lVar29 + 0xe4) == 0) {
                                  func_0x0349d814();
                                  puVar27 = *(undefined8 **)(*plVar24 + 0xb8);
                                }
                                uVar17 = *puVar27;
                                lVar30 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b598);
                                func_0x04834748(lVar30,uVar17,*(undefined8 *)PTR_DAT_07f28cc0,0);
                                plVar22 = (long *)(*(long *)(*plVar24 + 0xb8) + 0x58);
                                *plVar22 = lVar30;
                                func_0x0349d638(plVar22,lVar30);
                              }
                              uVar23 = func_0x0441e228(lVar28,lVar30,*(undefined8 *)PTR_DAT_07e6c6a8
                                                      );
                              puVar35 = PTR_DAT_07e63a58;
                              if ((uVar23 & 1) != 0) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                puVar27 = (undefined8 *)PTR_DAT_07f28d20;
LAB_07933394:
                                uVar17 = String+ProbabilisticMap_Format(*puVar27,uVar17,0);
                                plVar22 = (long *)PTR_DAT_07e6bef0;
joined_r0x079333b0:
                                if (lVar13 != 0) {
                                  lVar18 = *(long *)(lVar13 + 0x10);
                                  lVar19 = *(long *)PTR_DAT_07e64680;
                                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                  if (lVar18 != 0) goto LAB_079333d4;
                                }
                                goto LAB_07933c60;
                              }
                              lVar29 = *plVar24;
                              if (*(int *)(lVar29 + 0xe4) == 0) {
                                func_0x0349d814();
                                lVar29 = *plVar24;
                              }
                              puVar27 = *(undefined8 **)(lVar29 + 0xb8);
                              lVar30 = puVar27[0xc];
                              if (lVar30 == 0) {
                                if (*(int *)(lVar29 + 0xe4) == 0) {
                                  func_0x0349d814();
                                  puVar27 = *(undefined8 **)(*plVar24 + 0xb8);
                                }
                                uVar17 = *puVar27;
                                lVar30 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e6b598);
                                func_0x04834748(lVar30,uVar17,*(undefined8 *)PTR_DAT_07f28cc8,0);
                                plVar24 = (long *)(*(long *)(*plVar24 + 0xb8) + 0x60);
                                *plVar24 = lVar30;
                                func_0x0349d638(plVar24,lVar30);
                              }
                              uVar17 = func_0x04499d98(lVar28,lVar30,*(undefined8 *)PTR_DAT_07e6db70
                                                      );
                              lVar29 = func_0x04494e5c(uVar17,*(undefined8 *)PTR_DAT_07e6ba78);
                              puVar7 = PTR_DAT_07e6b598;
                              puVar35 = PTR_DAT_07e63a58;
                              if (lVar29 == 0) goto LAB_07933c60;
                              if (*(uint *)(lVar15 + 0x18) <= *(uint *)(lVar19 + 0x10))
                              goto LAB_07933c64;
                              if (*(int *)(lVar29 + 0x18) !=
                                  *(int *)(lVar15 + (long)(int)*(uint *)(lVar19 + 0x10) * 4 + 0x20))
                              {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                iStack_a4 = *(int *)(lVar29 + 0x18);
                                uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a4)
                                ;
                                if (*(uint *)(lVar15 + 0x18) <= *(uint *)(lVar19 + 0x10))
                                goto LAB_07933c64;
                                iStack_a8 = *(int *)(lVar15 + (long)(int)*(uint *)(lVar19 + 0x10) *
                                                              4 + 0x20);
                                uVar21 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a8)
                                ;
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d38,uVar17,
                                                         uVar20,uVar21,0);
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar30 = *(long *)(lVar13 + 0x10);
                                lVar31 = *(long *)PTR_DAT_07e64680;
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                if (lVar30 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar30 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar30 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                              }
                              func_0x04d03ae0(&uStack_c0,lVar29,*(undefined8 *)PTR_DAT_07e6ac48);
                              lStack_70 = lStack_b0;
                              puStack_78 = puStack_b8;
                              uStack_80 = uStack_c0;
                              uStack_c0 = 0;
                              puStack_b8 = &uStack_80;
LAB_07932fcc:
                              uVar23 = func_0x0612bba4(&uStack_80,*(undefined8 *)PTR_DAT_07e6abe8);
                              if ((uVar23 & 1) != 0) {
                                lVar30 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28d00);
                                RewireGame+<>c__DisplayClass33_1_<>c__DisplayClass33_1(lVar30,0);
                                if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                plVar24 = (long *)(lVar30 + 0x10);
                                *plVar24 = lStack_70;
                                func_0x0349d638(plVar24);
                                uVar17 = func_0x0349d930(*(undefined8 *)puVar7);
                                func_0x04834748(uVar17,lVar30,*(undefined8 *)PTR_DAT_07f28cf0,0);
                                iVar10 = func_0x0445daf8(lVar28,uVar17,
                                                         *(undefined8 *)PTR_DAT_07f28c98);
                                if (iVar10 == 1) goto code_r0x0793305c;
                                goto LAB_079330a0;
                              }
                              func_0x0612bba0(&uStack_80,*(undefined8 *)PTR_DAT_07e6abc0);
                              plVar24 = (long *)PTR_DAT_07f28b90;
                              uVar20 = *(undefined8 *)(lVar19 + 0x28);
                              uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e720c0);
                              func_0x0482b398(uVar17,lVar18,*(undefined8 *)PTR_DAT_07f28cd8,0);
                              uVar23 = func_0x0441dc28(uVar20,uVar17,*(undefined8 *)PTR_DAT_07e86428
                                                      );
                              if ((uVar23 & 1) != 0) {
LAB_07933374:
                                puVar35 = PTR_DAT_07e63a58;
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                puVar27 = (undefined8 *)PTR_DAT_07f28d40;
                                goto LAB_07933394;
                              }
                              uVar17 = Enumerable+WhereSelectListIterator_Distinct(*(undefined8 *)(lVar19 + 0x28),
                                                       *(undefined8 *)PTR_DAT_07f28ca0);
                              iVar10 = func_0x0445b2d4(uVar17,*(undefined8 *)PTR_DAT_07f28c90);
                              if (iVar10 != *(int *)(lVar18 + 0x10)) goto LAB_07933374;
                              if (*(int *)(*(long *)PTR_DAT_07e6bef0 + 0xe4) == 0) {
                                func_0x0349d814();
                              }
                              lVar30 = RewireGame+Wire_PlanOfBoard(iVar34);
                              plVar24 = (long *)(lVar18 + 0x18);
                              *plVar24 = lVar30;
                              func_0x0349d638(plVar24,lVar30);
                              puVar35 = PTR_DAT_07f28b90;
                              if (*plVar24 == 0) goto LAB_07933c60;
                              uVar17 = *(undefined8 *)(*plVar24 + 0x40);
                              lVar30 = *(long *)PTR_DAT_07f28b90;
                              if (*(int *)(lVar30 + 0xe4) == 0) {
                                func_0x0349d814();
                                lVar30 = *(long *)puVar35;
                              }
                              puVar27 = *(undefined8 **)(lVar30 + 0xb8);
                              lVar31 = puVar27[0xd];
                              if (lVar31 == 0) {
                                if (*(int *)(lVar30 + 0xe4) == 0) {
                                  func_0x0349d814();
                                  puVar27 = *(undefined8 **)(*(long *)PTR_DAT_07f28b90 + 0xb8);
                                }
                                uVar20 = *puVar27;
                                lVar31 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f28cb0);
                                func_0x048357ec(lVar31,uVar20,*(undefined8 *)PTR_DAT_07f28cd0,0);
                                plVar22 = (long *)(*(long *)(*(long *)PTR_DAT_07f28b90 + 0xb8) +
                                                  0x68);
                                *plVar22 = lVar31;
                                func_0x0349d638(plVar22,lVar31);
                              }
                              uVar17 = func_0x0447dfac(uVar17,lVar31,*(undefined8 *)PTR_DAT_07f28ca8
                                                      );
                              uVar17 = func_0x0445f430(uVar17,*(undefined8 *)PTR_DAT_07e7ecb8);
                              iVar10 = func_0x0445bd9c(uVar17,*(undefined8 *)PTR_DAT_07ef4788);
                              puVar27 = (undefined8 *)PTR_DAT_07e6bef0;
                              if (iVar10 != *(int *)(lVar18 + 0x10)) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d68,uVar17,0);
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar30 = *(long *)(lVar13 + 0x10);
                                lVar31 = *(long *)PTR_DAT_07e64680;
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                if (lVar30 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar30 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar30 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                              }
                              puVar35 = PTR_DAT_07e63a58;
                              lVar30 = *plVar24;
                              if (lVar30 == 0) goto LAB_07933c60;
                              if (*(int *)(lVar30 + 0x1c) != *(int *)(lVar19 + 0x1c)) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                if (*plVar24 == 0) goto LAB_07933c60;
                                iStack_a4 = *(int *)(*plVar24 + 0x1c);
                                uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a4)
                                ;
                                iStack_a8 = *(int *)(lVar19 + 0x1c);
                                uVar21 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a8)
                                ;
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d80,uVar17,
                                                         uVar20,uVar21,0);
                                puVar35 = PTR_DAT_07e64680;
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar30 = *(long *)(lVar13 + 0x10);
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                puVar27 = (undefined8 *)PTR_DAT_07e6bef0;
                                if (lVar30 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar30 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar30 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(*(long *)puVar35 + 0x20) +
                                                             0xc0) + 0x70));
                                }
                                lVar30 = *plVar24;
                                if (lVar30 == 0) goto LAB_07933c60;
                              }
                              if (*(int *)(lVar30 + 0x1c) == 0) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d88,uVar17,0);
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar30 = *(long *)(lVar13 + 0x10);
                                lVar31 = *(long *)PTR_DAT_07e64680;
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                if (lVar30 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar30 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar30 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                              }
                              lVar30 = func_0x0349d930(*puVar27);
                              RewireGame+Wire_RewireGame();
                              if (lVar30 == 0) goto LAB_07933c60;
                              *(undefined4 *)(lVar30 + 0x20) = *(undefined4 *)(lVar18 + 0x10);
                              if (*(long *)(lVar18 + 0x18) == 0) goto LAB_07933c60;
                              *(undefined8 *)(lVar30 + 0x40) =
                                   *(undefined8 *)(*(long *)(lVar18 + 0x18) + 0x30);
                              func_0x0349d638();
                              if (*plVar24 == 0) goto LAB_07933c60;
                              lVar30 = RewireGame+Wire_SwapsToSolve(lVar30,*(undefined8 *)(*plVar24 + 0x38));
                              if ((*plVar24 == 0) ||
                                 (lVar31 = *(long *)(*plVar24 + 0x38), lVar31 == 0))
                              goto LAB_07933c60;
                              lVar31 = Array+SorterObjectArray_Clone(lVar31,0);
                              if (lVar31 == 0) {
                                lVar25 = 0;
                                *(undefined8 *)(lVar18 + 0x20) = 0;
                              }
                              else {
                                uVar17 = *(undefined8 *)puVar5;
                                lVar25 = func_0x0349d818(lVar31,uVar17);
                                if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349dcc0(lVar31,uVar17);
                                }
                                uVar17 = *(undefined8 *)puVar5;
                                *(long *)(lVar18 + 0x20) = lVar25;
                                lVar25 = func_0x0349d818(lVar31,uVar17);
                                if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349dcc0(lVar31,uVar17);
                                }
                              }
                              func_0x0349d638((long *)(lVar18 + 0x20),lVar25);
                              puVar35 = PTR_DAT_07e68008;
                              if (lVar30 == 0) goto LAB_07933c60;
                              func_0x04b45324(&uStack_c0,lVar30,*(undefined8 *)PTR_DAT_07e68038);
                              lStack_90 = lStack_b0;
                              puStack_98 = puStack_b8;
                              uStack_a0 = uStack_c0;
                              uStack_c0 = 0;
                              puStack_b8 = &uStack_a0;
                              while (uVar23 = func_0x06100ba4(&uStack_a0,*(undefined8 *)puVar35),
                                    (uVar23 & 1) != 0) {
                                lVar31 = *(long *)(lVar18 + 0x20);
                                if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                uVar11 = (uint)lStack_90;
                                if (*(uint *)(lVar31 + 0x18) <= uVar11) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                if (*(uint *)(lVar31 + 0x18) <= (uint)((ulong)lStack_90 >> 0x20)) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                lVar31 = lVar31 + 0x20;
                                uVar1 = *(undefined4 *)(lVar31 + (long)(int)uVar11 * 4);
                                *(undefined4 *)(lVar31 + (long)(int)uVar11 * 4) =
                                     *(undefined4 *)(lVar31 + (lStack_90 >> 0x20) * 4);
                                *(undefined4 *)(lVar31 + (lStack_90 >> 0x20) * 4) = uVar1;
                              }
                              func_0x06100ba0(&uStack_a0,*(undefined8 *)PTR_DAT_07e68100);
                              if (*(int *)(lVar30 + 0x18) == *(int *)(lVar19 + 0x1c)) {
                                uVar17 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(lVar18 + 0x10),0);
                                uVar20 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
                                func_0x0482db24(uVar20,lVar18,*(undefined8 *)PTR_DAT_07f28ce0,0);
                                uVar23 = func_0x0441df28(uVar17,uVar20,
                                                         *(undefined8 *)PTR_DAT_07e693b0);
                                if ((uVar23 & 1) != 0) goto LAB_079337a4;
                              }
                              else {
LAB_079337a4:
                                puVar35 = PTR_DAT_07e63a58;
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                iStack_a4 = *(int *)(lVar19 + 0x1c);
                                uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a4)
                                ;
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d58,uVar17,
                                                         uVar20,0);
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar18 = *(long *)(lVar13 + 0x10);
                                lVar30 = *(long *)PTR_DAT_07e64680;
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                if (lVar18 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar18 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar18 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                              }
                              func_0x04d03ae0(&uStack_c0,lVar29,*(undefined8 *)PTR_DAT_07e6ac48);
                              iVar32 = 0;
                              iVar10 = 0;
                              lStack_70 = lStack_b0;
                              puStack_78 = puStack_b8;
                              uStack_80 = uStack_c0;
                              uStack_c0 = 0;
                              puStack_b8 = &uStack_80;
                              while( true ) {
                                uVar23 = func_0x0612bba4(&uStack_80,*(undefined8 *)PTR_DAT_07e6abe8)
                                ;
                                lVar18 = lStack_70;
                                if ((uVar23 & 1) == 0) break;
                                uVar11 = func_0x03fe9290(lVar28,lStack_70,
                                                         *(undefined8 *)PTR_DAT_07e64488);
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                uVar17 = String+ProbabilisticMap_TrimEnd(lVar18,0x73,0);
                                uVar12 = func_0x03fe9290(lVar28,uVar17,
                                                         *(undefined8 *)PTR_DAT_07e64488);
                                lVar18 = *plVar24;
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                lVar30 = *(long *)(lVar18 + 0x30);
                                if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                if (*(uint *)(lVar30 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                lVar18 = *(long *)(lVar18 + 0x38);
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d940();
                                }
                                uVar2 = *(uint *)(lVar30 + (long)(int)uVar12 * 4 + 0x20);
                                if (*(uint *)(lVar18 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                if (*(uint *)(lVar30 + 0x18) <= uVar11) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                uVar3 = *(uint *)(lVar30 + (long)(int)uVar11 * 4 + 0x20);
                                if (*(uint *)(lVar18 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                bVar8 = *(uint *)(lVar18 + (long)(int)uVar3 * 4 + 0x20) == uVar12;
                                bVar9 = *(uint *)(lVar18 + (long)(int)uVar2 * 4 + 0x20) == uVar11;
                                if (bVar9 && bVar8) {
                                  iVar10 = iVar10 + 1;
                                }
                                else {
                                  iVar32 = (uint)(bVar8 || bVar9) + iVar32;
                                }
                              }
                              func_0x0612bba0(&uStack_80,*(undefined8 *)PTR_DAT_07e6abc0);
                              plVar24 = (long *)PTR_DAT_07f28b90;
                              plVar22 = (long *)PTR_DAT_07e6bef0;
                              puVar35 = PTR_DAT_07e63a58;
                              iVar26 = *(int *)(lVar19 + 0x10);
                              if ((3 < iVar26) && (iVar10 < 1)) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                                                         &uStack_c0);
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d60,uVar17,0);
                                if (lVar13 == 0) goto LAB_07933c60;
                                lVar18 = *(long *)(lVar13 + 0x10);
                                lVar28 = *(long *)PTR_DAT_07e64680;
                                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                                if (lVar18 == 0) goto LAB_07933c60;
                                uVar11 = *(uint *)(lVar13 + 0x18);
                                if (uVar11 < *(uint *)(lVar18 + 0x18)) {
                                  *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                  *(undefined8 *)(lVar18 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                  func_0x0349d638();
                                }
                                else {
                                  func_0x04d02eec(lVar13,uVar17,
                                                  *(undefined8 *)
                                                   (*(long *)(*(long *)(lVar28 + 0x20) + 0xc0) +
                                                   0x70));
                                }
                                iVar26 = *(int *)(lVar19 + 0x10);
                              }
                              if ((iVar26 == 5) && (iVar32 + iVar10 < *(int *)(lVar29 + 0x18))) {
                                uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                                uVar17 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&uStack_c0)
                                ;
                                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d08,uVar17,0);
                                goto joined_r0x079333b0;
                              }
                            }
                            else {
                              uStack_c0 = CONCAT44(uStack_c0._4_4_,iVar34);
                              uVar17 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&uStack_c0);
                              iStack_a4 = *(int *)(lVar19 + 0x10);
                              uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a4);
                              uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d78,uVar17,uVar20
                                                       ,0);
                              if (lVar13 == 0) goto LAB_07933c60;
LAB_07932da8:
                              puVar7 = PTR_DAT_07e64680;
                              lVar18 = *(long *)(lVar13 + 0x10);
                              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                              lVar19 = *(long *)puVar7;
                              plVar22 = (long *)PTR_DAT_07e6bef0;
                              if (lVar18 == 0) goto LAB_07933c60;
LAB_079333d4:
                              uVar11 = *(uint *)(lVar13 + 0x18);
                              if (uVar11 < *(uint *)(lVar18 + 0x18)) {
                                *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                                *(undefined8 *)(lVar18 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                                func_0x0349d638();
                              }
                              else {
                                func_0x04d02eec(lVar13,uVar17,
                                                *(undefined8 *)
                                                 (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70)
                                               );
                              }
                            }
                            iVar34 = iVar34 + 1;
                          } while( true );
                        }
                        if (*(int *)(lVar18 + 0xe4) == 0) {
                          func_0x0349d814();
                          lVar19 = *(long *)(*(long *)(*plVar22 + 0xb8) + 0x48);
                          if (lVar19 == 0) goto LAB_07933c60;
                        }
                        uStack_c0 = CONCAT44(uStack_c0._4_4_,(int)*(undefined8 *)(lVar19 + 0x18));
                        uVar17 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&uStack_c0);
                        iStack_a4 = (int)*(undefined8 *)(lVar14 + 0x18);
                        uVar20 = func_0x0349d81c(*(undefined8 *)(puVar35 + 0x48),&iStack_a4);
                        uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d30,uVar17,uVar20,0);
                        if (lVar13 != 0) {
                          lVar18 = *(long *)(lVar13 + 0x10);
                          lVar19 = *(long *)PTR_DAT_07e64680;
                          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                          plVar22 = (long *)PTR_DAT_07e6bef0;
                          if (lVar18 != 0) {
                            uVar11 = *(uint *)(lVar13 + 0x18);
                            if (uVar11 < *(uint *)(lVar18 + 0x18)) {
                              *(uint *)(lVar13 + 0x18) = uVar11 + 1;
                              *(undefined8 *)(lVar18 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
                              func_0x0349d638();
                            }
                            else {
                              func_0x04d02eec(lVar13,uVar17,
                                              *(undefined8 *)
                                               (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
                            }
                            goto LAB_07932860;
                          }
                        }
                      }
                    }
                    goto LAB_07933c60;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07933c64:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
code_r0x0793305c:
  uVar17 = func_0x0349d930(*(undefined8 *)puVar7);
  func_0x04834748(uVar17,lVar30,*(undefined8 *)PTR_DAT_07f28cf8,0);
  iVar10 = func_0x0445daf8(lVar28,uVar17,*(undefined8 *)PTR_DAT_07f28c98);
  if (iVar10 != 1) {
LAB_079330a0:
    iStack_a4 = iVar34;
    uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&iStack_a4);
    uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f28d48,uVar17,*plVar24,0);
    if (lVar13 != 0) {
      lVar30 = *(long *)(lVar13 + 0x10);
      lVar31 = *(long *)PTR_DAT_07e64680;
      *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      if (lVar30 != 0) {
        uVar11 = *(uint *)(lVar13 + 0x18);
        if (uVar11 < *(uint *)(lVar30 + 0x18)) {
          *(uint *)(lVar13 + 0x18) = uVar11 + 1;
          *(undefined8 *)(lVar30 + (long)(int)uVar11 * 8 + 0x20) = uVar17;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar13,uVar17,
                          *(undefined8 *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x70));
        }
        goto LAB_07932fcc;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  goto LAB_07932fcc;
}
