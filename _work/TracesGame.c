//## TracesGame+<>c.<>c :: private static <>c() { }
void TracesGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f1ab28;
  if ((bRam000000000832374d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ab28);
    bRam000000000832374d = 1;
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
//## TracesGame+<>c.<>c :: public <>c() { }
void TracesGame+<>c_<>c(void)

{
  return;
}
//## TracesGame+<>c.<Demo>b__144_0 :: internal int <Demo>b__144_0(List<Int32> p) { }
undefined4 TracesGame+<>c_<Demo>b__144_0(undefined8 param_1,long param_2)

{
  if ((bRam0000000008323757 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    bRam0000000008323757 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x18);
}
//## TracesGame+<>c.<DemoStart>b__143_0 :: internal List<Int32> <DemoStart>b__143_0(ValueTuple<Int32, Int32> _) { }
undefined8 TracesGame+<>c_<DemoStart>b__143_0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_07e66850;
  puVar1 = PTR_DAT_07e66848;
  if ((bRam0000000008323755 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    bRam0000000008323755 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(uVar3,*(undefined8 *)puVar2);
  return uVar3;
}
//## TracesGame+<>c.<DemoStart>b__143_1 :: internal int <DemoStart>b__143_1(List<Int32> p) { }
undefined4 TracesGame+<>c_<DemoStart>b__143_1(undefined8 param_1,long param_2)

{
  if ((bRam0000000008323756 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    bRam0000000008323756 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(param_2 + 0x18);
}
//## TracesGame+<>c.<HintNow>b__106_0 :: internal bool <HintNow>b__106_0(List<Int32> p) { }
bool TracesGame+<>c_<HintNow>b__106_0(undefined8 param_1,long param_2)

{
  if ((bRam000000000832374e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    bRam000000000832374e = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(int *)(param_2 + 0x18) < 2;
}
//## TracesGame+<>c.<HintNow>b__106_2 :: internal bool <HintNow>b__106_2(ValueTuple<String, Int32[]> o) { }
bool TracesGame+<>c_<HintNow>b__106_2(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_07e71dd8;
  if ((bRam000000000832374f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e71dd8);
    bRam000000000832374f = 1;
  }
  lVar7 = *(long *)puVar1;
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
  lVar8 = (long)*(int *)(param_2 + 0x10) << 1;
  param_2 = param_2 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (param_2 != lVar7) {
    lVar3 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar4 = IntPtr_op_Explicit(lVar8,0);
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar5) {
      lVar8 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar5 = IntPtr_op_Explicit(lVar8,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
        if (uVar5 <= uVar6) {
          return *(long *)(param_2 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar5 = UIntPtr_op_Inequality(*(undefined8 *)(param_2 + lVar3),*(undefined8 *)(lVar7 + lVar3),0);
        if ((uVar5 & 1) != 0) break;
        lVar3 = IntPtr_op_Addition(lVar3,8,0);
      }
      return false;
    }
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    uVar6 = IntPtr_op_Explicit(lVar3,0);
    if (uVar6 < uVar5) {
      do {
        bVar2 = *(char *)(param_2 + lVar3) == *(char *)(lVar7 + lVar3);
        if (!bVar2) {
          return bVar2;
        }
        lVar3 = IntPtr_op_Addition(lVar3,1,0);
        uVar5 = IntPtr_op_Explicit(uVar4,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
      } while (uVar6 < uVar5);
      return bVar2;
    }
  }
  return true;
}
//## TracesGame+<>c.<LessonStart>b__111_3 :: internal IEnumerable<Int32> <LessonStart>b__111_3(ValueTuple<String, Int32[]> o) { }
undefined8 TracesGame+<>c_<LessonStart>b__111_3(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  return param_3;
}
//## TracesGame+<>c.<LessonStart>b__111_7 :: internal bool <LessonStart>b__111_7(ValueTuple<String, Int32[]> o) { }
bool TracesGame+<>c_<LessonStart>b__111_7(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_07f1aba8;
  if ((bRam0000000008323754 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1aba8);
    bRam0000000008323754 = 1;
  }
  lVar7 = *(long *)puVar1;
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
  lVar8 = (long)*(int *)(param_2 + 0x10) << 1;
  param_2 = param_2 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (param_2 != lVar7) {
    lVar3 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar4 = IntPtr_op_Explicit(lVar8,0);
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar5) {
      lVar8 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar5 = IntPtr_op_Explicit(lVar8,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
        if (uVar5 <= uVar6) {
          return *(long *)(param_2 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar5 = UIntPtr_op_Inequality(*(undefined8 *)(param_2 + lVar3),*(undefined8 *)(lVar7 + lVar3),0);
        if ((uVar5 & 1) != 0) break;
        lVar3 = IntPtr_op_Addition(lVar3,8,0);
      }
      return false;
    }
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    uVar6 = IntPtr_op_Explicit(lVar3,0);
    if (uVar6 < uVar5) {
      do {
        bVar2 = *(char *)(param_2 + lVar3) == *(char *)(lVar7 + lVar3);
        if (!bVar2) {
          return bVar2;
        }
        lVar3 = IntPtr_op_Addition(lVar3,1,0);
        uVar5 = IntPtr_op_Explicit(uVar4,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
      } while (uVar6 < uVar5);
      return bVar2;
    }
  }
  return true;
}
//## TracesGame+<>c.<RoundText>b__110_0 :: internal bool <RoundText>b__110_0(ValueTuple<String, Int32[]> o) { }
bool TracesGame+<>c_<RoundText>b__110_0(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_07e71dd8;
  if ((bRam0000000008323753 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e71dd8);
    bRam0000000008323753 = 1;
  }
  lVar7 = *(long *)puVar1;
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
  lVar8 = (long)*(int *)(param_2 + 0x10) << 1;
  param_2 = param_2 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (param_2 != lVar7) {
    lVar3 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar4 = IntPtr_op_Explicit(lVar8,0);
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar5) {
      lVar8 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar5 = IntPtr_op_Explicit(lVar8,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
        if (uVar5 <= uVar6) {
          return *(long *)(param_2 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar5 = UIntPtr_op_Inequality(*(undefined8 *)(param_2 + lVar3),*(undefined8 *)(lVar7 + lVar3),0);
        if ((uVar5 & 1) != 0) break;
        lVar3 = IntPtr_op_Addition(lVar3,8,0);
      }
      return false;
    }
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    uVar6 = IntPtr_op_Explicit(lVar3,0);
    if (uVar6 < uVar5) {
      do {
        bVar2 = *(char *)(param_2 + lVar3) == *(char *)(lVar7 + lVar3);
        if (!bVar2) {
          return bVar2;
        }
        lVar3 = IntPtr_op_Addition(lVar3,1,0);
        uVar5 = IntPtr_op_Explicit(uVar4,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
      } while (uVar6 < uVar5);
      return bVar2;
    }
  }
  return true;
}
//## TracesGame+<>c.<Set>b__109_0 :: internal ValueTuple<Int32, Int32> <Set>b__109_0(List<Int32> p) { }
undefined8 TracesGame+<>c_<Set>b__109_0(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  
  if ((bRam0000000008323750 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323750 = 1;
  }
  puVar2 = PTR_DAT_07e678b8;
  puVar1 = PTR_DAT_07e65148;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = func_0x04cbebcc(param_2,0,*(undefined8 *)PTR_DAT_07e65148);
  uVar4 = func_0x04cbebcc(param_2,*(int *)(param_2 + 0x18) + -1,*(undefined8 *)puVar1);
  uStack_28 = 0;
  func_0x05763338(&uStack_28,uVar3,uVar4,*(undefined8 *)puVar2);
  return uStack_28;
}
//## TracesGame+<>c.<Set>b__109_1 :: internal List<Int32> <Set>b__109_1(ValueTuple<Int32, Int32> _) { }
undefined8 TracesGame+<>c_<Set>b__109_1(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_07e66850;
  puVar1 = PTR_DAT_07e66848;
  if ((bRam0000000008323751 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    bRam0000000008323751 = 1;
  }
  uVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x04cbe634(uVar3,*(undefined8 *)puVar2);
  return uVar3;
}
//## TracesGame+<>c.<Set>b__109_2 :: internal bool <Set>b__109_2(ValueTuple<String, Int32[]> o) { }
bool TracesGame+<>c_<Set>b__109_2(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_07f1aba8;
  if ((bRam0000000008323752 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1aba8);
    bRam0000000008323752 = 1;
  }
  lVar7 = *(long *)puVar1;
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
  lVar8 = (long)*(int *)(param_2 + 0x10) << 1;
  param_2 = param_2 + 0x14;
  lVar7 = lVar7 + 0x14;
  if (param_2 != lVar7) {
    lVar3 = IntPtr_op_Explicit(0,0,lVar8,0);
    uVar4 = IntPtr_op_Explicit(lVar8,0);
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    if (7 < uVar5) {
      lVar8 = IntPtr_op_Subtraction(uVar4,8,0);
      while( true ) {
        uVar5 = IntPtr_op_Explicit(lVar8,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
        if (uVar5 <= uVar6) {
          return *(long *)(param_2 + lVar8) == *(long *)(lVar7 + lVar8);
        }
        uVar5 = UIntPtr_op_Inequality(*(undefined8 *)(param_2 + lVar3),*(undefined8 *)(lVar7 + lVar3),0);
        if ((uVar5 & 1) != 0) break;
        lVar3 = IntPtr_op_Addition(lVar3,8,0);
      }
      return false;
    }
    uVar5 = IntPtr_op_Explicit(uVar4,0);
    uVar6 = IntPtr_op_Explicit(lVar3,0);
    if (uVar6 < uVar5) {
      do {
        bVar2 = *(char *)(param_2 + lVar3) == *(char *)(lVar7 + lVar3);
        if (!bVar2) {
          return bVar2;
        }
        lVar3 = IntPtr_op_Addition(lVar3,1,0);
        uVar5 = IntPtr_op_Explicit(uVar4,0);
        uVar6 = IntPtr_op_Explicit(lVar3,0);
      } while (uVar6 < uVar5);
      return bVar2;
    }
  }
  return true;
}
//## TracesGame+<>c.<StepToward>b__105_0 :: internal bool <StepToward>b__105_0(ValueTuple<Int32, Int32> m) { }
bool TracesGame+<>c_<StepToward>b__105_0(undefined8 param_1,long param_2)

{
  return param_2 == 0;
}
//## TracesGame+<>c__DisplayClass107_0.<>c__DisplayClass107_0 :: public <>c__DisplayClass107_0() { }
void TracesGame+<>c__DisplayClass107_0_<>c__DisplayClass107_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass107_0.<Start>b__0 :: internal List<Int32> <Start>b__0(List<Cell> p) { }
undefined8 TracesGame+<>c__DisplayClass107_0_<Start>b__0(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam0000000008323758 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a100);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07f1a110);
    func_0x0349d694(PTR_DAT_07f215f0);
    bRam0000000008323758 = 1;
  }
  puVar2 = PTR_DAT_07f1a100;
  puVar1 = PTR_DAT_07e691a0;
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 == 0) {
    lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a110);
    func_0x0482ac80(lVar5,param_1,*(undefined8 *)PTR_DAT_07f215f0,0);
    *(long *)(param_1 + 0x18) = lVar5;
    func_0x0349d638((long *)(param_1 + 0x18),lVar5);
  }
  lVar5 = func_0x04476f90(param_2,lVar5,*(undefined8 *)puVar2);
  lVar4 = *(long *)puVar1;
  if (*(long *)(lVar4 + 0x38) == 0) {
    func_0x034d6de8(lVar4);
  }
  if (lVar5 == 0) {
    uVar3 = func_0x0349d6a8(&DAT_080f4a20);
    uVar3 = Error_ArgumentNull(uVar3,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar3,lVar4);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar4 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar3 = func_0x0349d930();
  func_0x04cbe770(uVar3,lVar5,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x10));
  return uVar3;
}
//## TracesGame+<>c__DisplayClass107_0.<Start>b__1 :: internal int <Start>b__1(Cell c) { }
int TracesGame+<>c__DisplayClass107_0_<Start>b__1(long param_1,undefined8 param_2)

{
  return (int)param_2 + *(int *)(param_1 + 0x10) * (int)((ulong)param_2 >> 0x20);
}
//## TracesGame+<>c__DisplayClass108_0.<>c__DisplayClass108_0 :: public <>c__DisplayClass108_0() { }
void TracesGame+<>c__DisplayClass108_0_<>c__DisplayClass108_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass108_0.<StartBoard>b__0 :: internal List<Int32> <StartBoard>b__0(string code) { }
long TracesGame+<>c__DisplayClass108_0_<StartBoard>b__0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  
  if ((bRam0000000008323759 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323759 = 1;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x14);
  if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323642 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708,param_2,0);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    bRam0000000008323642 = 1;
  }
  puVar5 = PTR_DAT_07e66850;
  puVar4 = PTR_DAT_07e66848;
  puVar3 = PTR_DAT_07e63a58;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) < 1) {
      iVar16 = 0;
    }
    else {
      iVar16 = 0;
      do {
        uVar7 = String+ProbabilisticMap_60(param_2,iVar16,0);
        if (*(int *)(*(long *)(puVar3 + 0x88) + 0xe4) == 0) {
          func_0x0349d814(*(long *)(puVar3 + 0x88));
        }
        uVar9 = Char+char_IsDigit(uVar7,0);
      } while (((uVar9 & 1) != 0) && (iVar16 = iVar16 + 1, iVar16 < *(int *)(param_2 + 0x10)));
    }
    uVar10 = String+ProbabilisticMap_Substring(param_2,0,iVar16,0);
    iVar8 = Int32+int_Parse(uVar10,0);
    lVar11 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x04cbe634(lVar11,*(undefined8 *)puVar5);
    puVar3 = PTR_DAT_07e66708;
    if (lVar11 != 0) {
      lVar13 = *(long *)(lVar11 + 0x10);
      lVar14 = *(long *)PTR_DAT_07e66708;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar13 != 0) {
        uVar2 = *(uint *)(lVar11 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar2 + 1;
          *(int *)(lVar13 + (long)(int)uVar2 * 4 + 0x20) = iVar8;
        }
        else {
          func_0x04cbeec4(lVar11,iVar8,
                          *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        }
        lVar13 = String+ProbabilisticMap_Substring(param_2,iVar16,0);
        if (lVar13 != 0) {
          if (0 < *(int *)(lVar13 + 0x10)) {
            iVar16 = 0;
            do {
              sVar6 = String+ProbabilisticMap_60(lVar13,iVar16,0);
              if (sVar6 == 0x4c) {
                iVar12 = -1;
              }
              else if (sVar6 == 0x52) {
                iVar12 = 1;
              }
              else {
                iVar12 = iVar1;
                if (sVar6 != 0x44) {
                  iVar12 = -iVar1;
                }
              }
              lVar14 = *(long *)(lVar11 + 0x10);
              lVar15 = *(long *)puVar3;
              *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
              if (lVar14 == 0) goto LAB_077daca0;
              uVar2 = *(uint *)(lVar11 + 0x18);
              iVar8 = iVar12 + iVar8;
              if (uVar2 < *(uint *)(lVar14 + 0x18)) {
                *(uint *)(lVar11 + 0x18) = uVar2 + 1;
                *(int *)(lVar14 + (long)(int)uVar2 * 4 + 0x20) = iVar8;
              }
              else {
                func_0x04cbeec4(lVar11,iVar8,
                                *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 < *(int *)(lVar13 + 0x10));
          }
          return lVar11;
        }
      }
    }
  }
LAB_077daca0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c__DisplayClass111_0.<>c__DisplayClass111_0 :: public <>c__DisplayClass111_0() { }
void TracesGame+<>c__DisplayClass111_0_<>c__DisplayClass111_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass111_0.<LessonStart>b__5 :: internal int <LessonStart>b__5(int i) { }
/* WARNING: Removing unreachable block (ram,0x0445da88) */

int TracesGame+<>c__DisplayClass111_0_<LessonStart>b__5(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  
  if ((bRam000000000832375c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66e38);
    bRam000000000832375c = 1;
  }
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x48), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  plVar8 = (long *)func_0x04d02c1c(lVar7,param_2,*(undefined8 *)PTR_DAT_07e66e38);
  puVar2 = PTR_DAT_07f215f8;
  puVar1 = PTR_DAT_07e69650;
  puVar5 = PTR_DAT_07e68290;
  if ((bRam000000000832375a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f215f8);
    bRam000000000832375a = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar5);
  func_0x0482db24(lVar7,param_1,*(undefined8 *)puVar2,0);
  lVar10 = *(long *)puVar1;
  if (*(long *)(lVar10 + 0x38) == 0) {
    func_0x0349d694(&DAT_0803f090);
    func_0x0349d694(&DAT_0803f158);
    if (*(long *)(lVar10 + 0x38) == 0) {
      func_0x034d6de8(lVar10);
    }
  }
  if (plVar8 == (long *)0x0) {
    puVar5 = &DAT_080f4a20;
  }
  else {
    if (lVar7 != 0) {
      lVar9 = **(long **)(lVar10 + 0x38);
      if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = func_0x034d6d8c(lVar9);
      }
      lVar11 = *plVar8;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar9) {
            puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto code_r0x0445d898;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar8,lVar9,0);
code_r0x0445d898:
      plVar8 = (long *)(*(code *)*puVar4)(plVar8,puVar4[1]);
      puVar5 = PTR_DAT_07e63b20;
      iVar14 = 0;
      do {
        if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar5) {
              puVar4 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x0445d914;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar8,*(long *)puVar5,0);
code_r0x0445d914:
        uVar12 = (*(code *)*puVar4)(plVar8,puVar4[1]);
        if ((uVar12 & 1) == 0) {
          if (plVar8 == (long *)0x0) {
            return iVar14;
          }
          lVar7 = *plVar8;
          uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar12 == 0) goto code_r0x0445da10;
          piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          goto code_r0x0445d9f8;
        }
        if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + 0x18);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c(lVar9);
        }
        lVar11 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar9) {
              puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x0445d994;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar8,lVar9,0);
code_r0x0445d994:
        uVar3 = (*(code *)*puVar4)(plVar8,puVar4[1]);
        uVar12 = (**(code **)(lVar7 + 0x18))
                           (*(undefined8 *)(lVar7 + 0x40),uVar3,*(undefined8 *)(lVar7 + 0x28));
        if ((uVar12 & 1) != 0) {
          if (iVar14 == 0x7fffffff) {
            uVar6 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar6,lVar10);
          }
          iVar14 = iVar14 + 1;
        }
      } while( true );
    }
    puVar5 = &DAT_080f0590;
  }
  uVar6 = func_0x0349d6a8(puVar5);
  uVar6 = Error_ArgumentNull(uVar6,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar6,lVar10);
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar13 = piVar13 + 4;
    if (uVar12 == 0) break;
code_r0x0445d9f8:
    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar4 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
      goto code_r0x0445da2c;
    }
  }
code_r0x0445da10:
  puVar4 = (undefined8 *)func_0x034d70c8(plVar8,*(long *)PTR_DAT_07e63a40,0);
code_r0x0445da2c:
  (*(code *)*puVar4)(plVar8,puVar4[1]);
  return iVar14;
}
//## TracesGame+<>c__DisplayClass111_0.<LessonStart>b__8 :: internal bool <LessonStart>b__8(int c) { }
/* WARNING: Possible PIC construction at 0x0782bc54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0782bcc8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0782bc58) */
/* WARNING: Removing unreachable block (ram,0x0782bc5c) */
/* WARNING: Removing unreachable block (ram,0x0782bc64) */
/* WARNING: Removing unreachable block (ram,0x0782bc68) */
/* WARNING: Removing unreachable block (ram,0x0782bc74) */
/* WARNING: Removing unreachable block (ram,0x0782bc7c) */
/* WARNING: Removing unreachable block (ram,0x0782bcb0) */
/* WARNING: Removing unreachable block (ram,0x0782bc90) */
/* WARNING: Removing unreachable block (ram,0x0782bc94) */
/* WARNING: Removing unreachable block (ram,0x0782bc98) */
/* WARNING: Removing unreachable block (ram,0x0782bcb4) */
/* WARNING: Removing unreachable block (ram,0x0782bcbc) */
/* WARNING: Removing unreachable block (ram,0x0782bcac) */
/* WARNING: Removing unreachable block (ram,0x0782bccc) */
/* WARNING: Removing unreachable block (ram,0x0782bce0) */
/* WARNING: Removing unreachable block (ram,0x0782bce8) */
/* WARNING: Removing unreachable block (ram,0x0782bcf0) */
/* WARNING: Removing unreachable block (ram,0x0782bcd0) */

undefined8 TracesGame+<>c__DisplayClass111_0_<LessonStart>b__8(long param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  int iVar16;
  uint uVar17;
  
  if ((bRam000000000832375b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68518);
    bRam000000000832375b = 1;
  }
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar9 = *(long *)PTR_DAT_07e68518;
  if (*(long *)(lVar7 + 0x10) != 0) {
    iVar4 = func_0x048ba320(lVar7,param_2 + -1,
                            *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0xb0));
    lVar10 = *(long *)(lVar7 + 0x10);
    if (lVar10 == 0) {
code_r0x048b70a0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar17 = *(uint *)(lVar10 + 0x18);
    iVar16 = 0;
    if (uVar17 != 0) {
      iVar16 = iVar4 / (int)uVar17;
    }
    uVar3 = iVar4 - iVar16 * uVar17;
    if (uVar17 <= uVar3) {
code_r0x048b7060:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar17 = *(int *)(lVar10 + (ulong)uVar3 * 4 + 0x20) - 1;
    if (-1 < (int)uVar17) {
      lVar10 = *(long *)(lVar7 + 0x18);
      if (lVar10 == 0) goto code_r0x048b70a0;
      uVar11 = *(undefined8 *)(lVar10 + 0x18);
      iVar16 = 0;
      lVar1 = lVar10 + 0x20;
      do {
        if ((uint)uVar11 <= uVar17) goto code_r0x048b7060;
        if (*(int *)(lVar1 + (ulong)uVar17 * 0xc) == iVar4) {
          plVar15 = *(long **)(lVar7 + 0x30);
          if (plVar15 == (long *)0x0) goto code_r0x048b70a0;
          lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x20);
          uVar2 = *(undefined4 *)(lVar1 + (ulong)uVar17 * 0xc + 8);
          if ((*(ushort *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = func_0x034d6d8c(lVar8);
          }
          lVar12 = *plVar15;
          uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar8) {
                puVar5 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                goto code_r0x048b6ff0;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar5 = (undefined8 *)func_0x034d70c8(plVar15,lVar8,0);
code_r0x048b6ff0:
          uVar13 = (*(code *)*puVar5)(plVar15,uVar2,param_2 + -1,puVar5[1]);
          if ((uVar13 & 1) != 0) {
            return 1;
          }
          uVar11 = *(undefined8 *)(lVar10 + 0x18);
        }
        if ((int)(uint)uVar11 <= iVar16) {
          func_0x0349d6a8(PTR_DAT_07e669d8);
          uVar11 = func_0x0349d930();
          uVar6 = func_0x0349d6a8(PTR_DAT_07ea4760);
          InvalidOperationException_InvalidOperationException(uVar11,uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar11,lVar9);
        }
        if ((uint)uVar11 <= uVar17) goto code_r0x048b7060;
        iVar16 = iVar16 + 1;
        uVar17 = *(uint *)(lVar1 + (ulong)uVar17 * 0xc + 4);
      } while (-1 < (int)uVar17);
    }
  }
  return 0;
}
//## TracesGame+<>c__DisplayClass111_0.<LessonStart>g__Near|4 :: internal int <LessonStart>g__Near|4(List<Int32> path) { }
/* WARNING: Removing unreachable block (ram,0x0445da88) */

int TracesGame+<>c__DisplayClass111_0_<LessonStart>g__Near|4(undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  
  puVar2 = PTR_DAT_07f215f8;
  puVar1 = PTR_DAT_07e69650;
  puVar6 = PTR_DAT_07e68290;
  if ((bRam000000000832375a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e69650);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f215f8);
    bRam000000000832375a = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x0482db24(lVar8,param_1,*(undefined8 *)puVar2,0);
  lVar10 = *(long *)puVar1;
  if (*(long *)(lVar10 + 0x38) == 0) {
    func_0x0349d694(&DAT_0803f090);
    func_0x0349d694(&DAT_0803f158);
    if (*(long *)(lVar10 + 0x38) == 0) {
      func_0x034d6de8(lVar10);
    }
  }
  if (param_2 == (long *)0x0) {
    puVar6 = &DAT_080f4a20;
  }
  else {
    if (lVar8 != 0) {
      lVar9 = **(long **)(lVar10 + 0x38);
      if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = func_0x034d6d8c(lVar9);
      }
      lVar11 = *param_2;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar9) {
            puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto code_r0x0445d898;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(param_2,lVar9,0);
code_r0x0445d898:
      plVar5 = (long *)(*(code *)*puVar4)(param_2,puVar4[1]);
      puVar6 = PTR_DAT_07e63b20;
      iVar14 = 0;
      do {
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *plVar5;
        uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar6) {
              puVar4 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x0445d914;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)puVar6,0);
code_r0x0445d914:
        uVar12 = (*(code *)*puVar4)(plVar5,puVar4[1]);
        if ((uVar12 & 1) == 0) {
          if (plVar5 == (long *)0x0) {
            return iVar14;
          }
          lVar8 = *plVar5;
          uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar12 == 0) goto code_r0x0445da10;
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto code_r0x0445d9f8;
        }
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + 0x18);
        if ((*(ushort *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = func_0x034d6d8c(lVar9);
        }
        lVar11 = *plVar5;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar9) {
              puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x0445d994;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar5,lVar9,0);
code_r0x0445d994:
        uVar3 = (*(code *)*puVar4)(plVar5,puVar4[1]);
        uVar12 = (**(code **)(lVar8 + 0x18))
                           (*(undefined8 *)(lVar8 + 0x40),uVar3,*(undefined8 *)(lVar8 + 0x28));
        if ((uVar12 & 1) != 0) {
          if (iVar14 == 0x7fffffff) {
            uVar7 = func_0x0349d950();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar7,lVar10);
          }
          iVar14 = iVar14 + 1;
        }
      } while( true );
    }
    puVar6 = &DAT_080f0590;
  }
  uVar7 = func_0x0349d6a8(puVar6);
  uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar7,lVar10);
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar13 = piVar13 + 4;
    if (uVar12 == 0) break;
code_r0x0445d9f8:
    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
      puVar4 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
      goto code_r0x0445da2c;
    }
  }
code_r0x0445da10:
  puVar4 = (undefined8 *)func_0x034d70c8(plVar5,*(long *)PTR_DAT_07e63a40,0);
code_r0x0445da2c:
  (*(code *)*puVar4)(plVar5,puVar4[1]);
  return iVar14;
}
//## TracesGame+<>c__DisplayClass135_0.<>c__DisplayClass135_0 :: public <>c__DisplayClass135_0() { }
void TracesGame+<>c__DisplayClass135_0_<>c__DisplayClass135_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass135_0.<DrawCard>b__1 :: internal float <DrawCard>b__1(ValueTuple<String, Boolean> p) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float TracesGame+<>c__DisplayClass135_0_<DrawCard>b__1(long param_1,long param_2)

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
//## TracesGame+<>c__DisplayClass135_0.<DrawCard>g__Width|0 :: internal float <DrawCard>g__Width|0() { }
void TracesGame+<>c__DisplayClass135_0_<DrawCard>g__Width|0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000832375d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f21600);
    func_0x0349d694(PTR_DAT_07f21608);
    func_0x0349d694(PTR_DAT_07f21610);
    bRam000000000832375d = 1;
  }
  lVar5 = *(long *)(param_1 + 0x10);
  uStack_40 = 0;
  uStack_38 = 0;
  FontSpec_FontSpec((float)*(int *)(param_1 + 0x18),&uStack_40,3,400,0,0);
  puVar3 = PTR_DAT_07f21610;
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
//## TracesGame+<>c__DisplayClass145_0.<>c__DisplayClass145_0 :: public <>c__DisplayClass145_0() { }
void TracesGame+<>c__DisplayClass145_0_<>c__DisplayClass145_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass145_0.<VerifyBoards>b__0 :: internal List<Int32> <VerifyBoards>b__0(string code) { }
long TracesGame+<>c__DisplayClass145_0_<VerifyBoards>b__0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  
  puVar3 = PTR_DAT_07e6bf18;
  if ((bRam000000000832375e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam000000000832375e = 1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  if ((bRam0000000008323642 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708,param_2,0);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    bRam0000000008323642 = 1;
  }
  puVar5 = PTR_DAT_07e66850;
  puVar4 = PTR_DAT_07e66848;
  puVar3 = PTR_DAT_07e63a58;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) < 1) {
      iVar16 = 0;
    }
    else {
      iVar16 = 0;
      do {
        uVar7 = String+ProbabilisticMap_60(param_2,iVar16,0);
        if (*(int *)(*(long *)(puVar3 + 0x88) + 0xe4) == 0) {
          func_0x0349d814(*(long *)(puVar3 + 0x88));
        }
        uVar9 = Char+char_IsDigit(uVar7,0);
      } while (((uVar9 & 1) != 0) && (iVar16 = iVar16 + 1, iVar16 < *(int *)(param_2 + 0x10)));
    }
    uVar10 = String+ProbabilisticMap_Substring(param_2,0,iVar16,0);
    iVar8 = Int32+int_Parse(uVar10,0);
    lVar11 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x04cbe634(lVar11,*(undefined8 *)puVar5);
    puVar3 = PTR_DAT_07e66708;
    if (lVar11 != 0) {
      lVar13 = *(long *)(lVar11 + 0x10);
      lVar14 = *(long *)PTR_DAT_07e66708;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar13 != 0) {
        uVar2 = *(uint *)(lVar11 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar2 + 1;
          *(int *)(lVar13 + (long)(int)uVar2 * 4 + 0x20) = iVar8;
        }
        else {
          func_0x04cbeec4(lVar11,iVar8,
                          *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        }
        lVar13 = String+ProbabilisticMap_Substring(param_2,iVar16,0);
        if (lVar13 != 0) {
          if (0 < *(int *)(lVar13 + 0x10)) {
            iVar16 = 0;
            do {
              sVar6 = String+ProbabilisticMap_60(lVar13,iVar16,0);
              if (sVar6 == 0x4c) {
                iVar12 = -1;
              }
              else if (sVar6 == 0x52) {
                iVar12 = 1;
              }
              else {
                iVar12 = iVar1;
                if (sVar6 != 0x44) {
                  iVar12 = -iVar1;
                }
              }
              lVar14 = *(long *)(lVar11 + 0x10);
              lVar15 = *(long *)puVar3;
              *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
              if (lVar14 == 0) goto LAB_077daca0;
              uVar2 = *(uint *)(lVar11 + 0x18);
              iVar8 = iVar12 + iVar8;
              if (uVar2 < *(uint *)(lVar14 + 0x18)) {
                *(uint *)(lVar11 + 0x18) = uVar2 + 1;
                *(int *)(lVar14 + (long)(int)uVar2 * 4 + 0x20) = iVar8;
              }
              else {
                func_0x04cbeec4(lVar11,iVar8,
                                *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 < *(int *)(lVar13 + 0x10));
          }
          return lVar11;
        }
      }
    }
  }
LAB_077daca0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c__DisplayClass145_0.<VerifyBoards>b__1 :: internal bool <VerifyBoards>b__1(List<Int32> p) { }
bool TracesGame+<>c__DisplayClass145_0_<VerifyBoards>b__1(long param_1,long param_2)

{
  int iVar1;
  
  if ((bRam000000000832375f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65150);
    bRam000000000832375f = 1;
  }
  if ((*(long *)(param_1 + 0x18) == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return false;
  }
  iVar1 = func_0x03ff6104(*(undefined8 *)(param_2 + 0x10),
                          *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x28),0,
                          *(int *)(param_2 + 0x18),
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65150 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                     0xc0) + 0x158));
  return iVar1 != -1;
}
//## TracesGame+<>c__DisplayClass145_0.<VerifyBoards>b__2 :: internal char <VerifyBoards>b__2(List<Int32> p) { }
undefined4 TracesGame+<>c__DisplayClass145_0_<VerifyBoards>b__2(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((bRam0000000008323760 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e82990);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323760 = 1;
  }
  puVar1 = PTR_DAT_07e6bf18;
  if ((*(long *)(param_1 + 0x18) == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar4 = func_0x04cbfc3c(param_2,*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x28),
                          *(undefined8 *)PTR_DAT_07e82990);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  if ((bRam0000000008323658 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65148,iVar4,0);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008323658 = 1;
  }
  puVar2 = PTR_DAT_07e65148;
  puVar1 = PTR_DAT_07e64368;
  if (iVar4 < 1) {
    if (param_2 == 0) goto LAB_077dc72c;
    iVar3 = 1;
  }
  else {
    if (param_2 == 0) {
LAB_077dc72c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar3 = -1;
  }
  iVar3 = func_0x04cbebcc(param_2,iVar3 + iVar4,*(undefined8 *)PTR_DAT_07e65148);
  iVar4 = func_0x04cbebcc(param_2,iVar4,*(undefined8 *)puVar2);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  iVar3 = iVar3 - iVar4;
  iVar4 = -iVar3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  uVar5 = 0x48;
  if (iVar4 != 1) {
    uVar5 = 0x56;
  }
  return uVar5;
}
//## TracesGame+<>c__DisplayClass147_0.<>c__DisplayClass147_0 :: public <>c__DisplayClass147_0() { }
void TracesGame+<>c__DisplayClass147_0_<>c__DisplayClass147_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass147_0.<TraceLevel>b__0 :: internal List<Cell> <TraceLevel>b__0(List<Cell> p) { }
undefined8 TracesGame+<>c__DisplayClass147_0_<TraceLevel>b__0(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam0000000008323761 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a7d0);
    func_0x0349d694(PTR_DAT_07f1a480);
    func_0x0349d694(PTR_DAT_07f1a7d8);
    func_0x0349d694(PTR_DAT_07f21618);
    bRam0000000008323761 = 1;
  }
  puVar2 = PTR_DAT_07f1a7d0;
  puVar1 = PTR_DAT_07f1a480;
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 == 0) {
    lVar5 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a7d8);
    func_0x0482abcc(lVar5,param_1,*(undefined8 *)PTR_DAT_07f21618,0);
    *(long *)(param_1 + 0x18) = lVar5;
    func_0x0349d638((long *)(param_1 + 0x18),lVar5);
  }
  lVar5 = func_0x04476c6c(param_2,lVar5,*(undefined8 *)puVar2);
  lVar4 = *(long *)puVar1;
  if (*(long *)(lVar4 + 0x38) == 0) {
    func_0x034d6de8(lVar4);
  }
  if (lVar5 == 0) {
    uVar3 = func_0x0349d6a8(&DAT_080f4a20);
    uVar3 = Error_ArgumentNull(uVar3,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar3,lVar4);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar4 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar3 = func_0x0349d930();
  func_0x04c7a2c8(uVar3,lVar5,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x10));
  return uVar3;
}
//## TracesGame+<>c__DisplayClass147_0.<TraceLevel>b__1 :: internal Cell <TraceLevel>b__1(Cell c) { }
undefined8 TracesGame+<>c__DisplayClass147_0_<TraceLevel>b__1(long param_1,ulong param_2)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  Cell_Cell(&uStack_8,*(int *)(param_1 + 0x10) + ~(uint)param_2,param_2 >> 0x20,0);
  return uStack_8;
}
//## TracesGame+<>c__DisplayClass2_0.<>c__DisplayClass2_0 :: public <>c__DisplayClass2_0() { }
void TracesGame+<>c__DisplayClass2_0_<>c__DisplayClass2_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass2_0.<BoardsOfTier>b__0 :: internal bool <BoardsOfTier>b__0(int b) { }
bool TracesGame+<>c__DisplayClass2_0_<BoardsOfTier>b__0(long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_07e6bf18;
  if ((bRam0000000008323762 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323762 = 1;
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
//## TracesGame+<>c__DisplayClass93_0.<>c__DisplayClass93_0 :: public <>c__DisplayClass93_0() { }
void TracesGame+<>c__DisplayClass93_0_<>c__DisplayClass93_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass93_0.<PinOf>b__0 :: internal bool <PinOf>b__0(ValueTuple<Int32, Int32> p) { }
bool TracesGame+<>c__DisplayClass93_0_<PinOf>b__0(long param_1,undefined8 param_2)

{
  return *(int *)(param_1 + 0x10) == (int)param_2 ||
         *(int *)(param_1 + 0x10) == (int)((ulong)param_2 >> 0x20);
}
//## TracesGame+<>c__DisplayClass95_0.<>c__DisplayClass95_0 :: public <>c__DisplayClass95_0() { }
void TracesGame+<>c__DisplayClass95_0_<>c__DisplayClass95_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass95_0.<UserOf>b__0 :: internal bool <UserOf>b__0(List<Int32> p) { }
bool TracesGame+<>c__DisplayClass95_0_<UserOf>b__0(long param_1,long param_2)

{
  int iVar1;
  
  if ((bRam0000000008323763 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65150);
    bRam0000000008323763 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return false;
  }
  iVar1 = func_0x03ff6104(*(undefined8 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10),0,
                          *(int *)(param_2 + 0x18),
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65150 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                     0xc0) + 0x158));
  return iVar1 != -1;
}
//## TracesGame+<>c__DisplayClass95_0.<UserOf>b__1 :: internal bool <UserOf>b__1(List<Int32> p) { }
bool TracesGame+<>c__DisplayClass95_0_<UserOf>b__1(long param_1,long param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  
  if ((bRam0000000008323764 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e82990);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323764 = 1;
  }
  if ((*(long *)(param_1 + 0x18) == 0) || (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  iVar3 = func_0x04cbfc3c(param_2,*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x78),
                          *(undefined8 *)PTR_DAT_07e82990);
  if (iVar3 < 0) {
    bVar1 = false;
  }
  else if (*(short *)(param_1 + 0x20) == 0) {
    bVar1 = true;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
      func_0x0349d814();
    }
    sVar2 = TracesGame+<>c_LaneAt(param_2,iVar3,0);
    bVar1 = *(short *)(param_1 + 0x20) == sVar2;
  }
  return bVar1;
}
//## TracesGame+<>c__DisplayClass97_0.<>c__DisplayClass97_0 :: public <>c__DisplayClass97_0() { }
void TracesGame+<>c__DisplayClass97_0_<>c__DisplayClass97_0(void)

{
  return;
}
//## TracesGame+<>c__DisplayClass97_0.<PadsOk>b__0 :: internal bool <PadsOk>b__0(ValueTuple<Int32, Int32> q) { }
bool TracesGame+<>c__DisplayClass97_0_<PadsOk>b__0(long param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  
  if ((bRam0000000008323765 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07e66e38);
    bRam0000000008323765 = 1;
  }
  iVar1 = (int)(param_2 >> 0x20);
  if (*(int *)(param_1 + 0x10) != iVar1) {
    return true;
  }
  if (((*(long *)(param_1 + 0x18) == 0) ||
      (lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x58), lVar2 == 0)) ||
     (lVar2 = func_0x04d02c1c(lVar2,iVar1,*(undefined8 *)PTR_DAT_07e66e38), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar2 + 0x18) == 0) {
    return false;
  }
  iVar1 = func_0x03ff6104(*(undefined8 *)(lVar2 + 0x10),param_2 & 0xffffffff,0,
                          *(int *)(lVar2 + 0x18),
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65150 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                     0xc0) + 0x158));
  return iVar1 != -1;
}
//## TracesGame+<>c.<>c :: private static <>c() { }
void TracesGame+<>c_<>c(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_07f215e0;
  if ((bRam000000000832374a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f215e0);
    bRam000000000832374a = 1;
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
//## TracesGame+<>c.<>c :: public <>c() { }
void TracesGame+<>c_<>c(void)

{
  return;
}
//## TracesGame+<>c.<.ctor>b__10_0 :: internal ValueTuple<String, Int32[]> <.ctor>b__10_0(string o) { }
undefined1  [16] TracesGame+<>c_<_ctor>b__10_0(undefined8 param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000832374b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6d0c8);
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e6d0d0);
    func_0x0349d694(PTR_DAT_07e748f0);
    func_0x0349d694(PTR_DAT_07f215e8);
    bRam000000000832374b = 1;
  }
  if ((param_2 != 0) &&
     (lVar7 = String+ProbabilisticMap_Split(param_2,0x3a,0,0), puVar6 = PTR_DAT_07f215e8,
     puVar5 = PTR_DAT_07e748f0, puVar4 = PTR_DAT_07e6d0d0, puVar3 = PTR_DAT_07e6d0c8,
     puVar2 = PTR_DAT_07e693d0, lVar7 != 0)) {
    if ((*(int *)(lVar7 + 0x18) == 0) || (*(int *)(lVar7 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (*(long *)(lVar7 + 0x28) != 0) {
      uVar10 = *(undefined8 *)(lVar7 + 0x20);
      uVar8 = String+ProbabilisticMap_Split(*(long *)(lVar7 + 0x28),0x2c,0,0);
      uVar9 = func_0x0349d930(*(undefined8 *)puVar4);
      func_0x04835260(uVar9,0,*(undefined8 *)puVar5,0);
      uVar8 = func_0x0447d5d0(uVar8,uVar9,*(undefined8 *)puVar3);
      uVar8 = func_0x0449083c(uVar8,*(undefined8 *)puVar2);
      uStack_50 = 0;
      uStack_48 = 0;
      func_0x0579ffc8(&uStack_50,uVar10,uVar8,*(undefined8 *)puVar6);
      auVar1._8_8_ = uStack_48;
      auVar1._0_8_ = uStack_50;
      return auVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.<.ctor>b__10_1 :: internal ValueTuple<Int32, Int32> <.ctor>b__10_1(string q) { }
undefined8 TracesGame+<>c_<_ctor>b__10_1(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uStack_28;
  
  if ((bRam000000000832374c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam000000000832374c = 1;
  }
  if ((param_2 == 0) || (lVar4 = String+ProbabilisticMap_Split(param_2,0x3a,0,0), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar4 + 0x18) != 0) {
    uVar2 = Int32+int_Parse(*(undefined8 *)(lVar4 + 0x20),0);
    puVar1 = PTR_DAT_07e678b8;
    if ((*(uint *)(lVar4 + 0x18) & 0xfffffffe) != 0) {
      uVar3 = Int32+int_Parse(*(undefined8 *)(lVar4 + 0x28),0);
      uStack_28 = 0;
      func_0x05763338(&uStack_28,uVar2,uVar3,*(undefined8 *)puVar1);
      return uStack_28;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## TracesGame+<>c.212 :: get { } //Length: 212
long TracesGame+<>c_212(long param_1)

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
  
  puVar1 = PTR_DAT_07e63c38;
  if ((bRam0000000008323749 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    bRam0000000008323749 = 1;
  }
  lVar12 = *(long *)puVar1;
  lVar9 = *(long *)(param_1 + 0x40);
  lVar10 = *(long *)(param_1 + 0x48);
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
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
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
  if ((uVar6 & 1) == 0) {
    lVar9 = *(long *)puVar1;
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)puVar1;
    }
    uVar6 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar9 + 0xb8),*(undefined8 *)puVar3,0);
    if (((uVar6 & 1) == 0) && (uVar6 = String+ProbabilisticMap_IsNullOrEmpty(lVar10,0), (uVar6 & 1) == 0)) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar7 = L_TrTerm(lVar10);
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
        uVar6 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar12 + 0xb8))[3],
                                **(undefined8 **)(lVar12 + 0xb8),0);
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
    lVar12 = *(long *)puVar1;
  }
  else {
    lVar12 = *(long *)puVar1;
    if (lVar9 != 0) {
      lVar10 = lVar9;
    }
  }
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
//## TracesGame+<>c.TraceBoard :: public TraceBoard(int tier, int n, string paths, string obst, int jump, string pads, int teach, string noteVi, string noteEn, string why) { }
/* WARNING: Possible PIC construction at 0x0782b028: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0782b130: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0782b238: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0782b260: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0782b200: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0782b0f4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0782b23c) */
/* WARNING: Removing unreachable block (ram,0x0782b134) */
/* WARNING: Removing unreachable block (ram,0x0782b160) */
/* WARNING: Removing unreachable block (ram,0x0782b164) */
/* WARNING: Removing unreachable block (ram,0x0782b190) */
/* WARNING: Removing unreachable block (ram,0x0782b19c) */
/* WARNING: Removing unreachable block (ram,0x0782b204) */
/* WARNING: Removing unreachable block (ram,0x0782b1a8) */
/* WARNING: Removing unreachable block (ram,0x0782b1b0) */
/* WARNING: Removing unreachable block (ram,0x0782b1c0) */
/* WARNING: Removing unreachable block (ram,0x0782b148) */
/* WARNING: Removing unreachable block (ram,0x0782b22c) */
/* WARNING: Removing unreachable block (ram,0x0782b02c) */
/* WARNING: Removing unreachable block (ram,0x0782b054) */
/* WARNING: Removing unreachable block (ram,0x0782b290) */
/* WARNING: Removing unreachable block (ram,0x0782b058) */
/* WARNING: Removing unreachable block (ram,0x0782b084) */
/* WARNING: Removing unreachable block (ram,0x0782b090) */
/* WARNING: Removing unreachable block (ram,0x0782b0f8) */
/* WARNING: Removing unreachable block (ram,0x0782b09c) */
/* WARNING: Removing unreachable block (ram,0x0782b0a4) */
/* WARNING: Removing unreachable block (ram,0x0782b0b4) */
/* WARNING: Removing unreachable block (ram,0x0782b03c) */
/* WARNING: Removing unreachable block (ram,0x0782b120) */
/* WARNING: Removing unreachable block (ram,0x0782b264) */

void TracesGame+<>c_TraceBoard(long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  if ((bRam0000000008323748 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f215a8);
    func_0x0349d694(PTR_DAT_07f215b0);
    func_0x0349d694(PTR_DAT_07e71178);
    func_0x0349d694(PTR_DAT_07f215b8);
    func_0x0349d694(PTR_DAT_07f215c0);
    func_0x0349d694(PTR_DAT_07f215c8);
    func_0x0349d694(PTR_DAT_07f215d0);
    func_0x0349d694(PTR_DAT_07f215d8);
    func_0x0349d694(PTR_DAT_07f215e0);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07f1abf8);
    bRam0000000008323748 = 1;
  }
  Object+object_Object(param_1,0);
  puVar1 = (undefined8 *)(param_1 + 0x18);
  *puVar1 = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## TracesGame+<>c.8 :: get { } //Length: 8
undefined4 TracesGame+<>c_8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
//## TracesGame+<>c.612 :: get { } //Length: 612
long TracesGame+<>c_612(long param_1)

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
  
  if ((bRam0000000008323654 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e63b48);
    func_0x0349d694(PTR_DAT_07f1ab30);
    func_0x0349d694(PTR_DAT_07f1ab38);
    func_0x0349d694(PTR_DAT_07f1ab40);
    func_0x0349d694(PTR_DAT_07f1ab48);
    bRam0000000008323654 = 1;
  }
  puVar5 = PTR_DAT_07f19d40;
  if (*(char *)(param_1 + 0x10) == '\0') {
    plVar9 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,2);
    TracesGame+<>c_Joined(param_1);
    puVar1 = PTR_DAT_07e63a58;
    lVar10 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),
                             (long)register0x00000008 + -0x34);
    if (plVar9 == (long *)0x0) {
LAB_077dc220:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if ((lVar10 != 0) &&
       (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_077dc228:
      uVar6 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
      FUN_0349d804(uVar6,0);
    }
    if ((int)plVar9[3] != 0) {
      plVar9[4] = lVar10;
      func_0x0349d638(plVar9 + 4,lVar10);
      if (*(long *)(param_1 + 0x50) == 0) goto LAB_077dc220;
      lVar10 = func_0x0349d81c(*(undefined8 *)(puVar1 + 0x48),(long)register0x00000008 + -0x38);
      if ((lVar10 != 0) &&
         (lVar11 = func_0x0349d818(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0))
      goto LAB_077dc228;
      if ((*(uint *)(plVar9 + 3) & 0xfffffffe) != 0) {
        plVar9[5] = lVar10;
        func_0x0349d638(plVar9 + 5,lVar10);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar10 = L_Tr(*(undefined8 *)PTR_DAT_07f1ab40,*(undefined8 *)PTR_DAT_07f1ab38,plVar9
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
  puVar2 = PTR_DAT_07f1ab48;
  puVar1 = PTR_DAT_07f1ab30;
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
      puVar1 = PTR_DAT_07e76a00;
      lVar13 = *(long *)puVar5;
      uStack_44 = 0;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x0349d814();
        lVar13 = *(long *)puVar5;
      }
      uVar12 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      uVar12 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar12,1,0);
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(uVar12,0);
      lVar13 = 0;
      if ((uVar8 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar13 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar6,0,0,1,0,0,uVar12,1,0);
      }
      uVar8 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0);
      puVar4 = PTR_DAT_07e7a788;
      puVar3 = PTR_DAT_07e7a780;
      puVar2 = PTR_DAT_07e63b58;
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
          lVar7 = *(long *)puVar2;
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
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar1);
      }
      uVar8 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar6,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323649 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa50);
    func_0x0349d694(PTR_DAT_07f1aa58);
    bRam0000000008323649 = 1;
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
  puVar2 = PTR_DAT_07f1aa58;
  puVar3 = PTR_DAT_07f1aa50;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam000000000832364f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aab0);
    func_0x0349d694(PTR_DAT_07f1aab8);
    bRam000000000832364f = 1;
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
  puVar2 = PTR_DAT_07f1aab8;
  puVar3 = PTR_DAT_07f1aab0;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam000000000832364c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa80);
    func_0x0349d694(PTR_DAT_07f1aa88);
    bRam000000000832364c = 1;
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
  puVar2 = PTR_DAT_07f1aa88;
  puVar3 = PTR_DAT_07f1aa80;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam000000000832364b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa70);
    func_0x0349d694(PTR_DAT_07f1aa78);
    bRam000000000832364b = 1;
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
  puVar2 = PTR_DAT_07f1aa78;
  puVar3 = PTR_DAT_07f1aa70;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam000000000832364a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa60);
    func_0x0349d694(PTR_DAT_07f1aa68);
    bRam000000000832364a = 1;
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
  puVar2 = PTR_DAT_07f1aa68;
  puVar3 = PTR_DAT_07f1aa60;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam000000000832364d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa90);
    func_0x0349d694(PTR_DAT_07f1aa98);
    bRam000000000832364d = 1;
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
  puVar2 = PTR_DAT_07f1aa98;
  puVar3 = PTR_DAT_07f1aa90;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323650 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aac0);
    func_0x0349d694(PTR_DAT_07f1aac8);
    bRam0000000008323650 = 1;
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
  puVar2 = PTR_DAT_07f1aac8;
  puVar3 = PTR_DAT_07f1aac0;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam000000000832364e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aaa0);
    func_0x0349d694(PTR_DAT_07f1aaa8);
    bRam000000000832364e = 1;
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
  puVar2 = PTR_DAT_07f1aaa8;
  puVar3 = PTR_DAT_07f1aaa0;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## TracesGame+<>c.244 :: get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323653 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aae0);
    func_0x0349d694(PTR_DAT_07f1aae8);
    bRam0000000008323653 = 1;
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
  puVar1 = PTR_DAT_07f1aae8;
  puVar3 = PTR_DAT_07f1aae0;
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
//## TracesGame+<>c.64 :: get { } //Length: 64
undefined8 TracesGame+<>c_64(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_07e6a198;
  if ((bRam0000000008323651 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6a198);
    bRam0000000008323651 = 1;
  }
  return *(undefined8 *)puVar1;
}
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323647 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa30);
    func_0x0349d694(PTR_DAT_07f1aa38);
    bRam0000000008323647 = 1;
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
  puVar2 = PTR_DAT_07f1aa38;
  puVar3 = PTR_DAT_07f1aa30;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323644 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa00);
    func_0x0349d694(PTR_DAT_07f1aa08);
    bRam0000000008323644 = 1;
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
  puVar2 = PTR_DAT_07f1aa08;
  puVar3 = PTR_DAT_07f1aa00;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323643 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1a9f0);
    func_0x0349d694(PTR_DAT_07f1a9f8);
    bRam0000000008323643 = 1;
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
  puVar2 = PTR_DAT_07f1a9f8;
  puVar3 = PTR_DAT_07f1a9f0;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323648 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa40);
    func_0x0349d694(PTR_DAT_07f1aa48);
    bRam0000000008323648 = 1;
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
  puVar2 = PTR_DAT_07f1aa48;
  puVar3 = PTR_DAT_07f1aa40;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323646 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa20);
    func_0x0349d694(PTR_DAT_07f1aa28);
    bRam0000000008323646 = 1;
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
  puVar2 = PTR_DAT_07f1aa28;
  puVar3 = PTR_DAT_07f1aa20;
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
//## TracesGame+<>c.244 :: private get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323645 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aa10);
    func_0x0349d694(PTR_DAT_07f1aa18);
    bRam0000000008323645 = 1;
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
  puVar2 = PTR_DAT_07f1aa18;
  puVar3 = PTR_DAT_07f1aa10;
  lVar11 = **(long **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_07f19d40;
  lVar6 = *(long *)puVar3;
  lVar12 = *(long *)puVar2;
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
//## TracesGame+<>c.244 :: get { } //Length: 244
long TracesGame+<>c_244(void)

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
  if ((bRam0000000008323652 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07f1aad0);
    func_0x0349d694(PTR_DAT_07f1aad8);
    bRam0000000008323652 = 1;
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
  puVar1 = PTR_DAT_07f1aad8;
  puVar3 = PTR_DAT_07f1aad0;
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
//## TracesGame+<>c.TracesGame :: public TracesGame() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
TracesGame+<>c_TracesGame(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined4 uVar16;
  undefined1 auVar17 [16];
  
  puVar2 = PTR_DAT_07e6bf18;
  if ((bRam0000000008323684 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e9c160);
    func_0x0349d694(PTR_DAT_07e82960);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66e00);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e66e78);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07f1abf8);
    bRam0000000008323684 = 1;
  }
  lVar11 = *(long *)puVar2;
  *(undefined8 *)(param_5 + 0x30) = _UNK_015a4130;
  puVar2 = PTR_DAT_07e7b8e0;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar10 = PTR_DAT_07f1abf8;
  puVar9 = PTR_DAT_07e9c160;
  puVar8 = PTR_DAT_07e82960;
  puVar7 = PTR_DAT_07e6fea8;
  puVar6 = PTR_DAT_07e68060;
  puVar5 = PTR_DAT_07e68050;
  puVar4 = PTR_DAT_07e66e78;
  puVar3 = PTR_DAT_07e66e00;
  puVar1 = PTR_DAT_07e65220;
  uVar16 = TracesGame+<>c_GridBox();
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar16 = Board+Grid_FitGrid(uVar16,param_2,param_3,param_4,0x41b00000,5,5,0);
  uVar12 = *(undefined8 *)puVar4;
  *(undefined4 *)(param_5 + 0x38) = uVar16;
  *(undefined4 *)(param_5 + 0x3c) = param_2;
  *(undefined4 *)(param_5 + 0x40) = param_3;
  uVar12 = func_0x0349d930(uVar12);
  func_0x04d02684(uVar12,*(undefined8 *)puVar3);
  *(undefined8 *)(param_5 + 0x48) = uVar12;
  func_0x0349d638((undefined8 *)(param_5 + 0x48),uVar12);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar6);
  func_0x04b43ecc(uVar12,*(undefined8 *)puVar5);
  *(undefined8 *)(param_5 + 0x50) = uVar12;
  func_0x0349d638((undefined8 *)(param_5 + 0x50),uVar12);
  uVar12 = func_0x0349d930(*(undefined8 *)puVar4);
  func_0x04d02684(uVar12,*(undefined8 *)puVar3);
  *(undefined8 *)(param_5 + 0x58) = uVar12;
  func_0x0349d638((undefined8 *)(param_5 + 0x58),uVar12);
  uVar12 = func_0x0349d784(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_5 + 0x60) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d784(*(undefined8 *)puVar10,0);
  *(undefined8 *)(param_5 + 0x68) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x05e5d964(uVar12,*(undefined8 *)puVar9);
  *(undefined8 *)(param_5 + 0x70) = uVar12;
  func_0x0349d638((undefined8 *)(param_5 + 0x70),uVar12);
  uVar12 = *(undefined8 *)puVar7;
  *(undefined4 *)(param_5 + 0x78) = 0xffffffff;
  uVar12 = func_0x0349d784(uVar12,0);
  *(undefined8 *)(param_5 + 0x80) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d930(*(undefined8 *)puVar8);
  func_0x05e5d964(uVar12,*(undefined8 *)puVar9);
  *(undefined8 *)(param_5 + 0x88) = uVar12;
  func_0x0349d638((undefined8 *)(param_5 + 0x88),uVar12);
  uVar12 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_5 + 0x90) = 0xffffffff;
  *(undefined4 *)(param_5 + 0xa0) = 0xffffffff;
  uVar12 = func_0x0349d784(uVar12,0);
  *(undefined8 *)(param_5 + 0xa8) = uVar12;
  func_0x0349d638();
  uVar12 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e686d8,0);
  *(undefined8 *)(param_5 + 0xb0) = uVar12;
  func_0x0349d638();
  puVar2 = PTR_DAT_07e66848;
  *(undefined4 *)(param_5 + 0xc0) = 0xffffffff;
  uVar12 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04cbe634(uVar12,*(undefined8 *)PTR_DAT_07e66850);
  *(undefined8 *)(param_5 + 200) = uVar12;
  func_0x0349d638((undefined8 *)(param_5 + 200),uVar12);
  *(undefined4 *)(param_5 + 0xd0) = 0xffffffff;
  puVar2 = PTR_DAT_07f27c80;
  if ((bRam0000000008323b44 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7bb38,0);
    func_0x0349d694(PTR_DAT_07f27c88);
    func_0x0349d694(PTR_DAT_07f27c80);
    bRam0000000008323b44 = 1;
  }
  lVar11 = *(long *)puVar2;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar2;
  }
  puVar14 = *(undefined8 **)(lVar11 + 0xb8);
  lVar15 = puVar14[1];
  if (lVar15 == 0) {
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x0349d814();
      puVar14 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
    }
    uVar12 = *puVar14;
    lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e7bb38);
    func_0x06187160(lVar15,uVar12,*(undefined8 *)PTR_DAT_07f27c88,0);
    plVar13 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar13 = lVar15;
    func_0x0349d638(plVar13,lVar15);
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(long *)(param_5 + 0x18) = lVar15;
  func_0x0349d638((long *)(param_5 + 0x18),lVar15);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = param_5;
  return auVar17;
}
//## TracesGame+<>c.<Bot>b__142_0 :: private List<Pt> <Bot>b__142_0(List<Int32> p) { }
undefined8 TracesGame+<>c_<Bot>b__142_0(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  puVar4 = PTR_DAT_07f1adf0;
  puVar3 = PTR_DAT_07f1ade8;
  puVar2 = PTR_DAT_07f1ade0;
  puVar1 = PTR_DAT_07f1add8;
  if ((bRam000000000832368f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1add8);
    func_0x0349d694(PTR_DAT_07f1ade0);
    func_0x0349d694(PTR_DAT_07f1ade8);
    func_0x0349d694(PTR_DAT_07f1adf0);
    bRam000000000832368f = 1;
  }
  uVar5 = func_0x0349d930(*(undefined8 *)puVar3);
  func_0x0482e178(uVar5,param_1,*(undefined8 *)puVar4,0);
  lVar6 = func_0x04478cb4(param_2,uVar5,*(undefined8 *)puVar1);
  lVar7 = *(long *)puVar2;
  if (*(long *)(lVar7 + 0x38) == 0) {
    func_0x034d6de8(lVar7);
  }
  if (lVar6 == 0) {
    uVar5 = func_0x0349d6a8(&DAT_080f4a20);
    uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar5,lVar7);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar7 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar5 = func_0x0349d930();
  func_0x04d22264(uVar5,lVar6,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x10));
  return uVar5;
}
//## TracesGame+<>c.<CellBox>b__115_0 :: private int <CellBox>b__115_0(int c) { }
int TracesGame+<>c_<CellBox>b__115_0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return param_2 - iVar2 * iVar1;
}
//## TracesGame+<>c.<CellBox>b__115_1 :: private int <CellBox>b__115_1(int c) { }
int TracesGame+<>c_<CellBox>b__115_1(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  return param_2 - iVar2 * iVar1;
}
//## TracesGame+<>c.<CellBox>b__115_2 :: private int <CellBox>b__115_2(int c) { }
int TracesGame+<>c_<CellBox>b__115_2(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = param_2 / *(int *)(param_1 + 0x34);
  }
  return iVar1;
}
//## TracesGame+<>c.<CellBox>b__115_3 :: private int <CellBox>b__115_3(int c) { }
int TracesGame+<>c_<CellBox>b__115_3(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = param_2 / *(int *)(param_1 + 0x34);
  }
  return iVar1;
}
//## TracesGame+<>c.<Done>g__End|96_0 :: internal static bool <Done>g__End|96_0(int c, ref <>c__DisplayClass96_0 unnamed_param_1) { }
bool TracesGame+<>c_<Done>g__End|96_0(int param_1,int *param_2)

{
  if (*param_2 == param_1) {
    return true;
  }
  return param_2[1] == param_1;
}
//## TracesGame+<>c.<DrawChip>g__Along|126_1 :: internal static int <DrawChip>g__Along|126_1(float len, ref <>c__DisplayClass126_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int TracesGame+<>c_<DrawChip>g__Along|126_1(float param_1,long param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_2 + 8);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  param_1 = param_1 / (fVar3 * _UNK_0159d790);
  iVar2 = (int)param_1;
  if (iVar2 < 3) {
    iVar2 = 2;
  }
  iVar1 = 2;
  if ((float)(int)param_1 != INFINITY) {
    iVar1 = iVar2;
  }
  return iVar1;
}
//## TracesGame+<>c.<DrawChip>g__Leg|126_0 :: internal static void <DrawChip>g__Leg|126_0(float lx, float ly, float lw0, float lh, ref <>c__DisplayClass126_0 unnamed_param_4) { }
void TracesGame+<>c_<DrawChip>g__Leg|126_0(float param_1,float param_2,float param_3,float param_4,long *param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000832368c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ae88);
    func_0x0349d694(PTR_DAT_07f1ae90);
    bRam000000000832368c = 1;
  }
  lVar3 = *param_5;
  lVar1 = Gradient+<>c__DisplayClass14_0_Linear(param_1,param_2,param_1 + param_3,param_2 + param_4,0);
  if ((lVar1 != 0) && (lVar1 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar1,*(undefined8 *)PTR_DAT_07f1ae90,0), lVar1 != 0))
  {
    uVar2 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar1,*(undefined8 *)PTR_DAT_07f1ae88,0);
    Paint_op_Implicit(&uStack_60,uVar2,0);
    if (lVar3 != 0) {
      uStack_78 = uStack_58;
      uStack_80 = uStack_60;
      uStack_68 = uStack_48;
      uStack_70 = uStack_50;
      VCanvas+Sub_32(lVar3,&uStack_80,0);
      if (*param_5 != 0) {
        VCanvas+Sub_FillRect(param_1,param_2,param_3,param_4,*param_5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.<HintNow>b__106_1 :: private bool <HintNow>b__106_1(ValueTuple<Int32, Int32> q) { }
uint TracesGame+<>c_<HintNow>b__106_1(long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam0000000008323686 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07e66e38);
    bRam0000000008323686 = 1;
  }
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (lVar2 = func_0x04d02c1c(*(long *)(param_1 + 0x58),param_2 >> 0x20,
                              *(undefined8 *)PTR_DAT_07e66e38), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = func_0x04cbf244(lVar2,param_2 & 0xffffffff,*(undefined8 *)PTR_DAT_07e65150);
  return (uVar1 ^ 0xffffffff) & 1;
}
//## TracesGame+<>c.<JumperBridge>g__Band|131_2 :: internal static void <JumperBridge>g__Band|131_2(float y0, float y1, string c0, string c1, ref <>c__DisplayClass131_0 unnamed_param_4) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_<JumperBridge>g__Band|131_2(float param_1,float param_2,undefined8 param_3,undefined8 param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000832368d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam000000000832368d = 1;
  }
  lVar6 = *(long *)(param_5 + 6);
  lVar4 = Gradient+<>c__DisplayClass14_0_Linear(0,param_5[1] - param_5[3],0,param_5[1] + param_5[2] * _UNK_0159d08c,0);
  if ((lVar4 != 0) && (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar4,param_3,0), lVar4 != 0)) {
    uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,param_4,0);
    Paint_op_Implicit(&uStack_80,uVar5,0);
    if (lVar6 != 0) {
      uStack_98 = uStack_78;
      uStack_a0 = uStack_80;
      uStack_88 = uStack_68;
      uStack_90 = uStack_70;
      VCanvas+Sub_32(lVar6,&uStack_a0,0);
      puVar3 = PTR_DAT_07e6bf18;
      if (*(long *)(param_5 + 6) != 0) {
        VCanvas+Sub_BeginPath(*(long *)(param_5 + 6),0);
        fVar2 = _UNK_0159db9c;
        iVar7 = 0;
        do {
          lVar4 = *(long *)(param_5 + 6);
          iVar1 = *(int *)(*(long *)puVar3 + 0xe4);
          fVar8 = ((float)iVar7 + (float)iVar7) / 18.0 + -1.0;
          if (iVar7 == 0) {
            if (iVar1 == 0) {
              func_0x0349d814();
            }
            if (lVar4 == 0) goto LAB_077e6050;
            VCanvas+Sub_MoveTo(*param_5 + fVar8 * param_5[4],
                            ((param_5[1] + param_5[2] * fVar2) - (1.0 - fVar8 * fVar8) * param_5[3])
                            + param_1,lVar4,0);
          }
          else {
            if (iVar1 == 0) {
              func_0x0349d814();
            }
            if (lVar4 == 0) goto LAB_077e6050;
            VCanvas+Sub_LineTo(*param_5 + fVar8 * param_5[4],
                            ((param_5[1] + param_5[2] * fVar2) - (1.0 - fVar8 * fVar8) * param_5[3])
                            + param_1,lVar4,0);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x13);
        iVar7 = 0x12;
        do {
          lVar4 = *(long *)(param_5 + 6);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (lVar4 == 0) goto LAB_077e6050;
          fVar8 = ((float)iVar7 + (float)iVar7) / 18.0 + -1.0;
          VCanvas+Sub_LineTo(*param_5 + fVar8 * param_5[4],
                          ((param_5[1] + param_5[2] * fVar2) - (1.0 - fVar8 * fVar8) * param_5[3]) +
                          param_2,lVar4,0);
          iVar7 = iVar7 + -1;
        } while (iVar7 != -1);
        if (*(long *)(param_5 + 6) != 0) {
          VCanvas+Sub_ClosePath(*(long *)(param_5 + 6),0);
          if (*(long *)(param_5 + 6) != 0) {
            VCanvas+Sub_Fill(*(long *)(param_5 + 6),0);
            return;
          }
        }
      }
    }
  }
LAB_077e6050:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.<JumperBridge>g__Xc|131_1 :: internal static float <JumperBridge>g__Xc|131_1(float u, ref <>c__DisplayClass131_0 unnamed_param_1) { }
float TracesGame+<>c_<JumperBridge>g__Xc|131_1(float param_1,float *param_2)

{
  return *param_2 + param_2[4] * param_1;
}
//## TracesGame+<>c.<JumperBridge>g__Yc|131_0 :: internal static float <JumperBridge>g__Yc|131_0(float u, ref <>c__DisplayClass131_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float TracesGame+<>c_<JumperBridge>g__Yc|131_0(float param_1,long param_2)

{
  return (*(float *)(param_2 + 4) + *(float *)(param_2 + 8) * _UNK_0159db9c) -
         (1.0 - param_1 * param_1) * *(float *)(param_2 + 0xc);
}
//## TracesGame+<>c.<LessonStart>b__111_0 :: private bool <LessonStart>b__111_0(List<Int32> p) { }
bool TracesGame+<>c_<LessonStart>b__111_0(long param_1,long param_2)

{
  int iVar1;
  
  if ((bRam0000000008323688 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65150);
    bRam0000000008323688 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return false;
  }
  iVar1 = func_0x03ff6104(*(undefined8 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x78),0,
                          *(int *)(param_2 + 0x18),
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65150 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                     0xc0) + 0x158));
  return iVar1 != -1;
}
//## TracesGame+<>c.<LessonStart>b__111_1 :: private bool <LessonStart>b__111_1(List<Int32> p) { }
bool TracesGame+<>c_<LessonStart>b__111_1(long param_1,long param_2)

{
  int iVar1;
  
  if ((bRam0000000008323689 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65150);
    bRam0000000008323689 = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return false;
  }
  iVar1 = func_0x03ff6104(*(undefined8 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x78),0,
                          *(int *)(param_2 + 0x18),
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65150 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                     0xc0) + 0x158));
  return iVar1 != -1;
}
//## TracesGame+<>c.<LessonStart>b__111_2 :: private bool <LessonStart>b__111_2(int i) { }
bool TracesGame+<>c_<LessonStart>b__111_2(long param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000832368a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07e66e38);
    bRam000000000832368a = 1;
  }
  if ((*(long *)(param_1 + 0x48) == 0) ||
     (lVar2 = func_0x04d02c1c(*(long *)(param_1 + 0x48),param_2,*(undefined8 *)PTR_DAT_07e66e38),
     lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar2 + 0x18) == 0) {
    return false;
  }
  iVar1 = func_0x03ff6104(*(undefined8 *)(lVar2 + 0x10),*(undefined4 *)(param_1 + 0x78),0,
                          *(int *)(lVar2 + 0x18),
                          *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_07e65150 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                     0xc0) + 0x158));
  return iVar1 != -1;
}
//## TracesGame+<>c.<LessonStart>b__111_6 :: private int <LessonStart>b__111_6(int i) { }
undefined4 TracesGame+<>c_<LessonStart>b__111_6(long param_1,undefined4 param_2)

{
  long lVar1;
  
  if ((bRam0000000008323687 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e66e38);
    bRam0000000008323687 = 1;
  }
  if ((*(long *)(param_1 + 0x48) == 0) ||
     (lVar1 = func_0x04d02c1c(*(long *)(param_1 + 0x48),param_2,*(undefined8 *)PTR_DAT_07e66e38),
     lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  return *(undefined4 *)(lVar1 + 0x18);
}
//## TracesGame+<>c.<NextHand>g__Drawn|116_0 :: private bool <NextHand>g__Drawn|116_0(int i) { }
/* WARNING: Possible PIC construction at 0x077dfedc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077dfee0) */
/* WARNING: Removing unreachable block (ram,0x077dff00) */
/* WARNING: Removing unreachable block (ram,0x077dff08) */
/* WARNING: Removing unreachable block (ram,0x077dff1c) */
/* WARNING: Removing unreachable block (ram,0x077dfee4) */
/* WARNING: Removing unreachable block (ram,0x04488c2c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool TracesGame+<>c_<NextHand>g__Drawn|116_0(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  
  if ((bRam000000000832368b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ad00);
    func_0x0349d694(PTR_DAT_07f1ad08);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e66e38);
    bRam000000000832368b = 1;
  }
  puVar6 = PTR_DAT_07e66e38;
  if (((*(long *)(param_1 + 0x58) != 0) &&
      (lVar8 = func_0x04d02c1c(*(long *)(param_1 + 0x58),param_2,*(undefined8 *)PTR_DAT_07e66e38),
      lVar8 != 0)) && (*(long *)(param_1 + 0x48) != 0)) {
    iVar11 = *(int *)(lVar8 + 0x18);
    lVar8 = func_0x04d02c1c(*(long *)(param_1 + 0x48),param_2,*(undefined8 *)puVar6);
    if (lVar8 != 0) {
      if (iVar11 != *(int *)(lVar8 + 0x18)) {
        return false;
      }
      if (*(long *)(param_1 + 0x58) != 0) {
        plVar9 = (long *)func_0x04d02c1c(*(long *)(param_1 + 0x58),param_2,*(undefined8 *)puVar6);
        if (*(long *)(param_1 + 0x48) != 0) {
          plVar10 = (long *)func_0x04d02c1c(*(long *)(param_1 + 0x48),param_2,*(undefined8 *)puVar6)
          ;
          lVar8 = *(long *)PTR_DAT_07f1ad08;
          lVar12 = *(long *)(lVar8 + 0x38);
          if (lVar12 == 0) {
            func_0x034d6de8(lVar8);
            lVar12 = *(long *)(lVar8 + 0x38);
          }
          lVar8 = *(long *)(lVar12 + 8);
          if (*(long *)(lVar8 + 0x38) == 0) {
            func_0x0349d694(&DAT_0803f090);
            func_0x0349d694(&DAT_0803f158);
            if (*(long *)(lVar8 + 0x38) == 0) {
              func_0x034d6de8(lVar8);
            }
          }
          plVar4 = (long *)func_0x0403420c(*(undefined8 *)(*(long *)(lVar8 + 0x38) + 8));
          if (plVar9 == (long *)0x0) {
            puVar6 = &DAT_080e6438;
          }
          else {
            if (plVar10 != (long *)0x0) {
              lVar12 = *(long *)(*(long *)(lVar8 + 0x38) + 0x20);
              if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = func_0x034d6d8c(lVar12);
              }
              lVar13 = *plVar9;
              uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar14 != 0) {
                piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == lVar12) {
                    puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
                    goto code_r0x04488788;
                  }
                  uVar14 = uVar14 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar14 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plVar9,lVar12,0);
code_r0x04488788:
              plVar9 = (long *)(*(code *)*puVar5)(plVar9,puVar5[1]);
              puVar6 = PTR_DAT_07e63a40;
              lVar12 = *(long *)(*(long *)(lVar8 + 0x38) + 0x20);
              if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = func_0x034d6d8c(lVar12);
              }
              lVar13 = *plVar10;
              uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar14 != 0) {
                piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == lVar12) {
                    puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
                    goto code_r0x0448880c;
                  }
                  uVar14 = uVar14 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar14 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x0448880c:
              plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
              puVar1 = PTR_DAT_07e63b20;
              do {
                if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar12 = *plVar9;
                uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar14 != 0) {
                  piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
                      puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
                      goto code_r0x04488880;
                    }
                    uVar14 = uVar14 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar14 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar9,*(long *)puVar1,0);
code_r0x04488880:
                uVar14 = (*(code *)*puVar5)(plVar9,puVar5[1]);
                if ((uVar14 & 1) == 0) {
                  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  lVar8 = *plVar10;
                  uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
                  if (uVar14 == 0) goto code_r0x04488ab8;
                  piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  goto code_r0x04488aa0;
                }
                if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar12 = *plVar10;
                uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar14 != 0) {
                  piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
                      puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
                      goto code_r0x044888e4;
                    }
                    uVar14 = uVar14 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar14 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar1,0);
code_r0x044888e4:
                uVar14 = (*(code *)*puVar5)(plVar10,puVar5[1]);
                if ((uVar14 & 1) == 0) break;
                if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar12 = *(long *)(*(long *)(lVar8 + 0x38) + 0x30);
                if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = func_0x034d6d8c(lVar12);
                }
                lVar13 = *plVar9;
                uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar14 != 0) {
                  piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == lVar12) {
                      puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
                      goto code_r0x04488964;
                    }
                    uVar14 = uVar14 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar14 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar9,lVar12,0);
code_r0x04488964:
                uVar2 = (*(code *)*puVar5)(plVar9,puVar5[1]);
                if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar12 = *(long *)(*(long *)(lVar8 + 0x38) + 0x30);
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
                      goto code_r0x044889e4;
                    }
                    uVar14 = uVar14 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar14 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar12,0);
code_r0x044889e4:
                uVar3 = (*(code *)*puVar5)(plVar10,puVar5[1]);
                if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0349d940();
                }
                lVar12 = **(long **)(lVar8 + 0x38);
                if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = func_0x034d6d8c(lVar12);
                }
                lVar13 = *plVar4;
                uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar14 != 0) {
                  piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == lVar12) {
                      puVar5 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
                      goto code_r0x04488a60;
                    }
                    uVar14 = uVar14 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar14 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar4,lVar12,0);
code_r0x04488a60:
                uVar14 = (*(code *)*puVar5)(plVar4,uVar2,uVar3,puVar5[1]);
              } while ((uVar14 & 1) != 0);
              iVar11 = 0xc;
              goto code_r0x04488af4;
            }
            puVar6 = &DAT_080f32d0;
          }
          uVar7 = func_0x0349d6a8(puVar6);
          uVar7 = Error_ArgumentNull(uVar7,0);
                    /* WARNING: Subroutine does not return */
          FUN_0349d804(uVar7,lVar8);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar15 = piVar15 + 4;
    if (uVar14 == 0) break;
code_r0x04488aa0:
    if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
      puVar5 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
      goto code_r0x04488ad4;
    }
  }
code_r0x04488ab8:
  puVar5 = (undefined8 *)func_0x034d70c8(plVar10,*(long *)puVar1,0);
code_r0x04488ad4:
  uVar14 = (*(code *)*puVar5)(plVar10,puVar5[1]);
  iVar11 = 0xc;
  if ((uVar14 & 1) == 0) {
    iVar11 = 0xe;
  }
code_r0x04488af4:
  if (plVar10 != (long *)0x0) {
    lVar12 = *plVar10;
    lVar8 = *(long *)puVar6;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == lVar8) {
          puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
          goto code_r0x04488b4c;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar5 = (undefined8 *)func_0x034d70c8(plVar10,lVar8,0);
code_r0x04488b4c:
    (*(code *)*puVar5)(plVar10,puVar5[1]);
  }
  if (iVar11 == 0) {
    iVar11 = 0;
  }
  if (plVar9 != (long *)0x0) {
    lVar12 = *plVar9;
    lVar8 = *(long *)puVar6;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == lVar8) {
          puVar5 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
          goto code_r0x04488bbc;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar5 = (undefined8 *)func_0x034d70c8(plVar9,lVar8,0);
code_r0x04488bbc:
    (*(code *)*puVar5)(plVar9,puVar5[1]);
  }
  return iVar11 != 0xc;
}
//## TracesGame+<>c.<Pulse>g__At|133_0 :: internal static Pt <Pulse>g__At|133_0(float d, ref <>c__DisplayClass133_0 unnamed_param_1) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 TracesGame+<>c_<Pulse>g__At|133_0(float param_1,float *param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_28;
  
  if ((bRam000000000832368e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    bRam000000000832368e = 1;
  }
  puVar2 = PTR_DAT_07e7b900;
  fVar10 = 0.0;
  lVar3 = *(long *)(param_2 + 2);
  fVar7 = *param_2;
  if (param_1 <= *param_2) {
    fVar7 = param_1;
  }
  fVar11 = 0.0;
  if (0.0 <= param_1) {
    fVar11 = fVar7;
  }
  if (lVar3 != 0) {
    uVar1 = *(int *)(lVar3 + 0x18) - 1;
    lVar4 = *(long *)(param_2 + 4);
    uVar6 = uVar1;
    if ((int)uVar1 < 2) {
      uVar6 = 1;
    }
    if (1 < (int)uVar1) {
      lVar5 = 0;
      do {
        if (lVar4 == 0) goto LAB_077e6220;
        if ((ulong)*(uint *)(lVar4 + 0x18) <= lVar5 + 1U) goto LAB_077e6224;
        if (fVar11 <= *(float *)(lVar4 + 0x24 + lVar5 * 4)) {
          uVar6 = (int)lVar5 + 1;
          goto LAB_077e6120;
        }
        lVar5 = lVar5 + 1;
      } while ((ulong)uVar6 - 1 != lVar5);
    }
    if (lVar4 != 0) {
LAB_077e6120:
      uVar1 = uVar6 - 1;
      if ((*(uint *)(lVar4 + 0x18) <= uVar1) || (*(uint *)(lVar4 + 0x18) <= uVar6)) {
LAB_077e6224:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      fVar12 = *(float *)(lVar4 + 0x20 + (long)(int)uVar1 * 4);
      fVar13 = *(float *)(lVar4 + 0x20 + (long)(int)uVar6 * 4);
      fVar7 = (float)func_0x04d226c0(lVar3,uVar1,*(undefined8 *)PTR_DAT_07e7b900);
      if (*(long *)(param_2 + 2) != 0) {
        fVar8 = (float)func_0x04d226c0(*(long *)(param_2 + 2),uVar6,*(undefined8 *)puVar2);
        if (*(long *)(param_2 + 2) != 0) {
          func_0x04d226c0(*(long *)(param_2 + 2),uVar1,*(undefined8 *)puVar2);
          if (*(long *)(param_2 + 2) != 0) {
            fVar13 = fVar13 - fVar12;
            fVar9 = _UNK_0159d8d0;
            if (_UNK_0159d8d0 <= fVar13) {
              fVar9 = fVar13;
            }
            fVar9 = (fVar11 - fVar12) / fVar9;
            fVar11 = 1.0;
            if (fVar9 <= 1.0) {
              fVar11 = fVar9;
            }
            fVar13 = 0.0;
            if (0.0 <= fVar9) {
              fVar13 = fVar11;
            }
            func_0x04d226c0(*(long *)(param_2 + 2),uVar6,*(undefined8 *)puVar2);
            uStack_28 = 0;
            Pt_Pt(fVar7 + fVar13 * (fVar8 - fVar7),fVar10 + fVar13 * (fVar11 - fVar10),
                         &uStack_28,0);
            return (undefined4)uStack_28;
          }
        }
      }
    }
  }
LAB_077e6220:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.BoardFor :: public static int BoardFor(int job, int variant) { }
int TracesGame+<>c_BoardFor(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  
  puVar4 = PTR_DAT_07e64458;
  if ((bRam0000000008323640 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07f1a0a8);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323640 = 1;
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar4;
  }
  puVar5 = PTR_DAT_07e6bf18;
  lVar10 = *(long *)(lVar8 + 0xb8);
  iVar6 = *(int *)(lVar10 + 0xc);
  if (iVar6 < 1) {
    if (param_1 == 3) {
      if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar8 = TracesGame+<>c_BoardsOfTier(0);
      if (lVar8 == 0) goto LAB_077da9c0;
      if (*(int *)(lVar8 + 0x18) == 0) goto LAB_077da9c4;
      iVar7 = *(int *)(lVar8 + 0x20);
    }
    else {
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)(*(long *)puVar4 + 0xb8);
      }
      iVar6 = 5;
      if (*(int *)(lVar10 + 0x10) != 4) {
        if (*(int *)(*(long *)PTR_DAT_07f1a0a8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar9 = Tiers_PuzzleJob(param_1,param_2,0);
        iVar6 = Tiers_TierOf(uVar9,0);
        iVar6 = iVar6 + 1;
      }
      if (4 < iVar6) {
        iVar6 = 5;
      }
      if (iVar6 < 2) {
        iVar6 = 1;
      }
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar8 = TracesGame+<>c_BoardsOfTier(iVar6);
      if (lVar8 == 0) {
LAB_077da9c0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d940();
      }
      if (param_1 < 2) {
        param_1 = 1;
      }
      uVar2 = *(uint *)(lVar8 + 0x18);
      iVar7 = param_1 + (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) + -1;
      iVar6 = 0;
      if (uVar2 != 0) {
        iVar6 = iVar7 / (int)uVar2;
      }
      uVar3 = iVar7 - iVar6 * uVar2;
      if (uVar2 <= uVar3) {
LAB_077da9c4:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      iVar7 = *(int *)(lVar8 + (long)(int)uVar3 * 4 + 0x20);
    }
  }
  else {
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      iVar6 = *(int *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xc);
    }
    lVar8 = *(long *)puVar5;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar5;
    }
    if (**(long **)(lVar8 + 0xb8) == 0) goto LAB_077da9c0;
    iVar1 = *(int *)(**(long **)(lVar8 + 0xb8) + 0x18);
    iVar7 = iVar6;
    if (iVar1 <= iVar6) {
      iVar7 = iVar1;
    }
    if (iVar6 < 1) {
      iVar7 = 1;
    }
  }
  return iVar7;
}
//## TracesGame+<>c.BoardsOfTier :: public static Int32[] BoardsOfTier(int playTier) { }
void TracesGame+<>c_BoardsOfTier(undefined4 param_1)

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
  
  puVar1 = PTR_DAT_07f1a9e0;
  if ((bRam000000000832363f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e693d0);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1a9e8);
    func_0x0349d694(PTR_DAT_07f1a9e0);
    bRam000000000832363f = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  TracesGame+<>c__DisplayClass2_0_<>c__DisplayClass2_0(lVar5,0);
  puVar1 = PTR_DAT_07e6bf18;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    puVar4 = PTR_DAT_07f1a9e8;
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
//## TracesGame+<>c.Bot :: public List<List`1<Pt>> Bot() { }
undefined8 TracesGame+<>c_Bot(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar4 = PTR_DAT_07f1aec8;
  puVar3 = PTR_DAT_07f1aec0;
  puVar2 = PTR_DAT_07f1aeb8;
  puVar1 = PTR_DAT_07f1aeb0;
  if ((bRam000000000832367e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1aec0);
    func_0x0349d694(PTR_DAT_07f1aec8);
    func_0x0349d694(PTR_DAT_07f1aeb0);
    func_0x0349d694(PTR_DAT_07f1aeb8);
    bRam000000000832367e = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x48);
  uVar5 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048357ec(uVar5,param_1,*(undefined8 *)puVar2,0);
  lVar6 = func_0x0447dfac(uVar8,uVar5,*(undefined8 *)puVar3);
  lVar7 = *(long *)puVar4;
  if (*(long *)(lVar7 + 0x38) == 0) {
    func_0x034d6de8(lVar7);
  }
  if (lVar6 == 0) {
    uVar5 = func_0x0349d6a8(&DAT_080f4a20);
    uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
    FUN_0349d804(uVar5,lVar7);
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar7 + 0x38) + 8) + 0x135) & 1) == 0) {
    func_0x034d6d8c();
  }
  uVar5 = func_0x0349d930();
  func_0x04d027c0(uVar5,lVar6,*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x10));
  return uVar5;
}
//## TracesGame+<>c.CellAt :: private int CellAt(Pt p) { }
int TracesGame+<>c_CellAt(float param_1,float param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = *(float *)(param_3 + 0x38);
  fVar7 = *(float *)(param_3 + 0x3c);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  puVar4 = PTR_DAT_07e64368;
  fVar8 = (param_1 - fVar7) / fVar8;
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
    bVar5 = cRam00000000083074f2 == '\0';
  }
  else {
    bVar5 = false;
  }
  fVar7 = *(float *)(param_3 + 0x40);
  fVar9 = *(float *)(param_3 + 0x38);
  iVar1 = -0x80000000;
  if ((float)(int)fVar8 != INFINITY) {
    iVar1 = (int)fVar8;
  }
  if (bVar5) {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  fVar9 = (param_2 - fVar7) / fVar9;
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  iVar6 = -1;
  iVar2 = -0x80000000;
  if ((float)(int)fVar9 != INFINITY) {
    iVar2 = (int)fVar9;
  }
  if (((-1 < iVar1) && (-1 < iVar2)) &&
     (iVar3 = *(int *)(param_3 + 0x34), iVar1 < iVar3 && iVar2 < iVar3)) {
    iVar6 = iVar1 + iVar3 * iVar2;
  }
  return iVar6;
}
//## TracesGame+<>c.CellBox :: private Box CellBox(IEnumerable<Int32> cells) { }
undefined4 TracesGame+<>c_CellBox(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar8 = PTR_DAT_07f1acf0;
  puVar7 = PTR_DAT_07f1ace8;
  puVar6 = PTR_DAT_07f1ace0;
  puVar5 = PTR_DAT_07f1acd8;
  puVar4 = PTR_DAT_07f1a090;
  puVar3 = PTR_DAT_07f19ed0;
  puVar2 = PTR_DAT_07e691b0;
  puVar1 = PTR_DAT_07e691a0;
  if ((bRam000000000832366a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19ed0);
    func_0x0349d694(PTR_DAT_07f1a090);
    func_0x0349d694(PTR_DAT_07e691a0);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f1acd8);
    func_0x0349d694(PTR_DAT_07f1ace0);
    func_0x0349d694(PTR_DAT_07f1ace8);
    func_0x0349d694(PTR_DAT_07f1acf0);
    bRam000000000832366a = 1;
  }
  uVar13 = func_0x04494adc(param_2,*(undefined8 *)puVar1);
  uVar14 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar14,param_1,*(undefined8 *)puVar5,0);
  iVar9 = func_0x0446bdb8(uVar13,uVar14,*(undefined8 *)puVar4);
  uVar14 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar14,param_1,*(undefined8 *)puVar6,0);
  iVar10 = func_0x0446b9c0(uVar13,uVar14,*(undefined8 *)puVar3);
  uVar14 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar14,param_1,*(undefined8 *)puVar7,0);
  iVar11 = func_0x0446bdb8(uVar13,uVar14,*(undefined8 *)puVar4);
  uVar14 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x0482dea8(uVar14,param_1,*(undefined8 *)puVar8,0);
  iVar12 = func_0x0446b9c0(uVar13,uVar14,*(undefined8 *)puVar3);
  fVar15 = *(float *)(param_1 + 0x38);
  uStack_70 = 0;
  uStack_68 = 0;
  Box_Box(*(float *)(param_1 + 0x3c) + fVar15 * (float)iVar9,
               *(float *)(param_1 + 0x40) + fVar15 * (float)iVar11,
               fVar15 * (float)((iVar10 - iVar9) + 1),fVar15 * (float)((iVar12 - iVar11) + 1),
               &uStack_70,0);
  return (undefined4)uStack_70;
}
//## TracesGame+<>c.Crossed :: private bool Crossed() { }
uint TracesGame+<>c_Crossed(long param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x78) < 0) {
    return 0;
  }
  iVar1 = TracesGame+<>c_UserOf(param_1,*(int *)(param_1 + 0x78),0x48);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = TracesGame+<>c_UserOf(param_1,*(undefined4 *)(param_1 + 0x78),0x56);
    uVar2 = ~uVar2 >> 0x1f;
  }
  return uVar2;
}
//## TracesGame+<>c.Cut :: private void Cut(int o, int c) { }
void TracesGame+<>c_Cut(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  int *piVar12;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long **pplStack_80;
  long lStack_78;
  undefined8 *puStack_70;
  long lStack_68;
  undefined8 *puStack_60;
  undefined4 uStack_50;
  long *plStack_48;
  
  if ((bRam000000000832365f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1abb0);
    func_0x0349d694(PTR_DAT_07e82990);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07f1abb8);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam000000000832365f = 1;
  }
  puVar1 = PTR_DAT_07e66e38;
  if ((*(long *)(param_1 + 0x58) != 0) &&
     (lVar9 = func_0x04d02c1c(*(long *)(param_1 + 0x58),param_2,*(undefined8 *)PTR_DAT_07e66e38),
     lVar9 != 0)) {
    iVar5 = func_0x04cbfc3c(lVar9,param_3,*(undefined8 *)PTR_DAT_07e82990);
    if (iVar5 < 1) {
      return;
    }
    lVar9 = *(long *)(param_1 + 0x58);
    if ((lVar9 != 0) &&
       (lVar10 = func_0x04d02c1c(lVar9,param_2,*(undefined8 *)puVar1), puVar4 = PTR_DAT_07f1abb8,
       puVar3 = PTR_DAT_07e7b570, puVar2 = PTR_DAT_07e78ec8, puVar1 = PTR_DAT_07e65728, lVar10 != 0)
       ) {
      uVar11 = func_0x04cbfb68(lVar10,0,iVar5,*(undefined8 *)PTR_DAT_07f1abb0);
      func_0x04d02c70(lVar9,param_2,uVar11,*(undefined8 *)puVar4);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      MiniAudio+LoopState_Play(*(undefined8 *)puVar1,0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      puVar1 = PTR_DAT_07e78ec8;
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
      lVar9 = *(long *)puVar1;
      plStack_48 = (long *)0x0;
      uStack_50 = 0;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar1;
        uVar11 = extraout_x1_00;
      }
      puVar2 = PTR_DAT_07e64458;
      if (**(char **)(lVar9 + 0xb8) != '\0') {
        if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
          func_0x0349d814();
          uVar11 = extraout_x1_01;
        }
        if (cRam00000000083235de == '\0') {
          func_0x0349d694(PTR_DAT_07e64458,uVar11);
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
                        (*(undefined8 *)(lVar10 + 0x40),8,*(undefined8 *)(lVar10 + 0x28));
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
                 (lVar10 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar7 + 0x40)
                                          ), lVar10 == 0)) {
                uVar11 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
                FUN_0349d804(uVar11,0);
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
                  uStack_90 = 8;
                  uVar11 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0349d940();
                  }
                  func_0x03045150(lVar9,uVar11);
                  func_0x030447d0(lVar9,0,uVar11);
                  AndroidJavaObject_Call(plVar7,*(undefined8 *)PTR_DAT_07e7b4f8,lVar9,0);
                }
                plVar7 = plStack_48;
                if (plStack_48 != (long *)0x0) {
                  lVar9 = *plStack_48;
                  uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar6 != 0) {
                    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar8 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                        goto LAB_0779c6f0;
                      }
                      uVar6 = uVar6 - 1;
                      piVar12 = piVar12 + 4;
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
                    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                        puVar8 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                        goto LAB_0779c760;
                      }
                      uVar6 = uVar6 - 1;
                      piVar12 = piVar12 + 4;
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
                      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_07e63a40) {
                          puVar8 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                          goto LAB_0779c7d4;
                        }
                        uVar6 = uVar6 - 1;
                        piVar12 = piVar12 + 4;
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
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.Decode :: private static List<Int32> Decode(int n, string code) { }
long TracesGame+<>c_Decode(int param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  
  if ((bRam0000000008323642 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66848);
    bRam0000000008323642 = 1;
  }
  puVar4 = PTR_DAT_07e66850;
  puVar3 = PTR_DAT_07e66848;
  puVar2 = PTR_DAT_07e63a58;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) < 1) {
      iVar15 = 0;
    }
    else {
      iVar15 = 0;
      do {
        uVar6 = String+ProbabilisticMap_60(param_2,iVar15,0);
        if (*(int *)(*(long *)(puVar2 + 0x88) + 0xe4) == 0) {
          func_0x0349d814(*(long *)(puVar2 + 0x88));
        }
        uVar8 = Char+char_IsDigit(uVar6,0);
      } while (((uVar8 & 1) != 0) && (iVar15 = iVar15 + 1, iVar15 < *(int *)(param_2 + 0x10)));
    }
    uVar9 = String+ProbabilisticMap_Substring(param_2,0,iVar15,0);
    iVar7 = Int32+int_Parse(uVar9,0);
    lVar10 = func_0x0349d930(*(undefined8 *)puVar3);
    func_0x04cbe634(lVar10,*(undefined8 *)puVar4);
    puVar2 = PTR_DAT_07e66708;
    if (lVar10 != 0) {
      lVar12 = *(long *)(lVar10 + 0x10);
      lVar13 = *(long *)PTR_DAT_07e66708;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar12 != 0) {
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          *(int *)(lVar12 + (long)(int)uVar1 * 4 + 0x20) = iVar7;
        }
        else {
          func_0x04cbeec4(lVar10,iVar7,
                          *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
        lVar12 = String+ProbabilisticMap_Substring(param_2,iVar15,0);
        if (lVar12 != 0) {
          if (0 < *(int *)(lVar12 + 0x10)) {
            iVar15 = 0;
            do {
              sVar5 = String+ProbabilisticMap_60(lVar12,iVar15,0);
              if (sVar5 == 0x4c) {
                iVar11 = -1;
              }
              else if (sVar5 == 0x52) {
                iVar11 = 1;
              }
              else {
                iVar11 = param_1;
                if (sVar5 != 0x44) {
                  iVar11 = -param_1;
                }
              }
              lVar13 = *(long *)(lVar10 + 0x10);
              lVar14 = *(long *)puVar2;
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
              if (lVar13 == 0) goto LAB_077daca0;
              uVar1 = *(uint *)(lVar10 + 0x18);
              iVar7 = iVar11 + iVar7;
              if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                *(int *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = iVar7;
              }
              else {
                func_0x04cbeec4(lVar10,iVar7,
                                *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 < *(int *)(lVar12 + 0x10));
          }
          return lVar10;
        }
      }
    }
  }
LAB_077daca0:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.Demo :: public virtual void Demo(float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_Demo(float param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  uint uVar16;
  float fVar17;
  
  puVar4 = PTR_DAT_07f1ab28;
  if ((bRam0000000008323680 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1aed0);
    func_0x0349d694(PTR_DAT_07e69410);
    func_0x0349d694(PTR_DAT_07f1abb0);
    func_0x0349d694(PTR_DAT_07e66e20);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07f1abb8);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07f1aee8);
    func_0x0349d694(PTR_DAT_07f1ab28);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323680 = 1;
  }
  lVar9 = *(long *)puVar4;
  uVar13 = *(undefined8 *)(param_2 + 0x48);
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar4;
  }
  puVar5 = PTR_DAT_07f1aed0;
  puVar11 = *(undefined8 **)(lVar9 + 0xb8);
  lVar14 = puVar11[0xc];
  if (lVar14 == 0) {
    if (*(int *)(lVar9 + 0xe4) == 0) {
      func_0x0349d814();
      puVar11 = *(undefined8 **)(*(long *)puVar4 + 0xb8);
    }
    uVar15 = *puVar11;
    lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e69410);
    func_0x04835260(lVar14,uVar15,*(undefined8 *)PTR_DAT_07f1aee8,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x60);
    *plVar10 = lVar14;
    func_0x0349d638(plVar10,lVar14);
  }
  iVar8 = func_0x0448e388(uVar13,lVar14,*(undefined8 *)puVar5);
  if (cRam00000000083074f2 == '\0') {
    func_0x0349d694(PTR_DAT_07e64368);
    cRam00000000083074f2 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar7 = PTR_DAT_07f1abb8;
  puVar6 = PTR_DAT_07f1abb0;
  puVar5 = PTR_DAT_07e7b570;
  puVar4 = PTR_DAT_07e66e38;
  lVar9 = *(long *)(param_2 + 0x48);
  if (lVar9 != 0) {
    iVar12 = 0;
    fVar17 = (float)iVar8 * param_1 + _UNK_0159d8d0;
    uVar16 = 0x80000000;
    if ((float)(int)fVar17 != INFINITY) {
      uVar16 = (int)fVar17;
    }
    do {
      if (*(int *)(lVar9 + 0x18) <= iVar12) {
        return;
      }
      lVar9 = func_0x04d02c1c(lVar9,iVar12,*(undefined8 *)puVar4);
      if (lVar9 == 0) break;
      uVar3 = *(uint *)(lVar9 + 0x18);
      uVar1 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
      uVar2 = uVar3;
      if ((int)uVar1 <= (int)uVar3) {
        uVar2 = uVar1;
      }
      if ((*(long *)(param_2 + 0x58) == 0) ||
         (lVar14 = func_0x04d02c1c(*(long *)(param_2 + 0x58),iVar12,*(undefined8 *)puVar4),
         lVar14 == 0)) break;
      if (uVar2 != *(uint *)(lVar14 + 0x18)) {
        if ((*(long *)(param_2 + 0x58) == 0) ||
           (lVar14 = func_0x04d02c1c(*(long *)(param_2 + 0x58),iVar12,*(undefined8 *)puVar4),
           lVar14 == 0)) break;
        if (*(int *)(lVar14 + 0x18) < (int)uVar2) {
          puVar11 = (undefined8 *)PTR_DAT_07e6ae30;
          if (uVar2 != *(uint *)(lVar9 + 0x18)) {
            puVar11 = (undefined8 *)PTR_DAT_07e6b100;
          }
          uVar13 = *puVar11;
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          MiniAudio+LoopState_Play(uVar13,0);
        }
        lVar14 = *(long *)(param_2 + 0x58);
        uVar13 = func_0x04cbfb68(lVar9,0,uVar2,*(undefined8 *)puVar6);
        if (lVar14 == 0) break;
        func_0x04d02c70(lVar14,iVar12,uVar13,*(undefined8 *)puVar7);
      }
      lVar9 = *(long *)(param_2 + 0x48);
      uVar16 = uVar16 - uVar3;
      iVar12 = iVar12 + 1;
    } while (lVar9 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.DemoStart :: public virtual float DemoStart() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float TracesGame+<>c_DemoStart(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  
  puVar1 = PTR_DAT_07f1ab28;
  if ((bRam000000000832367f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ac18);
    func_0x0349d694(PTR_DAT_07f1aed0);
    func_0x0349d694(PTR_DAT_07f1abd8);
    func_0x0349d694(PTR_DAT_07e69410);
    func_0x0349d694(PTR_DAT_07f1ac30);
    func_0x0349d694(PTR_DAT_07f1aed8);
    func_0x0349d694(PTR_DAT_07f1aee0);
    func_0x0349d694(PTR_DAT_07f1ab28);
    bRam000000000832367f = 1;
  }
  lVar5 = *(long *)puVar1;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  uVar8 = *(undefined8 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  iVar4 = *(int *)(lVar5 + 0xe4);
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  if (iVar4 == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_07f1ac18;
  puVar2 = PTR_DAT_07f1abd8;
  puVar7 = *(undefined8 **)(lVar5 + 0xb8);
  lVar9 = puVar7[10];
  if (lVar9 == 0) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      puVar7 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar10 = *puVar7;
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ac30);
    func_0x0481a730(lVar9,uVar10,*(undefined8 *)PTR_DAT_07f1aed8,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
    *plVar6 = lVar9;
    func_0x0349d638(plVar6,lVar9);
  }
  uVar8 = func_0x04471d78(uVar8,lVar9,*(undefined8 *)puVar3);
  uVar8 = func_0x04494e5c(uVar8,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x58) = uVar8;
  func_0x0349d638((undefined8 *)(param_1 + 0x58),uVar8);
  lVar5 = *(long *)puVar1;
  uVar8 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07f1aed0;
  puVar7 = *(undefined8 **)(lVar5 + 0xb8);
  lVar9 = puVar7[0xb];
  if (lVar9 == 0) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      func_0x0349d814();
      puVar7 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar10 = *puVar7;
    lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e69410);
    func_0x04835260(lVar9,uVar10,*(undefined8 *)PTR_DAT_07f1aee0,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x58);
    *plVar6 = lVar9;
    func_0x0349d638(plVar6,lVar9);
  }
  iVar4 = func_0x0448e388(uVar8,lVar9,*(undefined8 *)puVar2);
  fVar11 = 2.0;
  if (2.0 <= (float)iVar4 * _UNK_0159ce00) {
    fVar11 = (float)iVar4 * _UNK_0159ce00;
  }
  fVar12 = 4.0;
  if (fVar11 <= 4.0) {
    fVar12 = fVar11;
  }
  return fVar12;
}
//## TracesGame+<>c.Dist :: private static float Dist(Pt a, Pt b) { }
float TracesGame+<>c_Dist(float param_1,float param_2,float param_3,float param_4)

{
  return SQRT((param_1 - param_3) * (param_1 - param_3) + (param_2 - param_4) * (param_2 - param_4))
  ;
}
//## TracesGame+<>c.Done :: private bool Done(int i) { }
bool TracesGame+<>c_Done(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam000000000832365a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e68840);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam000000000832365a = 1;
  }
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (lVar5 = func_0x04d02c1c(*(long *)(param_1 + 0x58),param_2,*(undefined8 *)PTR_DAT_07e66e38),
     lVar5 == 0)) {
LAB_077dc9e4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (1 < *(int *)(lVar5 + 0x18)) {
    if (*(long *)(param_1 + 0x50) == 0) goto LAB_077dc9e4;
    uVar6 = func_0x04b44464(*(long *)(param_1 + 0x50),param_2,*(undefined8 *)PTR_DAT_07e68840);
    puVar1 = PTR_DAT_07e65148;
    iVar3 = func_0x04cbebcc(lVar5,0,*(undefined8 *)PTR_DAT_07e65148);
    puVar2 = PTR_DAT_07e6bf18;
    if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
      func_0x0349d814(*(long *)PTR_DAT_07e6bf18);
    }
    iVar4 = (int)((ulong)uVar6 >> 0x20);
    if ((iVar3 == (int)uVar6) || (iVar3 == iVar4)) {
      iVar3 = func_0x04cbebcc(lVar5,*(int *)(lVar5 + 0x18) + -1,*(undefined8 *)puVar1);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814(*(long *)puVar2);
      }
      if ((iVar3 == (int)uVar6) || (iVar3 == iVar4)) {
        iVar3 = func_0x04cbebcc(lVar5,0,*(undefined8 *)puVar1);
        iVar4 = func_0x04cbebcc(lVar5,*(int *)(lVar5 + 0x18) + -1,*(undefined8 *)puVar1);
        return iVar3 != iVar4;
      }
    }
  }
  return false;
}
//## TracesGame+<>c.Down :: public virtual void Down(Pt p) { }
void TracesGame+<>c_Down(undefined4 param_1,undefined4 param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if ((bRam000000000832367b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea7b88);
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07f1abb0);
    func_0x0349d694(PTR_DAT_07e82990);
    func_0x0349d694(PTR_DAT_07e66850);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07f1abb8);
    func_0x0349d694(PTR_DAT_07e66848);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07f1aea8);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07e65728);
    bRam000000000832367b = 1;
  }
  if (*(char *)(param_3 + 0x10) == '\0') {
    *(undefined1 *)(param_3 + 0xf0) = 0;
    *(undefined2 *)(param_3 + 0xd4) = 0x100;
    *(undefined1 *)(param_3 + 0xd6) = 1;
    *(undefined4 *)(param_3 + 0xdc) = 0;
    iVar3 = TracesGame+<>c_CellAt(param_1,param_2,param_3);
    if (-1 < iVar3) {
      uStack_48 = 0;
      uStack_50 = 0;
      func_0x0509dcc4(param_1,param_2,&uStack_50,*(undefined8 *)PTR_DAT_07f1aea8);
      *(undefined8 *)(param_3 + 0x94) = uStack_50;
      *(undefined4 *)(param_3 + 0x9c) = uStack_48;
      *(undefined4 *)(param_3 + 0xa0) = 0xffffffff;
      iVar4 = TracesGame+<>c_PinOf(param_3,iVar3);
      puVar2 = PTR_DAT_07e66848;
      if (iVar4 < 0) {
        iVar4 = TracesGame+<>c_UserOf(param_3,iVar3,0);
        if (iVar4 < 0) {
          if (*(long *)(param_3 + 0x70) != 0) {
            uVar7 = func_0x05e5e8f4(*(long *)(param_3 + 0x70),iVar3,*(undefined8 *)PTR_DAT_07ea7b88)
            ;
            if ((uVar7 & 1) != 0) {
              return;
            }
            lVar5 = *(long *)(param_3 + 0x18);
            if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar6 = TracesGame+<>c_244();
            if (lVar5 != 0) {
              (**(code **)(lVar5 + 0x18))
                        (*(undefined8 *)(lVar5 + 0x40),uVar6,1,*(undefined8 *)(lVar5 + 0x28));
              return;
            }
          }
        }
        else {
          lVar5 = *(long *)(param_3 + 0x58);
          *(int *)(param_3 + 0x90) = iVar4;
          puVar2 = PTR_DAT_07e66e38;
          if (lVar5 != 0) {
            lVar10 = func_0x04d02c1c(lVar5,iVar4,*(undefined8 *)PTR_DAT_07e66e38);
            if (((*(long *)(param_3 + 0x58) != 0) &&
                (lVar8 = func_0x04d02c1c(*(long *)(param_3 + 0x58),iVar4,*(undefined8 *)puVar2),
                lVar8 != 0)) &&
               (iVar3 = func_0x04cbfc3c(lVar8,iVar3,*(undefined8 *)PTR_DAT_07e82990), lVar10 != 0))
            {
              uVar6 = func_0x04cbfb68(lVar10,0,iVar3 + 1,*(undefined8 *)PTR_DAT_07f1abb0);
              func_0x04d02c70(lVar5,iVar4,uVar6,*(undefined8 *)PTR_DAT_07f1abb8);
              return;
            }
          }
        }
      }
      else {
        lVar10 = *(long *)(param_3 + 0x58);
        *(int *)(param_3 + 0x90) = iVar4;
        lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
        func_0x04cbe634(lVar5,*(undefined8 *)PTR_DAT_07e66850);
        if (lVar5 != 0) {
          lVar8 = *(long *)(lVar5 + 0x10);
          lVar9 = *(long *)PTR_DAT_07e66708;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              *(int *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = iVar3;
            }
            else {
              func_0x04cbeec4(lVar5,iVar3,
                              *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            if (lVar10 != 0) {
              func_0x04d02c70(lVar10,iVar4,lVar5,*(undefined8 *)PTR_DAT_07f1abb8);
              if (*(int *)(*(long *)PTR_DAT_07e7b570 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e65728,0);
              if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
                func_0x0349d814();
              }
              MiniHaptics_Vibrate(8,0);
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
//## TracesGame+<>c.Draw :: public virtual void Draw(VCanvas ctx, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_Draw(undefined4 param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;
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
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined4 extraout_var;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  uint uVar31;
  uint uVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  uint uVar36;
  ulong uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  uint uStack_198;
  long lStack_190;
  long lStack_188;
  undefined8 uStack_180;
  undefined8 *puStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 *puStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  
  puVar2 = PTR_DAT_07e7b8e0;
  if ((bRam000000000832366d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07ea7b88);
    func_0x0349d694(PTR_DAT_07e65120);
    func_0x0349d694(PTR_DAT_07e65128);
    func_0x0349d694(PTR_DAT_07e65130);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e69210);
    func_0x0349d694(PTR_DAT_07f1a300);
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07e65138);
    func_0x0349d694(PTR_DAT_07f1a308);
    func_0x0349d694(PTR_DAT_07e68a70);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e66e20);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e68840);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07e69238);
    func_0x0349d694(PTR_DAT_07e68a88);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f1ad10);
    func_0x0349d694(PTR_DAT_07f1ad18);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f1ad20);
    func_0x0349d694(PTR_DAT_07f1ad28);
    func_0x0349d694(PTR_DAT_07f1ad30);
    func_0x0349d694(PTR_DAT_07f1aba8);
    bRam000000000832366d = 1;
  }
  puVar4 = PTR_DAT_07f1ad30;
  puVar3 = PTR_DAT_07f18398;
  lVar14 = *(long *)puVar2;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_b0 = 0;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x0349d814();
    lVar14 = *(long *)puVar2;
  }
  puVar5 = PTR_DAT_07f1ad28;
  lVar14 = *(long *)(lVar14 + 0xb8);
  uVar21 = (ulong)*(uint *)(lVar14 + 0xe8);
  uVar37 = (ulong)*(uint *)(lVar14 + 0xec);
  Board+Grid_DrawPCB(*(undefined4 *)(lVar14 + 0xe0),*(undefined4 *)(lVar14 + 0xe4),uVar21,uVar37,param_3,
               *(undefined8 *)puVar4,0);
  fVar43 = *(float *)(param_2 + 0x38);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
  Paint_op_Implicit(&uStack_e0,0);
  if (param_3 != 0) {
    puStack_f8 = puStack_d8;
    uStack_100 = uStack_e0;
    uStack_e8 = uStack_c8;
    uStack_f0 = uStack_d0;
    VCanvas+Sub_32(param_3,&uStack_100,0);
    VCanvas+Sub_BeginPath(param_3,0);
    iVar24 = *(int *)(param_2 + 0x34);
    fVar26 = fVar43 * _UNK_0159d270;
    if (0 < iVar24) {
      uVar21 = 0x40400000;
      iVar11 = 0;
      fVar40 = 2.0;
      if (2.0 <= fVar26) {
        fVar40 = fVar26;
      }
      uVar37 = 0x3f000000;
      fVar38 = 3.0;
      if (3.0 <= fVar43 * _UNK_0159d6fc) {
        fVar38 = fVar43 * _UNK_0159d6fc;
      }
      do {
        if (0 < iVar24) {
          iVar12 = 0;
          do {
            fVar42 = *(float *)(param_2 + 0x3c);
            fVar41 = *(float *)(param_2 + 0x40);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar21 = (ulong)(uint)(fVar43 - fVar40);
            uVar37 = (ulong)(uint)(fVar43 - fVar40);
            Board+Grid_RR(fVar40 * 0.5 + fVar43 * (float)iVar12 + fVar42,
                         fVar40 * 0.5 + fVar43 * (float)iVar11 + fVar41,uVar21,uVar37,fVar38,param_3
                         ,0,0);
            iVar24 = *(int *)(param_2 + 0x34);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar24);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar24);
    }
    VCanvas+Sub_Fill(param_3,0);
    VCanvas+Sub_32(_UNK_0159d148,param_3,0);
    puVar8 = PTR_DAT_07f1aba8;
    puVar7 = PTR_DAT_07f1a300;
    puVar6 = PTR_DAT_07ea7b88;
    puVar5 = PTR_DAT_07e69210;
    puVar4 = PTR_DAT_07e65138;
    puVar3 = PTR_DAT_07e65128;
    puVar2 = PTR_DAT_07e65120;
    lVar14 = *(long *)(param_2 + 0x58);
    if (lVar14 != 0) {
      iVar24 = 0;
      do {
        if (*(int *)(lVar14 + 0x18) <= iVar24) {
          VCanvas+Sub_32(0x3f800000,param_3,0);
          if (*(int *)(*(long *)PTR_DAT_07f18398 + 0xe4) == 0) {
            func_0x0349d814();
          }
          Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1ad20,0);
          Paint_op_Implicit(&uStack_e0,0);
          puStack_158 = puStack_d8;
          uStack_160 = uStack_e0;
          uStack_148 = uStack_c8;
          uStack_150 = uStack_d0;
          VCanvas+Sub_32(param_3,&uStack_160,0);
          uVar30 = _UNK_0159c860;
          if (*(int *)(param_2 + 0x34) * *(int *)(param_2 + 0x34) < 1) goto LAB_077e0940;
          uVar15 = 0x3fc00000;
          iVar24 = 0;
          uVar17 = 0x3fc00000;
          if (1.5 <= fVar43 * _UNK_0159dc2c) {
            uVar17 = (ulong)(uint)(fVar43 * _UNK_0159dc2c);
          }
          goto LAB_077e08a0;
        }
        if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
          func_0x0349d814();
        }
        TracesGame+<>c_Wire(iVar24);
        Paint_op_Implicit(&uStack_e0,0);
        puStack_118 = puStack_d8;
        uStack_120 = uStack_e0;
        uStack_108 = uStack_c8;
        uStack_110 = uStack_d0;
        VCanvas+Sub_32(param_3,&uStack_120,0);
        if ((*(long *)(param_2 + 0x58) == 0) ||
           (lVar14 = func_0x04d02c1c(*(long *)(param_2 + 0x58),iVar24,
                                     *(undefined8 *)PTR_DAT_07e66e38), lVar14 == 0)) break;
        func_0x04cbfa90(&uStack_138,lVar14,*(undefined8 *)puVar4);
        uStack_e0 = 0;
        uStack_b8 = uStack_130;
        uStack_c0 = uStack_138;
        uStack_b0 = uStack_128;
        puStack_d8 = &uStack_c0;
        while (uVar15 = func_0x06120ef4(&uStack_c0,*(undefined8 *)puVar3), (uVar15 & 1) != 0) {
          if ((int)uStack_b0 != *(int *)(param_2 + 0x78)) {
            iVar11 = *(int *)(param_2 + 0x34);
            iVar12 = 0;
            if (iVar11 != 0) {
              iVar12 = (int)uStack_b0 / iVar11;
            }
            uVar21 = (ulong)(uint)(fVar43 + -2.0);
            uVar37 = (ulong)(uint)(fVar43 + -2.0);
            VCanvas+Sub_FillRect(*(float *)(param_2 + 0x3c) +
                            fVar43 * (float)((int)uStack_b0 - iVar12 * iVar11) + 1.0,
                            *(float *)(param_2 + 0x40) + fVar43 * (float)iVar12 + 1.0,param_3,0);
          }
        }
        func_0x06120ef0(&uStack_c0,*(undefined8 *)puVar2);
        lVar14 = *(long *)(param_2 + 0x58);
        iVar24 = iVar24 + 1;
      } while (lVar14 != 0);
    }
  }
  goto LAB_077e1744;
  while( true ) {
    uVar16 = func_0x05e5e8f4(*(long *)(param_2 + 0x70),iVar24,*(undefined8 *)puVar6);
    if (((uVar16 & 1) == 0) && (iVar24 != *(int *)(param_2 + 0x78))) {
      if (*(long *)(param_2 + 0x88) == 0) goto LAB_077e1744;
      uVar16 = func_0x05e5e8f4(*(long *)(param_2 + 0x88),iVar24,*(undefined8 *)puVar6);
      uVar32 = (uint)uVar15;
      if ((uVar16 & 1) == 0) {
        uVar27 = TracesGame+<>c_MidI(param_2,iVar24);
        uVar15 = (ulong)uVar32;
        VCanvas+Sub_BeginPath(param_3,0);
        uVar37 = 0;
        uVar21 = uVar17;
        VCanvas+Sub_Arc(uVar27,uVar15,uVar17,0,uVar30,param_3,0,0);
        VCanvas+Sub_Fill(param_3,0);
      }
    }
    iVar24 = iVar24 + 1;
    if (*(int *)(param_2 + 0x34) * *(int *)(param_2 + 0x34) <= iVar24) break;
LAB_077e08a0:
    if (*(long *)(param_2 + 0x70) == 0) goto LAB_077e1744;
  }
LAB_077e0940:
  lVar14 = *(long *)(param_2 + 0x68);
  if (lVar14 != 0) {
    lVar25 = 0;
    uVar15 = 0;
    do {
      if ((long)(int)*(uint *)(lVar14 + 0x18) <= (long)uVar15) {
        if (-1 < *(int *)(param_2 + 0x78)) {
          TracesGame+<>c_JumperBase(param_2,param_3);
        }
        fVar38 = _UNK_0159d834;
        fVar40 = _UNK_0159d4e8;
        lVar14 = *(long *)(param_2 + 0x58);
        if (lVar14 != 0) {
          uVar15 = 0;
          uVar17 = (ulong)(uint)_UNK_0159d78c;
          fVar41 = fVar43 * _UNK_0159c990;
          lStack_190 = 0;
          lStack_188 = 0;
          uStack_198 = 0xffffffff;
          fVar42 = fVar43 * _UNK_0159d78c;
          goto LAB_077e0a58;
        }
        break;
      }
      if (*(uint *)(lVar14 + 0x18) <= uVar15) goto LAB_077e17c8;
      uVar17 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(lVar14 + lVar25 + 0x20),*(undefined8 *)puVar8,0);
      lVar14 = *(long *)(param_2 + 0x68);
      if ((uVar17 & 1) == 0) {
        if (lVar14 == 0) break;
        if (*(uint *)(lVar14 + 0x18) <= uVar15) goto LAB_077e17c8;
        lVar14 = *(long *)(lVar14 + lVar25 + 0x28);
        if (lVar14 == 0) break;
        if (*(int *)(lVar14 + 0x18) == 0) goto LAB_077e17c8;
        TracesGame+<>c_DrawScrew(param_2,param_3,*(undefined4 *)(lVar14 + 0x20));
      }
      else {
        if (lVar14 == 0) break;
        if (*(uint *)(lVar14 + 0x18) <= uVar15) goto LAB_077e17c8;
        TracesGame+<>c_DrawChip(param_2,param_3,*(undefined8 *)(lVar14 + lVar25 + 0x28),uVar15 & 0xffffffff);
      }
      lVar14 = *(long *)(param_2 + 0x68);
      uVar15 = uVar15 + 1;
      lVar25 = lVar25 + 0x10;
    } while (lVar14 != 0);
  }
  goto LAB_077e1744;
LAB_077e0a58:
  do {
    if ((long)*(int *)(lVar14 + 0x18) <= (long)uVar15) {
      if (-1 < *(int *)(param_2 + 0x78)) {
        TracesGame+<>c_JumperBridge(param_2,param_3);
      }
      if (lStack_188 == 0) goto LAB_077e13c4;
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a310);
      func_0x04d22128(lVar14,*(undefined8 *)PTR_DAT_07f1a308);
      puVar3 = PTR_DAT_07e7b900;
      puVar2 = PTR_DAT_07e69238;
      fVar40 = _UNK_0159ce14;
      uVar30 = (undefined4)uVar37;
      uVar32 = (uint)uVar21;
      fVar38 = (float)uVar17;
      if (*(int *)(lStack_188 + 0x18) < 1) goto LAB_077e1150;
      if (lStack_190 != 0) {
        fVar41 = fVar43 * _UNK_0159d844;
        iVar24 = 0;
        goto LAB_077e106c;
      }
      break;
    }
    lVar14 = func_0x04d02c1c(lVar14,uVar15 & 0xffffffff,*(undefined8 *)PTR_DAT_07e66e38);
    lVar25 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a310);
    func_0x04d22128(lVar25,*(undefined8 *)PTR_DAT_07f1a308);
    lVar18 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68a88);
    func_0x04d7f660(lVar18,*(undefined8 *)PTR_DAT_07e68a70);
    if (lVar14 == 0) break;
    if (*(int *)(lVar14 + 0x18) < 1) {
      bVar9 = false;
    }
    else {
      iVar24 = 0;
      bVar9 = false;
      do {
        iVar11 = func_0x04cbebcc(lVar14,iVar24,*(undefined8 *)PTR_DAT_07e65148);
        if (iVar11 == *(int *)(param_2 + 0x78)) {
          if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
            func_0x0349d814();
          }
          sVar10 = TracesGame+<>c_LaneAt(lVar14,iVar24);
          fVar33 = (float)uVar17;
          if (sVar10 != 0x48) goto LAB_077e0cc8;
          fVar28 = (float)TracesGame+<>c_MidI(param_2,*(undefined4 *)(param_2 + 0x78));
          iVar12 = func_0x04cbebcc(lVar14,iVar24 + -1,*(undefined8 *)PTR_DAT_07e65148);
          iVar11 = *(int *)(param_2 + 0x78);
          if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
            func_0x0349d814(*(long *)PTR_DAT_07e64368);
          }
          iVar13 = Math_Sign(iVar12 - iVar11,0);
          uVar17 = 0x3f000000;
          iVar12 = *(int *)(lVar14 + 0x18);
          iVar11 = 0;
          do {
            fVar39 = (float)iVar11 / 14.0;
            if ((iVar24 == iVar12 + -1) && (0.5 < fVar39)) break;
            fVar29 = (float)func_0x07a3c340(fVar39 * fVar38);
            uStack_e0 = 0;
            fVar29 = fVar43 * fVar29 * fVar29;
            uVar21 = (ulong)(uint)fVar29;
            fVar29 = fVar29 * fVar40;
            Pt_Pt((fVar28 + fVar43 * (float)iVar13 * 0.5) - fVar43 * fVar39 * (float)iVar13,
                         fVar33 - fVar29,&uStack_e0,0);
            if (lVar25 == 0) goto LAB_077e1744;
            uVar17 = (ulong)uStack_e0._4_4_;
            lVar20 = *(long *)(lVar25 + 0x10);
            lVar23 = *(long *)puVar7;
            *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
            if (lVar20 == 0) goto LAB_077e1744;
            uVar32 = *(uint *)(lVar25 + 0x18);
            if (uVar32 < *(uint *)(lVar20 + 0x18)) {
              lVar20 = lVar20 + (long)(int)uVar32 * 8;
              *(uint *)(lVar25 + 0x18) = uVar32 + 1;
              *(undefined4 *)(lVar20 + 0x20) = (undefined4)uStack_e0;
              *(uint *)(lVar20 + 0x24) = uStack_e0._4_4_;
            }
            else {
              func_0x04d229c0(lVar25,*(undefined8 *)
                                      (*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
            }
            if (lVar18 == 0) goto LAB_077e1744;
            lVar20 = *(long *)(lVar18 + 0x10);
            lVar23 = *(long *)puVar5;
            *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
            if (lVar20 == 0) goto LAB_077e1744;
            uVar32 = *(uint *)(lVar18 + 0x18);
            if (uVar32 < *(uint *)(lVar20 + 0x18)) {
              *(uint *)(lVar18 + 0x18) = uVar32 + 1;
              *(float *)(lVar20 + (long)(int)uVar32 * 4 + 0x20) = fVar29;
            }
            else {
              func_0x04d7fef4(fVar29,lVar18,
                              *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 != 0xf);
          bVar9 = true;
        }
        else {
LAB_077e0cc8:
          uVar30 = TracesGame+<>c_MidI(param_2,iVar11);
          if (lVar25 == 0) goto LAB_077e1744;
          lVar20 = *(long *)(lVar25 + 0x10);
          lVar23 = *(long *)puVar7;
          *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
          if (lVar20 == 0) goto LAB_077e1744;
          uVar32 = *(uint *)(lVar25 + 0x18);
          if (uVar32 < *(uint *)(lVar20 + 0x18)) {
            lVar20 = lVar20 + (long)(int)uVar32 * 8;
            *(uint *)(lVar25 + 0x18) = uVar32 + 1;
            *(undefined4 *)(lVar20 + 0x20) = uVar30;
            *(int *)(lVar20 + 0x24) = (int)uVar17;
          }
          else {
            func_0x04d229c0(lVar25,*(undefined8 *)
                                    (*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
          }
          if (lVar18 == 0) goto LAB_077e1744;
          lVar20 = *(long *)(lVar18 + 0x10);
          lVar23 = *(long *)puVar5;
          *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
          if (lVar20 == 0) goto LAB_077e1744;
          uVar32 = *(uint *)(lVar18 + 0x18);
          if (uVar32 < *(uint *)(lVar20 + 0x18)) {
            *(uint *)(lVar18 + 0x18) = uVar32 + 1;
            *(undefined4 *)(lVar20 + (long)(int)uVar32 * 4 + 0x20) = 0x7fc00000;
          }
          else {
            func_0x04d7fef4(0x7fc00000,lVar18,
                            *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
          }
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 < *(int *)(lVar14 + 0x18));
    }
    if ((uVar15 == *(uint *)(param_2 + 0x90)) && (*(char *)(param_2 + 0x94) != '\0')) {
      if (lVar25 == 0) break;
      if (*(int *)(lVar25 + 0x18) < 1) goto LAB_077e0f0c;
      uVar16 = TracesGame+<>c_Done(param_2,uVar15 & 0xffffffff);
      fVar33 = (float)uVar17;
      if ((uVar16 & 1) != 0) goto LAB_077e0f0c;
      fVar39 = (float)func_0x04d226c0(lVar25,*(int *)(lVar25 + 0x18) + -1,
                                      *(undefined8 *)PTR_DAT_07e7b900);
      fVar28 = fVar33;
      fVar29 = (float)func_0x0509dcdc(param_2 + 0x94,*(undefined8 *)PTR_DAT_07f1ad18);
      if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar29 = fVar29 - fVar39;
      fVar28 = fVar28 - fVar33;
      uStack_e0 = 0;
      fVar35 = SQRT(fVar29 * fVar29 + fVar28 * fVar28);
      uVar37 = (ulong)(uint)(fVar41 / fVar35);
      uVar21 = uVar37;
      if (fVar35 <= fVar41) {
        uVar21 = 0x3f800000;
      }
      Pt_Pt(fVar39 + fVar29 * (float)uVar21,fVar33 + fVar28 * (float)uVar21,&uStack_e0,0);
      uVar17 = (ulong)uStack_e0._4_4_;
      lVar14 = *(long *)(lVar25 + 0x10);
      lVar20 = *(long *)puVar7;
      *(int *)(lVar25 + 0x1c) = *(int *)(lVar25 + 0x1c) + 1;
      if (lVar14 == 0) break;
      uVar32 = *(uint *)(lVar25 + 0x18);
      if (uVar32 < *(uint *)(lVar14 + 0x18)) {
        lVar14 = lVar14 + (long)(int)uVar32 * 8;
        *(uint *)(lVar25 + 0x18) = uVar32 + 1;
        *(undefined4 *)(lVar14 + 0x20) = (undefined4)uStack_e0;
        *(uint *)(lVar14 + 0x24) = uStack_e0._4_4_;
      }
      else {
        func_0x04d229c0(lVar25,*(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
      }
      if (lVar18 == 0) break;
      lVar14 = *(long *)(lVar18 + 0x10);
      lVar20 = *(long *)puVar5;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
      if (lVar14 == 0) break;
      uVar32 = *(uint *)(lVar18 + 0x18);
      if (uVar32 < *(uint *)(lVar14 + 0x18)) {
        *(uint *)(lVar18 + 0x18) = uVar32 + 1;
        *(undefined4 *)(lVar14 + (long)(int)uVar32 * 4 + 0x20) = 0x7fc00000;
        goto LAB_077e0f0c;
      }
      func_0x04d7fef4(0x7fc00000,lVar18,
                      *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
      uVar36 = (uint)uVar21;
      uVar32 = (uint)uVar17;
      if (!bVar9) goto LAB_077e0f40;
LAB_077e0f10:
      uStack_198 = (uint)uVar15;
      lStack_190 = lVar18;
      lStack_188 = lVar25;
    }
    else {
LAB_077e0f0c:
      uVar36 = (uint)uVar21;
      uVar32 = (uint)uVar17;
      if (bVar9) goto LAB_077e0f10;
LAB_077e0f40:
      if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar31 = TracesGame+<>c_Wire(uVar15 & 0xffffffff);
      if (*(long *)(param_2 + 0x60) == 0) break;
      if (*(uint *)(*(long *)(param_2 + 0x60) + 0x18) <= uVar15) goto LAB_077e17c8;
      uVar21 = (ulong)uVar32;
      uVar37 = (ulong)uVar36;
      if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar17 = (ulong)uVar31;
      Board+Grid_Trace(fVar42,param_3,lVar25,0);
    }
    lVar14 = *(long *)(param_2 + 0x58);
    uVar15 = uVar15 + 1;
  } while (lVar14 != 0);
  goto LAB_077e1744;
LAB_077e15c8:
  if ((long)*(int *)(lVar14 + 0x18) <= (long)uVar21) {
    TracesGame+<>c_PowerLed(param_2,param_3);
    if ((*(char *)(param_2 + 0xf0) == '\0') || (*(char *)(param_2 + 0x10) != '\0')) {
      if ((*(char *)(param_2 + 0xd4) != '\0') &&
         ((*(long *)(param_2 + 0xe0) != 0 && (*(char *)(param_2 + 0x10) == '\0')))) {
        TracesGame+<>c_DrawHand(param_2,param_3);
      }
    }
    else {
      TracesGame+<>c_DrawCard(param_2,param_3);
    }
    return;
  }
  if (*(long *)(param_2 + 0xa8) == 0) goto LAB_077e1744;
  if (*(uint *)(*(long *)(param_2 + 0xa8) + 0x18) <= uVar21) goto LAB_077e17c8;
  lVar14 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,2);
  if ((*(long *)(param_2 + 0x50) == 0) ||
     (uVar30 = func_0x04b44464(*(long *)(param_2 + 0x50),uVar21 & 0xffffffff,
                               *(undefined8 *)PTR_DAT_07e68840), lVar14 == 0)) goto LAB_077e1744;
  if (*(int *)(lVar14 + 0x18) == 0) goto LAB_077e17c8;
  *(undefined4 *)(lVar14 + 0x20) = uVar30;
  if (*(long *)(param_2 + 0x50) == 0) goto LAB_077e1744;
  func_0x04b44464(*(long *)(param_2 + 0x50),uVar21 & 0xffffffff,*(undefined8 *)PTR_DAT_07e68840);
  uVar16 = *(ulong *)(lVar14 + 0x18);
  if ((uVar16 & 0xfffffffe) == 0) goto LAB_077e17c8;
  uVar22 = uVar16 & 0xffffffff;
  *(undefined4 *)(lVar14 + 0x24) = extraout_var;
  if (0 < (int)uVar16) {
    uVar16 = 0;
    do {
      uVar32 = (uint)uVar17;
      uVar27 = (undefined4)uVar37;
      uVar30 = (undefined4)uVar15;
      if (uVar22 <= uVar16) goto LAB_077e17c8;
      uVar34 = TracesGame+<>c_MidI(param_2,*(undefined4 *)(lVar14 + 0x20 + uVar16 * 4));
      uVar36 = uVar32;
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar37 = TracesGame+<>c_Wire(uVar21 & 0xffffffff);
      if (*(long *)(param_2 + 0x60) == 0) goto LAB_077e1744;
      if (*(uint *)(*(long *)(param_2 + 0x60) + 0x18) <= uVar21) goto LAB_077e17c8;
      uVar17 = (ulong)uVar32;
      uVar37 = uVar37 & 0xffffffff;
      uVar15 = (ulong)(uint)fVar43;
      TracesGame+<>c_Terminal(uVar34,uVar17,(ulong)(uint)fVar43,uVar37,uVar36,uVar30,uVar27,fVar40,param_3);
      uVar22 = (ulong)*(uint *)(lVar14 + 0x18);
      uVar16 = uVar16 + 1;
    } while ((long)uVar16 < (long)(int)*(uint *)(lVar14 + 0x18));
  }
  lVar14 = *(long *)(param_2 + 0x50);
  uVar21 = uVar21 + 1;
  if (lVar14 == 0) goto LAB_077e1744;
  goto LAB_077e15c8;
LAB_077e106c:
  do {
    uVar32 = func_0x04d7fbf8(lStack_190,iVar24,*(undefined8 *)puVar2);
    fVar38 = (float)uVar17;
    if ((uVar32 & 0x7fffffff) < 0x7f800001) {
      uVar30 = func_0x04d226c0(lStack_188,iVar24,*(undefined8 *)puVar3);
      func_0x04d226c0(lStack_188,iVar24,*(undefined8 *)puVar3);
      fVar33 = (float)func_0x04d7fbf8(lStack_190,iVar24,*(undefined8 *)puVar2);
      uStack_e0 = 0;
      Pt_Pt(uVar30,fVar41 + fVar38 + fVar33 * fVar40,&uStack_e0,0);
      if (lVar14 == 0) goto LAB_077e1744;
      uVar17 = (ulong)uStack_e0._4_4_;
      lVar25 = *(long *)(lVar14 + 0x10);
      lVar18 = *(long *)puVar7;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      if (lVar25 == 0) goto LAB_077e1744;
      uVar32 = *(uint *)(lVar14 + 0x18);
      if (uVar32 < *(uint *)(lVar25 + 0x18)) {
        lVar25 = lVar25 + (long)(int)uVar32 * 8;
        *(uint *)(lVar14 + 0x18) = uVar32 + 1;
        *(undefined4 *)(lVar25 + 0x20) = (undefined4)uStack_e0;
        *(uint *)(lVar25 + 0x24) = uStack_e0._4_4_;
      }
      else {
        func_0x04d229c0(lVar14,*(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
      }
    }
    uVar30 = (undefined4)uVar37;
    uVar32 = (uint)uVar21;
    fVar38 = (float)uVar17;
    iVar24 = iVar24 + 1;
  } while (iVar24 < *(int *)(lStack_188 + 0x18));
LAB_077e1150:
  puVar2 = PTR_DAT_07e7b900;
  if (lVar14 == 0) goto LAB_077e1744;
  if (1 < *(int *)(lVar14 + 0x18)) {
    VCanvas+Sub_8(param_3,1,0);
    VCanvas+Sub_8(param_3,1,0);
    lVar25 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e6bc90,2);
    puVar3 = PTR_DAT_07e69658;
    fVar38 = _UNK_0159d328;
    fVar40 = fVar43 * _UNK_0159d328;
    uStack_e0 = 0;
    func_0x057ac55c(fVar40 + 4.0,_UNK_0159cec0,&uStack_e0,*(undefined8 *)PTR_DAT_07e69658);
    if (lVar25 == 0) goto LAB_077e1744;
    if (*(int *)(lVar25 + 0x18) == 0) goto LAB_077e17c8;
    *(undefined8 *)(lVar25 + 0x20) = uStack_e0;
    uStack_138 = 0;
    func_0x057ac55c(fVar40,fVar38,&uStack_138,*(undefined8 *)puVar3);
    uVar21 = *(ulong *)(lVar25 + 0x18);
    if ((uVar21 & 0xfffffffe) == 0) goto LAB_077e17c8;
    uVar37 = uVar21 & 0xffffffff;
    *(undefined8 *)(lVar25 + 0x28) = uStack_138;
    if (0 < (int)uVar21) {
      uVar21 = 0;
      do {
        if (uVar37 <= uVar21) goto LAB_077e17c8;
        lVar18 = lVar25 + uVar21 * 8;
        uVar27 = *(undefined4 *)(lVar18 + 0x20);
        uVar30 = *(undefined4 *)(lVar18 + 0x24);
        VCanvas+Sub_BeginPath(param_3,0);
        if (0 < *(int *)(lVar14 + 0x18)) {
          iVar24 = 0;
          do {
            if (iVar24 == 0) {
              uVar34 = func_0x04d226c0(lVar14,0,*(undefined8 *)puVar2);
              func_0x04d226c0(lVar14,0,*(undefined8 *)puVar2);
              VCanvas+Sub_MoveTo(uVar34,param_3,0);
            }
            else {
              uVar34 = func_0x04d226c0(lVar14,iVar24,*(undefined8 *)puVar2);
              func_0x04d226c0(lVar14,iVar24,*(undefined8 *)puVar2);
              VCanvas+Sub_LineTo(uVar34,param_3,0);
            }
            iVar24 = iVar24 + 1;
          } while (iVar24 < *(int *)(lVar14 + 0x18));
        }
        uVar32 = 0;
        Paint_op_Implicit(&uStack_e0,0,0,0,uVar30,0);
        puStack_178 = puStack_d8;
        uStack_180 = uStack_e0;
        uStack_168 = uStack_c8;
        uStack_170 = uStack_d0;
        uVar19 = uStack_d0;
        VCanvas+Sub_32(param_3,&uStack_180,0);
        fVar38 = (float)uVar19;
        VCanvas+Sub_8(uVar27,param_3,0);
        VCanvas+Sub_Stroke(param_3,0);
        uVar37 = (ulong)*(uint *)(lVar25 + 0x18);
        uVar21 = uVar21 + 1;
      } while ((long)uVar21 < (long)(int)*(uint *)(lVar25 + 0x18));
    }
  }
  if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar27 = TracesGame+<>c_Wire(uStack_198);
  lVar14 = *(long *)(param_2 + 0x60);
  if (lVar14 != 0) {
    if (*(uint *)(lVar14 + 0x18) <= uStack_198) {
LAB_077e17c8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar37 = (ulong)uVar32;
    uVar34 = *(undefined4 *)(lVar14 + (long)(int)uStack_198 * 4 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_07e7b8e0 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Board+Grid_Trace(fVar42,uVar27,fVar38,uVar37,uVar30,uVar34,param_1,param_3,lStack_188,0);
LAB_077e13c4:
    lVar14 = *(long *)(param_2 + 0x80);
    if (lVar14 != 0) {
      if (0 < (int)*(ulong *)(lVar14 + 0x18)) {
        uVar21 = 0;
        uVar15 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
        do {
          if (uVar15 <= uVar21) goto LAB_077e17c8;
          if (*(long *)(param_2 + 0x58) == 0) goto LAB_077e1744;
          puVar1 = (undefined4 *)(lVar14 + 0x20 + uVar21 * 8);
          uVar30 = *puVar1;
          uVar27 = puVar1[1];
          lVar25 = func_0x04d02c1c(*(long *)(param_2 + 0x58),uVar27,*(undefined8 *)PTR_DAT_07e66e38)
          ;
          if (lVar25 == 0) goto LAB_077e1744;
          uVar32 = func_0x04cbf244(lVar25,uVar30,*(undefined8 *)PTR_DAT_07e65150);
          TracesGame+<>c_TestPad(param_1,param_2,param_3,uVar30,uVar27,uVar32 & 1);
          uVar15 = (ulong)*(uint *)(lVar14 + 0x18);
          uVar21 = uVar21 + 1;
        } while ((long)uVar21 < (long)(int)*(uint *)(lVar14 + 0x18));
      }
      puVar2 = PTR_DAT_07e6bf18;
      fVar40 = _UNK_0159d468;
      uVar30 = _UNK_0159ce04;
      lVar14 = *(long *)(param_2 + 0x50);
      if (lVar14 != 0) {
        fVar38 = 0.0;
        if (1 < *(int *)(lVar14 + 0x18)) {
          fVar38 = _UNK_0159ccd4 / (float)(*(int *)(lVar14 + 0x18) + -1);
        }
        uVar21 = 0;
        do {
          if ((long)*(int *)(lVar14 + 0x18) <= (long)uVar21) {
            uVar15 = (ulong)(uint)fVar26;
            uVar17 = (ulong)(uint)_UNK_0159d668;
            uVar21 = 0;
            fVar43 = fVar43 * _UNK_0159d668;
            fVar40 = 2.5;
            if (2.5 <= fVar26) {
              fVar40 = fVar26;
            }
            goto LAB_077e15c8;
          }
          lVar14 = *(long *)(param_2 + 0xa8);
          if (lVar14 == 0) break;
          if (*(uint *)(lVar14 + 0x18) <= uVar21) goto LAB_077e17c8;
          fVar41 = *(float *)(lVar14 + uVar21 * 4 + 0x20);
          if ((0.0 <= fVar41) && (fVar41 < 0.5)) {
            if (*(long *)(param_2 + 0x58) == 0) break;
            uVar19 = func_0x04d02c1c(*(long *)(param_2 + 0x58),uVar21 & 0xffffffff,
                                     *(undefined8 *)PTR_DAT_07e66e38);
            lVar14 = *(long *)(param_2 + 0xa8);
            if (lVar14 == 0) break;
            if (*(uint *)(lVar14 + 0x18) <= uVar21) goto LAB_077e17c8;
            fVar41 = *(float *)(lVar14 + uVar21 * 4 + 0x20);
            TracesGame+<>c_Pulse(fVar41 + fVar41,0x3f800000,param_2,param_3,uVar19);
          }
          if (*(char *)(param_2 + 0x10) != '\0') {
            fVar41 = (*(float *)(param_2 + 0xb8) - fVar38 * (float)(int)uVar21) / fVar40;
            bVar9 = false;
            if ((0.0 < fVar41) && (bVar9 = false, !NAN(fVar41))) {
              bVar9 = fVar41 < 1.0;
            }
            if (bVar9) {
              if (*(long *)(param_2 + 0x58) == 0) break;
              uVar19 = func_0x04d02c1c(*(long *)(param_2 + 0x58),uVar21 & 0xffffffff,
                                       *(undefined8 *)PTR_DAT_07e66e38);
              TracesGame+<>c_Pulse(fVar41,uVar30,param_2,param_3,uVar19);
            }
          }
          lVar14 = *(long *)(param_2 + 0x50);
          uVar21 = uVar21 + 1;
        } while (lVar14 != 0);
      }
    }
  }
LAB_077e1744:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.DrawCard :: private void DrawCard(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_DrawCard(long param_1,long param_2)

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
  ulong uVar25;
  float fVar26;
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
  
  puVar3 = PTR_DAT_07f1ae60;
  if ((bRam0000000008323677 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1ae68);
    func_0x0349d694(PTR_DAT_07f1ae70);
    func_0x0349d694(PTR_DAT_07f1ae78);
    func_0x0349d694(PTR_DAT_07e778b0);
    func_0x0349d694(PTR_DAT_07f1ae80);
    func_0x0349d694(PTR_DAT_07e778c8);
    func_0x0349d694(PTR_DAT_07e778f0);
    func_0x0349d694(PTR_DAT_07f1ae60);
    func_0x0349d694(PTR_DAT_07e778f8);
    func_0x0349d694(PTR_DAT_07e6d7c8);
    func_0x0349d694(PTR_DAT_07f1a538);
    func_0x0349d694(PTR_DAT_07f1a688);
    func_0x0349d694(PTR_DAT_07f1a690);
    bRam0000000008323677 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  lVar10 = func_0x0349d930(*(undefined8 *)puVar3);
  TracesGame+<>c__DisplayClass135_0_<>c__DisplayClass135_0(lVar10,0);
  if (lVar10 != 0) {
    plVar18 = (long *)(lVar10 + 0x10);
    *plVar18 = param_2;
    func_0x0349d638(plVar18,param_2);
    fVar21 = *(float *)(param_1 + 0x118) * 4.0;
    fVar23 = 1.0;
    if (fVar21 <= 1.0) {
      fVar23 = fVar21;
    }
    Box_Box(*(float *)(param_1 + 0xf4) + -8.0,*(float *)(param_1 + 0xf8) + -8.0,
                 *(float *)(param_1 + 0xfc) + 16.0,*(float *)(param_1 + 0x100) + 16.0,&uStack_a0,0);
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
                fVar21 = (float)func_0x07a3c340(*(float *)(param_1 + 0x118) * 6.0);
                Paint_op_Implicit(&uStack_120,0x3f800000,_UNK_0159d800,_UNK_0159d4c4,
                             fVar23 * (fVar21 * 0.25 + 0.75),0);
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
                    uVar25 = uStack_a0 & 0xffffffff;
                    uVar2 = uStack_a0._4_4_;
                    uVar13 = uStack_98 & 0xffffffff;
                    uVar7 = uStack_98._4_4_;
                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                      func_0x0349d814();
                    }
                    Board+Grid_RR(uVar25,uVar2,uVar13,uVar7,0x41600000,lVar19,1,0);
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
                      lVar19 = *(long *)(param_1 + 0x108);
                      if (lVar19 != 0) {
                        iVar9 = 0;
                        do {
                          if (*(int *)(lVar19 + 0x10) <= iVar9) {
LAB_077e4d74:
                            *(undefined4 *)(lVar10 + 0x18) = 0x17;
                            goto LAB_077e4d84;
                          }
                          uVar8 = String+ProbabilisticMap_IndexOf(lVar19,0x5b,iVar9,0);
                          if ((int)uVar8 < 0) {
                            if (*(long *)(param_1 + 0x108) != 0) {
                              lVar19 = *plVar20;
                              uVar11 = String+ProbabilisticMap_Substring(*(long *)(param_1 + 0x108),iVar9,0);
                              uVar15 = *(undefined8 *)puVar4;
                              uVar14 = 0;
LAB_077e4d10:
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
                                  goto LAB_077e4d74;
                                }
                              }
                            }
                            break;
                          }
                          if (uVar8 - iVar9 != 0 && iVar9 <= (int)uVar8) {
                            if (*(long *)(param_1 + 0x108) == 0) break;
                            lVar19 = *plVar20;
                            uVar11 = String+ProbabilisticMap_Substring(*(long *)(param_1 + 0x108),iVar9,uVar8 - iVar9,
                                                     0);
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
                          if (*(long *)(param_1 + 0x108) == 0) break;
                          iVar9 = String+ProbabilisticMap_IndexOf(*(long *)(param_1 + 0x108),0x5d,uVar8 + 1,0);
                          lVar19 = *plVar20;
                          lVar16 = *(long *)(param_1 + 0x108);
                          if (iVar9 < 0) {
                            if (lVar16 != 0) {
                              uVar11 = String+ProbabilisticMap_Substring(lVar16,uVar8 + 1,0);
                              uVar15 = *(undefined8 *)puVar4;
                              uVar14 = 1;
                              goto LAB_077e4d10;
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
                          lVar19 = *(long *)(param_1 + 0x108);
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
  goto LAB_077e4cb8;
  while (iVar9 = *(int *)(lVar10 + 0x18) + -1, *(int *)(lVar10 + 0x18) = iVar9, 0xd < iVar9) {
LAB_077e4d84:
    fVar21 = (float)TracesGame+<>c__DisplayClass135_0_<DrawCard>g__Width|0(lVar10,0);
    if (fVar21 <= 330.0) break;
  }
  fVar22 = (float)TracesGame+<>c__DisplayClass135_0_<DrawCard>g__Width|0(lVar10,0);
  puVar4 = PTR_DAT_07f1a538;
  puVar3 = PTR_DAT_07e6d7c8;
  fVar21 = uStack_a0._4_4_;
  fVar26 = -66.0;
  if (uStack_a0._4_4_ <= 420.0) {
    fVar26 = uStack_98._4_4_;
  }
  fVar24 = -14.0;
  if (uStack_a0._4_4_ <= 420.0) {
    fVar24 = 14.0;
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
      fVar24 = fVar21 + fVar26 + fVar24;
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
      Board+Grid_RR(fVar23 * -0.5 + 195.0,fVar24,fVar23,0x42840000,0x41800000,lVar19,1,0);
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
                        VCanvas+Sub_FillText(0x43430000,fVar24 + 19.0,0,0,*plVar18,
                                        *(undefined8 *)(param_1 + 0x110),0);
                        if (*plVar18 != 0) {
                          VCanvas+Sub_8(*plVar18,0,0);
                          if (*plVar20 != 0) {
                            fVar23 = fVar22 * -0.5 + 195.0;
                            func_0x04b5aa18(&uStack_1f0,*plVar20,*(undefined8 *)PTR_DAT_07f1ae80);
                            puStack_1a8 = &uStack_c0;
                            uStack_1b0 = 0;
                            uStack_b8 = uStack_1e8;
                            uStack_c0 = uStack_1f0;
                            uStack_a8 = uStack_1d8;
                            uStack_b0 = uStack_1e0;
                            while (uVar13 = func_0x06101bd0(&uStack_c0,*(undefined8 *)puVar6),
                                  uVar25 = uStack_a8, uVar11 = uStack_b0, (uVar13 & 1) != 0) {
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
                              if ((uVar25 & 1) == 0) {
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
                              VCanvas+Sub_FillText(fVar23,fVar24 + 44.0,0,0,*plVar18,uVar11,0);
                              if (*plVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_0349d940();
                              }
                              fVar21 = (float)VCanvas+Sub_MeasureText(*plVar18,uVar11,0);
                              fVar23 = fVar23 + fVar21;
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
LAB_077e4cb8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.DrawChip :: private void DrawChip(VCanvas ctx, Int32[] cells, int k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_DrawChip(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
                 long param_6,undefined8 param_7,int param_8)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined2 uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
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
  long lStack_b0;
  undefined8 uStack_a8;
  
  puVar7 = PTR_DAT_07e7b8e0;
  if ((bRam000000000832366e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e63a98);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1ad38);
    func_0x0349d694(PTR_DAT_07f1ad40);
    func_0x0349d694(PTR_DAT_07f1ad48);
    func_0x0349d694(PTR_DAT_07f1ad50);
    func_0x0349d694(PTR_DAT_07f1a628);
    func_0x0349d694(PTR_DAT_07f1ad58);
    func_0x0349d694(PTR_DAT_07f1ad60);
    bRam000000000832366e = 1;
  }
  uStack_a8 = 0;
  lStack_b0 = param_6;
  func_0x0349d638(&lStack_b0,param_6);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,*(undefined4 *)(param_5 + 0x38));
  fVar18 = (float)TracesGame+<>c_CellBox(param_5,param_7);
  lVar12 = lStack_b0;
  lVar11 = *(long *)puVar7;
  fVar19 = (float)uStack_a8;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x0349d814();
    lVar11 = *(long *)puVar7;
  }
  lVar11 = *(long *)(lVar11 + 0xb8);
  Paint_op_Implicit(&uStack_d0,*(undefined4 *)(lVar11 + 0x40),*(undefined4 *)(lVar11 + 0x44),
               *(undefined4 *)(lVar11 + 0x48),*(undefined4 *)(lVar11 + 0x4c),0);
  if (lVar12 != 0) {
    uStack_e8 = uStack_c8;
    uStack_f0 = uStack_d0;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    VCanvas+Sub_32(lVar12,&uStack_f0,0);
    if (lStack_b0 == 0) goto LAB_077e20e8;
    VCanvas+Sub_8(_UNK_0159ce08,lStack_b0,0);
    fVar22 = _UNK_0159db9c;
    Board+Grid_RR(fVar18 + (float)uStack_a8 * _UNK_0159db9c,
                 param_2 + (float)uStack_a8 * _UNK_0159db9c,
                 param_3 - (float)uStack_a8 * _UNK_0159cec0,
                 param_4 - (float)uStack_a8 * _UNK_0159cec0,0x40800000,lStack_b0,1,0);
    puVar6 = PTR_DAT_07e63a98;
    if (lStack_b0 == 0) goto LAB_077e20e8;
    VCanvas+Sub_Stroke(lStack_b0,0);
    fVar23 = (float)uStack_a8;
    fVar25 = 3.0;
    if (3.0 <= (float)uStack_a8 * fVar22) {
      fVar25 = (float)uStack_a8 * fVar22;
    }
    if (1.0 <= ABS(param_3 - param_4)) {
      lVar12 = func_0x0349d784(*(undefined8 *)puVar6,2);
      if (param_3 < param_4) {
        if (lVar12 == 0) goto LAB_077e20e8;
        if ((*(int *)(lVar12 + 0x18) == 0) ||
           (*(undefined2 *)(lVar12 + 0x20) = 0x6c, *(int *)(lVar12 + 0x18) == 1)) goto LAB_077e20ec;
        uVar14 = 0x72;
      }
      else {
        if (lVar12 == 0) goto LAB_077e20e8;
        if ((*(int *)(lVar12 + 0x18) == 0) ||
           (*(undefined2 *)(lVar12 + 0x20) = 0x74, *(int *)(lVar12 + 0x18) == 1)) goto LAB_077e20ec;
        uVar14 = 0x62;
      }
      *(undefined2 *)(lVar12 + 0x22) = uVar14;
    }
    else {
      lVar12 = func_0x0349d784(*(undefined8 *)puVar6,4);
      RuntimeHelpers_InitializeArray(lVar12,*(undefined8 *)PTR_DAT_07f1ad38,0);
      if (lVar12 == 0) goto LAB_077e20e8;
    }
    puVar6 = PTR_DAT_07e6bf18;
    fVar19 = fVar19 * _UNK_0159d148;
    param_2 = param_2 + fVar19;
    fVar18 = fVar18 + fVar19;
    fVar22 = param_4 - (fVar19 + fVar19);
    fVar19 = param_3 - (fVar19 + fVar19);
    if (0 < (int)*(ulong *)(lVar12 + 0x18)) {
      uVar16 = 0;
      uVar15 = *(ulong *)(lVar12 + 0x18) & 0xffffffff;
      fVar23 = fVar23 * _UNK_0159d4f4;
      do {
        if (uVar15 <= uVar16) goto LAB_077e20ec;
        sVar2 = *(short *)(lVar12 + uVar16 * 2 + 0x20);
        fVar20 = fVar22;
        if (sVar2 == 0x62 || sVar2 == 0x74) {
          fVar20 = fVar19;
        }
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x0349d814();
        }
        iVar10 = TracesGame+<>c_<DrawChip>g__Along|126_1(fVar20,&lStack_b0);
        if (0 < iVar10) {
          iVar17 = 0;
          fVar20 = -fVar23;
          if (sVar2 != 0x6c) {
            fVar20 = fVar19;
          }
          fVar26 = param_2 + fVar22;
          if (sVar2 == 0x74) {
            fVar26 = param_2 - fVar23;
          }
          do {
            fVar24 = ((float)iVar17 + 0.5) / (float)iVar10;
            if ((sVar2 == 0x74) || (sVar2 == 0x62)) {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar4 = fVar25;
              fVar5 = fVar23;
              fVar24 = (fVar18 + fVar19 * fVar24) - fVar25 * 0.5;
              fVar21 = fVar26;
            }
            else {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x0349d814();
              }
              fVar21 = (param_2 + fVar22 * fVar24) - fVar25 * 0.5;
              fVar4 = fVar23;
              fVar5 = fVar25;
              fVar24 = fVar18 + fVar20;
            }
            TracesGame+<>c_<DrawChip>g__Leg|126_0(fVar24,fVar21,fVar4,fVar5,&lStack_b0);
            iVar17 = iVar17 + 1;
          } while (iVar10 != iVar17);
        }
        uVar15 = (ulong)*(uint *)(lVar12 + 0x18);
        uVar16 = uVar16 + 1;
      } while ((long)uVar16 < (long)(int)*(uint *)(lVar12 + 0x18));
    }
    puVar9 = PTR_DAT_07f1a628;
    puVar8 = PTR_DAT_07f18398;
    if (lStack_b0 != 0) {
      VCanvas+Sub_Save(lStack_b0,0);
      lVar12 = lStack_b0;
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
      if (((lVar12 != 0) && (VCanvas+Sub_20(lVar12,0), lStack_b0 != 0)) &&
         (VCanvas+Sub_8(0x40c00000,lStack_b0,0), lStack_b0 != 0)) {
        VCanvas+Sub_8(0x40000000,lStack_b0,0);
        lVar12 = lStack_b0;
        lVar11 = Gradient+<>c__DisplayClass14_0_Linear(0,param_2,0,param_2 + fVar22,0);
        if (((lVar11 != 0) &&
            (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar11,*(undefined8 *)PTR_DAT_07f1ad48,0), lVar11 != 0)) &&
           (lVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f000000,lVar11,*(undefined8 *)PTR_DAT_07f1ad40,0), lVar11 != 0)
           ) {
          uVar13 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar11,*(undefined8 *)PTR_DAT_07f1ad60,0);
          Paint_op_Implicit(&uStack_d0,uVar13,0);
          if (lVar12 != 0) {
            uStack_108 = uStack_c8;
            uStack_110 = uStack_d0;
            uStack_f8 = uStack_b8;
            uStack_100 = uStack_c0;
            VCanvas+Sub_32(lVar12,&uStack_110,0);
            lVar12 = lStack_b0;
            fVar23 = 3.0;
            if (3.0 <= (float)uStack_a8 * _UNK_0159ce00) {
              fVar23 = (float)uStack_a8 * _UNK_0159ce00;
            }
            if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Board+Grid_RR(fVar18,param_2,fVar19,fVar22,fVar23,lVar12,1,0);
            if ((lStack_b0 != 0) &&
               (VCanvas+Sub_Fill(lStack_b0,0), puVar7 = PTR_DAT_07f1ad50, lStack_b0 != 0)) {
              VCanvas+Sub_Restore(lStack_b0,0);
              lVar12 = lStack_b0;
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
              Paint_op_Implicit(&uStack_130,0);
              if (lVar12 != 0) {
                uStack_148 = uStack_128;
                uStack_150 = uStack_130;
                uStack_138 = uStack_118;
                uStack_140 = uStack_120;
                VCanvas+Sub_32(lVar12,&uStack_150,0);
                fVar23 = 2.0;
                if (2.0 <= fVar22 * _UNK_0159ceb8) {
                  fVar23 = fVar22 * _UNK_0159ceb8;
                }
                Board+Grid_RR(fVar18 + 3.0,param_2 + 3.0,fVar19 + -6.0,fVar23,0x40000000,lStack_b0,1,
                             0);
                puVar7 = PTR_DAT_07f1ad58;
                if (lStack_b0 != 0) {
                  VCanvas+Sub_Fill(lStack_b0,0);
                  lVar12 = lStack_b0;
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
                  Paint_op_Implicit(&uStack_170,0);
                  if (lVar12 != 0) {
                    uStack_188 = uStack_168;
                    uStack_190 = uStack_170;
                    uStack_178 = uStack_158;
                    uStack_180 = uStack_160;
                    VCanvas+Sub_32(lVar12,&uStack_190,0);
                    if ((lStack_b0 != 0) && (VCanvas+Sub_BeginPath(lStack_b0,0), lStack_b0 != 0)) {
                      fVar23 = _UNK_0159d088;
                      if (_UNK_0159d088 <= (float)uStack_a8 * _UNK_0159dba0) {
                        fVar23 = (float)uStack_a8 * _UNK_0159dba0;
                      }
                      fVar25 = 6.0;
                      if (6.0 <= (float)uStack_a8 * _UNK_0159dae4) {
                        fVar25 = (float)uStack_a8 * _UNK_0159dae4;
                      }
                      VCanvas+Sub_Arc(fVar18 + fVar25,param_2 + fVar25,fVar23,0,_UNK_0159c860,
                                      lStack_b0,0,0);
                      if (((lStack_b0 != 0) && (VCanvas+Sub_Fill(lStack_b0,0), lStack_b0 != 0)) &&
                         (VCanvas+Sub_Save(lStack_b0,0), lStack_b0 != 0)) {
                        VCanvas+Sub_Translate(fVar18 + fVar19 * 0.5,param_2 + fVar22 * 0.5,lStack_b0,0);
                        if (param_3 < param_4) {
                          if (lStack_b0 == 0) goto LAB_077e20e8;
                          VCanvas+Sub_Rotate(_UNK_0159d0ac,lStack_b0,0);
                        }
                        lVar12 = lStack_b0;
                        uStack_130 = 0;
                        uStack_128 = 0;
                        FontSpec_FontSpec(0x41300000,&uStack_130,2,700,0,0);
                        if (lVar12 != 0) {
                          VCanvas+Sub_12(lVar12,uStack_130,uStack_128,0);
                          lVar12 = lStack_b0;
                          fVar19 = *(float *)(param_5 + 0xbc);
                          if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                            func_0x0349d814();
                          }
                          Css+<>c__DisplayClass4_0_Rgba(fVar19 * 20.0 + 235.0,fVar19 * 10.0 + 240.0,
                                       fVar19 * -45.0 + 245.0,fVar19 * _UNK_0159d1dc + _UNK_0159cd6c
                                       ,0);
                          Paint_op_Implicit(&uStack_d0,0);
                          if (lVar12 != 0) {
                            uStack_1a8 = uStack_c8;
                            uStack_1b0 = uStack_d0;
                            uStack_198 = uStack_b8;
                            uStack_1a0 = uStack_c0;
                            VCanvas+Sub_32(lVar12,&uStack_1b0,0);
                            if ((lStack_b0 != 0) && (VCanvas+Sub_8(lStack_b0,1,0), lStack_b0 != 0)
                               ) {
                              VCanvas+Sub_8(lStack_b0,1,0);
                              lVar12 = lStack_b0;
                              lVar11 = *(long *)puVar6;
                              if (*(int *)(lVar11 + 0xe4) == 0) {
                                func_0x0349d814();
                                lVar11 = *(long *)puVar6;
                              }
                              lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
                              if (lVar11 != 0) {
                                uVar1 = *(uint *)(lVar11 + 0x18);
                                iVar10 = 0;
                                if (uVar1 != 0) {
                                  iVar10 = param_8 / (int)uVar1;
                                }
                                uVar3 = param_8 - iVar10 * uVar1;
                                if (uVar1 <= uVar3) {
LAB_077e20ec:
                    /* WARNING: Subroutine does not return */
                                  FUN_0349d948();
                                }
                                if ((lVar12 != 0) &&
                                   (VCanvas+Sub_FillText(0,0x3f800000,0,0,lVar12,
                                                    *(undefined8 *)
                                                     (lVar11 + (long)(int)uVar3 * 8 + 0x20),0),
                                   lStack_b0 != 0)) {
                                  VCanvas+Sub_Restore(lStack_b0,0);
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
LAB_077e20e8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.DrawHand :: private void DrawHand(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_DrawHand(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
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
  
  if ((bRam0000000008323679 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1a698);
    func_0x0349d694(PTR_DAT_07f1a6a0);
    bRam0000000008323679 = 1;
  }
  fVar12 = _UNK_0159c974;
  fVar15 = *(float *)(param_1 + 0xec);
  fVar18 = fVar15 + _UNK_0159c974;
  fVar17 = fVar18 + _UNK_0159d148;
  fVar16 = fVar17 + _UNK_0159d78c;
  fVar7 = (float)func_0x07a3c3c0(*(undefined4 *)(param_1 + 0xd8),fVar16 + _UNK_0159d8dc);
  if (_UNK_0159d468 <= fVar7) {
    if (fVar7 < fVar12) {
      fVar18 = 0.0;
      fVar17 = 1.0;
      fVar16 = (fVar7 + _UNK_0159c8fc) / _UNK_0159dc30;
      fVar12 = _UNK_0159dc30;
      goto LAB_077e53e8;
    }
    if (fVar7 < fVar18) {
      fVar16 = 1.0;
      fVar17 = 1.0;
      fVar18 = (fVar7 + _UNK_0159c8fc + _UNK_0159cc38) / fVar15;
      fVar12 = _UNK_0159cc38;
      goto LAB_077e53e8;
    }
    if (fVar7 < fVar17) {
      fVar18 = 1.0;
      fVar17 = 1.0;
      fVar16 = ((fVar7 + _UNK_0159c8fc + _UNK_0159cc38) - fVar15) / _UNK_0159cff4 + 1.0;
      fVar12 = _UNK_0159cff4;
      goto LAB_077e53e8;
    }
    if (fVar16 <= fVar7) {
      return;
    }
    fVar18 = 1.0;
    fVar17 = (((fVar7 + _UNK_0159c8fc + _UNK_0159cc38) - fVar15) + _UNK_0159cff4) / _UNK_0159d83c +
             1.0;
    fVar12 = _UNK_0159d83c;
  }
  else {
    fVar17 = fVar7 / _UNK_0159d468;
    fVar18 = 0.0;
    fVar12 = _UNK_0159d468;
  }
  fVar16 = 0.0;
LAB_077e53e8:
  uVar8 = TracesGame+<>c_HandAt(fVar18,param_1);
  puVar2 = PTR_DAT_07f1a6a0;
  puVar3 = PTR_DAT_07f18398;
  puVar1 = PTR_DAT_07e65220;
  if (param_2 != 0) {
    VCanvas+Sub_Save(param_2,0);
    VCanvas+Sub_32(fVar17,param_2,0);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
    Paint_op_Implicit(&uStack_a0,0);
    uStack_b8 = uStack_98;
    uStack_c0 = uStack_a0;
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    VCanvas+Sub_32(param_2,&uStack_c0,0);
    VCanvas+Sub_8(0x40400000,param_2,0);
    lVar5 = func_0x0349d784(*(undefined8 *)puVar1,2);
    if (lVar5 != 0) {
      if ((*(int *)(lVar5 + 0x18) == 0) ||
         (*(undefined4 *)(lVar5 + 0x20) = 0x40000000, *(int *)(lVar5 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      *(undefined4 *)(lVar5 + 0x24) = 0x41100000;
      VCanvas+Sub_SetLineDash(param_2,lVar5,0);
      VCanvas+Sub_8(param_2,1,0);
      VCanvas+Sub_BeginPath(param_2,0);
      uVar14 = (ulong)(uint)fVar12;
      VCanvas+Sub_MoveTo(uVar8,param_2,0);
      puVar4 = PTR_DAT_07f1a698;
      puVar2 = PTR_DAT_07e7b900;
      puVar1 = PTR_DAT_07e6bf18;
      lVar5 = *(long *)(param_1 + 0xe0);
      if (lVar5 != 0) {
        fVar7 = 0.0;
        iVar6 = 1;
        do {
          fVar15 = (float)uVar14;
          if (*(int *)(lVar5 + 0x18) <= iVar6) {
            VCanvas+Sub_Stroke(param_2,0);
            VCanvas+Sub_SetLineDash(param_2,0,0);
            lVar5 = *(long *)(param_1 + 0xe0);
            if (lVar5 != 0) {
              uVar11 = func_0x04d226c0(lVar5,*(int *)(lVar5 + 0x18) + -1,*(undefined8 *)puVar2);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
              Paint_op_Implicit(&uStack_a0,0);
              uStack_d8 = uStack_98;
              uStack_e0 = uStack_a0;
              uStack_c8 = uStack_88;
              uStack_d0 = uStack_90;
              VCanvas+Sub_32(param_2,&uStack_e0,0);
              VCanvas+Sub_8(0x40200000,param_2,0);
              VCanvas+Sub_BeginPath(param_2,0);
              fVar7 = (float)func_0x07a3c340(*(float *)(param_1 + 0xd8) * 6.0);
              VCanvas+Sub_Arc(uVar11,fVar15,fVar7 * 3.0 + 16.0,0,_UNK_0159c860,param_2,0,0);
              VCanvas+Sub_Stroke(param_2,0);
              VCanvas+Sub_Restore(param_2,0);
              MiniGame+<>c_ShowTutHand(uVar8,fVar12,fVar16,fVar17,0);
              return;
            }
            break;
          }
          fVar9 = (float)func_0x04d226c0(lVar5,iVar6 + -1,*(undefined8 *)puVar2);
          if (*(long *)(param_1 + 0xe0) == 0) break;
          fVar13 = fVar15;
          fVar10 = (float)func_0x04d226c0(*(long *)(param_1 + 0xe0),iVar6,*(undefined8 *)puVar2);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar14 = (ulong)(uint)*(float *)(param_1 + 0xe8);
          fVar7 = fVar7 + SQRT((fVar9 - fVar10) * (fVar9 - fVar10) +
                               (fVar15 - fVar13) * (fVar15 - fVar13));
          if (fVar18 * *(float *)(param_1 + 0xe8) <= fVar7) {
            if (*(long *)(param_1 + 0xe0) == 0) break;
            uVar11 = func_0x04d226c0(*(long *)(param_1 + 0xe0),iVar6,*(undefined8 *)puVar2);
            if (*(long *)(param_1 + 0xe0) == 0) break;
            func_0x04d226c0(*(long *)(param_1 + 0xe0),iVar6,*(undefined8 *)puVar2);
            VCanvas+Sub_LineTo(uVar11,param_2,0);
          }
          lVar5 = *(long *)(param_1 + 0xe0);
          iVar6 = iVar6 + 1;
        } while (lVar5 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.DrawScrew :: private void DrawScrew(VCanvas ctx, int c) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_DrawScrew(undefined1 param_1 [16],float param_2,long param_3,long param_4,undefined4 param_5
                 )

{
  undefined4 uVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  puVar3 = PTR_DAT_07e7b8e0;
  if ((bRam000000000832366f & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1a5a0);
    func_0x0349d694(PTR_DAT_07f1ad68);
    func_0x0349d694(PTR_DAT_07f1ad70);
    func_0x0349d694(PTR_DAT_07f1a628);
    func_0x0349d694(PTR_DAT_07f1ad78);
    bRam000000000832366f = 1;
  }
  puVar4 = PTR_DAT_07f18398;
  fVar10 = *(float *)(param_3 + 0x38);
  fVar7 = (float)TracesGame+<>c_MidI(param_3,param_5);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar3 = PTR_DAT_07f1a628;
  uStack_80 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  Board+Grid_Pad(fVar7,param_2,fVar10 * _UNK_0159d098,0,param_4,&uStack_88,0);
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_a8,0);
  if (param_4 != 0) {
    uStack_c8 = uStack_a0;
    uStack_d0 = uStack_a8;
    uStack_b8 = uStack_90;
    uStack_c0 = uStack_98;
    VCanvas+Sub_32(param_4,&uStack_d0,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar1 = _UNK_0159c860;
    VCanvas+Sub_Arc(fVar7 + 1.0,param_2 + 2.0,fVar10 * _UNK_0159cb0c,0,_UNK_0159c860,param_4,0,0);
    VCanvas+Sub_Fill(param_4,0);
    fVar9 = fVar10 * _UNK_0159d328;
    lVar5 = Gradient+<>c__DisplayClass14_0_RadialG(fVar7 + fVar9 * _UNK_0159c8fc,param_2 + fVar9 * _UNK_0159ca3c,
                         fVar9 * _UNK_0159d6fc,fVar7,param_2,fVar9,0);
    if (((lVar5 != 0) &&
        (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(0,lVar5,*(undefined8 *)PTR_DAT_07f1a5a0,0), fVar2 = _UNK_0159d8dc,
        lVar5 != 0)) &&
       (lVar5 = Gradient+<>c__DisplayClass14_0_Stop(_UNK_0159d8dc,lVar5,*(undefined8 *)PTR_DAT_07f1ad68,0),
       puVar3 = PTR_DAT_07f1ad70, lVar5 != 0)) {
      uVar6 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar5,*(undefined8 *)PTR_DAT_07f1ad78,0);
      Paint_op_Implicit(&uStack_f0,uVar6,0);
      uStack_108 = uStack_e8;
      uStack_110 = uStack_f0;
      uStack_f8 = uStack_d8;
      uStack_100 = uStack_e0;
      VCanvas+Sub_32(param_4,&uStack_110,0);
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_Arc(fVar7,param_2,fVar9,0,uVar1,param_4,0,0);
      VCanvas+Sub_Fill(param_4,0);
      Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
      Paint_op_Implicit(&uStack_130,0);
      uStack_148 = uStack_128;
      uStack_150 = uStack_130;
      uStack_138 = uStack_118;
      uStack_140 = uStack_120;
      VCanvas+Sub_32(param_4,&uStack_150,0);
      fVar8 = 2.0;
      if (2.0 <= fVar10 * _UNK_0159d270) {
        fVar8 = fVar10 * _UNK_0159d270;
      }
      VCanvas+Sub_8(fVar8,param_4,0);
      VCanvas+Sub_8(param_4,1,0);
      fVar9 = fVar9 * fVar2;
      VCanvas+Sub_BeginPath(param_4,0);
      VCanvas+Sub_MoveTo(fVar7 - fVar9,param_2,param_4,0);
      VCanvas+Sub_LineTo(fVar7 + fVar9,param_2,param_4,0);
      VCanvas+Sub_MoveTo(fVar7,param_2 - fVar9,param_4,0);
      VCanvas+Sub_LineTo(fVar7,param_2 + fVar9,param_4,0);
      VCanvas+Sub_Stroke(param_4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.Enter :: private bool Enter(int c, bool horiz) { }
undefined8 TracesGame+<>c_Enter(long param_1,int param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  
  if ((bRam0000000008323660 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07f1abb0);
    func_0x0349d694(PTR_DAT_07e82990);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07f1abb8);
    func_0x0349d694(PTR_DAT_07e7b570);
    func_0x0349d694(PTR_DAT_07e78ec8);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07e6ae30);
    func_0x0349d694(PTR_DAT_07e6b100);
    bRam0000000008323660 = 1;
  }
  puVar3 = PTR_DAT_07e66e38;
  if (*(int *)(param_1 + 0x78) == param_2) {
    uVar9 = 0x48;
    if ((param_3 & 1) == 0) {
      uVar9 = 0x56;
    }
    iVar5 = TracesGame+<>c_UserOf(param_1,param_2,uVar9);
    if ((-1 < iVar5) && (iVar5 != *(int *)(param_1 + 0x90))) {
      iVar2 = *(int *)(param_1 + 0x78);
LAB_077dd168:
      TracesGame+<>c_Cut(param_1,iVar5,iVar2);
    }
  }
  else {
    if ((*(long *)(param_1 + 0x58) == 0) ||
       (lVar6 = func_0x04d02c1c(*(long *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x90),
                                *(undefined8 *)PTR_DAT_07e66e38), lVar6 == 0)) goto LAB_077dd2c8;
    iVar5 = func_0x04cbfc3c(lVar6,param_2,*(undefined8 *)PTR_DAT_07e82990);
    if (-1 < iVar5) {
      lVar6 = *(long *)(param_1 + 0x58);
      if (lVar6 != 0) {
        uVar9 = *(undefined4 *)(param_1 + 0x90);
        lVar10 = func_0x04d02c1c(lVar6,uVar9,*(undefined8 *)puVar3);
        if (lVar10 != 0) {
          uVar8 = func_0x04cbfb68(lVar10,0,iVar5 + 1,*(undefined8 *)PTR_DAT_07f1abb0);
          func_0x04d02c70(lVar6,uVar9,uVar8,*(undefined8 *)PTR_DAT_07f1abb8);
          return 0;
        }
      }
      goto LAB_077dd2c8;
    }
    iVar5 = TracesGame+<>c_UserOf(param_1,param_2,0);
    if ((-1 < iVar5) && (iVar2 = param_2, iVar5 != *(int *)(param_1 + 0x90))) goto LAB_077dd168;
  }
  if ((*(long *)(param_1 + 0x58) != 0) &&
     (lVar6 = func_0x04d02c1c(*(long *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x90),
                              *(undefined8 *)puVar3), lVar6 != 0)) {
    lVar10 = *(long *)(lVar6 + 0x10);
    lVar11 = *(long *)PTR_DAT_07e66708;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    puVar3 = PTR_DAT_07e7b570;
    if (lVar10 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        *(int *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = param_2;
      }
      else {
        func_0x04cbeec4(lVar6,param_2,
                        *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
      puVar4 = PTR_DAT_07e6b100;
      iVar5 = *(int *)(*(long *)puVar3 + 0xe4);
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
      if (iVar5 == 0) {
        func_0x0349d814();
      }
      MiniAudio+LoopState_Play(*(undefined8 *)puVar4,0);
      uVar7 = TracesGame+<>c_Done(param_1,*(undefined4 *)(param_1 + 0x90));
      if ((uVar7 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniAudio+LoopState_Play(*(undefined8 *)PTR_DAT_07e6ae30,0);
        if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
          func_0x0349d814();
        }
        MiniHaptics_Vibrate(0xf,0);
        uVar7 = TracesGame+<>c_PadsOk(param_1,*(undefined4 *)(param_1 + 0x90));
        if ((uVar7 & 1) == 0) {
          lVar6 = *(long *)(param_1 + 0x18);
          if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
            func_0x0349d814();
          }
          uVar8 = TracesGame+<>c_244();
          if (lVar6 == 0) goto LAB_077dd2c8;
          (**(code **)(lVar6 + 0x18))
                    (*(undefined8 *)(lVar6 + 0x40),uVar8,0,*(undefined8 *)(lVar6 + 0x28));
        }
      }
      return 1;
    }
  }
LAB_077dd2c8:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.GridBox :: private static Box GridBox() { }
undefined4 TracesGame+<>c_GridBox(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_07e7b8e0;
  if ((bRam0000000008323655 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    bRam0000000008323655 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x0349d814();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(lVar2 + 0xb8);
  uStack_30 = 0;
  uStack_28 = 0;
  Box_Box(*(undefined4 *)(lVar2 + 0xe0),*(float *)(lVar2 + 0xe4) + 62.0,
               *(undefined4 *)(lVar2 + 0xe8),*(float *)(lVar2 + 0xec) + -62.0 + -18.0,&uStack_30,0);
  return (undefined4)uStack_30;
}
//## TracesGame+<>c.HandAt :: private Pt HandAt(float k) { }
undefined1  [16] TracesGame+<>c_HandAt(float param_1,float param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined4 uVar12;
  undefined8 extraout_var_00;
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  undefined8 uStack_58;
  
  if ((bRam0000000008323678 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323678 = 1;
  }
  puVar3 = PTR_DAT_07e7b900;
  puVar2 = PTR_DAT_07e6bf18;
  lVar4 = *(long *)(param_3 + 0xe0);
  if (lVar4 == 0) {
LAB_077e63c4:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if ((*(int *)(lVar4 + 0x18) < 2) || (*(float *)(param_3 + 0xe8) <= 0.0)) {
    uVar6 = *(undefined8 *)PTR_DAT_07e7b900;
    iVar5 = 0;
  }
  else {
    param_1 = *(float *)(param_3 + 0xe8) * param_1;
    iVar7 = 0;
    do {
      fVar8 = (float)func_0x04d226c0(lVar4,iVar7,*(undefined8 *)puVar3);
      if (*(long *)(param_3 + 0xe0) == 0) goto LAB_077e63c4;
      fVar13 = param_2;
      fVar9 = (float)func_0x04d226c0(*(long *)(param_3 + 0xe0),iVar7 + 1,*(undefined8 *)puVar3);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      fVar14 = (param_2 - fVar13) * (param_2 - fVar13);
      fVar10 = SQRT((fVar8 - fVar9) * (fVar8 - fVar9) + fVar14);
      if (param_1 <= fVar10) {
code_r0x077e6380:
        fVar14 = 1.0;
        if (0.0 < fVar10) {
          fVar14 = 1.0;
          if (param_1 / fVar10 <= 1.0) {
            fVar14 = param_1 / fVar10;
          }
        }
        uStack_58 = 0;
        Pt_Pt(fVar8 + (fVar9 - fVar8) * fVar14,param_2 + (fVar13 - param_2) * fVar14,
                     &uStack_58,0);
        uVar12 = 0;
        uVar6 = 0;
        goto LAB_077e6360;
      }
      lVar4 = *(long *)(param_3 + 0xe0);
      if (lVar4 == 0) goto LAB_077e63c4;
      iVar5 = *(int *)(lVar4 + 0x18) + -1;
      if (iVar7 + 1 == iVar5) goto code_r0x077e6380;
      param_1 = param_1 - fVar10;
      iVar1 = iVar7 + 2;
      iVar7 = iVar7 + 1;
      param_2 = fVar14;
    } while (iVar1 < *(int *)(lVar4 + 0x18));
    uVar6 = *(undefined8 *)puVar3;
  }
  func_0x04d226c0(lVar4,iVar5,uVar6);
  uStack_58._0_4_ = extraout_s0;
  uVar12 = extraout_var;
  uVar6 = extraout_var_00;
LAB_077e6360:
  auVar11._4_4_ = uVar12;
  auVar11._0_4_ = (undefined4)uStack_58;
  auVar11._8_8_ = uVar6;
  return auVar11;
}
//## TracesGame+<>c.HintNow :: private string HintNow() { }
long TracesGame+<>c_HintNow(long param_1)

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
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 uStack_44;
  uint uVar16;
  
  if ((bRam0000000008323662 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1aaf0);
    func_0x0349d694(PTR_DAT_07e761b0);
    func_0x0349d694(PTR_DAT_07f1aaf8);
    func_0x0349d694(PTR_DAT_07f1ab00);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f1ab08);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07f1ab10);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1ab18);
    func_0x0349d694(PTR_DAT_07f1ab20);
    func_0x0349d694(PTR_DAT_07f1ab28);
    bRam0000000008323662 = 1;
  }
  lVar11 = *(long *)(param_1 + 0x50);
  if (lVar11 != 0) {
    iVar14 = 0;
    do {
      puVar1 = PTR_DAT_07f1ab28;
      if (*(int *)(lVar11 + 0x18) <= iVar14) {
        if (*(int *)(param_1 + 0x30) == 0) {
          uVar9 = *(undefined8 *)(param_1 + 0x58);
          lVar11 = *(long *)PTR_DAT_07f1ab28;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x0349d814();
            lVar11 = *(long *)puVar1;
          }
          puVar12 = *(undefined8 **)(lVar11 + 0xb8);
          lVar13 = puVar12[2];
          if (lVar13 == 0) {
            if (*(int *)(lVar11 + 0xe4) == 0) {
              func_0x0349d814();
              puVar12 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
            }
            uVar15 = *puVar12;
            lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab00);
            func_0x04834748(lVar13,uVar15,*(undefined8 *)PTR_DAT_07f1ab18,0);
            plVar10 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
            *plVar10 = lVar13;
            func_0x0349d638(plVar10,lVar13);
          }
          uVar7 = func_0x0441ac8c(uVar9,lVar13,*(undefined8 *)PTR_DAT_07f1aaf0);
          if ((uVar7 & 1) == 0) {
            if ((-1 < *(int *)(param_1 + 0x78)) && (uVar7 = TracesGame+<>c_Crossed(param_1), (uVar7 & 1) == 0)
               ) goto LAB_077dbf90;
LAB_077dbf68:
            if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
              func_0x0349d814();
            }
            puVar1 = PTR_DAT_07e63c38;
            if ((bRam0000000008323644 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e63c38);
              func_0x0349d694(PTR_DAT_07f19d40);
              func_0x0349d694(PTR_DAT_07f1aa00);
              func_0x0349d694(PTR_DAT_07f1aa08);
              bRam0000000008323644 = 1;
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
            puVar2 = PTR_DAT_07f1aa08;
            puVar3 = PTR_DAT_07f1aa00;
            lVar11 = **(long **)(lVar11 + 0xb8);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar1);
            }
            lVar6 = *(long *)puVar2;
            lVar13 = *(long *)puVar3;
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
              func_0x0349d814();
            }
            puVar1 = PTR_DAT_07e63c38;
            if ((bRam0000000008323643 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e63c38);
              func_0x0349d694(PTR_DAT_07f19d40);
              func_0x0349d694(PTR_DAT_07f1a9f0);
              func_0x0349d694(PTR_DAT_07f1a9f8);
              bRam0000000008323643 = 1;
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
            puVar2 = PTR_DAT_07f1a9f8;
            puVar3 = PTR_DAT_07f1a9f0;
            lVar11 = **(long **)(lVar11 + 0xb8);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar1);
            }
            lVar6 = *(long *)puVar2;
            lVar13 = *(long *)puVar3;
          }
        }
        else {
          uVar15 = *(undefined8 *)(param_1 + 0x80);
          uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e72330);
          func_0x0481a244(uVar9,param_1,*(undefined8 *)PTR_DAT_07f1ab10,0);
          uVar7 = func_0x0441c314(uVar15,uVar9,*(undefined8 *)PTR_DAT_07e761b0);
          if ((uVar7 & 1) != 0) goto LAB_077dbd78;
          if ((*(int *)(param_1 + 0x78) < 0) || (uVar7 = TracesGame+<>c_Crossed(param_1), (uVar7 & 1) != 0)) {
            puVar1 = PTR_DAT_07f1ab28;
            if (*(int *)(param_1 + 0x30) != 1) goto LAB_077dbf68;
            uVar9 = *(undefined8 *)(param_1 + 0x68);
            lVar11 = *(long *)PTR_DAT_07f1ab28;
            if (*(int *)(lVar11 + 0xe4) == 0) {
              func_0x0349d814();
              lVar11 = *(long *)puVar1;
            }
            puVar12 = *(undefined8 **)(lVar11 + 0xb8);
            lVar13 = puVar12[3];
            if (lVar13 == 0) {
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x0349d814();
                puVar12 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
              }
              uVar15 = *puVar12;
              lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab08);
              func_0x0481cfbc(lVar13,uVar15,*(undefined8 *)PTR_DAT_07f1ab20,0);
              plVar10 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
              *plVar10 = lVar13;
              func_0x0349d638(plVar10,lVar13);
            }
            uVar7 = func_0x0441c934(uVar9,lVar13,*(undefined8 *)PTR_DAT_07f1aaf8);
            if ((uVar7 & 1) == 0) {
              if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar1 = PTR_DAT_07e63c38;
              if ((bRam0000000008323645 & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e63c38);
                func_0x0349d694(PTR_DAT_07f19d40);
                func_0x0349d694(PTR_DAT_07f1aa10);
                func_0x0349d694(PTR_DAT_07f1aa18);
                bRam0000000008323645 = 1;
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
              puVar2 = PTR_DAT_07f1aa18;
              puVar3 = PTR_DAT_07f1aa10;
              lVar11 = **(long **)(lVar11 + 0xb8);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar1);
              }
              lVar6 = *(long *)puVar3;
              lVar13 = *(long *)puVar2;
            }
            else {
              if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
                func_0x0349d814();
              }
              puVar1 = PTR_DAT_07e63c38;
              if ((bRam0000000008323646 & 1) == 0) {
                func_0x0349d694(PTR_DAT_07e63c38);
                func_0x0349d694(PTR_DAT_07f19d40);
                func_0x0349d694(PTR_DAT_07f1aa20);
                func_0x0349d694(PTR_DAT_07f1aa28);
                bRam0000000008323646 = 1;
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
              puVar2 = PTR_DAT_07f1aa28;
              puVar3 = PTR_DAT_07f1aa20;
              lVar11 = **(long **)(lVar11 + 0xb8);
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x0349d814(*(long *)puVar1);
              }
              lVar6 = *(long *)puVar2;
              lVar13 = *(long *)puVar3;
            }
          }
          else {
LAB_077dbf90:
            if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
              func_0x0349d814();
            }
            puVar1 = PTR_DAT_07e63c38;
            if ((bRam0000000008323647 & 1) == 0) {
              func_0x0349d694(PTR_DAT_07e63c38);
              func_0x0349d694(PTR_DAT_07f19d40);
              func_0x0349d694(PTR_DAT_07f1aa30);
              func_0x0349d694(PTR_DAT_07f1aa38);
              bRam0000000008323647 = 1;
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
            puVar2 = PTR_DAT_07f1aa38;
            puVar3 = PTR_DAT_07f1aa30;
            lVar11 = **(long **)(lVar11 + 0xb8);
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814(*(long *)puVar1);
            }
            lVar6 = *(long *)puVar2;
            lVar13 = *(long *)puVar3;
          }
        }
L_Tr:
        puVar1 = PTR_DAT_07f19d40;
        if ((bRam0000000008323b3d & 1) == 0) {
          func_0x0349d694(PTR_DAT_07f19d40,lVar13,lVar11,0);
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
          if (((uVar7 & 1) == 0) && (uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0), (uVar7 & 1) == 0)) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar9 = L_TrTerm(lVar13);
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
                uVar15 = **(undefined8 **)(lVar6 + 0xb8);
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)puVar3);
                }
                uVar15 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar15,1,0);
                uVar7 = String+ProbabilisticMap_IsNullOrEmpty(uVar15,0);
                lVar6 = 0;
                if ((uVar7 & 1) == 0) {
                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  lVar6 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar9,0,0,1,0,0,uVar15,1,0);
                }
                uVar7 = String+ProbabilisticMap_IsNullOrEmpty(lVar6,0);
                puVar5 = PTR_DAT_07e7a788;
                puVar4 = PTR_DAT_07e7a780;
                puVar2 = PTR_DAT_07e63b58;
                uStack_44 = 0;
                if (lVar11 == 0) goto LAB_0790b22c;
                if ((uVar7 & 1) == 0) {
                  lVar13 = lVar6;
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
                      lVar6 = (**(code **)(*plVar10 + 0x168))
                                        (plVar10,*(undefined8 *)(*plVar10 + 0x170));
                    }
                    if (lVar13 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
                      FUN_0349d940();
                    }
                    lVar8 = *(long *)puVar2;
                    if (lVar6 != 0) {
                      lVar8 = lVar6;
                    }
                    lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar9,lVar8,0);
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
                  lVar13 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar13,0);
                }
                return lVar13;
              }
              if (*(int *)(lVar8 + 0xe4) == 0) {
                func_0x0349d814();
                lVar8 = *(long *)puVar1;
              }
              uVar7 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar8 + 0xb8))[3],
                                      **(undefined8 **)(lVar8 + 0xb8),0);
              if ((uVar7 & 1) != 0) {
                lVar8 = *(long *)puVar1;
                if (*(int *)(lVar8 + 0xe4) == 0) {
                  func_0x0349d814();
                  lVar8 = *(long *)puVar1;
                }
                lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
                if (lVar8 == 0) goto LAB_0790afc4;
                func_0x05f7dd64(lVar8,*(undefined8 *)PTR_DAT_07e76398);
                (*(undefined8 **)(*(long *)puVar1 + 0xb8))[3] =
                     **(undefined8 **)(*(long *)puVar1 + 0xb8);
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
                  lVar6 = L_Words(uVar9,lVar13,lVar11);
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
            lVar13 = lVar6;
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
        if (lVar13 == 0) {
          return 0;
        }
        uVar16 = 0;
        if (lVar11 == 0) goto LAB_0790a684;
        if (0 < *(int *)(lVar11 + 0x18)) {
          do {
            uVar9 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
            uVar9 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar9,*(undefined8 *)puVar2,0);
            if (*(uint *)(lVar11 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
              FUN_0349d948();
            }
            plVar10 = *(long **)(lVar11 + (long)(int)uVar16 * 8 + 0x20);
            lVar6 = 0;
            if (plVar10 != (long *)0x0) {
              lVar6 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
            }
            if (lVar13 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
              FUN_0349d940();
            }
            lVar8 = *(long *)puVar1;
            if (lVar6 != 0) {
              lVar8 = lVar6;
            }
            lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar9,lVar8,0);
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 < *(int *)(lVar11 + 0x18));
        }
        return lVar13;
      }
      uVar7 = TracesGame+<>c_Done(param_1,iVar14);
      if (((uVar7 & 1) != 0) && (uVar7 = TracesGame+<>c_PadsOk(param_1,iVar14), (uVar7 & 1) == 0)) {
LAB_077dbd78:
        if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar1 = PTR_DAT_07e63c38;
        if ((bRam0000000008323648 & 1) == 0) {
          func_0x0349d694(PTR_DAT_07e63c38);
          func_0x0349d694(PTR_DAT_07f19d40);
          func_0x0349d694(PTR_DAT_07f1aa40);
          func_0x0349d694(PTR_DAT_07f1aa48);
          bRam0000000008323648 = 1;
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
        puVar2 = PTR_DAT_07f1aa48;
        puVar3 = PTR_DAT_07f1aa40;
        lVar11 = **(long **)(lVar11 + 0xb8);
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814(*(long *)puVar1);
        }
        lVar6 = *(long *)puVar2;
        lVar13 = *(long *)puVar3;
        goto L_Tr;
      }
      lVar11 = *(long *)(param_1 + 0x50);
      iVar14 = iVar14 + 1;
    } while (lVar11 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.IsNewBoard :: private static bool IsNewBoard(int b) { }
bool TracesGame+<>c_IsNewBoard(int param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam0000000008323669 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323669 = 1;
  }
  puVar2 = PTR_DAT_07e6bf18;
  if (param_1 < 1) {
    return false;
  }
  lVar3 = *(long *)PTR_DAT_07e6bf18;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x0349d814();
    lVar3 = *(long *)puVar2;
  }
  lVar4 = **(long **)(lVar3 + 0xb8);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) < param_1) {
      return false;
    }
    if (*(int *)(lVar3 + 0xe4) == 0) {
      func_0x0349d814();
      lVar3 = *(long *)puVar2;
      lVar4 = **(long **)(lVar3 + 0xb8);
      if (lVar4 == 0) goto LAB_077df8b4;
    }
    if (*(uint *)(lVar4 + 0x18) <= param_1 - 1U) {
LAB_077df8b8:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar4 = *(long *)(lVar4 + (ulong)(param_1 - 1U) * 8 + 0x20);
    if (lVar4 != 0) {
      iVar1 = *(int *)(lVar4 + 0x10);
      if (2 < iVar1 - 1U) {
        return false;
      }
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar3 = TracesGame+<>c_BoardsOfTier(iVar1);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x18) != 0) {
          return *(int *)(lVar3 + 0x20) == param_1;
        }
        goto LAB_077df8b8;
      }
    }
  }
LAB_077df8b4:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.Joined :: private int Joined() { }
int TracesGame+<>c_Joined(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((bRam000000000832365c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68838);
    bRam000000000832365c = 1;
  }
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar4) {
        return iVar3;
      }
      uVar1 = TracesGame+<>c_Ok(param_1,iVar4);
      lVar2 = *(long *)(param_1 + 0x50);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + (uVar1 & 1);
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.JumperBase :: private void JumperBase(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_JumperBase(undefined1 param_1 [16],float param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_07f18398;
  if ((bRam0000000008323672 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1ad80);
    bRam0000000008323672 = 1;
  }
  puVar2 = PTR_DAT_07f1ad80;
  fVar4 = *(float *)(param_3 + 0x38);
  fVar3 = (float)TracesGame+<>c_MidI(param_3,*(undefined4 *)(param_3 + 0x78));
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar2,0);
  Paint_op_Implicit(&uStack_60,0);
  puVar1 = PTR_DAT_07e7b8e0;
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uStack_78 = uStack_58;
  uStack_80 = uStack_60;
  uStack_68 = uStack_48;
  uStack_70 = uStack_50;
  VCanvas+Sub_32(param_4,&uStack_80,0);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_RR(fVar3 + fVar4 * _UNK_0159ce48,param_2 + fVar4 * -0.5,fVar4 * _UNK_0159cd6c,fVar4,
               fVar4 * _UNK_0159d6fc,param_4,1,0);
  VCanvas+Sub_Fill(param_4,0);
  return;
}
//## TracesGame+<>c.JumperBridge :: private void JumperBridge(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_JumperBridge(undefined1 param_1 [16],undefined4 param_2,long param_3,long param_4)

{
  long lVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  ulong uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  ulong uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  ulong uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  ulong uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  long lStack_a8;
  
  puVar4 = PTR_DAT_07e6bc90;
  puVar3 = PTR_DAT_07e69658;
  if ((bRam0000000008323673 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07e6bc90);
    func_0x0349d694(PTR_DAT_07e69658);
    func_0x0349d694(PTR_DAT_07f1ad88);
    func_0x0349d694(PTR_DAT_07f1ad90);
    func_0x0349d694(PTR_DAT_07f1ad98);
    func_0x0349d694(PTR_DAT_07f1ada0);
    func_0x0349d694(PTR_DAT_07f1ada8);
    func_0x0349d694(PTR_DAT_07f1adb0);
    func_0x0349d694(PTR_DAT_07f1adb8);
    bRam0000000008323673 = 1;
  }
  fStack_b8 = 0.0;
  fStack_b4 = 0.0;
  uStack_c0 = 0;
  fStack_b0 = 0.0;
  uStack_ac = 0;
  lStack_a8 = param_4;
  func_0x0349d638(&lStack_a8,param_4);
  fStack_b8 = *(float *)(param_3 + 0x38);
  uVar22 = TracesGame+<>c_MidI(param_3,*(undefined4 *)(param_3 + 0x78));
  fVar23 = fStack_b8;
  uStack_c0 = CONCAT44(param_2,uVar22);
  fStack_b4 = (float)_UNK_015a5148 * fStack_b8;
  fStack_b0 = (float)((ulong)_UNK_015a5148 >> 0x20) * fStack_b8;
  lVar17 = func_0x0349d784(*(undefined8 *)puVar4,2);
  fVar27 = _UNK_0159ceb8;
  uStack_e8 = 0;
  func_0x057ac55c(fStack_b8 * _UNK_0159dc30,&uStack_e8,*(undefined8 *)puVar3);
  fVar28 = _UNK_0159cec0;
  if (lVar17 == 0) goto LAB_077e304c;
  if (*(int *)(lVar17 + 0x18) != 0) {
    *(ulong *)(lVar17 + 0x20) = uStack_e8;
    fVar25 = _UNK_0159d148;
    uStack_c8 = 0;
    func_0x057ac55c(fStack_b8 * fVar28,_UNK_0159d148,&uStack_c8,*(undefined8 *)puVar3);
    puVar3 = PTR_DAT_07e6bf18;
    uVar20 = *(ulong *)(lVar17 + 0x18);
    if ((uVar20 & 0xfffffffe) != 0) {
      uVar21 = uVar20 & 0xffffffff;
      *(ulong *)(lVar17 + 0x28) = uStack_c8;
      fVar28 = _UNK_0159cb74;
      if (0 < (int)uVar20) {
        uVar20 = 0;
        do {
          lVar16 = lStack_a8;
          if (uVar21 <= uVar20) goto LAB_077e3050;
          lVar1 = lVar17 + uVar20 * 8;
          uVar22 = *(undefined4 *)(lVar1 + 0x20);
          Paint_op_Implicit(&uStack_e8,0,0,0,*(undefined4 *)(lVar1 + 0x24),0);
          if (lVar16 == 0) goto LAB_077e304c;
          uStack_108 = uStack_e0;
          uStack_110 = uStack_e8;
          uStack_f8 = uStack_d0;
          uStack_100 = uStack_d8;
          VCanvas+Sub_32(lVar16,&uStack_110,0);
          if (lStack_a8 == 0) goto LAB_077e304c;
          VCanvas+Sub_8(uVar22,lStack_a8,0);
          if (lStack_a8 == 0) goto LAB_077e304c;
          VCanvas+Sub_8(lStack_a8,1,0);
          if (lStack_a8 == 0) goto LAB_077e304c;
          VCanvas+Sub_BeginPath(lStack_a8,0);
          iVar19 = 0;
          do {
            lVar16 = lStack_a8;
            fVar26 = ((float)iVar19 + (float)iVar19) / 18.0 + -1.0;
            fVar29 = uStack_c0._4_4_ + fStack_b8 * fVar28 +
                     (1.0 - fVar26 * fVar26) * fStack_b4 * -0.25;
            if (iVar19 == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (lVar16 == 0) goto LAB_077e304c;
              VCanvas+Sub_MoveTo((float)uStack_c0 + fVar26 * fStack_b0,fVar29,lVar16,0);
            }
            else {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x0349d814();
              }
              if (lVar16 == 0) goto LAB_077e304c;
              VCanvas+Sub_LineTo((float)uStack_c0 + fVar26 * fStack_b0,fVar29,lVar16,0);
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 != 0x13);
          if (lStack_a8 == 0) goto LAB_077e304c;
          VCanvas+Sub_Stroke(lStack_a8,0);
          uVar21 = (ulong)*(uint *)(lVar17 + 0x18);
          uVar20 = uVar20 + 1;
        } while ((long)uVar20 < (long)(int)*(uint *)(lVar17 + 0x18));
      }
      lVar17 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,2);
      if (lVar17 != 0) {
        iVar19 = (int)*(ulong *)(lVar17 + 0x18);
        if ((iVar19 == 0) ||
           (*(undefined4 *)(lVar17 + 0x20) = 0xffffffff, puVar4 = PTR_DAT_07f18398,
           fVar28 = _UNK_0159db9c, iVar19 == 1)) goto LAB_077e3050;
        fVar25 = fVar23 * fVar25;
        fVar23 = fVar23 * _UNK_0159db9c;
        *(undefined4 *)(lVar17 + 0x24) = 1;
        puVar7 = PTR_DAT_07f1ada0;
        puVar5 = PTR_DAT_07e7b8e0;
        fVar2 = _UNK_0159dc2c;
        fVar29 = _UNK_0159d824;
        fVar26 = _UNK_0159cec8;
        if (0 < iVar19) {
          uVar20 = 0;
          uVar21 = *(ulong *)(lVar17 + 0x18) & 0xffffffff;
          do {
            lVar16 = lStack_a8;
            if (uVar21 <= uVar20) goto LAB_077e3050;
            iVar19 = *(int *)(lVar17 + 0x20 + uVar20 * 4);
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x0349d814();
            }
            Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
            Paint_op_Implicit(&uStack_e8,0);
            if (lVar16 == 0) goto LAB_077e304c;
            uStack_128 = uStack_e0;
            uStack_130 = uStack_e8;
            uStack_118 = uStack_d0;
            uStack_120 = uStack_d8;
            VCanvas+Sub_32(lVar16,&uStack_130,0);
            lVar16 = lStack_a8;
            fVar15 = fStack_b0;
            fVar12 = fStack_b8;
            fVar10 = (float)uStack_c0;
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar14 = fStack_b4;
            fVar13 = fStack_b8;
            fVar11 = uStack_c0._4_4_;
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x0349d814();
            }
            fVar24 = (float)iVar19;
            Board+Grid_RR(fVar10 + fVar15 * fVar24 + fVar12 * fVar26,
                         ((fVar11 + fVar13 * fVar28) - (1.0 - fVar24 * fVar24) * fVar14) - fVar25,
                         fVar13 * fVar27,fVar25 + fVar23 + fVar13 * fVar2,fVar13 * fVar29,lVar16,1,0
                        );
            if (lStack_a8 == 0) goto LAB_077e304c;
            VCanvas+Sub_Fill(lStack_a8,0);
            uVar21 = (ulong)*(uint *)(lVar17 + 0x18);
            uVar20 = uVar20 + 1;
          } while ((long)uVar20 < (long)(int)*(uint *)(lVar17 + 0x18));
        }
        puVar9 = PTR_DAT_07f1adb8;
        puVar8 = PTR_DAT_07f1ada8;
        puVar7 = PTR_DAT_07f1ad98;
        puVar5 = PTR_DAT_07f1ad88;
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x0349d814();
        }
        puVar6 = PTR_DAT_07f1ad90;
        fVar27 = fVar25 * 0.5;
        TracesGame+<>c_<JumperBridge>g__Band|131_2(fVar27,fVar23 + fVar27,*(undefined8 *)puVar7,*(undefined8 *)puVar9,&uStack_c0);
        TracesGame+<>c_<JumperBridge>g__Band|131_2(fVar25 * -0.5,fVar27,*(undefined8 *)puVar8,*(undefined8 *)puVar5,&uStack_c0);
        lVar17 = lStack_a8;
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x0349d814();
        }
        Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
        Paint_op_Implicit(&uStack_e8,0);
        if (lVar17 != 0) {
          uStack_148 = uStack_e0;
          uStack_150 = uStack_e8;
          uStack_138 = uStack_d0;
          uStack_140 = uStack_d8;
          VCanvas+Sub_32(lVar17,&uStack_150,0);
          uVar22 = _UNK_0159ce0c;
          if (lStack_a8 != 0) {
            VCanvas+Sub_8(_UNK_0159ce0c,lStack_a8,0);
            puVar5 = PTR_DAT_07f1adb0;
            if (lStack_a8 != 0) {
              VCanvas+Sub_BeginPath(lStack_a8,0);
              iVar19 = 0;
              do {
                lVar17 = lStack_a8;
                fVar25 = ((float)iVar19 + (float)iVar19) / 18.0 + -1.0;
                if (iVar19 == 0) {
                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  if (lVar17 == 0) goto LAB_077e304c;
                  VCanvas+Sub_MoveTo((float)uStack_c0 + fVar25 * fStack_b0,
                                  ((uStack_c0._4_4_ + fStack_b8 * fVar28) -
                                  (1.0 - fVar25 * fVar25) * fStack_b4) - fVar27,lVar17,0);
                }
                else {
                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  if (lVar17 == 0) goto LAB_077e304c;
                  VCanvas+Sub_LineTo((float)uStack_c0 + fVar25 * fStack_b0,
                                  ((uStack_c0._4_4_ + fStack_b8 * fVar28) -
                                  (1.0 - fVar25 * fVar25) * fStack_b4) - fVar27,lVar17,0);
                }
                iVar19 = iVar19 + 1;
              } while (iVar19 != 0x13);
              iVar19 = 0x12;
              do {
                lVar17 = lStack_a8;
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                if (lVar17 == 0) goto LAB_077e304c;
                fVar25 = ((float)iVar19 + (float)iVar19) / 18.0 + -1.0;
                VCanvas+Sub_LineTo((float)uStack_c0 + fVar25 * fStack_b0,
                                fVar23 + fVar27 + ((uStack_c0._4_4_ + fStack_b8 * fVar28) -
                                                  (1.0 - fVar25 * fVar25) * fStack_b4),lVar17,0);
                iVar19 = iVar19 + -1;
              } while (iVar19 != -1);
              if (lStack_a8 != 0) {
                VCanvas+Sub_ClosePath(lStack_a8,0);
                if (lStack_a8 != 0) {
                  VCanvas+Sub_Stroke(lStack_a8,0);
                  lVar17 = lStack_a8;
                  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
                  Paint_op_Implicit(&uStack_e8,0);
                  if (lVar17 != 0) {
                    uStack_168 = uStack_e0;
                    uStack_170 = uStack_e8;
                    uStack_158 = uStack_d0;
                    uStack_160 = uStack_d8;
                    VCanvas+Sub_32(lVar17,&uStack_170,0);
                    if (lStack_a8 != 0) {
                      VCanvas+Sub_8(uVar22,lStack_a8,0);
                      if (lStack_a8 != 0) {
                        VCanvas+Sub_BeginPath(lStack_a8,0);
                        fVar23 = _UNK_0159ce08;
                        iVar19 = 1;
                        do {
                          lVar17 = lStack_a8;
                          fVar25 = ((float)iVar19 + (float)iVar19) / 18.0 + -1.0;
                          if (iVar19 == 1) {
                            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            if (lVar17 == 0) goto LAB_077e304c;
                            VCanvas+Sub_MoveTo((float)uStack_c0 + fVar25 * fStack_b0,
                                            (((uStack_c0._4_4_ + fStack_b8 * fVar28) -
                                             (1.0 - fVar25 * fVar25) * fStack_b4) - fVar27) + fVar23
                                            ,lVar17,0);
                          }
                          else {
                            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            if (lVar17 == 0) goto LAB_077e304c;
                            VCanvas+Sub_LineTo((float)uStack_c0 + fVar25 * fStack_b0,
                                            (((uStack_c0._4_4_ + fStack_b8 * fVar28) -
                                             (1.0 - fVar25 * fVar25) * fStack_b4) - fVar27) + fVar23
                                            ,lVar17,0);
                          }
                          iVar19 = iVar19 + 1;
                        } while (iVar19 != 0x12);
                        if (lStack_a8 != 0) {
                          VCanvas+Sub_Stroke(lStack_a8,0);
                          uVar20 = TracesGame+<>c_JumpLaneUsed(param_3,0x48);
                          lVar17 = lStack_a8;
                          if ((uVar20 & 1) == 0) {
                            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                              func_0x0349d814();
                            }
                            uStack_e8 = 0;
                            fVar27 = (float)_UNK_015a29e0;
                            fVar28 = (float)((ulong)_UNK_015a29e0 >> 0x20);
                            Pt_Pt((float)uStack_c0 - fStack_b0 * 0.5,
                                         (uStack_c0._4_4_ + fStack_b8 * fVar27) - fStack_b4 * fVar28
                                         ,&uStack_e8,0);
                            uStack_c8 = 0;
                            uVar18 = Pt_Pt((float)uStack_c0 + fStack_b0 * 0.5,
                                                  (uStack_c0._4_4_ + fStack_b8 * fVar27) -
                                                  fStack_b4 * fVar28,&uStack_c8,0);
                            TracesGame+<>c_LaneHint(uStack_e8 & 0xffffffff,uStack_e8._4_4_,
                                         uStack_c8 & 0xffffffff,uStack_c8._4_4_,
                                         fStack_b8 * _UNK_0159d4f4,uVar18,lVar17);
                          }
                          uVar20 = TracesGame+<>c_JumpLaneUsed(param_3,0x56);
                          lVar17 = lStack_a8;
                          if ((uVar20 & 1) == 0) {
                            uStack_e8 = 0;
                            Pt_Pt(uStack_c0 & 0xffffffff,
                                         uStack_c0._4_4_ + fStack_b8 * _UNK_0159ca3c,&uStack_e8,0);
                            uStack_c8 = 0;
                            uVar18 = Pt_Pt(uStack_c0 & 0xffffffff,
                                                  uStack_c0._4_4_ + fStack_b8 * _UNK_0159ce74,
                                                  &uStack_c8,0);
                            TracesGame+<>c_LaneHint(uStack_e8 & 0xffffffff,uStack_e8._4_4_,
                                         uStack_c8 & 0xffffffff,uStack_c8._4_4_,
                                         fStack_b8 * _UNK_0159d08c,uVar18,lVar17);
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
        }
      }
LAB_077e304c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
  }
LAB_077e3050:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## TracesGame+<>c.JumpLaneUsed :: private bool JumpLaneUsed(char lane) { }
uint TracesGame+<>c_JumpLaneUsed(long param_1,short param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  
  if ((bRam0000000008323670 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f0c860);
    func_0x0349d694(PTR_DAT_07f0c880);
    func_0x0349d694(PTR_DAT_07f0c890);
    func_0x0349d694(PTR_DAT_07f0c8c0);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323670 = 1;
  }
  puVar4 = PTR_DAT_07f0c880;
  puVar3 = PTR_DAT_07f0c860;
  puVar2 = PTR_DAT_07e6bf18;
  puVar1 = PTR_DAT_07e65148;
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  func_0x04d03ae0(&uStack_68,*(long *)(param_1 + 0x58),*(undefined8 *)PTR_DAT_07f0c8c0);
  while (uVar7 = func_0x0612bba4(&uStack_68,*(undefined8 *)puVar4), lVar5 = lStack_58,
        (uVar7 & 1) != 0) {
    if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < *(int *)(lStack_58 + 0x18)) {
      iVar9 = 0;
      do {
        iVar8 = func_0x04cbebcc(lVar5,iVar9,*(undefined8 *)puVar1);
        if ((iVar8 == *(int *)(param_1 + 0x78)) && (1 < *(int *)(lVar5 + 0x18))) {
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x0349d814();
          }
          sVar6 = TracesGame+<>c_LaneAt(lVar5,iVar9);
          if (sVar6 == param_2) goto LAB_077e5a58;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(lVar5 + 0x18));
    }
  }
LAB_077e5a58:
  func_0x0612bba0(&uStack_68,*(undefined8 *)puVar3);
  return uVar7 & 1;
}
//## TracesGame+<>c.LaneAt :: private static char LaneAt(List<Int32> p, int k) { }
undefined4 TracesGame+<>c_LaneAt(long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((bRam0000000008323658 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e64368);
    bRam0000000008323658 = 1;
  }
  puVar2 = PTR_DAT_07e65148;
  puVar1 = PTR_DAT_07e64368;
  if (param_2 < 1) {
    if (param_1 == 0) goto LAB_077dc72c;
    iVar3 = 1;
  }
  else {
    if (param_1 == 0) {
LAB_077dc72c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar3 = -1;
  }
  iVar3 = func_0x04cbebcc(param_1,iVar3 + param_2,*(undefined8 *)PTR_DAT_07e65148);
  iVar4 = func_0x04cbebcc(param_1,param_2,*(undefined8 *)puVar2);
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814(*(long *)puVar1);
  }
  iVar3 = iVar3 - iVar4;
  iVar4 = -iVar3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  uVar5 = 0x48;
  if (iVar4 != 1) {
    uVar5 = 0x56;
  }
  return uVar5;
}
//## TracesGame+<>c.LaneHint :: private void LaneHint(VCanvas ctx, Pt a, Pt b, float size) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_LaneHint(float param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined8 param_6,long param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if ((bRam0000000008323671 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ae98);
    func_0x0349d694(PTR_DAT_07f1aea0);
    bRam0000000008323671 = 1;
  }
  fVar14 = param_3 - param_1;
  fVar15 = param_4 - param_2;
  fVar10 = SQRT(fVar14 * fVar14 + fVar15 * fVar15);
  fVar1 = _UNK_0159db8c;
  if (_UNK_0159db8c <= fVar10) {
    fVar1 = fVar10;
  }
  Paint_op_Implicit(&uStack_90,_UNK_0159d4e8,_UNK_0159d598,_UNK_0159d6fc,_UNK_0159ce04,0);
  puVar5 = PTR_DAT_07f1aea0;
  puVar4 = PTR_DAT_07f1ae98;
  if (param_7 != 0) {
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    VCanvas+Sub_32(param_7,&uStack_b0,0);
    lVar6 = func_0x0349d784(*(undefined8 *)puVar4,2);
    uStack_b8 = 0;
    uStack_c0 = 0;
    func_0x057a5660(param_3,param_4,0x3f800000,&uStack_c0,*(undefined8 *)puVar5);
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x18) != 0) {
        *(undefined8 *)(lVar6 + 0x20) = uStack_c0;
        *(undefined4 *)(lVar6 + 0x28) = uStack_b8;
        uStack_c8 = 0;
        uStack_d0 = 0;
        func_0x057a5660(param_1,param_2,0xbf800000,&uStack_d0,*(undefined8 *)puVar5);
        uVar7 = *(ulong *)(lVar6 + 0x18);
        if ((uVar7 & 0xfffffffe) != 0) {
          uVar8 = uVar7 & 0xffffffff;
          *(undefined8 *)(lVar6 + 0x2c) = uStack_d0;
          *(undefined4 *)(lVar6 + 0x34) = uStack_c8;
          fVar3 = _UNK_0159da3c;
          fVar2 = _UNK_0159d4ec;
          fVar10 = _UNK_0159ccd4;
          if (0 < (int)uVar7) {
            uVar7 = 0;
            pfVar9 = (float *)(lVar6 + 0x28);
            do {
              if (uVar8 <= uVar7) goto LAB_077e5d78;
              fVar13 = pfVar9[-1];
              fVar11 = *pfVar9;
              fVar12 = pfVar9[-2];
              VCanvas+Sub_BeginPath(param_7,0);
              fVar16 = (fVar14 / fVar1) * fVar11 * param_5;
              fVar17 = (fVar15 / fVar1) * fVar11 * param_5;
              VCanvas+Sub_MoveTo(fVar12 + fVar16 * fVar10,fVar13 + fVar17 * fVar10,param_7,0);
              fVar18 = fVar17 * fVar2;
              fVar11 = fVar16 * fVar2;
              fVar12 = fVar12 - fVar16 * fVar3;
              fVar13 = fVar13 - fVar17 * fVar3;
              VCanvas+Sub_LineTo(fVar12 - fVar18,fVar11 + fVar13,param_7,0);
              VCanvas+Sub_LineTo(fVar18 + fVar12,fVar13 - fVar11,param_7,0);
              VCanvas+Sub_ClosePath(param_7,0);
              VCanvas+Sub_Fill(param_7,0);
              uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
              uVar7 = uVar7 + 1;
              pfVar9 = pfVar9 + 3;
            } while ((long)uVar7 < (long)(int)*(uint *)(lVar6 + 0x18));
          }
          return;
        }
      }
LAB_077e5d78:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.LessonStart :: private bool LessonStart(string want) { }
undefined8
TracesGame+<>c_LessonStart(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
            long param_5,long param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long extraout_x1;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  
  if ((bRam0000000008323667 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07f1ac70);
    func_0x0349d694(PTR_DAT_07f1ac78);
    func_0x0349d694(PTR_DAT_07e69d10);
    func_0x0349d694(PTR_DAT_07e69190);
    func_0x0349d694(PTR_DAT_07f1ac80);
    func_0x0349d694(PTR_DAT_07f1ac88);
    func_0x0349d694(PTR_DAT_07e691a8);
    func_0x0349d694(PTR_DAT_07f1ac90);
    func_0x0349d694(PTR_DAT_07e691b0);
    func_0x0349d694(PTR_DAT_07f1ab00);
    func_0x0349d694(PTR_DAT_07e68290);
    func_0x0349d694(PTR_DAT_07f1ab08);
    func_0x0349d694(PTR_DAT_07e69260);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e66900);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07f1ab78);
    func_0x0349d694(PTR_DAT_07e66e20);
    func_0x0349d694(PTR_DAT_07f1ab80);
    func_0x0349d694(PTR_DAT_07f1ac98);
    func_0x0349d694(PTR_DAT_07f1aca0);
    func_0x0349d694(PTR_DAT_07f1aca8);
    func_0x0349d694(PTR_DAT_07f1acb0);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1acb8);
    func_0x0349d694(PTR_DAT_07f1acc0);
    func_0x0349d694(PTR_DAT_07f1acc8);
    func_0x0349d694(PTR_DAT_07f1acd0);
    func_0x0349d694(PTR_DAT_07f1ab28);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07e6bea8);
    func_0x0349d694(PTR_DAT_07e6beb0);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07e6beb8);
    bRam0000000008323667 = 1;
  }
  uVar8 = String+ProbabilisticMap_IsNullOrEmpty(param_6,0);
  if ((uVar8 & 1) != 0) {
    return 0;
  }
  if (*(long *)(param_5 + 0x48) == 0) {
    return 0;
  }
  if (*(int *)(*(long *)(param_5 + 0x48) + 0x18) == 0) {
    return 0;
  }
  if (param_6 == 0) goto LAB_077df7c0;
  uVar8 = String+ProbabilisticMap_Contains(param_6,*(undefined8 *)PTR_DAT_07e6beb8,0);
  if ((uVar8 & 1) != 0) {
    if (*(long *)(param_5 + 0x68) == 0) goto LAB_077df7c0;
    if (*(long *)(*(long *)(param_5 + 0x68) + 0x18) != 0) {
      lVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1acd0);
      TracesGame+<>c__DisplayClass111_0_<>c__DisplayClass111_0(lVar9,0);
      if (lVar9 == 0) goto LAB_077df7c0;
      *(long *)(lVar9 + 0x18) = param_5;
      func_0x0349d638((long *)(lVar9 + 0x18),param_5);
      puVar5 = PTR_DAT_07f1ab28;
      uVar13 = *(undefined8 *)(param_5 + 0x68);
      lVar10 = *(long *)PTR_DAT_07f1ab28;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar5;
      }
      puVar12 = *(undefined8 **)(lVar10 + 0xb8);
      lVar14 = puVar12[8];
      if (lVar14 == 0) {
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          puVar12 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
        }
        uVar15 = *puVar12;
        lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ac90);
        func_0x0481d4a8(lVar14,uVar15,*(undefined8 *)PTR_DAT_07f1acb8,0);
        plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x40);
        *plVar11 = lVar14;
        func_0x0349d638(plVar11,lVar14);
      }
      uVar13 = func_0x04486b84(uVar13,lVar14,*(undefined8 *)PTR_DAT_07f1ac80);
      uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
      func_0x048b68a8(uVar15,uVar13,*(undefined8 *)PTR_DAT_07e69260);
      *(undefined8 *)(lVar9 + 0x10) = uVar15;
      func_0x0349d638((undefined8 *)(lVar9 + 0x10),uVar15);
      if (*(long *)(param_5 + 0x48) == 0) goto LAB_077df7c0;
      uVar13 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(*(long *)(param_5 + 0x48) + 0x18),0);
      puVar4 = PTR_DAT_07e691b0;
      uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e691b0);
      func_0x0482dea8(uVar15,lVar9,*(undefined8 *)PTR_DAT_07f1acc8,0);
      uVar13 = func_0x0446d7b4(uVar13,uVar15,*(undefined8 *)PTR_DAT_07e69190);
      uVar15 = func_0x0349d930(*(undefined8 *)puVar4);
      func_0x0482dea8(uVar15,param_5,*(undefined8 *)PTR_DAT_07f1acb0,0);
      uVar13 = Enumerable+WhereSelectListIterator_ThenByDescending(uVar13,uVar15,*(undefined8 *)PTR_DAT_07f1ac88);
      uVar7 = func_0x04462f94(uVar13,*(undefined8 *)PTR_DAT_07e69d10);
      lVar9 = *(long *)puVar5;
      uVar13 = *(undefined8 *)(param_5 + 0x68);
      *(undefined4 *)(param_5 + 0xc0) = uVar7;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x0349d814();
        lVar9 = *(long *)puVar5;
      }
      puVar12 = *(undefined8 **)(lVar9 + 0xb8);
      lVar10 = puVar12[9];
      if (lVar10 == 0) {
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x0349d814();
          puVar12 = *(undefined8 **)(*(long *)puVar5 + 0xb8);
        }
        uVar15 = *puVar12;
        lVar10 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab08);
        func_0x0481cfbc(lVar10,uVar15,*(undefined8 *)PTR_DAT_07f1acc0,0);
        plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x48);
        *plVar11 = lVar10;
        func_0x0349d638(plVar11,lVar10);
      }
      func_0x044677f0(uVar13,lVar10,*(undefined8 *)PTR_DAT_07f1ac78);
      lVar9 = extraout_x1;
      if (extraout_x1 == 0) {
        lVar9 = *(long *)(param_5 + 0x68);
        if (lVar9 == 0) goto LAB_077df7c0;
        if (*(int *)(lVar9 + 0x18) == 0) goto LAB_077df7c4;
        lVar9 = *(long *)(lVar9 + 0x28);
      }
      uVar7 = TracesGame+<>c_CellBox(param_5,lVar9);
      uVar13 = TracesGame+<>c_RoundText(param_5);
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
      uVar15 = **(undefined8 **)(lVar9 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
        func_0x0349d814(*(long *)PTR_DAT_07f19d40);
      }
      uVar15 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,*(undefined8 *)PTR_DAT_07f1a208,uVar15,0
                           );
      *(undefined4 *)(param_5 + 0x118) = 0;
      *(undefined1 *)(param_5 + 0xf0) = 1;
      *(undefined4 *)(param_5 + 0xf4) = uVar7;
      *(undefined4 *)(param_5 + 0xf8) = param_2;
      *(undefined4 *)(param_5 + 0xfc) = param_3;
      *(undefined4 *)(param_5 + 0x100) = param_4;
      *(undefined8 *)(param_5 + 0x108) = uVar13;
      func_0x0349d638(param_5 + 0x108,uVar13);
      *(undefined8 *)(param_5 + 0x110) = uVar15;
      func_0x0349d638(param_5 + 0x110,uVar15);
      goto LAB_077df784;
    }
  }
  uVar8 = String+ProbabilisticMap_Contains(param_6,*(undefined8 *)PTR_DAT_07e6beb0,0);
  if (((uVar8 & 1) == 0) || (*(int *)(param_5 + 0x78) < 0)) {
LAB_077df640:
    uVar8 = String+ProbabilisticMap_Contains(param_6,*(undefined8 *)PTR_DAT_07e6bea8,0);
    if ((uVar8 & 1) == 0) {
      return 0;
    }
    lVar9 = *(long *)(param_5 + 0x80);
    if (lVar9 == 0) goto LAB_077df7c0;
    if (*(long *)(lVar9 + 0x18) == 0) {
      return 0;
    }
    if ((int)*(long *)(lVar9 + 0x18) == 0) goto LAB_077df7c4;
    if (*(long *)(param_5 + 0x48) == 0) {
LAB_077df7c0:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    iVar2 = *(int *)(lVar9 + 0x24);
    iVar3 = *(int *)(*(long *)(param_5 + 0x48) + 0x18) + -1;
    uVar13 = *(undefined8 *)PTR_DAT_07e65210;
    iVar1 = iVar2;
    if (iVar3 <= iVar2) {
      iVar1 = iVar3;
    }
    iVar3 = 0;
    if (-1 < iVar2) {
      iVar3 = iVar1;
    }
    *(int *)(param_5 + 0xc0) = iVar3;
    lVar9 = func_0x0349d784(uVar13,1);
    lVar10 = *(long *)(param_5 + 0x80);
    if (lVar10 == 0) goto LAB_077df7c0;
    if (*(int *)(lVar10 + 0x18) == 0) {
LAB_077df7c4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (lVar9 == 0) goto LAB_077df7c0;
    if (*(int *)(lVar9 + 0x18) == 0) goto LAB_077df7c4;
    *(undefined4 *)(lVar9 + 0x20) = *(undefined4 *)(lVar10 + 0x20);
    uVar7 = TracesGame+<>c_CellBox(param_5);
    if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = TracesGame+<>c_244();
  }
  else {
    uVar15 = *(undefined8 *)(param_5 + 0x48);
    uVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab00);
    func_0x04834748(uVar13,param_5,*(undefined8 *)PTR_DAT_07f1ac98,0);
    uVar8 = func_0x0441e228(uVar15,uVar13,*(undefined8 *)PTR_DAT_07f1ac70);
    if ((uVar8 & 1) == 0) goto LAB_077df640;
    lVar9 = *(long *)(param_5 + 0x48);
    uVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab80);
    func_0x051a3eb0(uVar13,param_5,*(undefined8 *)PTR_DAT_07f1aca0,0);
    if (lVar9 == 0) goto LAB_077df7c0;
    uVar7 = func_0x04d037a4(lVar9,uVar13,*(undefined8 *)PTR_DAT_07f1ab78);
    lVar9 = *(long *)(param_5 + 200);
    *(undefined4 *)(param_5 + 0xc0) = uVar7;
    if (lVar9 == 0) goto LAB_077df7c0;
    lVar10 = *(long *)(param_5 + 0x48);
    *(undefined4 *)(lVar9 + 0x18) = 0;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    if (lVar10 == 0) goto LAB_077df7c0;
    uVar13 = Enumerable+WhereSelectListIterator_Range(0,*(undefined4 *)(lVar10 + 0x18),0);
    uVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68290);
    func_0x0482db24(uVar15,param_5,*(undefined8 *)PTR_DAT_07f1aca8,0);
    uVar13 = func_0x04499790(uVar13,uVar15,*(undefined8 *)PTR_DAT_07e691a8);
    func_0x04cbf0d0(lVar9,uVar13,*(undefined8 *)PTR_DAT_07e66900);
    lVar9 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65210,1);
    if (lVar9 == 0) goto LAB_077df7c0;
    if (*(int *)(lVar9 + 0x18) == 0) goto LAB_077df7c4;
    *(undefined4 *)(lVar9 + 0x20) = *(undefined4 *)(param_5 + 0x78);
    uVar7 = TracesGame+<>c_CellBox(param_5);
    if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uVar13 = TracesGame+<>c_244();
  }
  uVar15 = func_0x0304653c(*(undefined8 *)PTR_DAT_07e63c38);
  if (*(int *)(*(long *)PTR_DAT_07f19d40 + 0xe4) == 0) {
    func_0x0349d814(*(long *)PTR_DAT_07f19d40);
  }
  uVar15 = L_Tr(*(undefined8 *)PTR_DAT_07f19e80,*(undefined8 *)PTR_DAT_07f1a208,uVar15,0);
  TracesGame+<>c_ShowCard(uVar7,param_2,param_3,param_4,param_5,uVar13,uVar15);
LAB_077df784:
  bVar6 = TracesGame+<>c_NextHand(param_5);
  *(byte *)(param_5 + 0xd4) = bVar6 & 1;
  return 1;
}
//## TracesGame+<>c.Mid :: public Pt Mid(Cell c) { }
undefined4 TracesGame+<>c_Mid(long param_1,undefined8 param_2)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  Pt_Pt(*(float *)(param_1 + 0x3c) + ((float)(int)param_2 + 0.5) * *(float *)(param_1 + 0x38)
               ,*(float *)(param_1 + 0x40) +
                ((float)(int)((ulong)param_2 >> 0x20) + 0.5) * *(float *)(param_1 + 0x38),&uStack_8,
               0);
  return (undefined4)uStack_8;
}
//## TracesGame+<>c.MidI :: private Pt MidI(int c) { }
undefined4 TracesGame+<>c_MidI(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  Pt_Pt(*(float *)(param_1 + 0x3c) +
               *(float *)(param_1 + 0x38) * ((float)(param_2 - iVar2 * iVar1) + 0.5),
               *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x38) * ((float)iVar2 + 0.5),
               &uStack_8,0);
  return (undefined4)uStack_8;
}
//## TracesGame+<>c.Move :: public virtual void Move(Pt p) { }
void TracesGame+<>c_Move(undefined4 param_1,undefined4 param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if ((bRam000000000832367c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1aea8);
    bRam000000000832367c = 1;
  }
  if ((-1 < *(int *)(param_3 + 0x90)) && (*(char *)(param_3 + 0x10) == '\0')) {
    uStack_38 = 0;
    uStack_40 = 0;
    func_0x0509dcc4(param_1,param_2,&uStack_40,*(undefined8 *)PTR_DAT_07f1aea8);
    *(undefined8 *)(param_3 + 0x94) = uStack_40;
    *(undefined4 *)(param_3 + 0x9c) = uStack_38;
    iVar2 = TracesGame+<>c_CellAt(param_1,param_2,param_3);
    if (-1 < iVar2) {
      iVar4 = 0xb;
      do {
        uVar3 = TracesGame+<>c_StepToward(param_3,iVar2);
        bVar1 = iVar4 != 0;
        iVar4 = iVar4 + -1;
        if ((uVar3 & 1) == 0) {
          return;
        }
      } while (bVar1);
    }
  }
  return;
}
//## TracesGame+<>c.NextHand :: private bool NextHand() { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 TracesGame+<>c_NextHand(undefined1 param_1 [16],float param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_68;
  
  if ((bRam000000000832366b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e66708);
    func_0x0349d694(PTR_DAT_07f1a300);
    func_0x0349d694(PTR_DAT_07f1a308);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e66e20);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07f1a310);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam000000000832366b = 1;
  }
  plVar14 = (long *)(param_3 + 0xe0);
  *plVar14 = 0;
  func_0x0349d638(plVar14,0);
  iVar15 = *(int *)(param_3 + 0xc0);
  if (iVar15 < 0) {
    return 0;
  }
  if (*(long *)(param_3 + 0x48) != 0) {
    if (*(int *)(*(long *)(param_3 + 0x48) + 0x18) <= iVar15) {
      return 0;
    }
    lVar9 = *(long *)(param_3 + 200);
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x18) == 0) {
        lVar11 = *(long *)(lVar9 + 0x10);
        lVar12 = *(long *)PTR_DAT_07e66708;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar11 == 0) goto LAB_077dee4c;
        if (*(int *)(lVar11 + 0x18) == 0) {
          func_0x04cbeec4(lVar9,iVar15,
                          *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          lVar9 = *(long *)(param_3 + 200);
          if (lVar9 == 0) goto LAB_077dee4c;
        }
        else {
          *(undefined4 *)(lVar9 + 0x18) = 1;
          *(int *)(lVar11 + 0x20) = iVar15;
        }
      }
      puVar4 = PTR_DAT_07e65148;
      iVar15 = 1;
      iVar8 = -1;
      do {
        iVar6 = *(int *)(lVar9 + 0x18);
        if ((iVar6 < iVar15) || (-1 < iVar8)) {
          if (iVar8 < 0) {
            return 0;
          }
          *(int *)(param_3 + 0xc0) = iVar8;
          if (*(long *)(param_3 + 0x48) != 0) {
            lVar9 = func_0x04d02c1c(*(long *)(param_3 + 0x48),iVar8,*(undefined8 *)PTR_DAT_07e66e38)
            ;
            lVar11 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a310);
            func_0x04d22128(lVar11,*(undefined8 *)PTR_DAT_07f1a308);
            if (lVar9 != 0) {
              uVar7 = func_0x04cbebcc(lVar9,0,*(undefined8 *)puVar4);
              uVar7 = TracesGame+<>c_MidI(param_3,uVar7);
              puVar5 = PTR_DAT_07f1a300;
              if (lVar11 != 0) {
                lVar12 = *(long *)(lVar11 + 0x10);
                lVar13 = *(long *)PTR_DAT_07f1a300;
                *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                if (lVar12 != 0) {
                  uVar2 = *(uint *)(lVar11 + 0x18);
                  if (uVar2 < *(uint *)(lVar12 + 0x18)) {
                    lVar12 = lVar12 + (long)(int)uVar2 * 8;
                    *(uint *)(lVar11 + 0x18) = uVar2 + 1;
                    *(undefined4 *)(lVar12 + 0x20) = uVar7;
                    *(float *)(lVar12 + 0x24) = param_2;
                  }
                  else {
                    func_0x04d229c0(lVar11,*(undefined8 *)
                                            (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  *plVar14 = lVar11;
                  func_0x0349d638(plVar14,lVar11);
                  if (*(int *)(lVar9 + 0x18) < 2) goto LAB_077deda8;
                  iVar15 = 1;
                  fVar19 = param_2;
                  goto LAB_077dec78;
                }
              }
            }
          }
          break;
        }
        iVar1 = iVar15 + *(int *)(param_3 + 0xd0);
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = iVar1 / iVar6;
        }
        iVar1 = (iVar1 - iVar3 * iVar6) + iVar6;
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = iVar1 / iVar6;
        }
        iVar1 = iVar1 - iVar3 * iVar6;
        iVar6 = func_0x04cbebcc(lVar9,iVar1,*(undefined8 *)puVar4);
        if (-1 < iVar6) {
          if (*(long *)(param_3 + 200) == 0) break;
          iVar6 = func_0x04cbebcc(*(long *)(param_3 + 200),iVar1,*(undefined8 *)puVar4);
          if (*(long *)(param_3 + 0x48) == 0) break;
          if (iVar6 < *(int *)(*(long *)(param_3 + 0x48) + 0x18)) {
            if (*(long *)(param_3 + 200) == 0) break;
            uVar7 = func_0x04cbebcc(*(long *)(param_3 + 200),iVar1,*(undefined8 *)puVar4);
            uVar10 = TracesGame+<>c_<NextHand>g__Drawn|116_0(param_3,uVar7);
            if ((uVar10 & 1) == 0) {
              if (*(long *)(param_3 + 200) == 0) break;
              iVar8 = func_0x04cbebcc(*(long *)(param_3 + 200),iVar1,*(undefined8 *)puVar4);
              *(int *)(param_3 + 0xd0) = iVar1;
            }
          }
        }
        lVar9 = *(long *)(param_3 + 200);
        iVar15 = iVar15 + 1;
      } while (lVar9 != 0);
    }
  }
  goto LAB_077dee4c;
  while( true ) {
    lVar12 = *(long *)(lVar11 + 0x10);
    lVar13 = *(long *)puVar5;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_077dee4c;
    uVar2 = *(uint *)(lVar11 + 0x18);
    fVar19 = uStack_68._4_4_;
    if (uVar2 < *(uint *)(lVar12 + 0x18)) {
      lVar12 = lVar12 + (long)(int)uVar2 * 8;
      *(uint *)(lVar11 + 0x18) = uVar2 + 1;
      *(undefined4 *)(lVar12 + 0x20) = (undefined4)uStack_68;
      *(float *)(lVar12 + 0x24) = uStack_68._4_4_;
    }
    else {
      func_0x04d229c0(lVar11,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
    }
    lVar11 = *plVar14;
    if (lVar11 == 0) goto LAB_077dee4c;
    lVar12 = *(long *)(lVar11 + 0x10);
    lVar13 = *(long *)puVar5;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (lVar12 == 0) goto LAB_077dee4c;
    uVar2 = *(uint *)(lVar11 + 0x18);
    if (uVar2 < *(uint *)(lVar12 + 0x18)) {
      lVar12 = lVar12 + (long)(int)uVar2 * 8;
      *(uint *)(lVar11 + 0x18) = uVar2 + 1;
      *(float *)(lVar12 + 0x20) = fVar17;
      *(float *)(lVar12 + 0x24) = param_2;
      param_2 = fVar19;
    }
    else {
      func_0x04d229c0(fVar17,lVar11,
                      *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
    }
    iVar15 = iVar15 + 1;
    fVar19 = param_2;
    if (*(int *)(lVar9 + 0x18) <= iVar15) break;
LAB_077dec78:
    uVar7 = func_0x04cbebcc(lVar9,iVar15 + -1,*(undefined8 *)puVar4);
    fVar16 = (float)TracesGame+<>c_MidI(param_3,uVar7);
    param_2 = fVar19;
    uVar7 = func_0x04cbebcc(lVar9,iVar15,*(undefined8 *)puVar4);
    fVar17 = (float)TracesGame+<>c_MidI(param_3,uVar7);
    lVar11 = *(long *)(param_3 + 0xe0);
    uStack_68 = 0;
    Pt_Pt((fVar16 + fVar17) * 0.5,(fVar19 + param_2) * 0.5,&uStack_68,0);
    if (lVar11 == 0) goto LAB_077dee4c;
  }
LAB_077deda8:
  lVar9 = *(long *)(param_3 + 0xe0);
  *(undefined4 *)(param_3 + 0xe8) = 0;
  puVar5 = PTR_DAT_07e7b900;
  puVar4 = PTR_DAT_07e6bf18;
  if (lVar9 != 0) {
    fVar19 = 0.0;
    iVar15 = 1;
    do {
      if (*(int *)(lVar9 + 0x18) <= iVar15) {
        *(undefined4 *)(param_3 + 0xd8) = 0;
        fVar19 = fVar19 / 240.0;
        fVar16 = _UNK_0159ce14;
        if (fVar19 <= _UNK_0159ce14) {
          fVar16 = fVar19;
        }
        fVar17 = _UNK_0159cd68;
        if (_UNK_0159cd68 <= fVar19) {
          fVar17 = fVar16;
        }
        *(float *)(param_3 + 0xec) = fVar17;
        return 1;
      }
      fVar16 = (float)func_0x04d226c0(lVar9,iVar15 + -1,*(undefined8 *)puVar5);
      if (*plVar14 == 0) break;
      fVar17 = param_2;
      fVar18 = (float)func_0x04d226c0(*plVar14,iVar15,*(undefined8 *)puVar5);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar9 = *(long *)(param_3 + 0xe0);
      iVar15 = iVar15 + 1;
      param_2 = (param_2 - fVar17) * (param_2 - fVar17);
      fVar19 = fVar19 + SQRT((fVar16 - fVar18) * (fVar16 - fVar18) + param_2);
      *(float *)(param_3 + 0xe8) = fVar19;
    } while (lVar9 != 0);
  }
LAB_077dee4c:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.Ok :: private bool Ok(int i) { }
uint TracesGame+<>c_Ok(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long **pplVar12;
  int *piVar13;
  long *plVar14;
  undefined1 auVar15 [12];
  long lStack_48;
  long **pplStack_40;
  long *plStack_38;
  
  uVar9 = TracesGame+<>c_Done();
  puVar6 = PTR_DAT_07f1ab98;
  if ((uVar9 & 1) == 0) {
    return 0;
  }
  if ((bRam000000000832365b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e72328);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f1aba0);
    func_0x0349d694(PTR_DAT_07f1ab98);
    bRam000000000832365b = 1;
  }
  lVar7 = func_0x0349d930(*(undefined8 *)puVar6);
  TracesGame+<>c__DisplayClass97_0_<>c__DisplayClass97_0(lVar7,0);
  puVar2 = PTR_DAT_07f1aba0;
  puVar1 = PTR_DAT_07e72330;
  puVar6 = PTR_DAT_07e72328;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar7 + 0x10) = param_2;
  *(long *)(lVar7 + 0x18) = param_1;
  func_0x0349d638((long *)(lVar7 + 0x18),param_1);
  plVar14 = *(long **)(param_1 + 0x80);
  lVar8 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x0481a244(lVar8,lVar7,*(undefined8 *)puVar2,0);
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
      lVar10 = **(long **)(lVar7 + 0x38);
      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = func_0x034d6d8c(lVar10);
      }
      lVar11 = *plVar14;
      uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar9 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar10) {
            puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto code_r0x04419e70;
          }
          uVar9 = uVar9 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x04419e70:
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
        lVar10 = *plStack_38;
        uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar9 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar6) {
              puVar4 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x04419ee4;
            }
            uVar9 = uVar9 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plStack_38,*(long *)puVar6,0);
code_r0x04419ee4:
        uVar3 = (*(code *)*puVar4)(plVar14,puVar4[1]);
        plVar14 = plStack_38;
        if ((uVar3 & 1) == 0) break;
        if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar10 = *(long *)(*(long *)(lVar7 + 0x38) + 0x18);
        if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = func_0x034d6d8c(lVar10);
        }
        lVar11 = *plVar14;
        uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar9 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar10) {
              puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x04419f68;
            }
            uVar9 = uVar9 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x04419f68:
        uVar5 = (*(code *)*puVar4)(plVar14,puVar4[1]);
        uVar9 = (**(code **)(lVar8 + 0x18))
                          (*(undefined8 *)(lVar8 + 0x40),uVar5,*(undefined8 *)(lVar8 + 0x28));
      } while ((uVar9 & 1) != 0);
      lVar7 = 0;
      uVar3 = uVar3 ^ 1;
      pplVar12 = &plStack_38;
      do {
        plVar14 = *pplVar12;
        if (plVar14 != (long *)0x0) {
          lVar8 = *plVar14;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
                goto code_r0x04419ff4;
              }
              uVar9 = uVar9 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)PTR_DAT_07e63a40,0);
code_r0x04419ff4:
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
        pplVar12 = pplStack_40;
      } while( true );
    }
    puVar6 = PTR_DAT_07ea2f38;
  }
  uVar5 = func_0x0349d6a8(puVar6);
  uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar5,lVar7);
}
//## TracesGame+<>c.PadsOk :: private bool PadsOk(int i) { }
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint TracesGame+<>c_PadsOk(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  undefined1 auVar15 [12];
  long lStack_48;
  
  puVar6 = PTR_DAT_07f1ab98;
  if ((bRam000000000832365b & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e72328);
    func_0x0349d694(PTR_DAT_07e72330);
    func_0x0349d694(PTR_DAT_07f1aba0);
    func_0x0349d694(PTR_DAT_07f1ab98);
    bRam000000000832365b = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  TracesGame+<>c__DisplayClass97_0_<>c__DisplayClass97_0(lVar8,0);
  puVar2 = PTR_DAT_07f1aba0;
  puVar1 = PTR_DAT_07e72330;
  puVar6 = PTR_DAT_07e72328;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  *(undefined4 *)(lVar8 + 0x10) = param_2;
  *(long *)(lVar8 + 0x18) = param_1;
  func_0x0349d638((long *)(lVar8 + 0x18),param_1);
  plVar14 = *(long **)(param_1 + 0x80);
  lVar9 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x0481a244(lVar9,lVar8,*(undefined8 *)puVar2,0);
  lVar8 = *(long *)puVar6;
  if (*(long *)(lVar8 + 0x38) == 0) {
    func_0x0349d694(PTR_DAT_07e63a40);
    func_0x0349d694(PTR_DAT_07e63b20);
    if (*(long *)(lVar8 + 0x38) == 0) {
      func_0x034d6de8(lVar8);
    }
  }
  if (plVar14 == (long *)0x0) {
    puVar6 = PTR_DAT_07e9b228;
  }
  else {
    if (lVar9 != 0) {
      lVar10 = **(long **)(lVar8 + 0x38);
      if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = func_0x034d6d8c(lVar10);
      }
      lVar11 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar10) {
            puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto code_r0x04419e70;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x04419e70:
      plVar14 = (long *)(*(code *)*puVar4)(plVar14,puVar4[1]);
      puVar6 = PTR_DAT_07e63b20;
      lStack_48 = 0;
      do {
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar10 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar6) {
              puVar4 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x04419ee4;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)puVar6,0);
code_r0x04419ee4:
        uVar3 = (*(code *)*puVar4)(plVar14,puVar4[1]);
        if ((uVar3 & 1) == 0) break;
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        lVar10 = *(long *)(*(long *)(lVar8 + 0x38) + 0x18);
        if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = func_0x034d6d8c(lVar10);
        }
        lVar11 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar10) {
              puVar4 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x04419f68;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar4 = (undefined8 *)func_0x034d70c8(plVar14,lVar10,0);
code_r0x04419f68:
        uVar5 = (*(code *)*puVar4)(plVar14,puVar4[1]);
        uVar12 = (**(code **)(lVar9 + 0x18))
                           (*(undefined8 *)(lVar9 + 0x40),uVar5,*(undefined8 *)(lVar9 + 0x28));
      } while ((uVar12 & 1) != 0);
      lVar8 = 0;
      uVar3 = uVar3 ^ 1;
      do {
        if (plVar14 != (long *)0x0) {
          lVar9 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_07e63a40) {
                puVar4 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
                goto code_r0x04419ff4;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar4 = (undefined8 *)func_0x034d70c8(plVar14,*(long *)PTR_DAT_07e63a40,0);
code_r0x04419ff4:
          (*(code *)*puVar4)(plVar14,puVar4[1]);
        }
        if (lVar8 == 0) {
          return uVar3 & 1;
        }
        auVar15 = func_0x0349d938(lVar8);
        if (auVar15._8_4_ != 1) {
          func_0x0304459c(&lStack_48);
          func_0x035bfffc(auVar15._0_8_);
                    /* WARNING: Subroutine does not return */
          FUN_03044590();
        }
        plVar7 = (long *)func_0x07a3c2e0(auVar15._0_8_);
        lVar8 = *plVar7;
        lStack_48 = lVar8;
        func_0x07a3c2f0();
        uVar3 = 1;
      } while( true );
    }
    puVar6 = PTR_DAT_07ea2f38;
  }
  uVar5 = func_0x0349d6a8(puVar6);
  uVar5 = Error_ArgumentNull(uVar5,0);
                    /* WARNING: Subroutine does not return */
  FUN_0349d804(uVar5,lVar8);
}
//## TracesGame+<>c.ParseTrace :: public static ValueTuple<Int32, List`1<List`1<Cell>>> ParseTrace(string data) { }
undefined1  [16] TracesGame+<>c_ParseTrace(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam0000000008323683 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1a8a8);
    func_0x0349d694(PTR_DAT_07f1afe0);
    func_0x0349d694(PTR_DAT_07f1afe8);
    func_0x0349d694(PTR_DAT_07f1a8c8);
    func_0x0349d694(PTR_DAT_07f1aff0);
    func_0x0349d694(PTR_DAT_07f1a8f0);
    func_0x0349d694(PTR_DAT_07f1afd8);
    bRam0000000008323683 = 1;
  }
  if ((param_1 == 0) ||
     (lVar11 = String+ProbabilisticMap_Split(param_1,0x3a,0,0), puVar6 = PTR_DAT_07f1aff0,
     puVar5 = PTR_DAT_07f1afe8, lVar11 == 0)) {
LAB_077e8c24:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar11 + 0x18) != 0) {
    iVar8 = Int32+int_Parse(*(undefined8 *)(lVar11 + 0x20),0);
    lVar12 = func_0x0349d930(*(undefined8 *)puVar6);
    func_0x04d02684(lVar12,*(undefined8 *)puVar5);
    if ((*(uint *)(lVar11 + 0x18) & 0xfffffffe) != 0) {
      if ((*(long *)(lVar11 + 0x28) != 0) &&
         (lVar11 = String+ProbabilisticMap_Split(*(long *)(lVar11 + 0x28),0x2c,0,0), puVar6 = PTR_DAT_07f1a8a8,
         puVar5 = PTR_DAT_07e63a58, lVar11 != 0)) {
        uVar2 = *(uint *)(lVar11 + 0x18);
        if (0 < (int)uVar2) {
          uVar21 = 0;
          do {
            if (uVar2 <= uVar21) goto LAB_077e8c28;
            lVar19 = *(long *)(lVar11 + (long)(int)uVar21 * 8 + 0x20);
            if (lVar19 == 0) goto LAB_077e8c24;
            if (*(int *)(lVar19 + 0x10) < 1) {
              iVar20 = 0;
            }
            else {
              iVar20 = 0;
              do {
                uVar9 = String+ProbabilisticMap_60(lVar19,iVar20,0);
                if (*(int *)(*(long *)(puVar5 + 0x88) + 0xe4) == 0) {
                  func_0x0349d814(*(long *)(puVar5 + 0x88));
                }
                uVar13 = Char+char_IsDigit(uVar9,0);
              } while (((uVar13 & 1) != 0) &&
                      (iVar20 = iVar20 + 1, iVar20 < *(int *)(lVar19 + 0x10)));
            }
            uVar14 = String+ProbabilisticMap_Substring(lVar19,0,iVar20,0);
            iVar10 = Int32+int_Parse(uVar14,0);
            lVar15 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1a8f0);
            func_0x04c7a18c(lVar15,*(undefined8 *)PTR_DAT_07f1a8c8);
            iVar3 = 0;
            if (iVar8 != 0) {
              iVar3 = iVar10 / iVar8;
            }
            uStack_78 = 0;
            Cell_Cell(&uStack_78,iVar10 - iVar3 * iVar8,iVar3,0);
            if (lVar15 == 0) goto LAB_077e8c24;
            lVar17 = *(long *)(lVar15 + 0x10);
            lVar18 = *(long *)puVar6;
            *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
            if (lVar17 == 0) goto LAB_077e8c24;
            uVar2 = *(uint *)(lVar15 + 0x18);
            if (uVar2 < *(uint *)(lVar17 + 0x18)) {
              *(uint *)(lVar15 + 0x18) = uVar2 + 1;
              *(undefined8 *)(lVar17 + (long)(int)uVar2 * 8 + 0x20) = uStack_78;
            }
            else {
              func_0x04c7aa18(lVar15,uStack_78,
                              *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
            }
            lVar19 = String+ProbabilisticMap_Substring(lVar19,iVar20,0);
            if (lVar19 == 0) goto LAB_077e8c24;
            if (0 < *(int *)(lVar19 + 0x10)) {
              iVar20 = 0;
              do {
                sVar7 = String+ProbabilisticMap_60(lVar19,iVar20,0);
                uStack_78 = 0;
                iVar3 = iVar8;
                if (sVar7 != 0x44) {
                  iVar3 = -iVar8;
                }
                iVar1 = 1;
                if (sVar7 != 0x52) {
                  iVar1 = iVar3;
                }
                iVar3 = -1;
                if (sVar7 != 0x4c) {
                  iVar3 = iVar1;
                }
                iVar10 = iVar3 + iVar10;
                iVar3 = 0;
                if (iVar8 != 0) {
                  iVar3 = iVar10 / iVar8;
                }
                Cell_Cell(&uStack_78,iVar10 - iVar3 * iVar8,iVar3,0);
                lVar17 = *(long *)(lVar15 + 0x10);
                lVar18 = *(long *)puVar6;
                *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
                if (lVar17 == 0) goto LAB_077e8c24;
                uVar2 = *(uint *)(lVar15 + 0x18);
                if (uVar2 < *(uint *)(lVar17 + 0x18)) {
                  *(uint *)(lVar15 + 0x18) = uVar2 + 1;
                  *(undefined8 *)(lVar17 + (long)(int)uVar2 * 8 + 0x20) = uStack_78;
                }
                else {
                  func_0x04c7aa18(lVar15,uStack_78,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 < *(int *)(lVar19 + 0x10));
            }
            if (lVar12 == 0) goto LAB_077e8c24;
            lVar19 = *(long *)(lVar12 + 0x10);
            lVar17 = *(long *)PTR_DAT_07f1afe0;
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
            if (lVar19 == 0) goto LAB_077e8c24;
            uVar2 = *(uint *)(lVar12 + 0x18);
            if (uVar2 < *(uint *)(lVar19 + 0x18)) {
              *(uint *)(lVar12 + 0x18) = uVar2 + 1;
              plVar16 = (long *)(lVar19 + (long)(int)uVar2 * 8 + 0x20);
              *plVar16 = lVar15;
              func_0x0349d638(plVar16,lVar15);
            }
            else {
              func_0x04d02eec(lVar12,lVar15,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
            }
            uVar21 = uVar21 + 1;
            uVar2 = *(uint *)(lVar11 + 0x18);
          } while ((int)uVar21 < (int)uVar2);
        }
        uStack_70 = 0;
        uStack_68 = 0;
        func_0x057650ac(&uStack_70,iVar8,lVar12,*(undefined8 *)PTR_DAT_07f1afd8);
        auVar4._8_8_ = uStack_68;
        auVar4._0_8_ = uStack_70;
        return auVar4;
      }
      goto LAB_077e8c24;
    }
  }
LAB_077e8c28:
                    /* WARNING: Subroutine does not return */
  FUN_0349d948();
}
//## TracesGame+<>c.PartsOf :: public static HashSet<String> PartsOf(int board) { }
long TracesGame+<>c_PartsOf(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_07e67790;
  puVar1 = PTR_DAT_07e67788;
  if ((bRam0000000008323668 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e67a08);
    func_0x0349d694(PTR_DAT_07e67790);
    func_0x0349d694(PTR_DAT_07e67788);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07e6bea8);
    func_0x0349d694(PTR_DAT_07e6beb0);
    func_0x0349d694(PTR_DAT_07e6beb8);
    bRam0000000008323668 = 1;
  }
  lVar3 = func_0x0349d930(*(undefined8 *)puVar1);
  func_0x048c5a58(lVar3,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_07e6bf18;
  if (param_1 < 1) {
    return lVar3;
  }
  lVar4 = *(long *)PTR_DAT_07e6bf18;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x0349d814();
    lVar4 = *(long *)puVar1;
  }
  lVar5 = **(long **)(lVar4 + 0xb8);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) < param_1) {
      return lVar3;
    }
    if (*(int *)(lVar4 + 0xe4) == 0) {
      func_0x0349d814();
      lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar5 == 0) goto LAB_077dfdec;
    }
    if (*(uint *)(lVar5 + 0x18) <= param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    lVar4 = *(long *)(lVar5 + (ulong)(param_1 - 1U) * 8 + 0x20);
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) {
      if (*(long *)(*(long *)(lVar4 + 0x20) + 0x18) != 0) {
        if (lVar3 == 0) goto LAB_077dfdec;
        func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07e6beb8,*(undefined8 *)PTR_DAT_07e67a08);
      }
      if (-1 < *(int *)(lVar4 + 0x28)) {
        if (lVar3 == 0) goto LAB_077dfdec;
        func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07e6beb0,*(undefined8 *)PTR_DAT_07e67a08);
      }
      if (*(long *)(lVar4 + 0x30) != 0) {
        if (*(long *)(*(long *)(lVar4 + 0x30) + 0x18) == 0) {
          return lVar3;
        }
        if (lVar3 != 0) {
          func_0x048c6c54(lVar3,*(undefined8 *)PTR_DAT_07e6bea8,*(undefined8 *)PTR_DAT_07e67a08);
          return lVar3;
        }
      }
    }
  }
LAB_077dfdec:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.PinOf :: private int PinOf(int c) { }
/* WARNING: Removing unreachable block (ram,0x04b45030) */

ulong TracesGame+<>c_PinOf(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  
  puVar2 = PTR_DAT_07f1ab50;
  if ((bRam0000000008323657 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ab58);
    func_0x0349d694(PTR_DAT_07f1ab60);
    func_0x0349d694(PTR_DAT_07f1ab68);
    func_0x0349d694(PTR_DAT_07f1ab50);
    bRam0000000008323657 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar2);
  TracesGame+<>c__DisplayClass93_0_<>c__DisplayClass93_0(lVar5,0);
  puVar3 = PTR_DAT_07f1ab68;
  puVar2 = PTR_DAT_07f1ab60;
  if (lVar5 != 0) {
    lVar8 = *(long *)(param_1 + 0x50);
    *(undefined4 *)(lVar5 + 0x10) = param_2;
    lVar6 = func_0x0349d930(*(undefined8 *)puVar2);
    func_0x0519c4b0(lVar6,lVar5,*(undefined8 *)puVar3,0);
    if (lVar8 != 0) {
      uVar7 = *(undefined8 *)PTR_DAT_07f1ab58;
      iVar1 = *(int *)(lVar8 + 0x18);
      if ((iVar1 < 0) || (*(int *)(lVar8 + 0x18) - iVar1 < 0)) {
        ThrowHelper_ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count(0);
      }
      if (lVar6 == 0) {
        ThrowHelper_ThrowArgumentNullException(8,0);
      }
      if (0 < iVar1) {
        uVar9 = 0;
        do {
          lVar5 = *(long *)(lVar8 + 0x10);
          if (lVar5 == 0) {
code_r0x04b450d0:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(uint *)(lVar5 + 0x18) <= (uint)uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (lVar6 == 0) goto code_r0x04b450d0;
          uVar4 = (**(code **)(lVar6 + 0x18))
                            (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar5 + uVar9 * 8 + 0x20)
                             ,*(undefined8 *)(lVar6 + 0x28));
          if ((uVar4 & 1) != 0) goto code_r0x04b450bc;
          uVar9 = uVar9 + 1;
        } while ((long)iVar1 != uVar9);
      }
      uVar9 = 0xffffffff;
code_r0x04b450bc:
      return uVar9 & 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.PowerLed :: private void PowerLed(VCanvas ctx) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_PowerLed(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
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
  
  if ((bRam0000000008323676 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1ae38);
    func_0x0349d694(PTR_DAT_07f1ae40);
    func_0x0349d694(PTR_DAT_07f1ae48);
    func_0x0349d694(PTR_DAT_07f1ae50);
    func_0x0349d694(PTR_DAT_07f1ae58);
    func_0x0349d694(PTR_DAT_07e76048);
    bRam0000000008323676 = 1;
  }
  iVar12 = *(int *)(param_1 + 0x34);
  fVar9 = *(float *)(param_1 + 0x38);
  fVar11 = *(float *)(param_1 + 0x3c);
  fVar10 = *(float *)(param_1 + 0x40);
  uStack_120 = 0;
  uStack_118 = 0;
  FontSpec_FontSpec(0x41300000,&uStack_120,2,700,0,0);
  puVar1 = PTR_DAT_07f1ae48;
  puVar3 = PTR_DAT_07f18398;
  if (param_2 == 0) {
LAB_077e4744:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  fVar10 = fVar10 + -26.0;
  fVar9 = fVar11 + fVar9 * (float)iVar12 + -16.0;
  VCanvas+Sub_12(param_2,uStack_120,uStack_118,0);
  fVar11 = *(float *)(param_1 + 0xbc);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_Rgba(0x436b0000,0x43750000,0x436b0000,fVar11 * _UNK_0159da3c + _UNK_0159da3c,0);
  Paint_op_Implicit(&uStack_80,0);
  uStack_98 = uStack_78;
  uStack_a0 = uStack_80;
  uStack_88 = uStack_68;
  uStack_90 = uStack_70;
  VCanvas+Sub_32(param_2,&uStack_a0,0);
  VCanvas+Sub_8(param_2,2,0);
  VCanvas+Sub_8(param_2,1,0);
  VCanvas+Sub_FillText(fVar9 + -18.0,fVar10 + 1.0,0,0,param_2,*(undefined8 *)puVar1,0);
  if (0.0 < *(float *)(param_1 + 0xbc)) {
    lVar4 = Gradient+<>c__DisplayClass14_0_RadialG(fVar9,fVar10,0x3f800000,fVar9,fVar10,0x41d00000,0);
    fVar11 = *(float *)(param_1 + 0xbc);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar3);
    }
    uVar7 = 0x437f0000;
    uVar8 = 0x43160000;
    fVar11 = fVar11 * _UNK_0159d994;
    uVar6 = Css+<>c__DisplayClass4_0_Rgba(0x42f00000,0x437f0000,0x43160000,fVar11,0);
    if ((lVar4 == 0) ||
       (lVar4 = Gradient+<>c__DisplayClass14_0_Stop(0,uVar6,uVar7 & 0xffffffff,uVar8 & 0xffffffff,fVar11,lVar4,0),
       lVar4 == 0)) goto LAB_077e4744;
    uVar5 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,lVar4,*(undefined8 *)PTR_DAT_07f1ae58,0);
    Paint_op_Implicit(&uStack_80,uVar5,0);
    uStack_b8 = uStack_78;
    uStack_c0 = uStack_80;
    uStack_a8 = uStack_68;
    uStack_b0 = uStack_70;
    VCanvas+Sub_32(param_2,&uStack_c0,0);
    VCanvas+Sub_BeginPath(param_2,0);
    VCanvas+Sub_Arc(fVar9,fVar10,0x41d00000,0,_UNK_0159c860,param_2,0,0);
    VCanvas+Sub_Fill(param_2,0);
  }
  puVar1 = PTR_DAT_07e76048;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar2 = PTR_DAT_07e7b8e0;
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar1,0);
  Paint_op_Implicit(&uStack_80,0);
  uStack_d8 = uStack_78;
  uStack_e0 = uStack_80;
  uStack_c8 = uStack_68;
  uStack_d0 = uStack_70;
  VCanvas+Sub_32(param_2,&uStack_e0,0);
  fVar11 = fVar10 + -5.0;
  VCanvas+Sub_FillRect(fVar9 + -11.0,fVar11,0x40800000,0x41200000,param_2,0);
  VCanvas+Sub_FillRect(fVar9 + 7.0,fVar11,0x40800000,0x41200000,param_2,0);
  fVar13 = *(float *)(param_1 + 0xbc);
  if (fVar13 <= 0.0) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)PTR_DAT_07f1ae40,0);
  }
  else {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_Mix(fVar13,*(undefined8 *)PTR_DAT_07f1ae50,*(undefined8 *)PTR_DAT_07f1ae38,0);
  }
  Paint_op_Implicit(&uStack_80,0);
  uStack_f8 = uStack_78;
  uStack_100 = uStack_80;
  uStack_e8 = uStack_68;
  uStack_f0 = uStack_70;
  VCanvas+Sub_32(param_2,&uStack_100,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Board+Grid_RR(fVar9 + -7.0,fVar11,0x41600000,0x41200000,0x40000000,param_2,1,0);
  VCanvas+Sub_Fill(param_2,0);
  fVar11 = *(float *)(param_1 + 0xbc);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x437f0000,0x437f0000,fVar11 * 0.5 + _UNK_0159d8d8,0);
  Paint_op_Implicit(&uStack_120,0);
  uStack_138 = uStack_118;
  uStack_140 = uStack_120;
  uStack_128 = uStack_108;
  uStack_130 = uStack_110;
  VCanvas+Sub_32(param_2,&uStack_140,0);
  Board+Grid_RR(fVar9 + -5.0,fVar10 + -3.5,0x41200000,0x40200000,0x3f800000,param_2,1,0);
  VCanvas+Sub_Fill(param_2,0);
  return;
}
//## TracesGame+<>c.Progress :: public virtual float Progress() { }
undefined4 TracesGame+<>c_Progress(long param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}
//## TracesGame+<>c.Pulse :: private void Pulse(VCanvas ctx, List<Int32> cells, float f, float k) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_Pulse(float param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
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
  long lStack_a0;
  long lStack_98;
  
  fVar19 = (float)param_2;
  if ((bRam0000000008323675 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1add8);
    func_0x0349d694(PTR_DAT_07f1ade0);
    func_0x0349d694(PTR_DAT_07f1ade8);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07f1adf0);
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323675 = 1;
  }
  uStack_a8 = 0;
  lStack_a0 = 0;
  lStack_98 = 0;
  if (param_5 != 0) {
    if (*(int *)(param_5 + 0x18) < 2) {
      return;
    }
    fVar12 = *(float *)(param_3 + 0x38);
    uVar9 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ade8);
    func_0x0482e178(uVar9,param_3,*(undefined8 *)PTR_DAT_07f1adf0,0);
    uVar9 = func_0x04478cb4(param_5,uVar9,*(undefined8 *)PTR_DAT_07f1add8);
    lStack_a0 = func_0x04494f5c(uVar9,*(undefined8 *)PTR_DAT_07f1ade0);
    func_0x0349d638(&lStack_a0,lStack_a0);
    if (lStack_a0 != 0) {
      lStack_98 = func_0x0349d784(*(undefined8 *)PTR_DAT_07e65220,*(undefined4 *)(lStack_a0 + 0x18))
      ;
      func_0x0349d638(&lStack_98,lStack_98);
      puVar6 = PTR_DAT_07e7b900;
      puVar5 = PTR_DAT_07e6bf18;
      if (lStack_a0 != 0) {
        uVar11 = 0;
        do {
          lVar8 = lStack_98;
          puVar7 = PTR_DAT_07f18398;
          fVar4 = _UNK_0159d79c;
          fVar14 = _UNK_0159d78c;
          fVar17 = _UNK_0159d5a0;
          fVar20 = _UNK_0159d0c8;
          fVar13 = _UNK_0159cf30;
          uVar3 = _UNK_0159c860;
          fVar15 = (float)param_2;
          uVar1 = uVar11 + 1;
          if ((long)*(int *)(lStack_a0 + 0x18) <= (long)uVar1) {
            if (lStack_98 != 0) {
              if (*(uint *)(lStack_98 + 0x18) == 0) goto LAB_077e3954;
              iVar10 = 5;
              fVar18 = (1.0 - param_1) * 4.0;
              fVar15 = 1.0;
              if (fVar18 <= 1.0) {
                fVar15 = fVar18;
              }
              fVar15 = fVar15 * fVar19;
              uStack_a8 = CONCAT44(uStack_a8._4_4_,
                                   *(undefined4 *)
                                    (lStack_98 +
                                     ((long)(((ulong)*(uint *)(lStack_98 + 0x18) << 0x20) +
                                            -0x100000000) >> 0x1e) + 0x20));
              while( true ) {
                fVar19 = (float)uStack_a8;
                if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                fVar18 = (float)iVar10;
                fVar19 = fVar19 * param_1;
                uVar16 = TracesGame+<>c_<Pulse>g__At|133_0(fVar19 + fVar12 * fVar18 * fVar4,&uStack_a8);
                if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                  func_0x0349d814();
                }
                Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x43700000,0x433e0000,fVar15 * (fVar18 * fVar13 + fVar17),0)
                ;
                Paint_op_Implicit(&uStack_c8,0);
                if (param_4 == 0) break;
                uStack_e8 = uStack_c0;
                uStack_f0 = uStack_c8;
                uStack_d8 = uStack_b0;
                uStack_e0 = uStack_b8;
                VCanvas+Sub_32(param_4,&uStack_f0,0);
                VCanvas+Sub_BeginPath(param_4,0);
                VCanvas+Sub_Arc(uVar16,fVar19,fVar12 * (fVar18 * fVar20 + fVar14),0,uVar3,param_4,0,
                                0);
                VCanvas+Sub_Fill(param_4,0);
                iVar10 = iVar10 + -1;
                if (iVar10 == -1) {
                  fVar13 = (float)uStack_a8;
                  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  uVar16 = TracesGame+<>c_<Pulse>g__At|133_0(fVar13 * param_1,&uStack_a8);
                  if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                    func_0x0349d814();
                  }
                  Css+<>c__DisplayClass4_0_Rgba(0x437f0000,0x437c0000,0x436b0000,fVar15 * _UNK_0159c990,0);
                  Paint_op_Implicit(&uStack_c8,0);
                  uStack_108 = uStack_c0;
                  uStack_110 = uStack_c8;
                  uStack_f8 = uStack_b0;
                  uStack_100 = uStack_b8;
                  VCanvas+Sub_32(param_4,&uStack_110,0);
                  VCanvas+Sub_BeginPath(param_4,0);
                  VCanvas+Sub_Arc(uVar16,fVar19,fVar12 * _UNK_0159d6fc,0,uVar3,param_4,0,0);
                  VCanvas+Sub_Fill(param_4,0);
                  return;
                }
              }
            }
            break;
          }
          if (lStack_98 == 0) break;
          if (*(uint *)(lStack_98 + 0x18) <= uVar11) {
LAB_077e3954:
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          lVar2 = lStack_98 + uVar11 * 4;
          fVar20 = *(float *)(lVar2 + 0x20);
          fVar13 = (float)func_0x04d226c0(lStack_a0,uVar11 & 0xffffffff,*(undefined8 *)puVar6);
          if (lStack_a0 == 0) break;
          fVar17 = fVar15;
          fVar14 = (float)func_0x04d226c0(lStack_a0,uVar1 & 0xffffffff,*(undefined8 *)puVar6);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x0349d814();
          }
          if (*(uint *)(lVar8 + 0x18) <= uVar1) goto LAB_077e3954;
          uVar11 = uVar11 + 1;
          fVar17 = (fVar15 - fVar17) * (fVar15 - fVar17);
          param_2 = (ulong)(uint)fVar17;
          *(float *)(lVar2 + 0x24) = fVar20 + SQRT((fVar13 - fVar14) * (fVar13 - fVar14) + fVar17);
        } while (lStack_a0 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.RoundText :: private string RoundText() { }
long TracesGame+<>c_RoundText(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uStack_44;
  uint uVar15;
  
  puVar1 = PTR_DAT_07f1ab28;
  if ((bRam0000000008323666 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1aaf8);
    func_0x0349d694(PTR_DAT_07f1ab08);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1acf8);
    func_0x0349d694(PTR_DAT_07f1ab28);
    bRam0000000008323666 = 1;
  }
  lVar7 = *(long *)puVar1;
  uVar12 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_07f1aaf8;
  puVar3 = PTR_DAT_07e6bf18;
  puVar11 = *(undefined8 **)(lVar7 + 0xb8);
  lVar13 = puVar11[7];
  if (lVar13 == 0) {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      puVar11 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar14 = *puVar11;
    lVar13 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab08);
    func_0x0481cfbc(lVar13,uVar14,*(undefined8 *)PTR_DAT_07f1acf8,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar8 = lVar13;
    func_0x0349d638(plVar8,lVar13);
  }
  uVar9 = func_0x0441c934(uVar12,lVar13,*(undefined8 *)puVar2);
  if ((uVar9 & 1) == 0) {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07e63c38;
    if ((bRam0000000008323645 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e63c38);
      func_0x0349d694(PTR_DAT_07f19d40);
      func_0x0349d694(PTR_DAT_07f1aa10);
      func_0x0349d694(PTR_DAT_07f1aa18);
      bRam0000000008323645 = 1;
    }
    lVar13 = *(long *)puVar1;
    lVar7 = *(long *)(lVar13 + 0x38);
    if (lVar7 == 0) {
      func_0x034d6de8(lVar13);
      lVar7 = *(long *)(lVar13 + 0x38);
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07f19d40;
    lVar7 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    puVar2 = PTR_DAT_07f1aa18;
    puVar3 = PTR_DAT_07f1aa10;
    lVar7 = **(long **)(lVar7 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    lVar6 = *(long *)puVar3;
    lVar13 = *(long *)puVar2;
  }
  else {
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07e63c38;
    if ((bRam0000000008323646 & 1) == 0) {
      func_0x0349d694(PTR_DAT_07e63c38);
      func_0x0349d694(PTR_DAT_07f19d40);
      func_0x0349d694(PTR_DAT_07f1aa20);
      func_0x0349d694(PTR_DAT_07f1aa28);
      bRam0000000008323646 = 1;
    }
    lVar13 = *(long *)puVar1;
    lVar7 = *(long *)(lVar13 + 0x38);
    if (lVar7 == 0) {
      func_0x034d6de8(lVar13);
      lVar7 = *(long *)(lVar13 + 0x38);
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar1 = PTR_DAT_07f19d40;
    lVar7 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
    if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = func_0x034d6d8c();
    }
    puVar2 = PTR_DAT_07f1aa28;
    puVar3 = PTR_DAT_07f1aa20;
    lVar7 = **(long **)(lVar7 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x0349d814(*(long *)puVar1);
    }
    lVar6 = *(long *)puVar2;
    lVar13 = *(long *)puVar3;
  }
  puVar1 = PTR_DAT_07f19d40;
  if ((bRam0000000008323b3d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f19d40,lVar13,lVar7,0);
    func_0x0349d694(PTR_DAT_07e71328);
    bRam0000000008323b3d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar9 = L_116();
  puVar3 = PTR_DAT_07e71328;
  if ((uVar9 & 1) == 0) {
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe4) == 0) {
      func_0x0349d814();
      lVar6 = *(long *)puVar1;
    }
    uVar9 = String+ProbabilisticMap_op_Equality(**(undefined8 **)(lVar6 + 0xb8),*(undefined8 *)puVar3,0);
    if (((uVar9 & 1) == 0) && (uVar9 = String+ProbabilisticMap_IsNullOrEmpty(lVar13,0), (uVar9 & 1) == 0)) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar12 = L_TrTerm(lVar13);
      if ((bRam0000000008323b40 & 1) == 0) {
        func_0x0349d694(PTR_DAT_07e76398);
        func_0x0349d694(PTR_DAT_07e66310);
        func_0x0349d694(PTR_DAT_07e69ff0);
        func_0x0349d694(PTR_DAT_07f19d40);
        bRam0000000008323b40 = 1;
      }
      puVar1 = PTR_DAT_07f19d40;
      lVar6 = 0;
      if (lVar7 != 0) {
        lVar10 = *(long *)PTR_DAT_07f19d40;
        if (*(long *)(lVar7 + 0x18) != 0) {
          if (*(int *)(lVar10 + 0xe4) == 0) {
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
          uVar14 = **(undefined8 **)(lVar6 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar14 = LocalizationManager+OnLocalizeCallback_GetLanguageFromCode(uVar14,1,0);
          uVar9 = String+ProbabilisticMap_IsNullOrEmpty(uVar14,0);
          lVar6 = 0;
          if ((uVar9 & 1) == 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar6 = LocalizationManager+OnLocalizeCallback_GetTranslation(uVar12,0,0,1,0,0,uVar14,1,0);
          }
          uVar9 = String+ProbabilisticMap_IsNullOrEmpty(lVar6,0);
          puVar5 = PTR_DAT_07e7a788;
          puVar4 = PTR_DAT_07e7a780;
          puVar2 = PTR_DAT_07e63b58;
          uStack_44 = 0;
          if (lVar7 == 0) {
LAB_0790b22c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if ((uVar9 & 1) == 0) {
            lVar13 = lVar6;
          }
          if (0 < *(int *)(lVar7 + 0x18)) {
            do {
              uVar12 = Int32+int_ToString(&uStack_44,0);
              uVar12 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar4,uVar12,*(undefined8 *)puVar5,0);
              if (*(uint *)(lVar7 + 0x18) <= uStack_44) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d948();
              }
              plVar8 = *(long **)(lVar7 + (long)(int)uStack_44 * 8 + 0x20);
              lVar6 = 0;
              if (plVar8 != (long *)0x0) {
                lVar6 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
              }
              if (lVar13 == 0) goto LAB_0790b22c;
              lVar10 = *(long *)puVar2;
              if (lVar6 != 0) {
                lVar10 = lVar6;
              }
              lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar12,lVar10,0);
              uStack_44 = uStack_44 + 1;
            } while ((int)uStack_44 < *(int *)(lVar7 + 0x18));
          }
          lVar7 = *(long *)puVar1;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x0349d814();
            lVar7 = *(long *)puVar1;
          }
          uVar12 = **(undefined8 **)(lVar7 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x0349d814(*(long *)puVar3);
          }
          uVar9 = LocalizationManager+OnLocalizeCallback_IsRTL(uVar12,0);
          if ((uVar9 & 1) != 0) {
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x0349d814();
            }
            lVar13 = LocalizationManager+OnLocalizeCallback_ApplyRTLfix(lVar13,0);
          }
          return lVar13;
        }
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar1;
        }
        uVar9 = String+ProbabilisticMap_op_Inequality((*(undefined8 **)(lVar10 + 0xb8))[3],
                                **(undefined8 **)(lVar10 + 0xb8),0);
        if ((uVar9 & 1) != 0) {
          lVar10 = *(long *)puVar1;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x0349d814();
            lVar10 = *(long *)puVar1;
          }
          lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
          if (lVar10 == 0) goto LAB_0790afc4;
          func_0x05f7dd64(lVar10,*(undefined8 *)PTR_DAT_07e76398);
          (*(undefined8 **)(*(long *)puVar1 + 0xb8))[3] = **(undefined8 **)(*(long *)puVar1 + 0xb8);
          func_0x0349d638();
        }
        lVar10 = *(long *)puVar1;
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          lVar10 = *(long *)puVar1;
        }
        lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
        if (lVar10 != 0) {
          uVar9 = func_0x05f7f744(lVar10,uVar12,(long)register0x00000008 + -0x28,
                                  *(undefined8 *)PTR_DAT_07e66310);
          if ((uVar9 & 1) == 0) {
            lVar6 = *(long *)puVar1;
            if (*(int *)(lVar6 + 0xe4) == 0) {
              func_0x0349d814();
              lVar6 = *(long *)puVar1;
            }
            lVar10 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
            lVar6 = L_Words(uVar12,lVar13,lVar7);
            if (lVar10 == 0) goto LAB_0790afc4;
            func_0x05f7dbc8(lVar10,uVar12,lVar6,*(undefined8 *)PTR_DAT_07e69ff0);
          }
          return lVar6;
        }
      }
LAB_0790afc4:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    lVar10 = *(long *)puVar1;
  }
  else {
    lVar10 = *(long *)puVar1;
    if (lVar6 != 0) {
      lVar13 = lVar6;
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
  puVar2 = PTR_DAT_07e7a788;
  puVar3 = PTR_DAT_07e7a780;
  puVar1 = PTR_DAT_07e63b58;
  if (lVar13 != 0) {
    uVar15 = 0;
    if (lVar7 == 0) {
LAB_0790a684:
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    if (0 < *(int *)(lVar7 + 0x18)) {
      do {
        uVar12 = Int32+int_ToString((long)register0x00000008 + -0x34,0);
        uVar12 = String+ProbabilisticMap_Concat(*(undefined8 *)puVar3,uVar12,*(undefined8 *)puVar2,0);
        if (*(uint *)(lVar7 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d948();
        }
        plVar8 = *(long **)(lVar7 + (long)(int)uVar15 * 8 + 0x20);
        lVar6 = 0;
        if (plVar8 != (long *)0x0) {
          lVar6 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
        }
        if (lVar13 == 0) goto LAB_0790a684;
        lVar10 = *(long *)puVar1;
        if (lVar6 != 0) {
          lVar10 = lVar6;
        }
        lVar13 = String+ProbabilisticMap_Replace(lVar13,uVar12,lVar10,0);
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < *(int *)(lVar7 + 0x18));
    }
  }
  return lVar13;
}
//## TracesGame+<>c.Set :: private void Set(int b, TraceBoard B, int tier, int size, List<List`1<Int32>> solution, ValueTuple<String, Int32[]>[] obst, int jump, ValueTuple<Int32, Int32>[] pd, int teach, bool teaching, bool cards = true) { }
/* WARNING: Possible PIC construction at 0x077dde28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077ddea8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077ddf48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077ddf74: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de018: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de044: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de074: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de144: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de1fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de230: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de460: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de518: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077de5b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x077deeb8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077de51c) */
/* WARNING: Removing unreachable block (ram,0x077de650) */
/* WARNING: Removing unreachable block (ram,0x077de66c) */
/* WARNING: Removing unreachable block (ram,0x077de674) */
/* WARNING: Removing unreachable block (ram,0x077de67c) */
/* WARNING: Removing unreachable block (ram,0x077de684) */
/* WARNING: Removing unreachable block (ram,0x077de6b0) */
/* WARNING: Removing unreachable block (ram,0x077de6b4) */
/* WARNING: Removing unreachable block (ram,0x077de524) */
/* WARNING: Removing unreachable block (ram,0x077de5f4) */
/* WARNING: Removing unreachable block (ram,0x077de60c) */
/* WARNING: Removing unreachable block (ram,0x077de618) */
/* WARNING: Removing unreachable block (ram,0x077de644) */
/* WARNING: Removing unreachable block (ram,0x077de648) */
/* WARNING: Removing unreachable block (ram,0x077de52c) */
/* WARNING: Removing unreachable block (ram,0x077de534) */
/* WARNING: Removing unreachable block (ram,0x077de54c) */
/* WARNING: Removing unreachable block (ram,0x077de554) */
/* WARNING: Removing unreachable block (ram,0x077de5b8) */
/* WARNING: Removing unreachable block (ram,0x077de6b8) */
/* WARNING: Removing unreachable block (ram,0x077de6e8) */
/* WARNING: Removing unreachable block (ram,0x077de6f0) */
/* WARNING: Removing unreachable block (ram,0x077dee8c) */
/* WARNING: Removing unreachable block (ram,0x077de560) */
/* WARNING: Removing unreachable block (ram,0x077de568) */
/* WARNING: Removing unreachable block (ram,0x077de574) */
/* WARNING: Removing unreachable block (ram,0x077de464) */
/* WARNING: Removing unreachable block (ram,0x077de234) */
/* WARNING: Removing unreachable block (ram,0x077de248) */
/* WARNING: Removing unreachable block (ram,0x077de254) */
/* WARNING: Removing unreachable block (ram,0x077de28c) */
/* WARNING: Removing unreachable block (ram,0x077de280) */
/* WARNING: Removing unreachable block (ram,0x077de290) */
/* WARNING: Removing unreachable block (ram,0x077de2a4) */
/* WARNING: Removing unreachable block (ram,0x077de2f4) */
/* WARNING: Removing unreachable block (ram,0x077de2f8) */
/* WARNING: Removing unreachable block (ram,0x077de300) */
/* WARNING: Removing unreachable block (ram,0x077de314) */
/* WARNING: Removing unreachable block (ram,0x077de31c) */
/* WARNING: Removing unreachable block (ram,0x077de49c) */
/* WARNING: Removing unreachable block (ram,0x077de4a0) */
/* WARNING: Removing unreachable block (ram,0x077de4a4) */
/* WARNING: Removing unreachable block (ram,0x077de4b0) */
/* WARNING: Removing unreachable block (ram,0x077de4bc) */
/* WARNING: Removing unreachable block (ram,0x077de4c4) */
/* WARNING: Removing unreachable block (ram,0x077de4d0) */
/* WARNING: Removing unreachable block (ram,0x077de474) */
/* WARNING: Removing unreachable block (ram,0x077de4e8) */
/* WARNING: Removing unreachable block (ram,0x077de4f4) */
/* WARNING: Removing unreachable block (ram,0x077de4fc) */
/* WARNING: Removing unreachable block (ram,0x077de508) */
/* WARNING: Removing unreachable block (ram,0x077de33c) */
/* WARNING: Removing unreachable block (ram,0x077de340) */
/* WARNING: Removing unreachable block (ram,0x077de348) */
/* WARNING: Removing unreachable block (ram,0x077de354) */
/* WARNING: Removing unreachable block (ram,0x048b7a00) */
/* WARNING: Removing unreachable block (ram,0x048b8dc4) */
/* WARNING: Removing unreachable block (ram,0x048b8df4) */
/* WARNING: Removing unreachable block (ram,0x048b8e0c) */
/* WARNING: Removing unreachable block (ram,0x048b8e2c) */
/* WARNING: Removing unreachable block (ram,0x048b8e34) */
/* WARNING: Removing unreachable block (ram,0x048b8e44) */
/* WARNING: Removing unreachable block (ram,0x048b8e5c) */
/* WARNING: Removing unreachable block (ram,0x048b8e60) */
/* WARNING: Removing unreachable block (ram,0x048b8e74) */
/* WARNING: Removing unreachable block (ram,0x048b8e7c) */
/* WARNING: Removing unreachable block (ram,0x048b8e90) */
/* WARNING: Removing unreachable block (ram,0x048b8e98) */
/* WARNING: Removing unreachable block (ram,0x048b8ec0) */
/* WARNING: Removing unreachable block (ram,0x048b8ecc) */
/* WARNING: Removing unreachable block (ram,0x048b8ed8) */
/* WARNING: Removing unreachable block (ram,0x048b8ee0) */
/* WARNING: Removing unreachable block (ram,0x048b8f08) */
/* WARNING: Removing unreachable block (ram,0x048b8eec) */
/* WARNING: Removing unreachable block (ram,0x048b8ef8) */
/* WARNING: Removing unreachable block (ram,0x048b8f14) */
/* WARNING: Removing unreachable block (ram,0x048b8fe4) */
/* WARNING: Removing unreachable block (ram,0x048b8f2c) */
/* WARNING: Removing unreachable block (ram,0x048b8f38) */
/* WARNING: Removing unreachable block (ram,0x048b9090) */
/* WARNING: Removing unreachable block (ram,0x048b8f40) */
/* WARNING: Removing unreachable block (ram,0x048b8f48) */
/* WARNING: Removing unreachable block (ram,0x048b8f58) */
/* WARNING: Removing unreachable block (ram,0x048b8f88) */
/* WARNING: Removing unreachable block (ram,0x048b8f8c) */
/* WARNING: Removing unreachable block (ram,0x048b8fec) */
/* WARNING: Removing unreachable block (ram,0x048b8fa0) */
/* WARNING: Removing unreachable block (ram,0x048b8fbc) */
/* WARNING: Removing unreachable block (ram,0x048b8fd4) */
/* WARNING: Removing unreachable block (ram,0x048b8f60) */
/* WARNING: Removing unreachable block (ram,0x048b8f64) */
/* WARNING: Removing unreachable block (ram,0x048b8f74) */
/* WARNING: Removing unreachable block (ram,0x048b8ff4) */
/* WARNING: Removing unreachable block (ram,0x048b8ffc) */
/* WARNING: Removing unreachable block (ram,0x048b90cc) */
/* WARNING: Removing unreachable block (ram,0x048b9018) */
/* WARNING: Removing unreachable block (ram,0x048b908c) */
/* WARNING: Removing unreachable block (ram,0x048b9024) */
/* WARNING: Removing unreachable block (ram,0x048b906c) */
/* WARNING: Removing unreachable block (ram,0x077de2a8) */
/* WARNING: Removing unreachable block (ram,0x077de38c) */
/* WARNING: Removing unreachable block (ram,0x077de390) */
/* WARNING: Removing unreachable block (ram,0x077de394) */
/* WARNING: Removing unreachable block (ram,0x077de2e4) */
/* WARNING: Removing unreachable block (ram,0x077de2e8) */
/* WARNING: Removing unreachable block (ram,0x077de2ec) */
/* WARNING: Removing unreachable block (ram,0x077de398) */
/* WARNING: Removing unreachable block (ram,0x077de3b0) */
/* WARNING: Removing unreachable block (ram,0x077de3bc) */
/* WARNING: Removing unreachable block (ram,0x077de3cc) */
/* WARNING: Removing unreachable block (ram,0x077de3d0) */
/* WARNING: Removing unreachable block (ram,0x077de3d8) */
/* WARNING: Removing unreachable block (ram,0x077de3dc) */
/* WARNING: Removing unreachable block (ram,0x077de3f0) */
/* WARNING: Removing unreachable block (ram,0x077de3f4) */
/* WARNING: Removing unreachable block (ram,0x077de410) */
/* WARNING: Removing unreachable block (ram,0x077de418) */
/* WARNING: Removing unreachable block (ram,0x077de200) */
/* WARNING: Removing unreachable block (ram,0x077de208) */
/* WARNING: Removing unreachable block (ram,0x077de148) */
/* WARNING: Removing unreachable block (ram,0x077de150) */
/* WARNING: Removing unreachable block (ram,0x077de160) */
/* WARNING: Removing unreachable block (ram,0x077de16c) */
/* WARNING: Removing unreachable block (ram,0x077de178) */
/* WARNING: Removing unreachable block (ram,0x077de180) */
/* WARNING: Removing unreachable block (ram,0x077de188) */
/* WARNING: Removing unreachable block (ram,0x077de1a8) */
/* WARNING: Removing unreachable block (ram,0x077de1c4) */
/* WARNING: Removing unreachable block (ram,0x077de078) */
/* WARNING: Removing unreachable block (ram,0x077de094) */
/* WARNING: Removing unreachable block (ram,0x077de0ac) */
/* WARNING: Removing unreachable block (ram,0x077de0b8) */
/* WARNING: Removing unreachable block (ram,0x077de12c) */
/* WARNING: Removing unreachable block (ram,0x077de0c4) */
/* WARNING: Removing unreachable block (ram,0x077de0c8) */
/* WARNING: Removing unreachable block (ram,0x077de0d4) */
/* WARNING: Removing unreachable block (ram,0x077de0e0) */
/* WARNING: Removing unreachable block (ram,0x077de0ec) */
/* WARNING: Removing unreachable block (ram,0x077de758) */
/* WARNING: Removing unreachable block (ram,0x077de0f4) */
/* WARNING: Removing unreachable block (ram,0x077de0fc) */
/* WARNING: Removing unreachable block (ram,0x077de11c) */
/* WARNING: Removing unreachable block (ram,0x077de048) */
/* WARNING: Removing unreachable block (ram,0x077de128) */
/* WARNING: Removing unreachable block (ram,0x077de050) */
/* WARNING: Removing unreachable block (ram,0x077ddf78) */
/* WARNING: Removing unreachable block (ram,0x077ddf90) */
/* WARNING: Removing unreachable block (ram,0x077ddf98) */
/* WARNING: Removing unreachable block (ram,0x077de01c) */
/* WARNING: Removing unreachable block (ram,0x077ddfb4) */
/* WARNING: Removing unreachable block (ram,0x077ddfbc) */
/* WARNING: Removing unreachable block (ram,0x077ddfd0) */
/* WARNING: Removing unreachable block (ram,0x077ddeac) */
/* WARNING: Removing unreachable block (ram,0x077ddec0) */
/* WARNING: Removing unreachable block (ram,0x077ddec8) */
/* WARNING: Removing unreachable block (ram,0x077ddf4c) */
/* WARNING: Removing unreachable block (ram,0x077ddee4) */
/* WARNING: Removing unreachable block (ram,0x077ddeec) */
/* WARNING: Removing unreachable block (ram,0x077ddf00) */
/* WARNING: Removing unreachable block (ram,0x077dde2c) */
/* WARNING: Removing unreachable block (ram,0x077dde3c) */
/* WARNING: Removing unreachable block (ram,0x077dde40) */
/* WARNING: Removing unreachable block (ram,0x077dde68) */
/* WARNING: Removing unreachable block (ram,0x077dde6c) */
/* WARNING: Removing unreachable block (ram,0x077deebc) */

void TracesGame+<>c_Set(long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  if ((bRam0000000008323665 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e63c38);
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e686d8);
    func_0x0349d694(PTR_DAT_07e9c270);
    func_0x0349d694(PTR_DAT_07e82958);
    func_0x0349d694(PTR_DAT_07f1ac00);
    func_0x0349d694(PTR_DAT_07f1ac08);
    func_0x0349d694(PTR_DAT_07f1ac10);
    func_0x0349d694(PTR_DAT_07f1ac18);
    func_0x0349d694(PTR_DAT_07e6eca0);
    func_0x0349d694(PTR_DAT_07f1abd8);
    func_0x0349d694(PTR_DAT_07f1ac20);
    func_0x0349d694(PTR_DAT_07f1ac28);
    func_0x0349d694(PTR_DAT_07f1ac30);
    func_0x0349d694(PTR_DAT_07f1ab08);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07f19d40);
    func_0x0349d694(PTR_DAT_07e66720);
    func_0x0349d694(PTR_DAT_07e68838);
    func_0x0349d694(PTR_DAT_07e64458);
    func_0x0349d694(PTR_DAT_07e65220);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1ac38);
    func_0x0349d694(PTR_DAT_07f1ac40);
    func_0x0349d694(PTR_DAT_07f1ac48);
    func_0x0349d694(PTR_DAT_07f1ab28);
    func_0x0349d694(PTR_DAT_07f19e80);
    func_0x0349d694(PTR_DAT_07f1a338);
    func_0x0349d694(PTR_DAT_07f1a208);
    func_0x0349d694(PTR_DAT_07f1a348);
    bRam0000000008323665 = 1;
  }
  puVar1 = (undefined8 *)(param_1 + 0x28);
  *puVar1 = param_3;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## TracesGame+<>c.ShowCard :: private void ShowCard(Box box, string text, string label) { }
/* WARNING: Possible PIC construction at 0x077deeb8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x077deebc) */

void TracesGame+<>c_ShowCard(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,undefined8 param_6)

{
  *(undefined4 *)(param_5 + 0x118) = 0;
  *(undefined1 *)(param_5 + 0xf0) = 1;
  *(undefined4 *)(param_5 + 0xf4) = param_1;
  *(undefined4 *)(param_5 + 0xf8) = param_2;
  *(undefined4 *)(param_5 + 0xfc) = param_3;
  *(undefined4 *)(param_5 + 0x100) = param_4;
  *(undefined8 *)(param_5 + 0x108) = param_6;
  if (iRam0000000008537d10 != 0) {
    func_0x035bfd70(1L << (param_5 + 0x108U >> 0xc & 0x3f),
                    (param_5 + 0x108U >> 0x12 & 0x7fff) * 8 + 0x836bce8);
  }
  return;
}
//## TracesGame+<>c.Start :: public virtual void Start(int job, int variant = 0) { }
void TracesGame+<>c_Start(long *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined1 auVar17 [16];
  
  puVar5 = PTR_DAT_07f1a0a0;
  if ((bRam0000000008323663 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1abd0);
    func_0x0349d694(PTR_DAT_07f1abd8);
    func_0x0349d694(PTR_DAT_07f1abe0);
    func_0x0349d694(PTR_DAT_07f1a0a0);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1abe8);
    func_0x0349d694(PTR_DAT_07f1abf0);
    func_0x0349d694(PTR_DAT_07e6fea8);
    func_0x0349d694(PTR_DAT_07f1abf8);
    bRam0000000008323663 = 1;
  }
  uVar11 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
  lVar15 = *(long *)puVar5;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x0349d814(lVar15);
  }
  lVar15 = Puzzles+<>c__DisplayClass9_0_Find(uVar11,param_2,0);
  if (lVar15 != 0) {
    lVar12 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1abf0);
    TracesGame+<>c__DisplayClass107_0_<>c__DisplayClass107_0(lVar12,0);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x0349d814();
    }
    auVar17 = Puzzles+<>c__DisplayClass9_0_Traces(lVar15,0);
    puVar9 = PTR_DAT_07f1abf8;
    puVar8 = PTR_DAT_07f1abe8;
    puVar7 = PTR_DAT_07f1abd8;
    puVar6 = PTR_DAT_07f1abd0;
    puVar5 = PTR_DAT_07e6fea8;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d940();
    }
    uVar11 = *(undefined8 *)PTR_DAT_07f1abe0;
    *(int *)(lVar12 + 0x10) = auVar17._0_4_;
    uVar11 = func_0x0349d930(uVar11);
    func_0x048357ec(uVar11,lVar12,*(undefined8 *)puVar8,0);
    uVar11 = func_0x0447dfac(auVar17._8_8_,uVar11,*(undefined8 *)puVar6);
    uVar11 = func_0x04494e5c(uVar11,*(undefined8 *)puVar7);
    uVar13 = func_0x0349d784(*(undefined8 *)puVar9,0);
    uVar14 = func_0x0349d784(*(undefined8 *)puVar5,0);
    TracesGame+<>c_Set(param_1,0,0,2,auVar17._0_8_ & 0xffffffff,uVar11,uVar13,0xffffffff,uVar14,0xffffffff
                 ,0,1);
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
    func_0x0349d814();
  }
  uVar10 = TracesGame+<>c_BoardFor(param_2,param_3);
  puVar6 = PTR_DAT_07f1ac50;
  puVar5 = PTR_DAT_07e6bf18;
  if ((bRam0000000008323664 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ac58);
    func_0x0349d694(PTR_DAT_07f1abd8);
    func_0x0349d694(PTR_DAT_07f1ac60);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1ac68);
    func_0x0349d694(PTR_DAT_07f1ac50);
    bRam0000000008323664 = 1;
  }
  lVar15 = func_0x0349d930(*(undefined8 *)puVar6);
  TracesGame+<>c__DisplayClass108_0_<>c__DisplayClass108_0(lVar15,0);
  lVar12 = *(long *)puVar5;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x0349d814();
    lVar12 = *(long *)puVar5;
  }
  lVar12 = **(long **)(lVar12 + 0xb8);
  if (lVar12 != 0) {
    uVar3 = *(uint *)(lVar12 + 0x18);
    uVar4 = uVar10;
    if ((int)uVar3 <= (int)uVar10) {
      uVar4 = uVar3;
    }
    uVar4 = uVar4 - 1;
    if ((int)uVar10 < 1) {
      uVar4 = 0;
    }
    if (uVar3 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (lVar15 != 0) {
      plVar16 = (long *)(lVar15 + 0x10);
      *plVar16 = *(long *)(lVar12 + (long)(int)uVar4 * 8 + 0x20);
      func_0x0349d638(plVar16);
      puVar7 = PTR_DAT_07f1ac68;
      puVar6 = PTR_DAT_07f1ac60;
      puVar5 = PTR_DAT_07f1ac58;
      lVar12 = *plVar16;
      if ((lVar12 != 0) && (*(long *)(lVar12 + 0x18) != 0)) {
        uVar1 = *(undefined4 *)(lVar12 + 0x10);
        uVar2 = *(undefined4 *)(lVar12 + 0x14);
        uVar11 = String+ProbabilisticMap_Split(*(long *)(lVar12 + 0x18),0x2c,0,0);
        uVar13 = func_0x0349d930(*(undefined8 *)puVar6);
        func_0x048357ec(uVar13,lVar15,*(undefined8 *)puVar7,0);
        uVar11 = func_0x0447dfac(uVar11,uVar13,*(undefined8 *)puVar5);
        uVar11 = func_0x04494e5c(uVar11,*(undefined8 *)PTR_DAT_07f1abd8);
        lVar15 = *(long *)(lVar15 + 0x10);
        if (lVar15 != 0) {
          TracesGame+<>c_Set(param_1,uVar10,lVar12,uVar1,uVar2,uVar11,*(undefined8 *)(lVar15 + 0x20),
                       *(undefined4 *)(lVar15 + 0x28),*(undefined8 *)(lVar15 + 0x30),
                       *(undefined4 *)(lVar15 + 0x38),param_2 == 3,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.StartBoard :: public void StartBoard(int b, bool teaching = false, bool cards = true) { }
void TracesGame+<>c_StartBoard(undefined8 param_1,uint param_2,byte param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar6 = PTR_DAT_07f1ac50;
  puVar5 = PTR_DAT_07e6bf18;
  if ((bRam0000000008323664 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ac58);
    func_0x0349d694(PTR_DAT_07f1abd8);
    func_0x0349d694(PTR_DAT_07f1ac60);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1ac68);
    func_0x0349d694(PTR_DAT_07f1ac50);
    bRam0000000008323664 = 1;
  }
  lVar8 = func_0x0349d930(*(undefined8 *)puVar6);
  TracesGame+<>c__DisplayClass108_0_<>c__DisplayClass108_0(lVar8,0);
  lVar9 = *(long *)puVar5;
  if (*(int *)(lVar9 + 0xe4) == 0) {
    func_0x0349d814();
    lVar9 = *(long *)puVar5;
  }
  lVar9 = **(long **)(lVar9 + 0xb8);
  if (lVar9 != 0) {
    uVar3 = *(uint *)(lVar9 + 0x18);
    uVar4 = param_2;
    if ((int)uVar3 <= (int)param_2) {
      uVar4 = uVar3;
    }
    uVar4 = uVar4 - 1;
    if ((int)param_2 < 1) {
      uVar4 = 0;
    }
    if (uVar3 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    if (lVar8 != 0) {
      plVar12 = (long *)(lVar8 + 0x10);
      *plVar12 = *(long *)(lVar9 + (long)(int)uVar4 * 8 + 0x20);
      func_0x0349d638(plVar12);
      puVar7 = PTR_DAT_07f1ac68;
      puVar6 = PTR_DAT_07f1ac60;
      puVar5 = PTR_DAT_07f1ac58;
      lVar9 = *plVar12;
      if ((lVar9 != 0) && (*(long *)(lVar9 + 0x18) != 0)) {
        uVar1 = *(undefined4 *)(lVar9 + 0x10);
        uVar2 = *(undefined4 *)(lVar9 + 0x14);
        uVar10 = String+ProbabilisticMap_Split(*(long *)(lVar9 + 0x18),0x2c,0,0);
        uVar11 = func_0x0349d930(*(undefined8 *)puVar6);
        func_0x048357ec(uVar11,lVar8,*(undefined8 *)puVar7,0);
        uVar10 = func_0x0447dfac(uVar10,uVar11,*(undefined8 *)puVar5);
        uVar10 = func_0x04494e5c(uVar10,*(undefined8 *)PTR_DAT_07f1abd8);
        lVar8 = *(long *)(lVar8 + 0x10);
        if (lVar8 != 0) {
          TracesGame+<>c_Set(param_1,param_2,lVar9,uVar1,uVar2,uVar10,*(undefined8 *)(lVar8 + 0x20),
                       *(undefined4 *)(lVar8 + 0x28),*(undefined8 *)(lVar8 + 0x30),
                       *(undefined4 *)(lVar8 + 0x38),param_3 & 1,param_4 & 1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.StepToward :: private bool StepToward(int c) { }
uint TracesGame+<>c_StepToward(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000008323661 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68100);
    func_0x0349d694(PTR_DAT_07e68008);
    func_0x0349d694(PTR_DAT_07e68010);
    func_0x0349d694(PTR_DAT_07e68028);
    func_0x0349d694(PTR_DAT_07e68038);
    func_0x0349d694(PTR_DAT_07f1abb0);
    func_0x0349d694(PTR_DAT_07e82990);
    func_0x0349d694(PTR_DAT_07f1abc0);
    func_0x0349d694(PTR_DAT_07e68050);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07f1abb8);
    func_0x0349d694(PTR_DAT_07e68060);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07f1ab60);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1abc8);
    func_0x0349d694(PTR_DAT_07f1ab28);
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323661 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if (*(long *)(param_1 + 0x58) == 0) {
LAB_077dd93c:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  lVar10 = func_0x04d02c1c(*(long *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x90),
                           *(undefined8 *)PTR_DAT_07e66e38);
  puVar3 = PTR_DAT_07e65148;
  if (lVar10 == 0) goto LAB_077dd93c;
  iVar5 = func_0x04cbebcc(lVar10,*(int *)(lVar10 + 0x18) + -1,*(undefined8 *)PTR_DAT_07e65148);
  if (iVar5 != param_2) {
    iVar6 = func_0x04cbfc3c(lVar10,param_2,*(undefined8 *)PTR_DAT_07e82990);
    if (-1 < iVar6) {
      lVar17 = *(long *)(param_1 + 0x58);
      uVar7 = *(undefined4 *)(param_1 + 0x90);
      uVar11 = func_0x04cbfb68(lVar10,0,iVar6 + 1,*(undefined8 *)PTR_DAT_07f1abb0);
      if (lVar17 == 0) goto LAB_077dd93c;
      func_0x04d02c70(lVar17,uVar7,uVar11,*(undefined8 *)PTR_DAT_07f1abb8);
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
      goto LAB_077dd4b4;
    }
    uVar12 = TracesGame+<>c_Done(param_1,*(undefined4 *)(param_1 + 0x90));
    if ((uVar12 & 1) != 0) goto LAB_077dd43c;
    uVar11 = TracesGame+<>c_XY(param_1,iVar5);
    uVar13 = TracesGame+<>c_XY(param_1,param_2);
    lVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e68060);
    func_0x04b43ecc(lVar17,*(undefined8 *)PTR_DAT_07e68050);
    iVar19 = (int)((ulong)uVar13 >> 0x20);
    iVar6 = (int)uVar11;
    iVar18 = (int)((ulong)uVar11 >> 0x20);
    if ((iVar5 == *(int *)(param_1 + 0x78)) && (1 < *(int *)(lVar10 + 0x18))) {
      uVar7 = func_0x04cbebcc(lVar10,*(int *)(lVar10 + 0x18) + -2,*(undefined8 *)puVar3);
      uVar11 = TracesGame+<>c_XY(param_1,uVar7);
      iVar1 = iVar6 - (int)uVar11;
      iVar2 = iVar18 - (int)((ulong)uVar11 >> 0x20);
      iVar6 = iVar1 * ((int)uVar13 - iVar6) + iVar2 * (iVar19 - iVar18);
      if (0 < iVar6) {
        uStack_80 = 0;
        func_0x05763338(&uStack_80,iVar1,iVar2,*(undefined8 *)PTR_DAT_07e678b8);
        if (lVar17 == 0) goto LAB_077dd93c;
        func_0x0349b4c8(lVar17,uStack_80,*(undefined8 *)PTR_DAT_07e68028);
        goto LAB_077dd83c;
      }
      if (iVar6 != 0) goto LAB_077dd43c;
      iVar6 = *(int *)(param_1 + 0x78);
      if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      lVar10 = TracesGame+<>c_244();
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
        func_0x0349d814();
      }
      iVar6 = (int)uVar13 - iVar6;
      uVar7 = Math_Sign(iVar6,0);
      iVar19 = iVar19 - iVar18;
      uVar8 = Math_Sign(iVar19,0);
      puVar3 = PTR_DAT_07e678b8;
      iVar18 = -iVar6;
      if (-1 < iVar6) {
        iVar18 = iVar6;
      }
      iVar6 = -iVar19;
      if (-1 < iVar19) {
        iVar6 = iVar19;
      }
      if (iVar18 < iVar6) {
        uStack_80 = 0;
        func_0x05763338(&uStack_80,0,uVar8,*(undefined8 *)PTR_DAT_07e678b8);
        puVar4 = PTR_DAT_07e68028;
        if (lVar17 == 0) goto LAB_077dd93c;
        lVar10 = *(long *)(lVar17 + 0x10);
        lVar16 = *(long *)PTR_DAT_07e68028;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar10 == 0) goto LAB_077dd93c;
        uVar9 = *(uint *)(lVar17 + 0x18);
        if (uVar9 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar17 + 0x18) = uVar9 + 1;
          *(undefined8 *)(lVar10 + (long)(int)uVar9 * 8 + 0x20) = uStack_80;
        }
        else {
          func_0x04b44758(lVar17,uStack_80,
                          *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
        uStack_70 = 0;
        func_0x05763338(&uStack_70,uVar7,0,*(undefined8 *)puVar3);
        iVar6 = *(int *)(lVar17 + 0x1c);
        lVar10 = *(long *)(lVar17 + 0x10);
        lVar16 = *(long *)puVar4;
      }
      else {
        uStack_80 = 0;
        func_0x05763338(&uStack_80,uVar7,0,*(undefined8 *)PTR_DAT_07e678b8);
        puVar4 = PTR_DAT_07e68028;
        if (lVar17 == 0) goto LAB_077dd93c;
        lVar10 = *(long *)(lVar17 + 0x10);
        lVar16 = *(long *)PTR_DAT_07e68028;
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar10 == 0) goto LAB_077dd93c;
        uVar9 = *(uint *)(lVar17 + 0x18);
        if (uVar9 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar17 + 0x18) = uVar9 + 1;
          *(undefined8 *)(lVar10 + (long)(int)uVar9 * 8 + 0x20) = uStack_80;
        }
        else {
          func_0x04b44758(lVar17,uStack_80,
                          *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
        uStack_70 = 0;
        func_0x05763338(&uStack_70,0,uVar8,*(undefined8 *)puVar3);
        iVar6 = *(int *)(lVar17 + 0x1c);
        lVar10 = *(long *)(lVar17 + 0x10);
        lVar16 = *(long *)puVar4;
      }
      *(int *)(lVar17 + 0x1c) = iVar6 + 1;
      if (lVar10 == 0) goto LAB_077dd93c;
      uVar9 = *(uint *)(lVar17 + 0x18);
      if (uVar9 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar17 + 0x18) = uVar9 + 1;
        *(undefined8 *)(lVar10 + (long)(int)uVar9 * 8 + 0x20) = uStack_70;
      }
      else {
        func_0x04b44758(lVar17,uStack_70,
                        *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
      puVar3 = PTR_DAT_07f1ab28;
      lVar10 = *(long *)PTR_DAT_07f1ab28;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x0349d814();
        lVar10 = *(long *)puVar3;
      }
      puVar15 = *(undefined8 **)(lVar10 + 0xb8);
      lVar16 = puVar15[1];
      if (lVar16 == 0) {
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x0349d814();
          puVar15 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        uVar11 = *puVar15;
        lVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab60);
        func_0x0519c4b0(lVar16,uVar11,*(undefined8 *)PTR_DAT_07f1abc8,0);
        plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        *plVar14 = lVar16;
        func_0x0349d638(plVar14,lVar16);
      }
      func_0x04b45e6c(lVar17,lVar16,*(undefined8 *)PTR_DAT_07f1abc0);
LAB_077dd83c:
      func_0x04b45324(&uStack_68,lVar17,*(undefined8 *)PTR_DAT_07e68038);
      puVar3 = PTR_DAT_07e68008;
      uStack_80 = 0;
      iVar6 = -1;
      lVar10 = 0;
      puStack_78 = &uStack_68;
      while (uVar12 = func_0x06100ba4(&uStack_68,*(undefined8 *)puVar3), (uVar12 & 1) != 0) {
        iVar18 = (int)uStack_58;
        iVar19 = iVar5 + (int)uStack_58 + *(int *)(param_1 + 0x34) * uStack_58._4_4_;
        lVar17 = TracesGame+<>c_Why(param_1,iVar19);
        if (lVar17 == 0) {
          uVar9 = TracesGame+<>c_Enter(param_1,iVar19,iVar18 != 0);
          func_0x06100ba0(&uStack_68,*(undefined8 *)PTR_DAT_07e68100);
          goto LAB_077dd4b4;
        }
        if (lVar10 != 0) {
          lVar17 = lVar10;
          iVar19 = iVar6;
        }
        iVar6 = iVar19;
        lVar10 = lVar17;
      }
      func_0x06100ba0(&uStack_68,*(undefined8 *)PTR_DAT_07e68100);
      if (lVar10 == 0) goto LAB_077dd43c;
    }
    TracesGame+<>c_Warn(param_1,iVar6,lVar10);
  }
LAB_077dd43c:
  uVar9 = 0;
LAB_077dd4b4:
  return uVar9 & 1;
}
//## TracesGame+<>c.Terminal :: public static void Terminal(VCanvas ctx, float x, float y, float r, Color color, float ring, float lit = 0, float glow = 0) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_Terminal(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,long param_9)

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
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float in_stack_00000000;
  float in_stack_00000008;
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
  
  if ((bRam000000000832367a & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07f1adf8);
    func_0x0349d694(PTR_DAT_07f1ae00);
    func_0x0349d694(PTR_DAT_07f1ae08);
    func_0x0349d694(PTR_DAT_07f1ae10);
    func_0x0349d694(PTR_DAT_07f1ae18);
    func_0x0349d694(PTR_DAT_07f1ae20);
    func_0x0349d694(PTR_DAT_07f1ae28);
    func_0x0349d694(PTR_DAT_07f1ae30);
    bRam000000000832367a = 1;
  }
  puVar2 = PTR_DAT_07e7b8e0;
  fVar16 = _UNK_0159d844;
  fVar19 = param_8 * _UNK_0159ccd4 + param_3;
  fVar12 = 1.0;
  if (1.0 <= param_3 * _UNK_0159d4e8) {
    fVar12 = param_3 * _UNK_0159d4e8;
  }
  fVar18 = fVar19 * _UNK_0159d098;
  if (in_stack_00000008 <= 0.0 && in_stack_00000000 <= _UNK_0159d844) {
    if (param_9 == 0) goto LAB_077e4250;
  }
  else {
    fVar13 = in_stack_00000000 * _UNK_0159d5a0 + in_stack_00000008 * _UNK_0159cce4;
    fVar17 = 1.0;
    if (fVar13 <= 1.0) {
      fVar17 = fVar13;
    }
    fVar14 = 0.0;
    if (0.0 <= fVar13) {
      fVar14 = fVar17;
    }
    Paint_op_Implicit(&uStack_c0,0x3f800000,_UNK_0159d658,_UNK_0159d01c,fVar14,0);
    if (param_9 == 0) goto LAB_077e4250;
    fVar17 = in_stack_00000008 * 4.0 + 3.0;
    uStack_d8 = uStack_b8;
    uStack_e0 = uStack_c0;
    uStack_c8 = uStack_a8;
    uStack_d0 = uStack_b0;
    VCanvas+Sub_32(param_9,&uStack_e0,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar13 = fVar19 + fVar17 + fVar19 + fVar17;
    Board+Grid_RR((param_1 - fVar19) - fVar17,(param_2 - fVar19) - fVar17,fVar13,fVar13,
                 fVar18 + fVar17,param_9,1,0);
    VCanvas+Sub_Fill(param_9,0);
  }
  puVar4 = PTR_DAT_07f1ae10;
  puVar3 = PTR_DAT_07f18398;
  fVar17 = (0.0 - param_4) * _UNK_0159da3c;
  fVar13 = (0.0 - param_5) * _UNK_0159da3c;
  fVar14 = (0.0 - param_6) * _UNK_0159da3c;
  fVar15 = (1.0 - param_7) * _UNK_0159da3c;
  VCanvas+Sub_Save(param_9,0);
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
  VCanvas+Sub_20(param_9,0);
  VCanvas+Sub_8(0x40000000,param_9,0);
  VCanvas+Sub_8(0x3f800000,param_9,0);
  Paint_op_Implicit(&uStack_c0,param_4 + fVar17,param_5 + fVar13,param_6 + fVar14,param_7 + fVar15,0);
  uStack_f8 = uStack_b8;
  uStack_100 = uStack_c0;
  uStack_e8 = uStack_a8;
  uStack_f0 = uStack_b0;
  VCanvas+Sub_32(param_9,&uStack_100,0);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  fVar14 = fVar19 + fVar19;
  fVar13 = param_2 - fVar19;
  fVar17 = param_1 - fVar19;
  Board+Grid_RR(fVar17,fVar12 + fVar13,fVar14,fVar14,fVar18,param_9,1,0);
  VCanvas+Sub_Fill(param_9,0);
  VCanvas+Sub_Restore(param_9,0);
  lVar10 = Gradient+<>c__DisplayClass14_0_Linear(param_1,fVar13,param_1,fVar19 + param_2,0);
  fVar19 = _UNK_0159dc30;
  if ((lVar10 != 0) &&
     (lVar10 = Gradient+<>c__DisplayClass14_0_Stop(0,param_4 + (1.0 - param_4) * _UNK_0159dc30,
                            param_5 + (1.0 - param_5) * _UNK_0159dc30,
                            param_6 + (1.0 - param_6) * _UNK_0159dc30,
                            param_7 + (1.0 - param_7) * _UNK_0159dc30,lVar10,0), lVar10 != 0)) {
    uVar11 = Gradient+<>c__DisplayClass14_0_Stop(0x3f800000,param_4,param_5,param_6,param_7,lVar10,0);
    Paint_op_Implicit(&uStack_120,uVar11,0);
    uStack_138 = uStack_118;
    uStack_140 = uStack_120;
    uStack_128 = uStack_108;
    uStack_130 = uStack_110;
    VCanvas+Sub_32(param_9,&uStack_140,0);
    Board+Grid_RR(fVar17,fVar13,fVar14,fVar14,fVar18,param_9,1,0);
    VCanvas+Sub_Fill(param_9,0);
    if (in_stack_00000008 > 0.0 || fVar16 < in_stack_00000000) {
      fVar19 = in_stack_00000000 * _UNK_0159d6fc + in_stack_00000008 * fVar19;
      fVar16 = 1.0;
      if (fVar19 <= 1.0) {
        fVar16 = fVar19;
      }
      fVar15 = 0.0;
      if (0.0 <= fVar19) {
        fVar15 = fVar16;
      }
      Paint_op_Implicit(&uStack_c0,0x3f800000,0x3f800000,0x3f800000,fVar15,0);
      uStack_158 = uStack_b8;
      uStack_160 = uStack_c0;
      uStack_148 = uStack_a8;
      uStack_150 = uStack_b0;
      VCanvas+Sub_32(param_9,&uStack_160,0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x0349d814();
      }
      Board+Grid_RR(fVar17,fVar13,fVar14,fVar14,fVar18,param_9,1,0);
      VCanvas+Sub_Fill(param_9,0);
    }
    puVar4 = PTR_DAT_07f1adf8;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar9 = PTR_DAT_07f1ae30;
    puVar8 = PTR_DAT_07f1ae28;
    puVar7 = PTR_DAT_07f1ae20;
    puVar6 = PTR_DAT_07f1ae18;
    puVar5 = PTR_DAT_07f1ae08;
    puVar3 = PTR_DAT_07f1ae00;
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar4,0);
    Paint_op_Implicit(&uStack_c0,0);
    uStack_178 = uStack_b8;
    uStack_180 = uStack_c0;
    uStack_168 = uStack_a8;
    uStack_170 = uStack_b0;
    VCanvas+Sub_32(param_9,&uStack_180,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    fVar16 = 0.75;
    if (0.75 <= param_3 * _UNK_0159ce00) {
      fVar16 = param_3 * _UNK_0159ce00;
    }
    fVar19 = 1.5;
    if (1.5 <= param_3 * _UNK_0159ceb8) {
      fVar19 = param_3 * _UNK_0159ceb8;
    }
    Board+Grid_RR(fVar17 + fVar18 * _UNK_0159da40,fVar12 * _UNK_0159d994 + fVar13,
                 fVar14 + fVar18 * _UNK_0159d1ac,fVar19,fVar16,param_9,1,0);
    VCanvas+Sub_Fill(param_9,0);
    fVar19 = param_3 * 0.5;
    param_3 = param_3 * _UNK_0159cb0c;
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar7,0);
    Paint_op_Implicit(&uStack_120,0);
    uStack_198 = uStack_118;
    uStack_1a0 = uStack_120;
    uStack_188 = uStack_108;
    uStack_190 = uStack_110;
    VCanvas+Sub_32(param_9,&uStack_1a0,0);
    VCanvas+Sub_BeginPath(param_9,0);
    uVar1 = _UNK_0159c860;
    VCanvas+Sub_Arc(param_1,param_2,fVar19,0,_UNK_0159c860,param_9,0,0);
    VCanvas+Sub_Fill(param_9,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar8,0);
    Paint_op_Implicit(&uStack_1c0,0);
    uStack_1d8 = uStack_1b8;
    uStack_1e0 = uStack_1c0;
    uStack_1c8 = uStack_1a8;
    uStack_1d0 = uStack_1b0;
    VCanvas+Sub_32(param_9,&uStack_1e0,0);
    fVar16 = _UNK_0159d5a0;
    fVar12 = 1.5;
    if (1.5 <= fVar19 * _UNK_0159d5a0) {
      fVar12 = fVar19 * _UNK_0159d5a0;
    }
    VCanvas+Sub_FillCircleLessCircle(param_1,param_2,fVar19,-fVar12,param_9,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_200,0);
    uStack_218 = uStack_1f8;
    uStack_220 = uStack_200;
    uStack_208 = uStack_1e8;
    uStack_210 = uStack_1f0;
    VCanvas+Sub_32(param_9,&uStack_220,0);
    fVar12 = 1.5;
    if (1.5 <= fVar19 * _UNK_0159cec0) {
      fVar12 = fVar19 * _UNK_0159cec0;
    }
    VCanvas+Sub_FillCircleLessCircle(param_1,param_2,fVar19,fVar12,param_9,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar9,0);
    Paint_op_Implicit(&uStack_240,0);
    uStack_258 = uStack_238;
    uStack_260 = uStack_240;
    uStack_248 = uStack_228;
    uStack_250 = uStack_230;
    VCanvas+Sub_32(param_9,&uStack_260,0);
    VCanvas+Sub_BeginPath(param_9,0);
    fVar12 = _UNK_0159cd68;
    fVar19 = _UNK_0159cd68;
    if (_UNK_0159cd68 <= param_3 * fVar16) {
      fVar19 = param_3 * fVar16;
    }
    fVar16 = param_2 + param_3 * _UNK_0159d660;
    VCanvas+Sub_Arc(param_1,fVar16,param_3 + fVar19,0,uVar1,param_9,0,0);
    VCanvas+Sub_Fill(param_9,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar6,0);
    Paint_op_Implicit(&uStack_280,0);
    uStack_298 = uStack_278;
    uStack_2a0 = uStack_280;
    uStack_288 = uStack_268;
    uStack_290 = uStack_270;
    VCanvas+Sub_32(param_9,&uStack_2a0,0);
    VCanvas+Sub_BeginPath(param_9,0);
    VCanvas+Sub_Arc(param_1,fVar16,param_3,0,uVar1,param_9,0,0);
    VCanvas+Sub_Fill(param_9,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar5,0);
    Paint_op_Implicit(&uStack_2c0,0);
    uStack_2d8 = uStack_2b8;
    uStack_2e0 = uStack_2c0;
    uStack_2c8 = uStack_2a8;
    uStack_2d0 = uStack_2b0;
    VCanvas+Sub_32(param_9,&uStack_2e0,0);
    VCanvas+Sub_BeginPath(param_9,0);
    if (fVar12 <= param_3 * _UNK_0159d78c) {
      fVar12 = param_3 * _UNK_0159d78c;
    }
    VCanvas+Sub_Arc(param_1 + param_3 * _UNK_0159c8fc,param_2 - param_3 * 0.5,fVar12,0,uVar1,param_9
                    ,0,0);
    VCanvas+Sub_Fill(param_9,0);
    return;
  }
LAB_077e4250:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.TestPad :: private void TestPad(VCanvas ctx, int c, int j, bool on, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_TestPad(float param_1,undefined4 param_2,long param_3,long param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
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
  
  if ((bRam0000000008323674 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07f18398);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1adc0);
    func_0x0349d694(PTR_DAT_07f1adc8);
    func_0x0349d694(PTR_DAT_07f1add0);
    bRam0000000008323674 = 1;
  }
  puVar2 = PTR_DAT_07f18398;
  fVar8 = *(float *)(param_3 + 0x38);
  uVar5 = TracesGame+<>c_MidI(param_3,param_5);
  puVar3 = PTR_DAT_07f1add0;
  if ((param_7 & 1) == 0) {
    uVar4 = TracesGame+<>c_Done(param_3,param_6);
    uVar4 = uVar4 ^ 1;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_a0,0);
    if (param_4 == 0) goto LAB_077e3460;
    uStack_b8 = uStack_98;
    uStack_c0 = uStack_a0;
    uStack_a8 = uStack_88;
    uStack_b0 = uStack_90;
    VCanvas+Sub_32(param_4,&uStack_c0,0);
    VCanvas+Sub_BeginPath(param_4,0);
    VCanvas+Sub_Arc(uVar5,param_2,fVar8 * _UNK_0159d510,0,_UNK_0159c860,param_4,0,0);
    VCanvas+Sub_Fill(param_4,0);
    uVar4 = 1;
  }
  puVar3 = PTR_DAT_07f1adc0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x0349d814();
  }
  Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
  Paint_op_Implicit(&uStack_a0,0);
  puVar3 = PTR_DAT_07f1adc8;
  puVar2 = PTR_DAT_07e6bf18;
  if (param_4 != 0) {
    uStack_d8 = uStack_98;
    uStack_e0 = uStack_a0;
    uStack_c8 = uStack_88;
    uStack_d0 = uStack_90;
    VCanvas+Sub_32(param_4,&uStack_e0,0);
    VCanvas+Sub_BeginPath(param_4,0);
    uVar1 = _UNK_0159c860;
    VCanvas+Sub_Arc(uVar5,param_2,fVar8 * _UNK_0159cd90,0,_UNK_0159c860,param_4,0,0);
    VCanvas+Sub_Fill(param_4,0);
    Css+<>c__DisplayClass4_0_C(*(undefined8 *)puVar3,0);
    Paint_op_Implicit(&uStack_100,0);
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    uStack_108 = uStack_e8;
    uStack_110 = uStack_f0;
    VCanvas+Sub_32(param_4,&uStack_120,0);
    VCanvas+Sub_8(_UNK_0159ce08,param_4,0);
    VCanvas+Sub_BeginPath(param_4,0);
    fVar7 = 1.0;
    VCanvas+Sub_Arc(uVar5,param_2,fVar8 * _UNK_0159cd6c + 1.0,0,uVar1,param_4,0,0);
    VCanvas+Sub_Stroke(param_4,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    puVar2 = PTR_DAT_07e7b8e0;
    TracesGame+<>c_Wire(param_6);
    Paint_op_Implicit(&uStack_140,0);
    uStack_158 = uStack_138;
    uStack_160 = uStack_140;
    uStack_148 = uStack_128;
    uStack_150 = uStack_130;
    VCanvas+Sub_32(param_4,&uStack_160,0);
    fVar6 = 4.0;
    if (4.0 <= fVar8 * _UNK_0159dae4) {
      fVar6 = fVar8 * _UNK_0159dae4;
    }
    VCanvas+Sub_8(fVar6,param_4,0);
    if ((uVar4 & 1) == 0) {
      fVar7 = (float)func_0x07a3c340(param_1 * 4.0);
      fVar7 = fVar7 * _UNK_0159d994 + _UNK_0159d8dc;
    }
    VCanvas+Sub_32(fVar7,param_4,0);
    VCanvas+Sub_BeginPath(param_4,0);
    VCanvas+Sub_Arc(uVar5,param_2,fVar8 * _UNK_0159d78c,0,uVar1,param_4,0,0);
    VCanvas+Sub_Stroke(param_4,0);
    VCanvas+Sub_32(0x3f800000,param_4,0);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x0349d814();
    }
    uStack_178 = 0;
    uStack_170 = 0;
    uStack_168 = 0;
    Board+Grid_Pad(uVar5,param_2,fVar8 * _UNK_0159d5a0,fVar8 * _UNK_0159dba0,param_4,&uStack_178,0);
    return;
  }
LAB_077e3460:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.Tick :: public virtual void Tick(float dt, float t) { }
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TracesGame+<>c_Tick(float param_1,long param_2)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  
  if ((bRam000000000832366c & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e7b8e0);
    func_0x0349d694(PTR_DAT_07e68838);
    bRam000000000832366c = 1;
  }
  puVar1 = PTR_DAT_07e7b8e0;
  lVar9 = *(long *)(param_2 + 0x60);
  if (lVar9 != 0) {
    uVar8 = 0;
    do {
      if ((long)(int)*(uint *)(lVar9 + 0x18) <= (long)uVar8) {
        if (*(long *)(param_2 + 0x50) == 0) break;
        uVar12 = *(undefined4 *)(param_2 + 0xa4);
        if (*(int *)(*(long *)(param_2 + 0x50) + 0x18) < 1) {
          fVar14 = 0.0;
        }
        else {
          iVar3 = TracesGame+<>c_Joined(param_2);
          if (*(long *)(param_2 + 0x50) == 0) break;
          fVar14 = (float)iVar3 / (float)*(int *)(*(long *)(param_2 + 0x50) + 0x18);
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar12 = Board+Grid_Ease(uVar12,fVar14,param_1,0x41200000,0);
        lVar9 = *(long *)(param_2 + 0x50);
        *(undefined4 *)(param_2 + 0xa4) = uVar12;
        if (lVar9 != 0) {
          uVar8 = 0;
          goto LAB_077e00d8;
        }
        break;
      }
      if (*(uint *)(lVar9 + 0x18) <= uVar8) goto LAB_077e02e0;
      lVar6 = lVar9 + uVar8 * 4;
      uVar12 = *(undefined4 *)(lVar6 + 0x20);
      uVar4 = TracesGame+<>c_Ok(param_2,uVar8 & 0xffffffff);
      uVar13 = 0x3f800000;
      if ((uVar4 & 1) == 0) {
        uVar13 = 0;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar12 = Board+Grid_Ease(uVar12,uVar13,param_1,0x41000000,0);
      if (*(uint *)(lVar9 + 0x18) <= uVar8) goto LAB_077e02e0;
      lVar9 = *(long *)(param_2 + 0x60);
      uVar8 = uVar8 + 1;
      *(undefined4 *)(lVar6 + 0x20) = uVar12;
    } while (lVar9 != 0);
  }
  goto LAB_077e0180;
LAB_077e00d8:
  do {
    fVar14 = _UNK_0159d78c;
    if ((long)*(int *)(lVar9 + 0x18) <= (long)uVar8) {
      if (*(char *)(param_2 + 0x10) == '\0') {
        fVar14 = 0.0;
      }
      else {
        fVar11 = *(float *)(param_2 + 0xb8) + param_1;
        fVar10 = fVar11 + _UNK_0159d324;
        *(float *)(param_2 + 0xb8) = fVar11;
        fVar10 = fVar10 / fVar14;
        fVar11 = 1.0;
        if (fVar10 <= 1.0) {
          fVar11 = fVar10;
        }
        fVar14 = 0.0;
        if (0.0 <= fVar10) {
          fVar14 = fVar11;
        }
      }
      *(float *)(param_2 + 0xbc) = fVar14;
      fVar14 = _UNK_0159cae0;
      if (*(char *)(param_2 + 0xf0) != '\0') {
        fVar11 = *(float *)(param_2 + 0x118) + param_1;
        *(float *)(param_2 + 0x118) = fVar11;
        if (fVar11 <= fVar14) {
          bVar5 = true;
          goto joined_r0x077e0200;
        }
        *(undefined1 *)(param_2 + 0xf0) = 0;
      }
      bVar5 = false;
joined_r0x077e0200:
      if ((*(char *)(param_2 + 0x10) == '\0') && (-1 < *(int *)(param_2 + 0xc0))) {
        if (*(char *)(param_2 + 0xd6) != '\0') {
          bVar5 = true;
        }
        if (!bVar5) {
          fVar14 = *(float *)(param_2 + 0xdc) + param_1;
          *(float *)(param_2 + 0xdc) = fVar14;
          if (*(char *)(param_2 + 0xd4) == '\0') {
            if (*(char *)(param_2 + 0xd5) == '\0') {
              return;
            }
            if (fVar14 <= _UNK_0159ce14) {
              return;
            }
            bVar2 = TracesGame+<>c_NextHand(param_2);
            *(byte *)(param_2 + 0xd4) = bVar2 & 1;
            if ((bVar2 & 1) == 0) {
              return;
            }
          }
          param_1 = *(float *)(param_2 + 0xd8) + param_1;
          fVar14 = *(float *)(param_2 + 0xec) + _UNK_0159c974 + _UNK_0159d148 + _UNK_0159d78c +
                   _UNK_0159d8dc;
          *(float *)(param_2 + 0xd8) = param_1;
          if (fVar14 < param_1) {
            bVar2 = TracesGame+<>c_NextHand(param_2);
            *(byte *)(param_2 + 0xd4) = bVar2 & 1;
          }
        }
      }
      return;
    }
    bVar2 = TracesGame+<>c_Ok(param_2,uVar8 & 0xffffffff);
    lVar6 = *(long *)(param_2 + 0xa8);
    fVar14 = -1.0;
    lVar9 = lVar6 + uVar8 * 4;
    if ((bVar2 & 1) == 0) {
LAB_077e0140:
      if (lVar6 == 0) break;
    }
    else {
      lVar7 = *(long *)(param_2 + 0xb0);
      if (lVar7 == 0) break;
      if (*(uint *)(lVar7 + 0x18) <= uVar8) {
LAB_077e02e0:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (*(char *)(lVar7 + uVar8 + 0x20) == '\0') {
        fVar14 = 0.0;
        goto LAB_077e0140;
      }
      if (lVar6 == 0) break;
      if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_077e02e0;
      fVar14 = *(float *)(lVar9 + 0x20) + param_1;
    }
    if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_077e02e0;
    lVar6 = *(long *)(param_2 + 0xb0);
    *(float *)(lVar9 + 0x20) = fVar14;
    if (lVar6 == 0) break;
    if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_077e02e0;
    lVar9 = *(long *)(param_2 + 0x50);
    lVar6 = lVar6 + uVar8;
    uVar8 = uVar8 + 1;
    *(byte *)(lVar6 + 0x20) = bVar2 & 1;
  } while (lVar9 != 0);
LAB_077e0180:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.TraceLevel :: public static ValueTuple<Int32, List`1<List`1<Cell>>> TraceLevel(int job) { }
undefined8 TracesGame+<>c_TraceLevel(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar5 = PTR_DAT_07f1afb0;
  puVar4 = PTR_DAT_07e6bf18;
  if ((bRam0000000008323682 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1afb8);
    func_0x0349d694(PTR_DAT_07f1afc0);
    func_0x0349d694(PTR_DAT_07f1afc8);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1afd0);
    func_0x0349d694(PTR_DAT_07f1afb0);
    func_0x0349d694(PTR_DAT_07f1afd8);
    bRam0000000008323682 = 1;
  }
  lVar6 = func_0x0349d930(*(undefined8 *)puVar5);
  TracesGame+<>c__DisplayClass147_0_<>c__DisplayClass147_0(lVar6,0);
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe4) == 0) {
    func_0x0349d814();
    lVar7 = *(long *)puVar4;
  }
  lVar9 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
  if (lVar9 == 0) {
LAB_077e8818:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  if (*(int *)(lVar9 + 0x18) < param_1) {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
      if (lVar9 == 0) goto LAB_077e8818;
    }
    uVar1 = *(uint *)(lVar9 + 0x18);
    iVar3 = 0;
    if (uVar1 != 0) {
      iVar3 = (param_1 + -1) / (int)uVar1;
    }
    uVar2 = (param_1 + -1) - iVar3 * uVar1;
    if (uVar1 <= uVar2) {
LAB_077e881c:
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    auVar10 = TracesGame+<>c_ParseTrace(*(undefined8 *)(lVar9 + (long)(int)uVar2 * 8 + 0x20));
    puVar4 = PTR_DAT_07f1afc8;
    if (lVar6 == 0) goto LAB_077e8818;
    *(int *)(lVar6 + 0x10) = auVar10._0_4_;
    uVar8 = func_0x0349d930(*(undefined8 *)puVar4);
    func_0x048357ec(uVar8,lVar6,*(undefined8 *)PTR_DAT_07f1afd0,0);
    uVar8 = func_0x0447dfac(auVar10._8_8_,uVar8,*(undefined8 *)PTR_DAT_07f1afb8);
    uVar8 = func_0x04494e5c(uVar8,*(undefined8 *)PTR_DAT_07f1afc0);
    uStack_40 = 0;
    uStack_38 = 0;
    func_0x057650ac(&uStack_40,auVar10._0_8_ & 0xffffffff,uVar8,*(undefined8 *)PTR_DAT_07f1afd8);
  }
  else {
    if (*(int *)(lVar7 + 0xe4) == 0) {
      func_0x0349d814();
      lVar9 = *(long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
      if (lVar9 == 0) goto LAB_077e8818;
    }
    if (*(uint *)(lVar9 + 0x18) <= param_1 - 1U) goto LAB_077e881c;
    uStack_40 = TracesGame+<>c_ParseTrace(*(undefined8 *)(lVar9 + (long)(int)(param_1 - 1U) * 8 + 0x20));
  }
  return uStack_40;
}
//## TracesGame+<>c.Up :: public virtual void Up(Pt p) { }
void TracesGame+<>c_Up(long param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  
  if ((bRam000000000832367d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e68838);
    bRam000000000832367d = 1;
  }
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  lVar2 = *(long *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xd6) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if (lVar2 != 0) {
    iVar3 = 0;
    bVar4 = 0 < *(int *)(lVar2 + 0x18);
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar3) {
        if (bVar4 != false) {
          *(undefined1 *)(param_1 + 0x10) = 1;
        }
        return;
      }
      bVar1 = TracesGame+<>c_Ok(param_1,iVar3);
      lVar2 = *(long *)(param_1 + 0x50);
      bVar4 = (bool)(bVar1 & bVar4);
      iVar3 = iVar3 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.UserOf :: private int UserOf(int c, char lane =  ) { }
/* WARNING: Removing unreachable block (ram,0x04d037ec) */

ulong TracesGame+<>c_UserOf(long param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  
  puVar3 = PTR_DAT_07f1ab70;
  if ((bRam0000000008323659 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07f1ab78);
    func_0x0349d694(PTR_DAT_07f1ab80);
    func_0x0349d694(PTR_DAT_07f1ab88);
    func_0x0349d694(PTR_DAT_07f1ab90);
    func_0x0349d694(PTR_DAT_07f1ab70);
    bRam0000000008323659 = 1;
  }
  lVar5 = func_0x0349d930(*(undefined8 *)puVar3);
  TracesGame+<>c__DisplayClass95_0_<>c__DisplayClass95_0(lVar5,0);
  puVar3 = PTR_DAT_07f1ab80;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x18) = param_1;
    *(undefined4 *)(lVar5 + 0x10) = param_2;
    func_0x0349d638((long *)(lVar5 + 0x18),param_1);
    uVar6 = *(undefined8 *)puVar3;
    iVar2 = *(int *)(lVar5 + 0x10);
    iVar1 = *(int *)(param_1 + 0x78);
    lVar9 = *(long *)(param_1 + 0x58);
    *(undefined2 *)(lVar5 + 0x20) = param_3;
    lVar7 = func_0x0349d930(uVar6);
    if (iVar2 == iVar1) {
      puVar8 = (undefined8 *)PTR_DAT_07f1ab90;
    }
    else {
      puVar8 = (undefined8 *)PTR_DAT_07f1ab88;
    }
    func_0x051a3eb0(lVar7,lVar5,*puVar8,0);
    if (lVar9 != 0) {
      uVar6 = *(undefined8 *)PTR_DAT_07f1ab78;
      iVar1 = *(int *)(lVar9 + 0x18);
      if ((iVar1 < 0) || (*(int *)(lVar9 + 0x18) - iVar1 < 0)) {
        ThrowHelper_ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count(0);
      }
      if (lVar7 == 0) {
        ThrowHelper_ThrowArgumentNullException(8,0);
      }
      if (0 < iVar1) {
        uVar10 = 0;
        do {
          lVar5 = *(long *)(lVar9 + 0x10);
          if (lVar5 == 0) {
code_r0x04d0388c:
                    /* WARNING: Subroutine does not return */
            FUN_0349d940();
          }
          if (*(uint *)(lVar5 + 0x18) <= (uint)uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          if (lVar7 == 0) goto code_r0x04d0388c;
          uVar4 = (**(code **)(lVar7 + 0x18))
                            (*(undefined8 *)(lVar7 + 0x40),
                             *(undefined8 *)(lVar5 + uVar10 * 8 + 0x20),
                             *(undefined8 *)(lVar7 + 0x28));
          if ((uVar4 & 1) != 0) goto code_r0x04d03878;
          uVar10 = uVar10 + 1;
        } while ((long)iVar1 != uVar10);
      }
      uVar10 = 0xffffffff;
code_r0x04d03878:
      return uVar10 & 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.VerifyBoards :: public static List<String> VerifyBoards() { }
long TracesGame+<>c_VerifyBoards(undefined1 param_1 [16],float param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  int iVar26;
  ulong uVar27;
  long *plVar28;
  undefined8 *puVar29;
  uint uVar30;
  ulong uVar31;
  long *plVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long lStack_d0;
  int iStack_c8;
  uint uStack_c4;
  ulong uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  
  puVar5 = PTR_DAT_07f1aef0;
  puVar4 = PTR_DAT_07e65210;
  puVar3 = PTR_DAT_07e640b8;
  puVar2 = PTR_DAT_07e640b0;
  if ((bRam0000000008323681 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07ea7b88);
    func_0x0349d694(PTR_DAT_07e9c160);
    func_0x0349d694(PTR_DAT_07e82958);
    func_0x0349d694(PTR_DAT_07e82960);
    func_0x0349d694(PTR_DAT_07f1aef8);
    func_0x0349d694(PTR_DAT_07f1ac58);
    func_0x0349d694(PTR_DAT_07f1af00);
    func_0x0349d694(PTR_DAT_07f1abd8);
    func_0x0349d694(PTR_DAT_07f1af08);
    func_0x0349d694(PTR_DAT_07f1af10);
    func_0x0349d694(PTR_DAT_07f1af18);
    func_0x0349d694(PTR_DAT_07f1af20);
    func_0x0349d694(PTR_DAT_07f1ab00);
    func_0x0349d694(PTR_DAT_07f1af28);
    func_0x0349d694(PTR_DAT_07f1ac60);
    func_0x0349d694(PTR_DAT_07e68508);
    func_0x0349d694(PTR_DAT_07e68518);
    func_0x0349d694(PTR_DAT_07e685c0);
    func_0x0349d694(PTR_DAT_07e685b8);
    func_0x0349d694(PTR_DAT_07e65210);
    func_0x0349d694(PTR_DAT_07e64680);
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07f1af30);
    func_0x0349d694(PTR_DAT_07e640b8);
    func_0x0349d694(PTR_DAT_07e7b8f8);
    func_0x0349d694(PTR_DAT_07e66e20);
    func_0x0349d694(PTR_DAT_07e65140);
    func_0x0349d694(PTR_DAT_07e91d78);
    func_0x0349d694(PTR_DAT_07e91d80);
    func_0x0349d694(PTR_DAT_07e7b900);
    func_0x0349d694(PTR_DAT_07e65148);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07e640b0);
    func_0x0349d694(PTR_DAT_07e64368);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1aef0);
    func_0x0349d694(PTR_DAT_07f1af38);
    func_0x0349d694(PTR_DAT_07f1af40);
    func_0x0349d694(PTR_DAT_07f1af48);
    func_0x0349d694(PTR_DAT_07f1af50);
    func_0x0349d694(PTR_DAT_07f1af58);
    func_0x0349d694(PTR_DAT_07f1af60);
    func_0x0349d694(PTR_DAT_07f1af68);
    func_0x0349d694(PTR_DAT_07f1af70);
    func_0x0349d694(PTR_DAT_07f1af78);
    func_0x0349d694(PTR_DAT_07f1af80);
    func_0x0349d694(PTR_DAT_07f1af88);
    func_0x0349d694(PTR_DAT_07f1af90);
    func_0x0349d694(PTR_DAT_07f1af98);
    func_0x0349d694(PTR_DAT_07f1afa0);
    func_0x0349d694(PTR_DAT_07f1afa8);
    bRam0000000008323681 = 1;
  }
  uStack_c0 = 0;
  uStack_b8 = 0;
  lStack_b0 = 0;
  lVar13 = func_0x0349d930(*(undefined8 *)puVar2);
  func_0x04d02684(lVar13,*(undefined8 *)puVar3);
  lVar14 = func_0x0349d784(*(undefined8 *)puVar4,6);
  RuntimeHelpers_InitializeArray(lVar14,*(undefined8 *)puVar5,0);
  puVar3 = PTR_DAT_07f1af78;
  plVar28 = (long *)PTR_DAT_07e6bf18;
  puVar2 = PTR_DAT_07e63a58;
  if (lVar14 != 0) {
    if (0 < *(int *)(lVar14 + 0x18)) {
      uVar27 = 0;
      do {
        if (*(int *)(*plVar28 + 0xe4) == 0) {
          func_0x0349d814();
        }
        lVar15 = TracesGame+<>c_BoardsOfTier(uVar27 & 0xffffffff);
        if (lVar15 == 0) goto LAB_077e8290;
        if (*(uint *)(lVar14 + 0x18) <= uVar27) goto LAB_077e8294;
        if (*(int *)(lVar14 + 0x20 + uVar27 * 4) != *(int *)(lVar15 + 0x18)) {
          uStack_e0 = CONCAT44(uStack_e0._4_4_,(int)uVar27);
          uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
          if (*(int *)(*plVar28 + 0xe4) == 0) {
            func_0x0349d814(*plVar28);
          }
          lVar15 = TracesGame+<>c_BoardsOfTier(uVar27 & 0xffffffff);
          if (lVar15 == 0) goto LAB_077e8290;
          uStack_c4 = (uint)*(undefined8 *)(lVar15 + 0x18);
          uVar17 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_c4);
          if (*(uint *)(lVar14 + 0x18) <= uVar27) goto LAB_077e8294;
          iStack_c8 = *(int *)(lVar14 + 0x20 + uVar27 * 4);
          uVar18 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&iStack_c8);
          uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)puVar3,uVar16,uVar17,uVar18,0);
          if (lVar13 == 0) goto LAB_077e8290;
          lVar15 = *(long *)(lVar13 + 0x10);
          lVar23 = *(long *)PTR_DAT_07e64680;
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (lVar15 == 0) goto LAB_077e8290;
          uVar30 = *(uint *)(lVar13 + 0x18);
          if (uVar30 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar13 + 0x18) = uVar30 + 1;
            *(undefined8 *)(lVar15 + (long)(int)uVar30 * 8 + 0x20) = uVar16;
            func_0x0349d638();
          }
          else {
            func_0x04d02eec(lVar13,uVar16,
                            *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70));
          }
        }
        uVar27 = uVar27 + 1;
      } while ((long)uVar27 < (long)*(int *)(lVar14 + 0x18));
    }
    iVar26 = 1;
    while( true ) {
      lVar14 = *plVar28;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x0349d814();
        lVar14 = *plVar28;
      }
      if (**(long **)(lVar14 + 0xb8) == 0) break;
      if (*(int *)(**(long **)(lVar14 + 0xb8) + 0x18) < iVar26) {
        return lVar13;
      }
      lVar14 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1af50);
      TracesGame+<>c__DisplayClass145_0_<>c__DisplayClass145_0(lVar14,0);
      lVar15 = *plVar28;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x0349d814();
        lVar15 = *plVar28;
      }
      puVar29 = (undefined8 *)PTR_DAT_07e65148;
      lVar15 = **(long **)(lVar15 + 0xb8);
      if (lVar15 == 0) break;
      if (*(uint *)(lVar15 + 0x18) <= iVar26 - 1U) {
LAB_077e8294:
                    /* WARNING: Subroutine does not return */
        FUN_0349d948();
      }
      if (lVar14 == 0) break;
      plVar25 = (long *)(lVar14 + 0x18);
      *plVar25 = *(long *)(lVar15 + (long)(int)(iVar26 - 1U) * 8 + 0x20);
      func_0x0349d638(plVar25);
      lVar15 = *plVar25;
      if (lVar15 == 0) break;
      *(undefined4 *)(lVar14 + 0x10) = *(undefined4 *)(lVar15 + 0x14);
      if (*(long *)(lVar15 + 0x18) == 0) break;
      uVar16 = String+ProbabilisticMap_Split(*(long *)(lVar15 + 0x18),0x2c,0,0);
      uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ac60);
      func_0x048357ec(uVar17,lVar14,*(undefined8 *)PTR_DAT_07f1af38,0);
      uVar16 = func_0x0447dfac(uVar16,uVar17,*(undefined8 *)PTR_DAT_07f1ac58);
      lVar15 = func_0x04494e5c(uVar16,*(undefined8 *)PTR_DAT_07f1abd8);
      lVar23 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e82960);
      func_0x05e5d964(lVar23,*(undefined8 *)PTR_DAT_07e9c160);
      lVar19 = func_0x0349d930(*(undefined8 *)PTR_DAT_07e685b8);
      func_0x048b67b8(lVar19,*(undefined8 *)PTR_DAT_07e685c0);
      if (lVar15 == 0) break;
      if (0 < *(int *)(lVar15 + 0x18)) {
        uVar30 = 0;
        do {
          lVar20 = func_0x04d02c1c(lVar15,uVar30,*(undefined8 *)PTR_DAT_07e66e38);
          if ((lVar20 == 0) || (uVar8 = func_0x04cbebcc(lVar20,0,*puVar29), lVar19 == 0))
          goto LAB_077e8290;
          uVar27 = func_0x048b7a00(lVar19,uVar8,*(undefined8 *)PTR_DAT_07e68508);
          if ((uVar27 & 1) == 0) {
LAB_077e7540:
            puVar2 = PTR_DAT_07e63a58;
            uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
            uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
            uStack_c4 = uVar30;
            uVar17 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_c4);
            uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af58,uVar16,uVar17,0);
            if (lVar13 == 0) goto LAB_077e8290;
            lVar21 = *(long *)(lVar13 + 0x10);
            lVar24 = *(long *)PTR_DAT_07e64680;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            if (lVar21 == 0) goto LAB_077e8290;
            uVar9 = *(uint *)(lVar13 + 0x18);
            if (uVar9 < *(uint *)(lVar21 + 0x18)) {
              *(uint *)(lVar13 + 0x18) = uVar9 + 1;
              *(undefined8 *)(lVar21 + (long)(int)uVar9 * 8 + 0x20) = uVar16;
              func_0x0349d638();
            }
            else {
              func_0x04d02eec(lVar13,uVar16,
                              *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
            }
          }
          else {
            uVar8 = func_0x04cbebcc(lVar20,*(int *)(lVar20 + 0x18) + -1,*puVar29);
            uVar27 = func_0x048b7a00(lVar19,uVar8,*(undefined8 *)PTR_DAT_07e68508);
            if ((uVar27 & 1) == 0) goto LAB_077e7540;
          }
          if (0 < *(int *)(lVar20 + 0x18)) {
            iVar33 = 0;
            do {
              uVar9 = func_0x04cbebcc(lVar20,iVar33,*puVar29);
              puVar2 = PTR_DAT_07e63a58;
              if (((int)uVar9 < 0) ||
                 (*(int *)(lVar14 + 0x10) * *(int *)(lVar14 + 0x10) <= (int)uVar9)) {
                uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
                uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
                uStack_c4 = uVar30;
                uVar17 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_c4);
                uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1afa8,uVar16,uVar17,0);
                if (lVar13 == 0) goto LAB_077e8290;
                lVar20 = *(long *)(lVar13 + 0x10);
                lVar21 = *(long *)PTR_DAT_07e64680;
                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                if (lVar20 == 0) goto LAB_077e8290;
                uVar9 = *(uint *)(lVar13 + 0x18);
                if (uVar9 < *(uint *)(lVar20 + 0x18)) {
                  *(uint *)(lVar13 + 0x18) = uVar9 + 1;
                  *(undefined8 *)(lVar20 + (long)(int)uVar9 * 8 + 0x20) = uVar16;
                  func_0x0349d638();
                }
                else {
                  func_0x04d02eec(lVar13,uVar16,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70)
                                 );
                }
                break;
              }
              if (iVar33 != 0) {
                iVar10 = func_0x04cbebcc(lVar20,iVar33 + -1,*puVar29);
                if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                  func_0x0349d814(*(long *)PTR_DAT_07e64368);
                }
                iVar10 = uVar9 - iVar10;
                iVar12 = *(int *)(lVar14 + 0x10);
                iVar11 = -iVar10;
                if (-1 < iVar10) {
                  iVar11 = iVar10;
                }
                if (iVar11 != iVar12) {
                  if (iVar11 == 1) {
                    iVar11 = func_0x04cbebcc(lVar20,iVar33 + -1,*puVar29);
                    iVar10 = 0;
                    if (iVar12 != 0) {
                      iVar10 = (int)uVar9 / iVar12;
                    }
                    iVar12 = 0;
                    if (*(int *)(lVar14 + 0x10) != 0) {
                      iVar12 = iVar11 / *(int *)(lVar14 + 0x10);
                    }
                    if (iVar10 == iVar12) goto LAB_077e7778;
                  }
                  puVar2 = PTR_DAT_07e63a58;
                  uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
                  uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
                  uStack_c4 = uVar30;
                  uVar17 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_c4);
                  iStack_c8 = iVar33;
                  uVar18 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&iStack_c8);
                  uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af98,uVar16,uVar17,uVar18,0);
                  if (lVar13 == 0) goto LAB_077e8290;
                  lVar21 = *(long *)(lVar13 + 0x10);
                  lVar24 = *(long *)PTR_DAT_07e64680;
                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                  if (lVar21 == 0) goto LAB_077e8290;
                  uVar1 = *(uint *)(lVar13 + 0x18);
                  if (uVar1 < *(uint *)(lVar21 + 0x18)) {
                    *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                    *(undefined8 *)(lVar21 + (long)(int)uVar1 * 8 + 0x20) = uVar16;
                    func_0x0349d638();
                  }
                  else {
                    func_0x04d02eec(lVar13,uVar16,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
                  }
                  puVar29 = (undefined8 *)PTR_DAT_07e65148;
                }
              }
LAB_077e7778:
              if (*plVar25 == 0) goto LAB_077e8290;
              if (uVar9 == *(uint *)(*plVar25 + 0x28)) {
                if ((iVar33 == 0) || (iVar33 == *(int *)(lVar20 + 0x18) + -1)) {
                  uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
                  uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
                  uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af60,uVar16,0);
                }
                else {
                  iVar10 = func_0x04cbebcc(lVar20,iVar33 + -1,*puVar29);
                  if (*(int *)(*(long *)PTR_DAT_07e64368 + 0xe4) == 0) {
                    func_0x0349d814(*(long *)PTR_DAT_07e64368);
                  }
                  iVar10 = iVar10 - uVar9;
                  iVar11 = -iVar10;
                  if (-1 < iVar10) {
                    iVar11 = iVar10;
                  }
                  iVar12 = func_0x04cbebcc(lVar20,iVar33 + 1,*puVar29);
                  puVar2 = PTR_DAT_07e63a58;
                  iVar12 = iVar12 - uVar9;
                  iVar10 = -iVar12;
                  if (-1 < iVar12) {
                    iVar10 = iVar12;
                  }
                  if (iVar11 == iVar10) goto LAB_077e79e4;
                  uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
                  uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
                  uStack_c4 = uVar30;
                  uVar17 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_c4);
                  uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1afa0,uVar16,uVar17,0);
                }
                if (lVar13 == 0) goto LAB_077e8290;
                lVar21 = *(long *)(lVar13 + 0x10);
                lVar24 = *(long *)PTR_DAT_07e64680;
                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                if (lVar21 == 0) goto LAB_077e8290;
                uVar9 = *(uint *)(lVar13 + 0x18);
                if (uVar9 < *(uint *)(lVar21 + 0x18)) {
                  *(uint *)(lVar13 + 0x18) = uVar9 + 1;
                  *(undefined8 *)(lVar21 + (long)(int)uVar9 * 8 + 0x20) = uVar16;
                  func_0x0349d638();
                }
                else {
                  func_0x04d02eec(lVar13,uVar16,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
              else {
                if (lVar23 == 0) goto LAB_077e8290;
                uVar27 = func_0x05e5e8f4(lVar23,uVar9,*(undefined8 *)PTR_DAT_07ea7b88);
                puVar2 = PTR_DAT_07e63a58;
                if ((uVar27 & 1) != 0) {
                  uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
                  uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
                  uStack_c4 = uVar9;
                  uVar17 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_c4);
                  uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af88,uVar16,uVar17,0);
                  if (lVar13 == 0) goto LAB_077e8290;
                  lVar21 = *(long *)(lVar13 + 0x10);
                  lVar24 = *(long *)PTR_DAT_07e64680;
                  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                  if (lVar21 == 0) goto LAB_077e8290;
                  uVar1 = *(uint *)(lVar13 + 0x18);
                  if (uVar1 < *(uint *)(lVar21 + 0x18)) {
                    *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                    *(undefined8 *)(lVar21 + (long)(int)uVar1 * 8 + 0x20) = uVar16;
                    func_0x0349d638();
                  }
                  else {
                    func_0x04d02eec(lVar13,uVar16,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70));
                  }
                }
                func_0x05e5e6f4(lVar23,uVar9,uVar30,*(undefined8 *)PTR_DAT_07e82958);
              }
LAB_077e79e4:
              iVar33 = iVar33 + 1;
            } while (iVar33 < *(int *)(lVar20 + 0x18));
          }
          uVar30 = uVar30 + 1;
        } while ((int)uVar30 < *(int *)(lVar15 + 0x18));
      }
      puVar29 = (undefined8 *)PTR_DAT_07e7b900;
      plVar32 = (long *)PTR_DAT_07e64368;
      if (*plVar25 == 0) break;
      if (-1 < *(int *)(*plVar25 + 0x28)) {
        uVar16 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1ab00);
        func_0x04834748(uVar16,lVar14,*(undefined8 *)PTR_DAT_07f1af40,0);
        uVar16 = func_0x04499d98(lVar15,uVar16,*(undefined8 *)PTR_DAT_07f1af08);
        uVar17 = func_0x0349d930(*(undefined8 *)PTR_DAT_07f1af28);
        func_0x04834cd4(uVar17,lVar14,*(undefined8 *)PTR_DAT_07f1af48,0);
        uVar16 = func_0x0447cc64(uVar16,uVar17,*(undefined8 *)PTR_DAT_07f1aef8);
        lVar14 = func_0x0449495c(uVar16,*(undefined8 *)PTR_DAT_07f1af00);
        puVar2 = PTR_DAT_07e91d80;
        if (lVar14 == 0) break;
        if (*(int *)(lVar14 + 0x18) == 2) {
          sVar6 = func_0x04c7d058(lVar14,0,*(undefined8 *)PTR_DAT_07e91d80);
          sVar7 = func_0x04c7d058(lVar14,1,*(undefined8 *)puVar2);
          if (sVar6 != sVar7) goto LAB_077e7c6c;
        }
        uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
        uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
        uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af80,uVar16,0);
        if (lVar13 == 0) break;
        lVar14 = *(long *)(lVar13 + 0x10);
        lVar20 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar14 == 0) break;
        uVar30 = *(uint *)(lVar13 + 0x18);
        if (uVar30 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar13 + 0x18) = uVar30 + 1;
          *(undefined8 *)(lVar14 + (long)(int)uVar30 * 8 + 0x20) = uVar16;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar13,uVar16,
                          *(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
        }
      }
LAB_077e7c6c:
      if ((*plVar25 == 0) || (lVar14 = *(long *)(*plVar25 + 0x20), lVar14 == 0)) break;
      uVar30 = *(uint *)(lVar14 + 0x18);
      if (0 < (int)uVar30) {
        uVar27 = 0;
        do {
          if (uVar30 <= uVar27) goto LAB_077e8294;
          lVar20 = lVar14 + uVar27 * 0x10;
          lVar21 = *(long *)(lVar20 + 0x28);
          if (lVar21 == 0) goto LAB_077e8290;
          if (0 < (int)*(ulong *)(lVar21 + 0x18)) {
            uVar16 = *(undefined8 *)(lVar20 + 0x20);
            uVar31 = 0;
            uVar22 = *(ulong *)(lVar21 + 0x18) & 0xffffffff;
            do {
              if (uVar22 <= uVar31) goto LAB_077e8294;
              if (lVar23 == 0) goto LAB_077e8290;
              iVar33 = *(int *)(lVar21 + 0x20 + uVar31 * 4);
              uVar22 = func_0x05e5e8f4(lVar23,iVar33,*(undefined8 *)PTR_DAT_07ea7b88);
              if ((uVar22 & 1) == 0) {
                if (lVar19 == 0) goto LAB_077e8290;
                uVar22 = func_0x048b6ec4(lVar19,iVar33,*(undefined8 *)PTR_DAT_07e68518);
                if ((uVar22 & 1) != 0) goto LAB_077e7d28;
                if (*plVar25 == 0) goto LAB_077e8290;
                if (iVar33 == *(int *)(*plVar25 + 0x28)) goto LAB_077e7d28;
              }
              else {
LAB_077e7d28:
                uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
                uVar17 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
                uVar17 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af68,uVar17,uVar16,0);
                if (lVar13 == 0) goto LAB_077e8290;
                lVar20 = *(long *)(lVar13 + 0x10);
                lVar24 = *(long *)PTR_DAT_07e64680;
                *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                if (lVar20 == 0) goto LAB_077e8290;
                uVar30 = *(uint *)(lVar13 + 0x18);
                if (uVar30 < *(uint *)(lVar20 + 0x18)) {
                  *(uint *)(lVar13 + 0x18) = uVar30 + 1;
                  *(undefined8 *)(lVar20 + (long)(int)uVar30 * 8 + 0x20) = uVar17;
                  func_0x0349d638();
                }
                else {
                  func_0x04d02eec(lVar13,uVar17,
                                  *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70)
                                 );
                }
              }
              uVar22 = (ulong)*(uint *)(lVar21 + 0x18);
              uVar31 = uVar31 + 1;
            } while ((long)uVar31 < (long)(int)*(uint *)(lVar21 + 0x18));
          }
          uVar30 = *(uint *)(lVar14 + 0x18);
          uVar27 = uVar27 + 1;
          puVar29 = (undefined8 *)PTR_DAT_07e7b900;
          plVar32 = (long *)PTR_DAT_07e64368;
        } while ((int)uVar27 < (int)uVar30);
      }
      plVar28 = (long *)PTR_DAT_07e6bf18;
      if ((*plVar25 == 0) || (lVar14 = *(long *)(*plVar25 + 0x30), lVar14 == 0)) break;
      if (0 < (int)*(ulong *)(lVar14 + 0x18)) {
        uVar27 = 0;
        uVar31 = *(ulong *)(lVar14 + 0x18) & 0xffffffff;
        do {
          if (uVar31 <= uVar27) goto LAB_077e8294;
          uVar31 = *(ulong *)(lVar14 + 0x20 + uVar27 * 8);
          if (((long)uVar31 < 0) || (*(int *)(lVar15 + 0x18) <= (int)(uVar31 >> 0x20))) {
LAB_077e7e80:
            puVar2 = PTR_DAT_07e63a58;
            uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
            uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
            uStack_c4 = (uint)uVar31;
            uVar17 = func_0x0349d81c(*(undefined8 *)(puVar2 + 0x48),&uStack_c4);
            uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af70,uVar16,uVar17,0);
            if (lVar13 == 0) goto LAB_077e8290;
            lVar23 = *(long *)(lVar13 + 0x10);
            lVar19 = *(long *)PTR_DAT_07e64680;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
            if (lVar23 == 0) goto LAB_077e8290;
            uVar30 = *(uint *)(lVar13 + 0x18);
            if (uVar30 < *(uint *)(lVar23 + 0x18)) {
              *(uint *)(lVar13 + 0x18) = uVar30 + 1;
              *(undefined8 *)(lVar23 + (long)(int)uVar30 * 8 + 0x20) = uVar16;
              func_0x0349d638();
            }
            else {
              func_0x04d02eec(lVar13,uVar16,
                              *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
            puVar29 = (undefined8 *)PTR_DAT_07e7b900;
          }
          else {
            lVar23 = func_0x04d02c1c(lVar15,uVar31 >> 0x20,*(undefined8 *)PTR_DAT_07e66e38);
            if (lVar23 == 0) goto LAB_077e8290;
            uVar22 = func_0x04cbf244(lVar23,uVar31 & 0xffffffff,*(undefined8 *)PTR_DAT_07e65150);
            if ((uVar22 & 1) == 0) goto LAB_077e7e80;
          }
          uVar31 = (ulong)*(uint *)(lVar14 + 0x18);
          uVar27 = uVar27 + 1;
        } while ((long)uVar27 < (long)(int)*(uint *)(lVar14 + 0x18));
      }
      plVar25 = (long *)func_0x0349d930(*plVar28);
      TracesGame+<>c_TracesGame();
      if (plVar25 == (long *)0x0) break;
      TracesGame+<>c_StartBoard(plVar25,iVar26,0,0);
      lVar14 = TracesGame+<>c_Bot(plVar25);
      if (lVar14 == 0) break;
      func_0x04d03ae0(&uStack_e0,lVar14,*(undefined8 *)PTR_DAT_07f1af30);
      uStack_b8 = uStack_d8;
      uStack_c0 = uStack_e0;
      lStack_b0 = lStack_d0;
      while( true ) {
        uVar27 = func_0x0612bba4(&uStack_c0,*(undefined8 *)PTR_DAT_07f1af18);
        lVar14 = lStack_b0;
        if ((uVar27 & 1) == 0) break;
        if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0349d940();
        }
        func_0x04d226c0(lStack_b0,0,*puVar29);
        (**(code **)(*plVar25 + 0x1e8))(plVar25,*(undefined8 *)(*plVar25 + 0x1f0));
        fVar34 = (float)func_0x04d226c0(lVar14,0,*puVar29);
        if (1 < *(int *)(lVar14 + 0x18)) {
          iVar33 = 1;
          fVar35 = param_2;
          fVar36 = fVar34;
          fVar37 = param_2;
          do {
            param_2 = fVar35;
            fVar34 = (float)func_0x04d226c0(lVar14,iVar33,*puVar29);
            if (*(int *)(*plVar28 + 0xe4) == 0) {
              func_0x0349d814();
            }
            if (cRam00000000083073fc == '\0') {
              func_0x0349d694(plVar32);
              cRam00000000083073fc = '\x01';
            }
            if (*(int *)(*plVar32 + 0xe4) == 0) {
              func_0x0349d814();
            }
            iVar10 = 1;
            fVar35 = SQRT((fVar36 - fVar34) * (fVar36 - fVar34) +
                          (fVar37 - param_2) * (fVar37 - param_2)) * 0.125;
            iVar11 = (int)fVar35;
            if (iVar11 < 2) {
              iVar11 = 1;
            }
            if ((float)(int)fVar35 == INFINITY) {
              iVar11 = 1;
            }
            do {
              uStack_e0 = 0;
              Pt_Pt(fVar36 + ((fVar34 - fVar36) * (float)iVar10) / (float)iVar11,
                           fVar37 + ((param_2 - fVar37) * (float)iVar10) / (float)iVar11,&uStack_e0,
                           0);
              fVar35 = uStack_e0._4_4_;
              (**(code **)(*plVar25 + 0x1f8))
                        (uStack_e0 & 0xffffffff,plVar25,*(undefined8 *)(*plVar25 + 0x200));
              iVar10 = iVar10 + 1;
            } while (iVar10 <= iVar11);
            iVar33 = iVar33 + 1;
            fVar36 = fVar34;
            fVar37 = param_2;
          } while (iVar33 < *(int *)(lVar14 + 0x18));
        }
        (**(code **)(*plVar25 + 0x208))(fVar34,plVar25,*(undefined8 *)(*plVar25 + 0x210));
      }
      func_0x0612bba0(&uStack_c0,*(undefined8 *)PTR_DAT_07f1af10);
      if ((char)plVar25[2] == '\0') {
        uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar26);
        uVar16 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x48),&uStack_e0);
        uVar16 = String+ProbabilisticMap_Format(*(undefined8 *)PTR_DAT_07f1af90,uVar16,0);
        if (lVar13 == 0) break;
        lVar14 = *(long *)(lVar13 + 0x10);
        lVar15 = *(long *)PTR_DAT_07e64680;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        if (lVar14 == 0) break;
        uVar30 = *(uint *)(lVar13 + 0x18);
        if (uVar30 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar13 + 0x18) = uVar30 + 1;
          *(undefined8 *)(lVar14 + (long)(int)uVar30 * 8 + 0x20) = uVar16;
          func_0x0349d638();
        }
        else {
          func_0x04d02eec(lVar13,uVar16,
                          *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
        }
      }
      iVar26 = iVar26 + 1;
    }
  }
LAB_077e8290:
                    /* WARNING: Subroutine does not return */
  FUN_0349d940();
}
//## TracesGame+<>c.Warn :: private void Warn(int c, string msg) { }
void TracesGame+<>c_Warn(long param_1,int param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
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
  
  if ((bRam000000000832365e & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e78ec8);
    bRam000000000832365e = 1;
  }
  if (*(int *)(param_1 + 0xa0) == param_2) {
    return;
  }
  lVar8 = *(long *)(param_1 + 0x18);
  *(int *)(param_1 + 0xa0) = param_2;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  (**(code **)(lVar8 + 0x18))(*(undefined8 *)(lVar8 + 0x40),param_3,1,*(undefined8 *)(lVar8 + 0x28))
  ;
  if (*(int *)(*(long *)PTR_DAT_07e78ec8 + 0xe4) == 0) {
    func_0x0349d814();
  }
  puVar1 = PTR_DAT_07e78ec8;
  uVar6 = 0;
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
    uVar6 = extraout_x1;
  }
  lVar8 = *(long *)puVar1;
  lStack_40 = 0;
  lStack_38 = 0;
  plStack_48 = (long *)0x0;
  uStack_50 = 0;
  if (*(int *)(lVar8 + 0xe4) == 0) {
    func_0x0349d814();
    lVar8 = *(long *)puVar1;
    uVar6 = extraout_x1_00;
  }
  puVar2 = PTR_DAT_07e64458;
  if (**(char **)(lVar8 + 0xb8) != '\0') {
    if (*(int *)(*(long *)PTR_DAT_07e64458 + 0xe4) == 0) {
      func_0x0349d814();
      uVar6 = extraout_x1_01;
    }
    if (cRam00000000083235de == '\0') {
      func_0x0349d694(PTR_DAT_07e64458,uVar6);
      cRam00000000083235de = '\x01';
    }
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe4) == 0) {
      func_0x0349d814();
      lVar8 = *(long *)puVar2;
    }
    if (*(char *)(*(long *)(lVar8 + 0xb8) + 0x48) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_07e64210 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar3 = Application+MemoryUsageChangedCallback_40(0);
      if ((uVar3 & 1) != 0) {
        lVar8 = *(long *)puVar1;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x0349d814();
          lVar8 = *(long *)puVar1;
        }
        lVar7 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
        if (lVar7 != 0) {
          if (*(int *)(lVar8 + 0xe4) == 0) {
            func_0x0349d814();
            lVar7 = *(long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
            if (lVar7 == 0) goto LAB_0779c818;
          }
                    /* WARNING: Could not recover jumptable at 0x0779c51c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar7 + 0x18))
                    (*(undefined8 *)(lVar7 + 0x40),10,*(undefined8 *)(lVar7 + 0x28));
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
        puVar1 = PTR_DAT_07e63b48;
        plStack_70 = &lStack_40;
        lStack_78 = 0;
        lStack_40 = lVar8;
        plVar4 = (long *)func_0x0349d784(*(undefined8 *)PTR_DAT_07e63b48,1);
        puVar2 = PTR_DAT_07f18788;
        if (plVar4 != (long *)0x0) {
          if ((*(long *)PTR_DAT_07f18788 != 0) &&
             (lVar7 = func_0x0349d818(*(long *)PTR_DAT_07f18788,*(undefined8 *)(*plVar4 + 0x40)),
             lVar7 == 0)) {
            uVar6 = func_0x0349d964();
                    /* WARNING: Subroutine does not return */
            FUN_0349d804(uVar6,0);
          }
          if ((int)plVar4[3] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0349d948();
          }
          plVar4[4] = *(long *)puVar2;
          func_0x0349d638();
          if (lVar8 != 0) {
            plVar4 = (long *)func_0x0478b970(lVar8,*(undefined8 *)PTR_DAT_07e671b8,plVar4,
                                             *(undefined8 *)PTR_DAT_07e646d0);
            pplStack_80 = &plStack_48;
            uStack_88 = 0;
            plStack_48 = plVar4;
            if (plVar4 != (long *)0x0) {
              lVar8 = func_0x0349d784(*(undefined8 *)puVar1,1);
              uStack_90 = 10;
              uVar6 = func_0x0349d81c(*(undefined8 *)(PTR_DAT_07e63a58 + 0x68),&uStack_90);
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0349d940();
              }
              func_0x03045150(lVar8,uVar6);
              func_0x030447d0(lVar8,0,uVar6);
              AndroidJavaObject_Call(plVar4,*(undefined8 *)PTR_DAT_07e7b4f8,lVar8,0);
            }
            plVar4 = plStack_48;
            if (plStack_48 != (long *)0x0) {
              lVar8 = *plStack_48;
              uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar3 != 0) {
                piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar5 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
                    goto LAB_0779c6f0;
                  }
                  uVar3 = uVar3 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar3 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plStack_48,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c6f0:
              (*(code *)*puVar5)(plVar4,puVar5[1]);
            }
            plVar4 = (long *)*plStack_70;
            if (plVar4 != (long *)0x0) {
              lVar8 = *plVar4;
              uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar3 != 0) {
                piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                    puVar5 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
                    goto LAB_0779c760;
                  }
                  uVar3 = uVar3 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar3 != 0);
              }
              puVar5 = (undefined8 *)func_0x034d70c8(plVar4,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c760:
              (*(code *)*puVar5)(plVar4,puVar5[1]);
            }
            if (lStack_78 == 0) {
              plVar4 = (long *)*plStack_60;
              if (plVar4 != (long *)0x0) {
                lVar8 = *plVar4;
                uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar3 != 0) {
                  piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_07e63a40) {
                      puVar5 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
                      goto LAB_0779c7d4;
                    }
                    uVar3 = uVar3 - 1;
                    piVar9 = piVar9 + 4;
                  } while (uVar3 != 0);
                }
                puVar5 = (undefined8 *)func_0x034d70c8(plVar4,*(long *)PTR_DAT_07e63a40,0);
LAB_0779c7d4:
                (*(code *)*puVar5)(plVar4,puVar5[1]);
              }
              if (lStack_68 == 0) {
                return;
              }
              func_0x0349d938();
            }
            func_0x0349d938();
            func_0x0349d938(plVar4);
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
//## TracesGame+<>c.Why :: private string Why(int c) { }
undefined8 TracesGame+<>c_Why(long param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uStack_28;
  
  if ((bRam000000000832365d & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e82948);
    func_0x0349d694(PTR_DAT_07e65150);
    func_0x0349d694(PTR_DAT_07e66e38);
    func_0x0349d694(PTR_DAT_07e6bf18);
    func_0x0349d694(PTR_DAT_07f1aba8);
    bRam000000000832365d = 1;
  }
  puVar1 = PTR_DAT_07e82948;
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_077dcd78:
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar3 = func_0x05e60074(*(long *)(param_1 + 0x70),param_2,(long)&uStack_28 + 4,
                          *(undefined8 *)PTR_DAT_07e82948);
  if ((uVar3 & 1) == 0) {
    iVar2 = TracesGame+<>c_PinOf(param_1,param_2);
    if ((iVar2 < 0) || (iVar2 == *(int *)(param_1 + 0x90))) {
      if (*(long *)(param_1 + 0x88) == 0) goto LAB_077dcd78;
      uVar3 = func_0x05e60074(*(long *)(param_1 + 0x88),param_2,&uStack_28,*(undefined8 *)puVar1);
      if (((uVar3 & 1) == 0) || ((int)uStack_28 == *(int *)(param_1 + 0x90))) {
        if (*(int *)(param_1 + 0x78) == param_2) {
          if ((*(long *)(param_1 + 0x58) == 0) ||
             (lVar5 = func_0x04d02c1c(*(long *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x90),
                                      *(undefined8 *)PTR_DAT_07e66e38), lVar5 == 0))
          goto LAB_077dcd78;
          uVar3 = func_0x04cbf244(lVar5,*(undefined4 *)(param_1 + 0x78),
                                  *(undefined8 *)PTR_DAT_07e65150);
          if ((uVar3 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
              func_0x0349d814();
            }
            uVar4 = TracesGame+<>c_244();
            return uVar4;
          }
        }
        uVar4 = 0;
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
          func_0x0349d814();
        }
        uVar4 = TracesGame+<>c_244();
      }
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = TracesGame+<>c_244();
    }
  }
  else {
    lVar5 = *(long *)(param_1 + 0x68);
    if (lVar5 == 0) goto LAB_077dcd78;
    if (*(uint *)(lVar5 + 0x18) <= uStack_28._4_4_) {
                    /* WARNING: Subroutine does not return */
      FUN_0349d948();
    }
    uVar3 = String+ProbabilisticMap_op_Equality(*(undefined8 *)(lVar5 + (long)(int)uStack_28._4_4_ * 0x10 + 0x20),
                            *(undefined8 *)PTR_DAT_07f1aba8,0);
    if ((uVar3 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = TracesGame+<>c_244();
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_07e6bf18 + 0xe4) == 0) {
        func_0x0349d814();
      }
      uVar4 = TracesGame+<>c_244();
    }
  }
  return uVar4;
}
//## TracesGame+<>c.Wire :: private static Color Wire(int i) { }
undefined4 TracesGame+<>c_Wire(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  
  puVar4 = PTR_DAT_07e6bf18;
  if ((bRam0000000008323641 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e6bf18);
    bRam0000000008323641 = 1;
  }
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x0349d814();
    lVar5 = *(long *)puVar4;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d940();
  }
  uVar1 = *(uint *)(lVar5 + 0x18);
  iVar3 = 0;
  if (uVar1 != 0) {
    iVar3 = param_1 / (int)uVar1;
  }
  uVar2 = param_1 - iVar3 * uVar1;
  if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0349d948();
  }
  return *(undefined4 *)(lVar5 + (long)(int)uVar2 * 0x10 + 0x20);
}
//## TracesGame+<>c.XY :: private ValueTuple<Int32, Int32> XY(int c) { }
undefined8 TracesGame+<>c_XY(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 uStack_28;
  
  puVar3 = PTR_DAT_07e678b8;
  if ((bRam0000000008323656 & 1) == 0) {
    func_0x0349d694(PTR_DAT_07e678b8);
    bRam0000000008323656 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  uStack_28 = 0;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  func_0x05763338(&uStack_28,param_2 - iVar2 * iVar1,iVar2,*(undefined8 *)puVar3);
  return uStack_28;
}
